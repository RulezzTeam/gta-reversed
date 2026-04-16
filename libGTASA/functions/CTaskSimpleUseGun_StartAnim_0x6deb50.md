# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleUseGun::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6deb50` |
| **Signature** | `void StartAnim(CTaskSimpleUseGun * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 233 |
| **Body Range** | `0x6deb50` .. `0x6deef3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2919
DWARF DIE: ea92ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleUseGun * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6deb50
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void StartAnim(CTaskSimpleUseGun * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: RemoveStanceAnims @ 0x6ddbd0 | CTaskSimpleUseGun
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: Start @ 0x31bb10 | CAnimBlendAssociation
 * TYPE: float * | float
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:2919
   DWARF DIE: ea92ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleUseGun * this, CPed * pPed) */

void __thiscall CTaskSimpleUseGun::StartAnim(CTaskSimpleUseGun *this,CPed *pPed)

{
  float *pfVar1;
  byte bVar2;
  CAnimBlendAssociation *pCVar3;
  AnimationId AVar4;
  int8 iVar5;
  CWeaponInfo *pCVar6;
  CTaskSimpleDuck *pCVar7;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  
                    /* Unresolved local var: CTaskSimpleDuck * pDuck@[???] */
  if (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) {
    pCVar7 = (CTaskSimpleDuck *)0x0;
    pCVar3 = this->m_pAnim;
  }
  else {
    pCVar7 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
    pCVar3 = this->m_pAnim;
    in_s0 = extraout_s0;
  }
  if (pCVar3 != (CAnimBlendAssociation *)0x0) {
    if ((((this->m_nNextCommand == '\a') && (-8.0 < pCVar3->m_fBlendDelta)) &&
        (0.0 < pCVar3->m_fBlendAmount)) && (this->m_nLastCommand < '\x04')) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar3->m_fBlendDelta = -8.0;
      pCVar3 = this->m_pAnim;
    }
    CAnimBlendAssociation::SetDeleteCallback(pCVar3,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0)
    ;
    this->m_pAnim = (CAnimBlendAssociation *)0x0;
    in_s0 = extraout_s0_00;
  }
  bVar2 = this->m_nNextCommand;
  if (7 < bVar2) goto LAB_006dee34;
  switch(bVar2) {
  default:
    RemoveStanceAnims(this,pPed,in_s0);
    this->m_bIsFinished = true;
    break;
  case 1:
  case 2:
  case 3:
    if (bVar2 == 1) {
                    /* Begin: inline bool StopAimGun(CTaskSimpleDuck * this) */
      if (((((this->m_vecMoveCommand).x != 0.0) || ((this->m_vecMoveCommand).y != 0.0)) &&
          (((byte)this->m_pWeaponInfo->m_nFlags >> 5 & 1) == 0)) ||
         ((pCVar7 != (CTaskSimpleDuck *)0x0 &&
          ((((((pCVar7->m_vecMoveCommand).x != 0.0 || ((pCVar7->m_vecMoveCommand).y != 0.0)) ||
             (pCVar7->m_pDuckAnim == (CAnimBlendAssociation *)0x0)) ||
            ((pCVar7->m_pDuckAnim->m_fBlendAmount < 1.0 || (pCVar7->m_bIsAborting != false)))) ||
           (0 < pCVar7->m_nShotWhizzingCounter)))))) {
        if ((this->m_nLastCommand & 0xfeU) != 2) {
          return;
        }
        iVar5 = '\x01';
        goto LAB_006dee3c;
      }
    }
    else {
      if (pCVar7 != (CTaskSimpleDuck *)0x0) {
                    /* Begin: inline bool StopFireGun(CTaskSimpleDuck * this) */
        if ((pCVar7->m_vecMoveCommand).x != 0.0) {
          return;
        }
        if (pCVar7->m_pDuckAnim == (CAnimBlendAssociation *)0x0) {
          return;
        }
        if (pCVar7->m_pDuckAnim->m_fBlendAmount < 1.0) {
          return;
        }
        if (pCVar7->m_bIsAborting != false) {
          return;
        }
        if (0 < pCVar7->m_nShotWhizzingCounter) {
          return;
        }
      }
      if (bVar2 == 3) {
        this->m_nBurstShots = this->m_nBurstLength;
      }
    }
    if ((((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) ||
       ((*(byte *)((long)&this->m_pWeaponInfo->m_nFlags + 1) >> 5 & 1) == 0)) {
      AVar4 = ANIM_WEAPON_ATTACK;
    }
    else {
      AVar4 = ANIM_WEAPON_ATTACK_CROUCH;
    }
    pCVar3 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        this->m_pWeaponInfo->m_animGroup,AVar4,8.0);
    this->m_pAnim = pCVar3;
    if ((this->m_nLastCommand == '\x04') &&
       (pCVar6 = this->m_pWeaponInfo, (*(byte *)((long)&pCVar6->m_nFlags + 1) >> 6 & 1) != 0)) {
                    /* Begin: inline float GetAnimLoopStart(CWeaponInfo * this, bool bSet2) */
      pfVar1 = &pCVar6->m_anim2LoopStart;
      if (((undefined1  [16])pPed->m_nPedFlags & (undefined1  [16])0x4000000) ==
          (undefined1  [16])0x0) {
        pfVar1 = &pCVar6->m_animLoopStart;
      }
      CAnimBlendAssociation::SetCurrentTime(pCVar3,*pfVar1);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xfffe;
      pCVar3 = this->m_pAnim;
    }
    goto LAB_006dee24;
  case 4:
    if (pCVar7 != (CTaskSimpleDuck *)0x0) {
                    /* Begin: inline bool StopFireGun(CTaskSimpleDuck * this) */
      if ((pCVar7->m_vecMoveCommand).x != 0.0) {
        return;
      }
      if (pCVar7->m_pDuckAnim == (CAnimBlendAssociation *)0x0) {
        return;
      }
      if (pCVar7->m_pDuckAnim->m_fBlendAmount < 1.0) {
        return;
      }
      if (pCVar7->m_bIsAborting != false) {
        return;
      }
      if (0 < pCVar7->m_nShotWhizzingCounter) {
        return;
      }
    }
    if (this->m_nLastCommand == '\x04') {
      if (this->m_nBurstShots < 1) {
        this->m_nNextCommand = '\0';
        break;
      }
    }
    else {
      this->m_nBurstShots = ((ushort)((uint)this->m_pWeaponInfo->m_nFlags >> 0xb) & 1) + 1;
    }
    if ((((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) ||
       ((*(byte *)((long)&this->m_pWeaponInfo->m_nFlags + 1) >> 5 & 1) == 0)) {
      AVar4 = ANIM_WEAPON_RELOAD;
    }
    else {
      AVar4 = ANIM_WEAPON_RELOAD_CROUCH;
    }
    pCVar3 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        this->m_pWeaponInfo->m_animGroup,AVar4,8.0);
    this->m_pAnim = pCVar3;
    CAnimBlendAssociation::Start(pCVar3,0.0);
    CAnimBlendAssociation::SetFinishCallback(this->m_pAnim,FinishGunAnimCB,this);
    this->m_nBurstShots = this->m_nBurstShots + -1;
    break;
  case 5:
                    /* Begin: lexical_block_10
                       Unresolved local var: AnimationId animId@[???]
                       Unresolved local var: tMeleeComboSet * currentCombo@[???] */
    if (pCVar7 != (CTaskSimpleDuck *)0x0) {
                    /* Begin: inline bool StopAimGun(CTaskSimpleDuck * this) */
      if ((pCVar7->m_vecMoveCommand).x != 0.0) {
        return;
      }
      if ((pCVar7->m_vecMoveCommand).y != 0.0) {
        return;
      }
      if (pCVar7->m_pDuckAnim == (CAnimBlendAssociation *)0x0) {
        return;
      }
      if (pCVar7->m_pDuckAnim->m_fBlendAmount < 1.0) {
        return;
      }
      if (pCVar7->m_bIsAborting != false) {
        return;
      }
      if (0 < pCVar7->m_nShotWhizzingCounter) {
        return;
      }
    }
    pCVar3 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        CTaskSimpleFight::m_aComboData[0xc].nAnimGroup,
                        *(uint *)&pPed->m_nPedFlags >> 0x1a & ANIM_STD_RUN | ANIM_MELEE_ATTACK_1,8.0
                       );
    this->m_pAnim = pCVar3;
LAB_006dee24:
    CAnimBlendAssociation::SetFinishCallback(pCVar3,FinishGunAnimCB,this);
  }
LAB_006dee34:
  iVar5 = this->m_nNextCommand;
  this->m_nNextCommand = '\0';
LAB_006dee3c:
  this->m_nLastCommand = iVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6deb64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6deb64` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6deb64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000128, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6deb6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x6deb6c` | **CBRANCH** | `` | `(ram, 0x6deb80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6deb6c` | **INT_RIGHT** | `(unique, 0x100000ca, 1)` | `(unique, 0x100004e9, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x6deb6c` | **INT_AND** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000ca, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x6deb6c` | **CAST** | `(unique, 0x100004e9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x6deb70` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x6deb74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6deb74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6deb80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6deb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6deb88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 14 | `0x6deb88` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6deb88` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6deb90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6deb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6deb94` | **INT_NOTEQUAL** | `(unique, 0x10000428, 1)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6deb94` | **CBRANCH** | `` | `(ram, 0x6debec, 1), (unique, 0x10000428, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6deb94` | **MULTIEQUAL** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6deb94` | **MULTIEQUAL** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6deb94` | **MULTIEQUAL** | `(unique, 0x10000431, 4)` | `(unique, 0x100004e5, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6deb94` | **MULTIEQUAL** | `(unique, 0x10000435, 4)` | `(ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6deb94` | **COPY** | `(unique, 0x100004e5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x6deb98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6deb98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6deb9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 28 | `0x6deba0` | **CBRANCH** | `` | `(ram, 0x6debd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6deba4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x6deba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6debb0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc1000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 32 | `0x6debb0` | **CBRANCH** | `` | `(ram, 0x6debd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6debb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6debb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6debbc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 36 | `0x6debbc` | **CBRANCH** | `` | `(ram, 0x6debd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6debc0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x6debc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6debc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 40 | `0x6debc8` | **CBRANCH** | `` | `(ram, 0x6debd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6debd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 42 | `0x6debd0` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(unique, 0x10000435, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6debd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6debd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6debd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6debd8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000420, 8), (unique, 0x10000420, 8), (unique, 0x10000420...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6debd8` | **MULTIEQUAL** | `(ram, 0xd9c9c8, 4)` | `(unique, 0x10000435, 4), (unique, 0x10000435, 4), (unique, 0x10000435...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6debe4` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000110, 8), (...` | Direct function call |
| 49 | `0x6debe4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6debe4` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6debe4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6debe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x6debe8` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6debe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6debe8` | **COPY** | `(unique, 0x100004e1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 56 | `0x6debec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x6debec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004e1, 4), (unique, 0x10000431, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6debec` | **MULTIEQUAL** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (unique, 0x10000435, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6debec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6debf4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 1), (unique, 0x4ab00, 1)` | Unsigned integer less-than (<) |
| 61 | `0x6debf4` | **CBRANCH** | `` | `(ram, 0x6dee34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6dec04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6dec0c` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 64 | `0x6dec14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 65 | `0x6dec18` | **CBRANCH** | `` | `(ram, 0x6dec8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6dec1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 67 | `0x6dec1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6dec1c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6dec20` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 70 | `0x6dec24` | **CBRANCH** | `` | `(ram, 0x6dec34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6dec28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x6dec28` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6dec28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6dec2c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 75 | `0x6dec30` | **CBRANCH** | `` | `(ram, 0x6dec40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6dec34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6dec34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6dec38` | **LOAD** | `(unique, 0x100004bd, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x6dec38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6dec38` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100004bd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x6dec3c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x6dec3c` | **CBRANCH** | `` | `(ram, 0x6dec5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6dec3c` | **INT_RIGHT** | `(unique, 0x100000cc, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x6dec3c` | **INT_AND** | `(unique, 0x100000cd, 1)` | `(unique, 0x100000cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 85 | `0x6dec40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x6dec40` | **CBRANCH** | `` | `(ram, 0x6decd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6dec44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 88 | `0x6dec44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000429, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6dec44` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6dec48` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 91 | `0x6dec4c` | **CBRANCH** | `` | `(ram, 0x6dec5c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6dec50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x6dec50` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000429, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6dec50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6dec54` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 96 | `0x6dec58` | **CBRANCH** | `` | `(ram, 0x6deec4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6dec5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x6dec5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6dec60` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 100 | `0x6dec64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 101 | `0x6dec68` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6dec6c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x6dec70` | **BRANCH** | `` | `(ram, 0x6dee3c, 1)` | Unconditional jump to target address |
| 104 | `0x6dec7c` | **CALL** | `` | `(ram, 0x6ddbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 105 | `0x6dec7c` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6dec84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 107 | `0x6dec84` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6dec84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6dec88` | **BRANCH** | `` | `(ram, 0x6dee34, 1)` | Unconditional jump to target address |
| 110 | `0x6dec8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x6dec8c` | **CBRANCH** | `` | `(ram, 0x6decc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6dec90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 113 | `0x6dec90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000429, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6dec90` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6dec94` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 116 | `0x6dec98` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6dec9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x6dec9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000429, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6deca0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 120 | `0x6deca0` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6deca4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x6deca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6decac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 124 | `0x6decb0` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6decb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x6decb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000429, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6decb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x6decb8` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6decbc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 130 | `0x6decbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000429, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6decc4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 132 | `0x6decc4` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6decc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 134 | `0x6deccc` | **CBRANCH** | `` | `(ram, 0x6decd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6decd0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x6decd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6decd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 138 | `0x6decd4` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6decd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6decd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x6decd8` | **MULTIEQUAL** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6decd8` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6decd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000238, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6decdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x6decdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6dece0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x6dece0` | **CBRANCH** | `` | `(ram, 0x6decec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6dece0` | **INT_RIGHT** | `(unique, 0x100000ce, 1)` | `(unique, 0x10000517, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 149 | `0x6dece0` | **INT_AND** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000ce, 1), (const, 0x1, 1)` | Bitwise AND |
| 150 | `0x6dece0` | **CAST** | `(unique, 0x10000517, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 151 | `0x6dece4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x6dece4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6dece4` | **INT_ADD** | `(unique, 0x10000520, 8)` | `(unique, 0x10000518, 8), (const, 0x1, 8)` | Integer addition |
| 154 | `0x6dece4` | **CAST** | `(unique, 0x10000518, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 155 | `0x6dece4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000520, 8)` | Type cast without changing bit representation |
| 156 | `0x6dece8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 157 | `0x6dece8` | **CBRANCH** | `` | `(ram, 0x6dedc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6dece8` | **INT_RIGHT** | `(unique, 0x100000d0, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x6dece8` | **INT_AND** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000d0, 1), (const, 0x1, 1)` | Bitwise AND |
| 160 | `0x6decec` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xe0, 4)` | Direct copy/assignment of a value |
| 161 | `0x6decf0` | **BRANCH** | `` | `(ram, 0x6dedc8, 1)` | Unconditional jump to target address |
| 162 | `0x6decf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x6decf4` | **CBRANCH** | `` | `(ram, 0x6ded30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6decf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 165 | `0x6decf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000429, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6decf8` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6decfc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 168 | `0x6ded00` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6ded04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x6ded04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000429, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6ded08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 172 | `0x6ded08` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 173 | `0x6ded0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x6ded0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6ded14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 176 | `0x6ded18` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6ded1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x6ded1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000429, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6ded20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 180 | `0x6ded20` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6ded24` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 182 | `0x6ded24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000429, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6ded2c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 184 | `0x6ded2c` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6ded30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 186 | `0x6ded30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6ded34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 188 | `0x6ded38` | **CBRANCH** | `` | `(ram, 0x6dee50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6ded3c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 190 | `0x6ded3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6ded44` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 192 | `0x6ded44` | **CBRANCH** | `` | `(ram, 0x6dee64, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6ded48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 194 | `0x6ded48` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6ded48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6ded4c` | **BRANCH** | `` | `(ram, 0x6dee34, 1)` | Unconditional jump to target address |
| 197 | `0x6ded50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000429, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x6ded50` | **CBRANCH** | `` | `(ram, 0x6ded98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6ded54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8)` | Load value from memory address |
| 200 | `0x6ded54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000429, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6ded54` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6ded58` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 203 | `0x6ded5c` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6ded60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x6ded60` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000429, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6ded60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6ded64` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 208 | `0x6ded68` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6ded6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x6ded6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000429, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6ded70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 212 | `0x6ded70` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6ded74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x6ded74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6ded7c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 216 | `0x6ded80` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6ded84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x6ded84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000429, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6ded88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 220 | `0x6ded88` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 221 | `0x6ded8c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 222 | `0x6ded8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000429, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6ded94` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 224 | `0x6ded94` | **CBRANCH** | `` | `(ram, 0x6dee40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 225 | `0x6ded9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ea, 8)` | Load value from memory address |
| 226 | `0x6ded9c` | **CAST** | `(unique, 0x100004ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 227 | `0x6deda0` | **LOAD** | `(unique, 0x100004f2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x6deda0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6deda0` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6deda0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000461, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6deda0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004f2, 8)` | Type cast without changing bit representation |
| 232 | `0x6dedac` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x48f00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 233 | `0x6dedac` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x1, 4)` | Bitwise AND |
| 234 | `0x6dedac` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a400, 4), (const, 0xd6, 4)` | Bitwise OR |
| 235 | `0x6dedb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (ram, 0xd9c9c8, 4), (uniqu...` | Direct function call |
| 236 | `0x6dedb8` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6dedbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 238 | `0x6dedbc` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6dedbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6dedc0` | **BRANCH** | `` | `(ram, 0x6dee24, 1)` | Unconditional jump to target address |
| 241 | `0x6dedc4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xe1, 4)` | Direct copy/assignment of a value |
| 242 | `0x6dedc8` | **LOAD** | `(unique, 0x10000528, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x6dedc8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x6dedc8` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6dedc8` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6dedc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000471, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6dedc8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000528, 8)` | Type cast without changing bit representation |
| 248 | `0x6dedcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x6dedcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6dedd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 251 | `0x6dedd4` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6dedd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x6dedd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6deddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 255 | `0x6deddc` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6deddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6dede0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 258 | `0x6dede4` | **CBRANCH** | `` | `(ram, 0x6dee24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x6dede8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x6dede8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6dedec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x6dedec` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6dedec` | **INT_ADD** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x1, 8)` | Integer addition |
| 264 | `0x6dedec` | **CAST** | `(unique, 0x10000530, 8)` | `(unique, 0x10000330, 8)` | Type cast without changing bit representation |
| 265 | `0x6dedec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 266 | `0x6dedf0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 267 | `0x6dedf0` | **CBRANCH** | `` | `(ram, 0x6dee24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6dedf0` | **INT_RIGHT** | `(unique, 0x100000d2, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 269 | `0x6dedf0` | **INT_AND** | `(unique, 0x100000d3, 1)` | `(unique, 0x100000d2, 1), (const, 0x1, 1)` | Bitwise AND |
| 270 | `0x6dedf4` | **LOAD** | `(unique, 0x100004c1, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 271 | `0x6dedf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6dedfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6dee00` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10000540, 16), (const, 0x4000000, 16)` | Bitwise AND |
| 274 | `0x6dee00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 275 | `0x6dee00` | **CAST** | `(unique, 0x10000540, 16)` | `(unique, 0x100004c1, 16)` | Type cast without changing bit representation |
| 276 | `0x6dee04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x6dee04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004d1, 8), (unique, 0x100004d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6dee04` | **COPY** | `(unique, 0x100004d1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 279 | `0x6dee04` | **COPY** | `(unique, 0x100004d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 280 | `0x6dee08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 281 | `0x6dee0c` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 282 | `0x6dee0c` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6dee10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x6dee10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6dee14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 286 | `0x6dee14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6dee18` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 288 | `0x6dee1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 289 | `0x6dee1c` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6dee1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6dee20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x6dee20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6dee24` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6dee24` | **MULTIEQUAL** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6dee30` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000118, 8), (...` | Direct function call |
| 296 | `0x6dee30` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6dee30` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0x6e01d4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6dee34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 299 | `0x6dee34` | **MULTIEQUAL** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6dee34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6dee38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 302 | `0x6dee38` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6dee38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6dee3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 305 | `0x6dee3c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6dee3c` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6dee3c` | **MULTIEQUAL** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6dee3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6dee40` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 310 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 311 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 312 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 313 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 314 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 315 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 316 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 317 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 318 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 319 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 320 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 321 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 322 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 323 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 324 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 325 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 326 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 327 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 328 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 329 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 330 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 331 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 332 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 333 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 334 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 335 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 336 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 337 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 338 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 339 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 340 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 341 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 342 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 343 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 344 | `0x6dee4c` | **COPY** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4)` | Direct copy/assignment of a value |
| 345 | `0x6dee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 346 | `0x6dee50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x6dee50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6dee54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 349 | `0x6dee54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6dee58` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100004fa, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 351 | `0x6dee58` | **INT_AND** | `(unique, 0x100000e8, 2)` | `(unique, 0x100000e0, 2), (const, 0x1, 2)` | Bitwise AND |
| 352 | `0x6dee58` | **CAST** | `(unique, 0x100004fa, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 353 | `0x6dee5c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100000e8, 2), (const, 0x1, 2)` | Integer addition |
| 354 | `0x6dee60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 355 | `0x6dee60` | **SUBPIECE** | `(unique, 0x100000e0, 2)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x6dee60` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6dee60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6dee64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 359 | `0x6dee64` | **MULTIEQUAL** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6dee64` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6dee64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6dee68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x6dee68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6dee6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 365 | `0x6dee6c` | **CBRANCH** | `` | `(ram, 0x6dee78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x6dee6c` | **INT_RIGHT** | `(unique, 0x100000d4, 1)` | `(unique, 0x100004fe, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 367 | `0x6dee6c` | **INT_AND** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000d4, 1), (const, 0x1, 1)` | Bitwise AND |
| 368 | `0x6dee6c` | **CAST** | `(unique, 0x100004fe, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 369 | `0x6dee70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 370 | `0x6dee70` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6dee70` | **INT_ADD** | `(unique, 0x10000507, 8)` | `(unique, 0x100004ff, 8), (const, 0x1, 8)` | Integer addition |
| 372 | `0x6dee70` | **CAST** | `(unique, 0x100004ff, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 373 | `0x6dee70` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000507, 8)` | Type cast without changing bit representation |
| 374 | `0x6dee74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 375 | `0x6dee74` | **CBRANCH** | `` | `(ram, 0x6dee80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 376 | `0x6dee74` | **INT_RIGHT** | `(unique, 0x100000d6, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 377 | `0x6dee74` | **INT_AND** | `(unique, 0x100000d7, 1)` | `(unique, 0x100000d6, 1), (const, 0x1, 1)` | Bitwise AND |
| 378 | `0x6dee78` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xe2, 4)` | Direct copy/assignment of a value |
| 379 | `0x6dee7c` | **BRANCH** | `` | `(ram, 0x6dee84, 1)` | Unconditional jump to target address |
| 380 | `0x6dee80` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xe3, 4)` | Direct copy/assignment of a value |
| 381 | `0x6dee84` | **LOAD** | `(unique, 0x1000050f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x6dee84` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6dee84` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6dee84` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6dee84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000489, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6dee84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000050f, 8)` | Type cast without changing bit representation |
| 387 | `0x6dee88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 388 | `0x6dee88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6dee90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 390 | `0x6dee90` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6dee98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 392 | `0x6dee98` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6dee98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6dee9c` | **CALL** | `` | `(ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 395 | `0x6dee9c` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6deea4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x6deea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6deeb0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000120, 8), (...` | Direct function call |
| 399 | `0x6deeb0` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6deeb0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0x6e01d4, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6deeb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 402 | `0x6deeb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6deeb8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 404 | `0x6deebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 405 | `0x6deebc` | **INDIRECT** | `(ram, 0xd9c9c8, 4)` | `(ram, 0xd9c9c8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6deebc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6deec0` | **BRANCH** | `` | `(ram, 0x6dee34, 1)` | Unconditional jump to target address |
| 408 | `0x6deec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x6deec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000429, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6deec8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 411 | `0x6deec8` | **CBRANCH** | `` | `(ram, 0x6dec5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 412 | `0x6deecc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x6deecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6deed4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 415 | `0x6deed8` | **CBRANCH** | `` | `(ram, 0x6dec5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 416 | `0x6deedc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 417 | `0x6deedc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000429, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6deee0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 419 | `0x6deee0` | **CBRANCH** | `` | `(ram, 0x6dec5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 420 | `0x6deee4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 421 | `0x6deee4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000429, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6deeec` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 423 | `0x6deeec` | **CBRANCH** | `` | `(ram, 0x6dec5c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 821 | 1282 | 461 |
| pfVar1 | (unique, 0x100004d1, 8) | ? | — | 1282 | 2582 | 1300 |
| pfVar1 | (unique, 0x100004d9, 8) | ? | — | 1282 | 2583 | 1301 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 1853 | 2584 | 731 |
| this | (register, 0x4000, 8) | ? | — | 225 | 2493 | 2268 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 783 | 2471 | 1688 |
| pCVar7 | (unique, 0x10000429, 8) | ? | — | 231 | 2500 | 2269 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 216 | 2500 | 2284 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 35 | 2500 | 2465 |
| pPed | (register, 0x4008, 8) | ? | — | 225 | 2487 | 2262 |
| in_s0 | (unique, 0x10000431, 4) | ? | — | 1874 | 2501 | 627 |
| in_s0 | (unique, 0x100004e1, 4) | ? | — | 1874 | 2584 | 710 |
| in_s0 | (unique, 0x100004e5, 4) | ? | — | 2501 | 2585 | 84 |
| in_s0 | (register, 0x5000, 4) | ? | — | 225 | 1874 | 1649 |
| in_s0 | (register, 0x5000, 4) | ? | — | 2501 | 2501 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 1852 | 2585 | 733 |
| bVar2 | (unique, 0x4ab00, 1) | ? | — | 42 | 920 | 878 |
| pCVar3 | (unique, 0x10000420, 8) | ? | — | 220 | 2498 | 2278 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 208 | 1666 | 1458 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 202 | 1666 | 1464 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 219 | 2498 | 2279 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 37 | 2498 | 2461 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 361 | 1665 | 1304 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 352 | 1665 | 1313 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 764 | 1665 | 901 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 839 | 1665 | 826 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 502 | 512 | 10 |
| AVar4 | (register, 0x4010, 4) | ? | — | 502 | 2189 | 1687 |
| AVar4 | (register, 0x4010, 4) | ? | — | 2187 | 2189 | 2 |
| AVar4 | (register, 0x4010, 4) | ? | — | 2188 | 2189 | 1 |
| AVar4 | (register, 0x4010, 4) | ? | — | 764 | 2138 | 1374 |
| AVar4 | (register, 0x4010, 4) | ? | — | 2137 | 2138 | 1 |
| AVar4 | (register, 0x4010, 4) | ? | — | 2138 | 2139 | 1 |
| iVar5 | (unique, 0x4a100, 1) | ? | — | 88 | 2178 | 2090 |
| iVar5 | (register, 0x4040, 1) | ? | — | 96 | 2178 | 2082 |
| iVar5 | (register, 0x4040, 1) | ? | — | 2178 | 2181 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | 0x6dee04 | LOAD@0x6dee08 |
| pCVar7 | (unique, 0x10000429, 8) | 0x6deb94 | INT_NOTEQUAL@0x6ded50, PTRSUB@0x6ded54, PTRSUB@0x6ded60, PTRSUB@0x6ded6c, PTRSUB@0x6ded... |
| in_s0 | (unique, 0x10000431, 4) | 0x6deb94 | MULTIEQUAL@0x6debec |
| in_s0 | (register, 0x5000, 4) | 0x6debec | CALL@0x6dec7c |
| pCVar3 | (unique, 0x10000420, 8) | 0x6deb94 | INT_NOTEQUAL@0x6deb94, PTRSUB@0x6deba4, PTRSUB@0x6debb4, PTRSUB@0x6debd0, MULTIEQUAL@0x... |
| pCVar3 | (register, 0x4000, 8) | 0x6debd8 | CALL@0x6debe4 |
| pCVar3 | (register, 0x4000, 8) | 0x6dee24 | CALL@0x6dee30 |
| AVar4 | (register, 0x4010, 4) | 0x6dee84 | CALL@0x6dee90 |
| AVar4 | (register, 0x4010, 4) | 0x6dedc8 | CALL@0x6dedd4 |
| iVar5 | (register, 0x4040, 1) | 0x6dee3c | STORE@0x6dee3c |

### SSA Def-Use Graph

Nodes: 36 | Edges: 151

## Decompiler AST

Nodes: 935 | Edges: 934

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6deb50 | — |
| block_1 | BlockNode | B1 | 0x6deb80 | — |
| block_2 | BlockNode | B2 | 0x6deb70 | — |
| block_3 | BlockNode | B3 | 0x6deb94 | — |
| block_4 | BlockNode | B4 | 0x6deb98 | — |
| block_5 | BlockNode | B5 | 0x6deba4 | — |
| block_6 | BlockNode | B6 | 0x6debb4 | — |
| block_7 | BlockNode | B7 | 0x6debc0 | — |
| block_8 | BlockNode | B8 | 0x6debcc | — |
| block_9 | BlockNode | B9 | 0x6debd8 | — |
| block_10 | BlockNode | B10 | 0x6debec | — |
| block_11 | BlockNode | B11 | 0x6debf8 | — |
| block_12 | BlockNode | B12 | 0x6ded50 | — |
| block_13 | BlockNode | B13 | 0x6ded54 | — |
| block_14 | BlockNode | B14 | 0x6dee40 | — |
| block_15 | BlockNode | B15 | 0x6ded60 | — |
| block_16 | BlockNode | B16 | 0x6dee40 | — |
| block_17 | BlockNode | B17 | 0x6ded6c | — |
| block_18 | BlockNode | B18 | 0x6dee40 | — |
| block_19 | BlockNode | B19 | 0x6ded74 | — |
| block_20 | BlockNode | B20 | 0x6dee40 | — |
| block_21 | BlockNode | B21 | 0x6ded84 | — |
| block_22 | BlockNode | B22 | 0x6dee40 | — |
| block_23 | BlockNode | B23 | 0x6ded8c | — |
| block_24 | BlockNode | B24 | 0x6dee40 | — |
| block_25 | BlockNode | B25 | 0x6ded98 | — |
| block_26 | BlockNode | B26 | 0x6decf4 | — |
| block_27 | BlockNode | B27 | 0x6decf8 | — |
| block_28 | BlockNode | B28 | 0x6dee40 | — |
| block_29 | BlockNode | B29 | 0x6ded04 | — |
| block_30 | BlockNode | B30 | 0x6dee40 | — |
| block_31 | BlockNode | B31 | 0x6ded0c | — |
| block_32 | BlockNode | B32 | 0x6dee40 | — |
| block_33 | BlockNode | B33 | 0x6ded1c | — |
| block_34 | BlockNode | B34 | 0x6dee40 | — |
| block_35 | BlockNode | B35 | 0x6ded24 | — |
| block_36 | BlockNode | B36 | 0x6dee40 | — |
| block_37 | BlockNode | B37 | 0x6ded30 | — |
| block_38 | BlockNode | B38 | 0x6dee50 | — |
| block_39 | BlockNode | B39 | 0x6ded3c | — |
| block_40 | BlockNode | B40 | 0x6ded48 | — |
| block_41 | BlockNode | B41 | 0x6dee64 | — |
| block_42 | BlockNode | B42 | 0x6dee70 | — |
| block_43 | BlockNode | B43 | 0x6dee78 | — |
| block_44 | BlockNode | B44 | 0x6dee80 | — |
| block_45 | BlockNode | B45 | 0x6dee84 | — |
| block_46 | BlockNode | B46 | 0x6dec10 | — |
| block_47 | BlockNode | B47 | 0x6dec8c | — |
| block_48 | BlockNode | B48 | 0x6dec90 | — |
| block_49 | BlockNode | B49 | 0x6dee40 | — |
| block_50 | BlockNode | B50 | 0x6dec9c | — |
| block_51 | BlockNode | B51 | 0x6dee40 | — |
| block_52 | BlockNode | B52 | 0x6deca4 | — |
| block_53 | BlockNode | B53 | 0x6dee40 | — |
| block_54 | BlockNode | B54 | 0x6decb4 | — |
| block_55 | BlockNode | B55 | 0x6dee40 | — |
| block_56 | BlockNode | B56 | 0x6decbc | — |
| block_57 | BlockNode | B57 | 0x6dee40 | — |
| block_58 | BlockNode | B58 | 0x6decc8 | — |
| block_59 | BlockNode | B59 | 0x6decd0 | — |
| block_60 | BlockNode | B60 | 0x6dec1c | — |
| block_61 | BlockNode | B61 | 0x6dec28 | — |
| block_62 | BlockNode | B62 | 0x6dec34 | — |
| block_63 | BlockNode | B63 | 0x6dec40 | — |
| block_64 | BlockNode | B64 | 0x6dec44 | — |
| block_65 | BlockNode | B65 | 0x6dec50 | — |
| block_66 | BlockNode | B66 | 0x6deec4 | — |
| block_67 | BlockNode | B67 | 0x6deecc | — |
| block_68 | BlockNode | B68 | 0x6deedc | — |
| block_69 | BlockNode | B69 | 0x6deee4 | — |
| block_70 | BlockNode | B70 | 0x6decd8 | — |
| block_71 | BlockNode | B71 | 0x6dece4 | — |
| block_72 | BlockNode | B72 | 0x6decec | — |
| block_73 | BlockNode | B73 | 0x6dedc4 | — |
| block_74 | BlockNode | B74 | 0x6dedc8 | — |
| block_75 | BlockNode | B75 | 0x6dede8 | — |
| block_76 | BlockNode | B76 | 0x6dedf4 | — |
| block_77 | BlockNode | B77 | 0x6dee04 | — |
| block_78 | BlockNode | B78 | 0x6dee04 | — |
| block_79 | BlockNode | B79 | 0x6dee24 | — |
| block_80 | BlockNode | B80 | 0x6dec5c | — |
| block_81 | BlockNode | B81 | 0x6dee40 | — |
| block_82 | BlockNode | B82 | 0x6dec6c | — |
| block_83 | BlockNode | B83 | 0x6dec74 | — |
| block_84 | BlockNode | B84 | 0x6dee34 | — |
| block_85 | BlockNode | B85 | 0x6dee3c | — |
| stmt_0 | StmtNode | load | 0x6deb64 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6deb64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6deb64 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000128, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6deb6c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cb, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6deb6c | 4 |
| expr_9 | ExprNode | None (ram, 0x6deb80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6deb6c | 5 |
| expr_11 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x100004e9, 1), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6deb6c | 6 |
| expr_13 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000ca, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6deb6c | 7 |
| expr_15 | ExprNode | (unique, 0x100004e9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6deb70 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6deb74 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6deb74 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6deb80 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6deb80 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6deb88 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6deb88 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xd8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6deb88 | 15 |
| expr_31 | ExprNode | (ram, 0xd9c9c8, 4) (ram, 0xd9c9c8, 4), (const, 0xd8, 4) | — | — |
| stmt_32 | StmtNode | load | 0x6deb90 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6deb90 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6deb94 | 18 |
| expr_37 | ExprNode | (unique, 0x10000428, 1) (unique, 0x10000420, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6deb94 | 19 |
| expr_39 | ExprNode | None (ram, 0x6debec, 1), (unique, 0x10000428, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6deb94 | 20 |
| expr_41 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6deb94 | 21 |
| expr_43 | ExprNode | (unique, 0x10000429, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6deb94 | 22 |
| expr_45 | ExprNode | (unique, 0x10000431, 4) (unique, 0x100004e5, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6deb94 | 23 |
| expr_47 | ExprNode | (unique, 0x10000435, 4) (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6deb94 | 24 |
| expr_49 | ExprNode | (unique, 0x100004e5, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6deb98 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6deb98 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6deb9c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6deba0 | 28 |
| expr_57 | ExprNode | None (ram, 0x6debd8, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6deba4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6deba4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000420, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6debb0 | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (const, 0xc1000000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6debb0 | 32 |
| expr_65 | ExprNode | None (ram, 0x6debd8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6debb4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6debb4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000420, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6debbc | 35 |
| expr_71 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6debbc | 36 |
| expr_73 | ExprNode | None (ram, 0x6debd8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6debc0 | 37 |
| expr_75 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6debc0 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6debc8 | 39 |
| expr_79 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x4, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x6debc8 | 40 |
| expr_81 | ExprNode | None (ram, 0x6debd8, 1), (unique, 0x2800, 1) | — | — |
| stmt_82 | StmtNode | store | 0x6debd0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6debd0 | 42 |
| expr_85 | ExprNode | (ram, 0xd9c9c8, 4) (unique, 0x10000435, 4), (const, 0xc8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6debd0 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000420, 8), (const, 0x34, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6debd4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6debd4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6debd8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x10000420, 8), (unique, 0x10000420, 8), (uniq... | — | — |
| stmt_94 | StmtNode | assignment | 0x6debd8 | 47 |
| expr_95 | ExprNode | (ram, 0xd9c9c8, 4) (unique, 0x10000435, 4), (unique, 0x10000435, 4), (unique,... | — | — |
| stmt_96 | StmtNode | call | 0x6debe4 | 48 |
| expr_97 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000110, 8), (con... | — | — |
| stmt_98 | StmtNode | assignment | 0x6debe4 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xd0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6debe4 | 50 |
| expr_101 | ExprNode | (ram, 0xd9c9c8, 4) (ram, 0xd9c9c8, 4), (const, 0xd0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6debe4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6debe8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6debe8 | 53 |
| expr_107 | ExprNode | (ram, 0xd9c9c8, 4) (ram, 0xd9c9c8, 4), (const, 0xd3, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6debe8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6debe8 | 55 |
| expr_111 | ExprNode | (unique, 0x100004e1, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | load | 0x6debec | 56 |
| expr_113 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6debec | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x100004e1, 4), (unique, 0x10000431, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6debec | 58 |
| expr_117 | ExprNode | (ram, 0xd9c9c8, 4) (ram, 0xd9c9c8, 4), (unique, 0x10000435, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6debec | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6debf4 | 60 |
| expr_121 | ExprNode | (unique, 0x1d00, 1) (const, 0x7, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6debf4 | 61 |
| expr_123 | ExprNode | None (ram, 0x6dee34, 1), (unique, 0x1d00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6dec04 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6dec0c | 63 |
| expr_127 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6dec14 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6dec18 | 65 |
| expr_131 | ExprNode | None (ram, 0x6dec8c, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x6dec1c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6dec1c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6dec1c | 68 |
| expr_137 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6dec20 | 69 |
| expr_139 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6dec24 | 70 |
| expr_141 | ExprNode | None (ram, 0x6dec34, 1), (register, 0x101, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6dec28 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6dec28 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6dec28 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6dec2c | 74 |
| expr_149 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6dec30 | 75 |
| expr_151 | ExprNode | None (ram, 0x6dec40, 1), (register, 0x101, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6dec34 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6dec34 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6dec38 | 78 |
| expr_157 | ExprNode | (unique, 0x100004bd, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6dec38 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6dec38 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100004bd, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6dec3c | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cd, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6dec3c | 82 |
| expr_165 | ExprNode | None (ram, 0x6dec5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6dec3c | 83 |
| expr_167 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6dec3c | 84 |
| expr_169 | ExprNode | (unique, 0x100000cd, 1) (unique, 0x100000cc, 1), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6dec40 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x6dec40 | 86 |
| expr_173 | ExprNode | None (ram, 0x6decd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | load | 0x6dec44 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6dec44 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000429, 8), (const, 0x2c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6dec44 | 89 |
| expr_179 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6dec48 | 90 |
| expr_181 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6dec4c | 91 |
| expr_183 | ExprNode | None (ram, 0x6dec5c, 1), (register, 0x101, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6dec50 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6dec50 | 93 |
| expr_187 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000429, 8), (const, 0x2c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6dec50 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6dec54 | 95 |
| expr_191 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6dec58 | 96 |
| expr_193 | ExprNode | None (ram, 0x6deec4, 1), (register, 0x101, 1) | — | — |
| stmt_194 | StmtNode | load | 0x6dec5c | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6dec5c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6dec60 | 99 |
| expr_199 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6dec64 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x6dec68 | 101 |
| expr_203 | ExprNode | None (ram, 0x6dee40, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6dec6c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x6dec70 | 103 |
| expr_207 | ExprNode | None (ram, 0x6dee3c, 1) | — | — |
| stmt_208 | StmtNode | call | 0x6dec7c | 104 |
| expr_209 | ExprNode | None (ram, 0x6ddbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_210 | StmtNode | assignment | 0x6dec7c | 105 |
| expr_211 | ExprNode | (ram, 0xd9c9c8, 4) (ram, 0xd9c9c8, 4), (const, 0xe1, 4) | — | — |
| stmt_212 | StmtNode | store | 0x6dec84 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6dec84 | 107 |
| expr_215 | ExprNode | (ram, 0xd9c9c8, 4) (ram, 0xd9c9c8, 4), (const, 0xe5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6dec84 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x6dec88 | 109 |
| expr_219 | ExprNode | None (ram, 0x6dee34, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6dec8c | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x6dec8c | 111 |
| expr_223 | ExprNode | None (ram, 0x6decc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | load | 0x6dec90 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6dec90 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000429, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6dec90 | 114 |
| expr_229 | ExprNode | (unique, 0x10000200, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6dec94 | 115 |
| expr_231 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6dec98 | 116 |
| expr_233 | ExprNode | None (ram, 0x6dee40, 1), (register, 0x101, 1) | — | — |
| stmt_234 | StmtNode | load | 0x6dec9c | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6dec9c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000429, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6deca0 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x6deca0 | 120 |
| expr_241 | ExprNode | None (ram, 0x6dee40, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | load | 0x6deca4 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6deca4 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6decac | 123 |
| expr_247 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x6decb0 | 124 |
| expr_249 | ExprNode | None (ram, 0x6dee40, 1), (register, 0x100, 1) | — | — |
| stmt_250 | StmtNode | load | 0x6decb4 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6decb4 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000429, 8), (const, 0x29, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6decb8 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x6decb8 | 128 |
| expr_257 | ExprNode | None (ram, 0x6dee40, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | load | 0x6decbc | 129 |
| expr_259 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6decbc | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000429, 8), (const, 0x16, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6decc4 | 131 |
| expr_263 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x6decc4 | 132 |
| expr_265 | ExprNode | None (ram, 0x6dee40, 1), (unique, 0x2800, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6decc8 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x6deccc | 134 |
| expr_269 | ExprNode | None (ram, 0x6decd8, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6decd0 | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6decd0 | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_274 | StmtNode | store | 0x6decd4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x6decd4 | 138 |
| expr_277 | ExprNode | (ram, 0xd9c9c8, 4) (ram, 0xd9c9c8, 4), (const, 0x3a4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6decd4 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x52, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6decd8 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6decd8 | 141 |
| expr_283 | ExprNode | (ram, 0xd9c9c8, 4) (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4)... | — | — |
| stmt_284 | StmtNode | assignment | 0x6decd8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000238, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6decd8 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000238, 8), (const, 0x3, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6decdc | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6decdc | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6dece0 | 146 |
| expr_293 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cf, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x6dece0 | 147 |
| expr_295 | ExprNode | None (ram, 0x6decec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6dece0 | 148 |
| expr_297 | ExprNode | (unique, 0x100000ce, 1) (unique, 0x10000517, 1), (const, 0x2, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6dece0 | 149 |
| expr_299 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x100000ce, 1), (const, 0x1, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x6dece0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000517, 1) (unique, 0x4a100, 1) | — | — |
| stmt_302 | StmtNode | load | 0x6dece4 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6dece4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6dece4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000518, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6dece4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000250, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6dece4 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000520, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6dece8 | 156 |
| expr_313 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d1, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x6dece8 | 157 |
| expr_315 | ExprNode | None (ram, 0x6dedc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6dece8 | 158 |
| expr_317 | ExprNode | (unique, 0x100000d0, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6dece8 | 159 |
| expr_319 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100000d0, 1), (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6decec | 160 |
| expr_321 | ExprNode | (register, 0x4010, 4) (const, 0xe0, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x6decf0 | 161 |
| expr_323 | ExprNode | None (ram, 0x6dedc8, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6decf4 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x6decf4 | 163 |
| expr_327 | ExprNode | None (ram, 0x6ded30, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | load | 0x6decf8 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6decf8 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000429, 8), (const, 0x2c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6decf8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000268, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6decfc | 167 |
| expr_335 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x6ded00 | 168 |
| expr_337 | ExprNode | None (ram, 0x6dee40, 1), (register, 0x101, 1) | — | — |
| stmt_338 | StmtNode | load | 0x6ded04 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ded04 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000429, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ded08 | 171 |
| expr_343 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x6ded08 | 172 |
| expr_345 | ExprNode | None (ram, 0x6dee40, 1), (unique, 0x31600, 1) | — | — |
| stmt_346 | StmtNode | load | 0x6ded0c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ded0c | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ded14 | 175 |
| expr_351 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x6ded18 | 176 |
| expr_353 | ExprNode | None (ram, 0x6dee40, 1), (register, 0x100, 1) | — | — |
| stmt_354 | StmtNode | load | 0x6ded1c | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ded1c | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000429, 8), (const, 0x29, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ded20 | 179 |
| expr_359 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x6ded20 | 180 |
| expr_361 | ExprNode | None (ram, 0x6dee40, 1), (unique, 0x31300, 1) | — | — |
| stmt_362 | StmtNode | load | 0x6ded24 | 181 |
| expr_363 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ded24 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000429, 8), (const, 0x16, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ded2c | 183 |
| expr_367 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_368 | StmtNode | branch | 0x6ded2c | 184 |
| expr_369 | ExprNode | None (ram, 0x6dee40, 1), (unique, 0x2800, 1) | — | — |
| stmt_370 | StmtNode | load | 0x6ded30 | 185 |
| expr_371 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ded30 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6ded34 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x6ded38 | 188 |
| expr_377 | ExprNode | None (ram, 0x6dee50, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x6ded3c | 189 |
| expr_379 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ded3c | 190 |
| expr_381 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x52, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ded44 | 191 |
| expr_383 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_384 | StmtNode | branch | 0x6ded44 | 192 |
| expr_385 | ExprNode | None (ram, 0x6dee64, 1), (unique, 0x2200, 1) | — | — |
| stmt_386 | StmtNode | store | 0x6ded48 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ded48 | 194 |
| expr_389 | ExprNode | (ram, 0xd9c9c8, 4) (ram, 0xd9c9c8, 4), (const, 0x1d5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ded48 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6ded4c | 196 |
| expr_393 | ExprNode | None (ram, 0x6dee34, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ded50 | 197 |
| expr_395 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000429, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x6ded50 | 198 |
| expr_397 | ExprNode | None (ram, 0x6ded98, 1), (unique, 0x31600, 1) | — | — |
| stmt_398 | StmtNode | load | 0x6ded54 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002b0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ded54 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000429, 8), (const, 0x2c, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6ded54 | 201 |
| expr_403 | ExprNode | (unique, 0x100002b0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ded58 | 202 |
| expr_405 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x6ded5c | 203 |
| expr_407 | ExprNode | None (ram, 0x6dee40, 1), (register, 0x101, 1) | — | — |
| stmt_408 | StmtNode | load | 0x6ded60 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ded60 | 205 |
| expr_411 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000429, 8), (const, 0x2c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ded60 | 206 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6deb64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6deb64 | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x6deb64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000128, 8), (const, 0x3, 8) | inferred |
| 3 | 0x6deb6c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cb, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6deb6c | if ((unique, 0x30c00, 1)) goto (ram, 0x6deb80, 1) |  | (ram, 0x6deb80, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6deb6c | (unique, 0x100000ca, 1) = int_right((unique, 0x100004e9, 1), (const, 0x2, 4)) | (unique, 0x100000ca, 1) | (unique, 0x100004e9, 1), (const, 0x2, 4) | inferred |
| 6 | 0x6deb6c | (unique, 0x100000cb, 1) = int_and((unique, 0x100000ca, 1), (const, 0x1, 1)) | (unique, 0x100000cb, 1) | (unique, 0x100000ca, 1), (const, 0x1, 1) | inferred |
| 7 | 0x6deb6c | (unique, 0x100004e9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004e9, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x6deb70 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x6deb74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6deb74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 11 | 0x6deb80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6deb80 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 13 | 0x6deb88 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 14 | 0x6deb88 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xd8, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xd8, 4) | inferred |
| 15 | 0x6deb88 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0xd8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0xd8, 4) | inferred |
| 16 | 0x6deb90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6deb90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 18 | 0x6deb94 | (unique, 0x10000428, 1) = int_notequal((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x10000428, 1) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6deb94 | if ((unique, 0x10000428, 1)) goto (ram, 0x6debec, 1) |  | (ram, 0x6debec, 1), (unique, 0x10000428, 1) | inferred |
| 20 | 0x6deb94 | (unique, 0x10000420, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6deb94 | (unique, 0x10000429, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 22 | 0x6deb94 | (unique, 0x10000431, 4) = phi((unique, 0x100004e5, 4), (register, 0x5000, 4)) | (unique, 0x10000431, 4) | (unique, 0x100004e5, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x6deb94 | (unique, 0x10000435, 4) = phi((ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4)) | (unique, 0x10000435, 4) | (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4) | inferred |
| 24 | 0x6deb94 | (unique, 0x100004e5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004e5, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x6deb98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6deb98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 27 | 0x6deb9c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 28 | 0x6deba0 | if ((register, 0x108, 1)) goto (ram, 0x6debd8, 1) |  | (ram, 0x6debd8, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6deba4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x6deba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8), (const, 0x34, 8) | inferred |
| 31 | 0x6debb0 | (unique, 0x2b00, 1) = float_less((const, 0xc1000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xc1000000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x6debb0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6debd8, 1) |  | (ram, 0x6debd8, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x6debb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6debb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8), (const, 0x30, 8) | inferred |
| 35 | 0x6debbc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x6debbc | if ((unique, 0x2b00, 1)) goto (ram, 0x6debd8, 1) |  | (ram, 0x6debd8, 1), (unique, 0x2b00, 1) | inferred |
| 37 | 0x6debc0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x6debc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x6debc8 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x4, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x4, 1) | inferred |
| 40 | 0x6debc8 | if ((unique, 0x2800, 1)) goto (ram, 0x6debd8, 1) |  | (ram, 0x6debd8, 1), (unique, 0x2800, 1) | inferred |
| 41 | 0x6debd0 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 42 | 0x6debd0 | (ram, 0xd9c9c8, 4) = indirect((unique, 0x10000435, 4), (const, 0xc8, 4)) | (ram, 0xd9c9c8, 4) | (unique, 0x10000435, 4), (const, 0xc8, 4) | inferred |
| 43 | 0x6debd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8), (const, 0x34, 8) | inferred |
| 44 | 0x6debd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6debd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 46 | 0x6debd8 | (register, 0x4000, 8) = phi((unique, 0x10000420, 8), (unique, 0x10000420, 8), (unique, 0x10000420, 8), (unique, 0x10000420, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000420, 8), (unique, 0x10000420, 8), (unique, 0x100004... | inferred |
| 47 | 0x6debd8 | (ram, 0xd9c9c8, 4) = phi((unique, 0x10000435, 4), (unique, 0x10000435, 4), (unique, 0x10000435, 4), (unique, 0x10000435, 4), (ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (unique, 0x10000435, 4), (unique, 0x10000435, 4), (unique, 0x100004... | inferred |
| 48 | 0x6debe4 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000110, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000110, 8),... | inferred |
| 49 | 0x6debe4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xd0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xd0, 4) | inferred |
| 50 | 0x6debe4 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0xd0, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0xd0, 4) | inferred |
| 51 | 0x6debe4 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 52 | 0x6debe8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 53 | 0x6debe8 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0xd3, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0xd3, 4) | inferred |
| 54 | 0x6debe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 55 | 0x6debe8 | (unique, 0x100004e1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004e1, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x6debec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x6debec | (register, 0x5000, 4) = phi((unique, 0x100004e1, 4), (unique, 0x10000431, 4)) | (register, 0x5000, 4) | (unique, 0x100004e1, 4), (unique, 0x10000431, 4) | inferred |
| 58 | 0x6debec | (ram, 0xd9c9c8, 4) = phi((ram, 0xd9c9c8, 4), (unique, 0x10000435, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (unique, 0x10000435, 4) | inferred |
| 59 | 0x6debec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 60 | 0x6debf4 | (unique, 0x1d00, 1) = int_less((const, 0x7, 1), (unique, 0x4ab00, 1)) | (unique, 0x1d00, 1) | (const, 0x7, 1), (unique, 0x4ab00, 1) | inferred |
| 61 | 0x6debf4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6dee34, 1) |  | (ram, 0x6dee34, 1), (unique, 0x1d00, 1) | inferred |
| 62 | 0x6dec04 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 63 | 0x6dec0c | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 64 | 0x6dec14 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 65 | 0x6dec18 | if ((register, 0x108, 1)) goto (ram, 0x6dec8c, 1) |  | (ram, 0x6dec8c, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6dec1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 67 | 0x6dec1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 68 | 0x6dec1c | (unique, 0x100001a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6dec20 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x6dec24 | if ((register, 0x101, 1)) goto (ram, 0x6dec34, 1) |  | (ram, 0x6dec34, 1), (register, 0x101, 1) | inferred |
| 71 | 0x6dec28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x6dec28 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x6dec28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6dec2c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x6dec30 | if ((register, 0x101, 1)) goto (ram, 0x6dec40, 1) |  | (ram, 0x6dec40, 1), (register, 0x101, 1) | inferred |
| 76 | 0x6dec34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6dec34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 78 | 0x6dec38 | (unique, 0x100004bd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004bd, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x6dec38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 80 | 0x6dec38 | (unique, 0x4a100, 1) = subpiece((unique, 0x100004bd, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100004bd, 4), (const, 0x0, 4) | inferred |
| 81 | 0x6dec3c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cd, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6dec3c | if ((unique, 0x30c00, 1)) goto (ram, 0x6dec5c, 1) |  | (ram, 0x6dec5c, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x6dec3c | (unique, 0x100000cc, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000cc, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 84 | 0x6dec3c | (unique, 0x100000cd, 1) = int_and((unique, 0x100000cc, 1), (const, 0x1, 1)) | (unique, 0x100000cd, 1) | (unique, 0x100000cc, 1), (const, 0x1, 1) | inferred |
| 85 | 0x6dec40 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6dec40 | if ((unique, 0x31600, 1)) goto (ram, 0x6decd8, 1) |  | (ram, 0x6decd8, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x6dec44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 88 | 0x6dec44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000429, 8), (const, 0x2c, 8) | inferred |
| 89 | 0x6dec44 | (unique, 0x100001d0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6dec48 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 91 | 0x6dec4c | if ((register, 0x101, 1)) goto (ram, 0x6dec5c, 1) |  | (ram, 0x6dec5c, 1), (register, 0x101, 1) | inferred |
| 92 | 0x6dec50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x6dec50 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x2c, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000429, 8), (const, 0x2c, 8) | inferred |
| 94 | 0x6dec50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0x4, 8) | inferred |
| 95 | 0x6dec54 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x6dec58 | if ((register, 0x101, 1)) goto (ram, 0x6deec4, 1) |  | (ram, 0x6deec4, 1), (register, 0x101, 1) | inferred |
| 97 | 0x6dec5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x6dec5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 99 | 0x6dec60 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 100 | 0x6dec64 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 101 | 0x6dec68 | if ((register, 0x108, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (register, 0x108, 1) | inferred |
| 102 | 0x6dec6c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x6dec70 | branch((ram, 0x6dee3c, 1)) |  | (ram, 0x6dee3c, 1) | inferred |
| 104 | 0x6dec7c | (ram, 0x6ddbd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x6ddbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 105 | 0x6dec7c | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0xe1, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0xe1, 4) | inferred |
| 106 | 0x6dec84 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 107 | 0x6dec84 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0xe5, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0xe5, 4) | inferred |
| 108 | 0x6dec84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6dec88 | branch((ram, 0x6dee34, 1)) |  | (ram, 0x6dee34, 1) | inferred |
| 110 | 0x6dec8c | (unique, 0x31600, 1) = int_notequal((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6dec8c | if ((unique, 0x31600, 1)) goto (ram, 0x6decc8, 1) |  | (ram, 0x6decc8, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x6dec90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 113 | 0x6dec90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000429, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x6dec90 | (unique, 0x10000200, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6dec94 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 116 | 0x6dec98 | if ((register, 0x101, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (register, 0x101, 1) | inferred |
| 117 | 0x6dec9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x6dec9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000429, 8), (const, 0x18, 8) | inferred |
| 119 | 0x6deca0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6deca0 | if ((unique, 0x31600, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x6deca4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x6deca4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 123 | 0x6decac | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 124 | 0x6decb0 | if ((register, 0x100, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (register, 0x100, 1) | inferred |
| 125 | 0x6decb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x6decb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000429, 8), (const, 0x29, 8) | inferred |
| 127 | 0x6decb8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 128 | 0x6decb8 | if ((unique, 0x31300, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x6decbc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 130 | 0x6decbc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000429, 8), (const, 0x16, 8) | inferred |
| 131 | 0x6decc4 | (unique, 0x2800, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 132 | 0x6decc4 | if ((unique, 0x2800, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (unique, 0x2800, 1) | inferred |
| 133 | 0x6decc8 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 134 | 0x6deccc | if ((register, 0x108, 1)) goto (ram, 0x6decd8, 1) |  | (ram, 0x6decd8, 1), (register, 0x108, 1) | inferred |
| 135 | 0x6decd0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x6decd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 137 | 0x6decd4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 138 | 0x6decd4 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x3a4, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x3a4, 4) | inferred |
| 139 | 0x6decd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 140 | 0x6decd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x6decd8 | (ram, 0xd9c9c8, 4) = phi((ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0... | inferred |
| 142 | 0x6decd8 | (unique, 0x10000238, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000238, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 143 | 0x6decd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000238, 8), (const, 0x3, 8) | inferred |
| 144 | 0x6decdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x6decdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 146 | 0x6dece0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cf, 1), (const, 0x0, 1) | inferred |
| 147 | 0x6dece0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6decec, 1) |  | (ram, 0x6decec, 1), (unique, 0x30c00, 1) | inferred |
| 148 | 0x6dece0 | (unique, 0x100000ce, 1) = int_right((unique, 0x10000517, 1), (const, 0x2, 4)) | (unique, 0x100000ce, 1) | (unique, 0x10000517, 1), (const, 0x2, 4) | inferred |
| 149 | 0x6dece0 | (unique, 0x100000cf, 1) = int_and((unique, 0x100000ce, 1), (const, 0x1, 1)) | (unique, 0x100000cf, 1) | (unique, 0x100000ce, 1), (const, 0x1, 1) | inferred |
| 150 | 0x6dece0 | (unique, 0x10000517, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000517, 1) | (unique, 0x4a100, 1) | inferred |
| 151 | 0x6dece4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x6dece4 | (unique, 0x10000250, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000250, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 153 | 0x6dece4 | (unique, 0x10000520, 8) = (unique, 0x10000518, 8) + (const, 0x1, 8) | (unique, 0x10000520, 8) | (unique, 0x10000518, 8), (const, 0x1, 8) | exact |
| 154 | 0x6dece4 | (unique, 0x10000518, 8) = cast((unique, 0x10000250, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000250, 8) | inferred |
| 155 | 0x6dece4 | (unique, 0xbc00, 8) = cast((unique, 0x10000520, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000520, 8) | inferred |
| 156 | 0x6dece8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d1, 1), (const, 0x0, 1) | inferred |
| 157 | 0x6dece8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dedc4, 1) |  | (ram, 0x6dedc4, 1), (unique, 0x30c00, 1) | inferred |
| 158 | 0x6dece8 | (unique, 0x100000d0, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000d0, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 159 | 0x6dece8 | (unique, 0x100000d1, 1) = int_and((unique, 0x100000d0, 1), (const, 0x1, 1)) | (unique, 0x100000d1, 1) | (unique, 0x100000d0, 1), (const, 0x1, 1) | inferred |
| 160 | 0x6decec | (register, 0x4010, 4) = copy((const, 0xe0, 4)) | (register, 0x4010, 4) | (const, 0xe0, 4) | inferred |
| 161 | 0x6decf0 | branch((ram, 0x6dedc8, 1)) |  | (ram, 0x6dedc8, 1) | inferred |
| 162 | 0x6decf4 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6decf4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ded30, 1) |  | (ram, 0x6ded30, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x6decf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 165 | 0x6decf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000429, 8), (const, 0x2c, 8) | inferred |
| 166 | 0x6decf8 | (unique, 0x10000268, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6decfc | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 168 | 0x6ded00 | if ((register, 0x101, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (register, 0x101, 1) | inferred |
| 169 | 0x6ded04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x6ded04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000429, 8), (const, 0x18, 8) | inferred |
| 171 | 0x6ded08 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6ded08 | if ((unique, 0x31600, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (unique, 0x31600, 1) | inferred |
| 173 | 0x6ded0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x6ded0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 175 | 0x6ded14 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 176 | 0x6ded18 | if ((register, 0x100, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (register, 0x100, 1) | inferred |
| 177 | 0x6ded1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x6ded1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000429, 8), (const, 0x29, 8) | inferred |
| 179 | 0x6ded20 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 180 | 0x6ded20 | if ((unique, 0x31300, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (unique, 0x31300, 1) | inferred |
| 181 | 0x6ded24 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 182 | 0x6ded24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000429, 8), (const, 0x16, 8) | inferred |
| 183 | 0x6ded2c | (unique, 0x2800, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 184 | 0x6ded2c | if ((unique, 0x2800, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (unique, 0x2800, 1) | inferred |
| 185 | 0x6ded30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 186 | 0x6ded30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 187 | 0x6ded34 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 188 | 0x6ded38 | if ((register, 0x108, 1)) goto (ram, 0x6dee50, 1) |  | (ram, 0x6dee50, 1), (register, 0x108, 1) | inferred |
| 189 | 0x6ded3c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 190 | 0x6ded3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 191 | 0x6ded44 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 192 | 0x6ded44 | if ((unique, 0x2200, 1)) goto (ram, 0x6dee64, 1) |  | (ram, 0x6dee64, 1), (unique, 0x2200, 1) | inferred |
| 193 | 0x6ded48 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 194 | 0x6ded48 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x1d5, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x1d5, 4) | inferred |
| 195 | 0x6ded48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 196 | 0x6ded4c | branch((ram, 0x6dee34, 1)) |  | (ram, 0x6dee34, 1) | inferred |
| 197 | 0x6ded50 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000429, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000429, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6ded50 | if ((unique, 0x31600, 1)) goto (ram, 0x6ded98, 1) |  | (ram, 0x6ded98, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x6ded54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002b0, 8) | exact |
| 200 | 0x6ded54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000429, 8), (const, 0x2c, 8) | inferred |
| 201 | 0x6ded54 | (unique, 0x100002b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6ded58 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 203 | 0x6ded5c | if ((register, 0x101, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (register, 0x101, 1) | inferred |
| 204 | 0x6ded60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x6ded60 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x2c, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000429, 8), (const, 0x2c, 8) | inferred |
| 206 | 0x6ded60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8) | inferred |
| 207 | 0x6ded64 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 208 | 0x6ded68 | if ((register, 0x101, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (register, 0x101, 1) | inferred |
| 209 | 0x6ded6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x6ded6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000429, 8), (const, 0x18, 8) | inferred |
| 211 | 0x6ded70 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6ded70 | if ((unique, 0x31600, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x6ded74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x6ded74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 215 | 0x6ded7c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 216 | 0x6ded80 | if ((register, 0x100, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (register, 0x100, 1) | inferred |
| 217 | 0x6ded84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x6ded84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000429, 8), (const, 0x29, 8) | inferred |
| 219 | 0x6ded88 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 220 | 0x6ded88 | if ((unique, 0x31300, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (unique, 0x31300, 1) | inferred |
| 221 | 0x6ded8c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 222 | 0x6ded8c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000429, 8), (const, 0x16, 8) | inferred |
| 223 | 0x6ded94 | (unique, 0x2800, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 224 | 0x6ded94 | if ((unique, 0x2800, 1)) goto (ram, 0x6dee40, 1) |  | (ram, 0x6dee40, 1), (unique, 0x2800, 1) | inferred |
| 225 | 0x6ded9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004ea, 8) | exact |
| 226 | 0x6ded9c | (unique, 0x100004ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ea, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x6deda0 | (unique, 0x100004f2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004f2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x6deda0 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6deda0 | (unique, 0x10000461, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6deda0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000461, 8), (const, 0x20, 8) | inferred |
| 231 | 0x6deda0 | (register, 0x4000, 8) = cast((unique, 0x100004f2, 8)) | (register, 0x4000, 8) | (unique, 0x100004f2, 8) | inferred |
| 232 | 0x6dedac | (unique, 0x2a200, 4) = int_right((unique, 0x48f00, 4), (const, 0x1a, 4)) | (unique, 0x2a200, 4) | (unique, 0x48f00, 4), (const, 0x1a, 4) | inferred |
| 233 | 0x6dedac | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x1, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x1, 4) | inferred |
| 234 | 0x6dedac | (unique, 0x2a700, 4) = int_or((unique, 0x2a400, 4), (const, 0xd6, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a400, 4), (const, 0xd6, 4) | inferred |
| 235 | 0x6dedb8 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (ram, 0xd9c9c8, 4), (unique, 0x2a700, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (ram, 0xd9c9c8, 4), (uni... | inferred |
| 236 | 0x6dedb8 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x160, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x160, 4) | inferred |
| 237 | 0x6dedbc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 238 | 0x6dedbc | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x162, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x162, 4) | inferred |
| 239 | 0x6dedbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 240 | 0x6dedc0 | branch((ram, 0x6dee24, 1)) |  | (ram, 0x6dee24, 1) | inferred |
| 241 | 0x6dedc4 | (register, 0x4010, 4) = copy((const, 0xe1, 4)) | (register, 0x4010, 4) | (const, 0xe1, 4) | inferred |
| 242 | 0x6dedc8 | (unique, 0x10000528, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000528, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x6dedc8 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 244 | 0x6dedc8 | (unique, 0x10000300, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 245 | 0x6dedc8 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 246 | 0x6dedc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000471, 8), (const, 0x20, 8) | inferred |
| 247 | 0x6dedc8 | (register, 0x4000, 8) = cast((unique, 0x10000528, 8)) | (register, 0x4000, 8) | (unique, 0x10000528, 8) | inferred |
| 248 | 0x6dedcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x6dedcc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 250 | 0x6dedd4 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 251 | 0x6dedd4 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x2fc, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x2fc, 4) | inferred |
| 252 | 0x6dedd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x6dedd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 254 | 0x6deddc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 255 | 0x6deddc | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x301, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x301, 4) | inferred |
| 256 | 0x6deddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 257 | 0x6dede0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 258 | 0x6dede4 | if ((register, 0x108, 1)) goto (ram, 0x6dee24, 1) |  | (ram, 0x6dee24, 1), (register, 0x108, 1) | inferred |
| 259 | 0x6dede8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x6dede8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 261 | 0x6dedec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x6dedec | (unique, 0x10000330, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000330, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 263 | 0x6dedec | (unique, 0x10000538, 8) = (unique, 0x10000530, 8) + (const, 0x1, 8) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (const, 0x1, 8) | exact |
| 264 | 0x6dedec | (unique, 0x10000530, 8) = cast((unique, 0x10000330, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000330, 8) | inferred |
| 265 | 0x6dedec | (unique, 0xbc00, 8) = cast((unique, 0x10000538, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000538, 8) | inferred |
| 266 | 0x6dedf0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000d3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d3, 1), (const, 0x0, 1) | inferred |
| 267 | 0x6dedf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dee24, 1) |  | (ram, 0x6dee24, 1), (unique, 0x30c00, 1) | inferred |
| 268 | 0x6dedf0 | (unique, 0x100000d2, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000d2, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 269 | 0x6dedf0 | (unique, 0x100000d3, 1) = int_and((unique, 0x100000d2, 1), (const, 0x1, 1)) | (unique, 0x100000d3, 1) | (unique, 0x100000d2, 1), (const, 0x1, 1) | inferred |
| 270 | 0x6dedf4 | (unique, 0x100004c1, 16) = *((const, 0x1b1, 4)) | (unique, 0x100004c1, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 271 | 0x6dedf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 272 | 0x6dedfc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 273 | 0x6dee00 | (unique, 0x7e500, 8) = int_and((unique, 0x10000540, 16), (const, 0x4000000, 16)) | (unique, 0x7e500, 8) | (unique, 0x10000540, 16), (const, 0x4000000, 16) | inferred |
| 274 | 0x6dee00 | (register, 0x108, 1) = int_equal((unique, 0x7e500, 8), (const, 0x0, 16)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 16) | inferred |
| 275 | 0x6dee00 | (unique, 0x10000540, 16) = cast((unique, 0x100004c1, 16)) | (unique, 0x10000540, 16) | (unique, 0x100004c1, 16) | inferred |
| 276 | 0x6dee04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 277 | 0x6dee04 | (unique, 0x3b500, 8) = phi((unique, 0x100004d1, 8), (unique, 0x100004d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004d1, 8), (unique, 0x100004d9, 8) | inferred |
| 278 | 0x6dee04 | (unique, 0x100004d1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d1, 8) | (unique, 0x23700, 8) | inferred |
| 279 | 0x6dee04 | (unique, 0x100004d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d9, 8) | (unique, 0x23700, 8) | inferred |
| 280 | 0x6dee08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 281 | 0x6dee0c | (ram, 0x321230, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 282 | 0x6dee0c | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x33b, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x33b, 4) | inferred |
| 283 | 0x6dee10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x6dee10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 285 | 0x6dee14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 286 | 0x6dee14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 287 | 0x6dee18 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 288 | 0x6dee1c | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 289 | 0x6dee1c | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x345, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x345, 4) | inferred |
| 290 | 0x6dee1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 291 | 0x6dee20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x6dee20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 293 | 0x6dee24 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 294 | 0x6dee24 | (ram, 0xd9c9c8, 4) = phi((ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0... | inferred |
| 295 | 0x6dee30 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000118, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000118, 8),... | inferred |
| 296 | 0x6dee30 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x169, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x169, 4) | inferred |
| 297 | 0x6dee30 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0x6e01d4, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0x6e01d4, 8) | inferred |
| 298 | 0x6dee34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 299 | 0x6dee34 | (ram, 0xd9c9c8, 4) = phi((ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4), (ram, 0... | inferred |
| 300 | 0x6dee34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 301 | 0x6dee38 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 302 | 0x6dee38 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x5d, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x5d, 4) | inferred |
| 303 | 0x6dee38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 304 | 0x6dee3c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 305 | 0x6dee3c | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | inferred |
| 306 | 0x6dee3c | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x60, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x60, 4) | inferred |
| 307 | 0x6dee3c | (ram, 0xd9c9c8, 4) = phi((ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4) | inferred |
| 308 | 0x6dee3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 309 | 0x6dee40 | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 310 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 311 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 312 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 313 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 314 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 315 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 316 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 317 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 318 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 319 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 320 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 321 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 322 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 323 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 324 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 325 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 326 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 327 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 328 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 329 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 330 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 331 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 332 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 333 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 334 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 335 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 336 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 337 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 338 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 339 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 340 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 341 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 342 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 343 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 344 | 0x6dee4c | (ram, 0xd9c9c8, 4) = copy((ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4) | inferred |
| 345 | 0x6dee4c | return  |  | (const, 0x0, 8) | inferred |
| 346 | 0x6dee50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x6dee50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 348 | 0x6dee54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 349 | 0x6dee54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 350 | 0x6dee58 | (unique, 0x81900, 4) = int_right((unique, 0x100004fa, 4), (const, 0xb, 4)) | (unique, 0x81900, 4) | (unique, 0x100004fa, 4), (const, 0xb, 4) | inferred |
| 351 | 0x6dee58 | (unique, 0x100000e8, 2) = int_and((unique, 0x100000e0, 2), (const, 0x1, 2)) | (unique, 0x100000e8, 2) | (unique, 0x100000e0, 2), (const, 0x1, 2) | inferred |
| 352 | 0x6dee58 | (unique, 0x100004fa, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004fa, 4) | (unique, 0x48f00, 4) | inferred |
| 353 | 0x6dee5c | (unique, 0x74a00, 2) = (unique, 0x100000e8, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x100000e8, 2), (const, 0x1, 2) | exact |
| 354 | 0x6dee60 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 355 | 0x6dee60 | (unique, 0x100000e0, 2) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x100000e0, 2) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 356 | 0x6dee60 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x229, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x229, 4) | inferred |
| 357 | 0x6dee60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 358 | 0x6dee64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 359 | 0x6dee64 | (ram, 0xd9c9c8, 4) = phi((ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (ram, 0xd9c9c8, 4) | inferred |
| 360 | 0x6dee64 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100003a0, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 361 | 0x6dee64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a0, 8), (const, 0x3, 8) | inferred |
| 362 | 0x6dee68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x6dee68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 364 | 0x6dee6c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d5, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d5, 1), (const, 0x0, 1) | inferred |
| 365 | 0x6dee6c | if ((unique, 0x30c00, 1)) goto (ram, 0x6dee78, 1) |  | (ram, 0x6dee78, 1), (unique, 0x30c00, 1) | inferred |
| 366 | 0x6dee6c | (unique, 0x100000d4, 1) = int_right((unique, 0x100004fe, 1), (const, 0x2, 4)) | (unique, 0x100000d4, 1) | (unique, 0x100004fe, 1), (const, 0x2, 4) | inferred |
| 367 | 0x6dee6c | (unique, 0x100000d5, 1) = int_and((unique, 0x100000d4, 1), (const, 0x1, 1)) | (unique, 0x100000d5, 1) | (unique, 0x100000d4, 1), (const, 0x1, 1) | inferred |
| 368 | 0x6dee6c | (unique, 0x100004fe, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004fe, 1) | (unique, 0x4a100, 1) | inferred |
| 369 | 0x6dee70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 370 | 0x6dee70 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003b8, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 371 | 0x6dee70 | (unique, 0x10000507, 8) = (unique, 0x100004ff, 8) + (const, 0x1, 8) | (unique, 0x10000507, 8) | (unique, 0x100004ff, 8), (const, 0x1, 8) | exact |
| 372 | 0x6dee70 | (unique, 0x100004ff, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100003b8, 8) | inferred |
| 373 | 0x6dee70 | (unique, 0xbc00, 8) = cast((unique, 0x10000507, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000507, 8) | inferred |
| 374 | 0x6dee74 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d7, 1), (const, 0x0, 1) | inferred |
| 375 | 0x6dee74 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dee80, 1) |  | (ram, 0x6dee80, 1), (unique, 0x30c00, 1) | inferred |
| 376 | 0x6dee74 | (unique, 0x100000d6, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000d6, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 377 | 0x6dee74 | (unique, 0x100000d7, 1) = int_and((unique, 0x100000d6, 1), (const, 0x1, 1)) | (unique, 0x100000d7, 1) | (unique, 0x100000d6, 1), (const, 0x1, 1) | inferred |
| 378 | 0x6dee78 | (register, 0x4010, 4) = copy((const, 0xe2, 4)) | (register, 0x4010, 4) | (const, 0xe2, 4) | inferred |
| 379 | 0x6dee7c | branch((ram, 0x6dee84, 1)) |  | (ram, 0x6dee84, 1) | inferred |
| 380 | 0x6dee80 | (register, 0x4010, 4) = copy((const, 0xe3, 4)) | (register, 0x4010, 4) | (const, 0xe3, 4) | inferred |
| 381 | 0x6dee84 | (unique, 0x1000050f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000050f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x6dee84 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 383 | 0x6dee84 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6dee84 | (unique, 0x10000489, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 385 | 0x6dee84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000489, 8), (const, 0x20, 8) | inferred |
| 386 | 0x6dee84 | (register, 0x4000, 8) = cast((unique, 0x1000050f, 8)) | (register, 0x4000, 8) | (unique, 0x1000050f, 8) | inferred |
| 387 | 0x6dee88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 388 | 0x6dee88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 389 | 0x6dee90 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 390 | 0x6dee90 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x1f6, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x1f6, 4) | inferred |
| 391 | 0x6dee98 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 392 | 0x6dee98 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x1fe, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x1fe, 4) | inferred |
| 393 | 0x6dee98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 394 | 0x6dee9c | (ram, 0x31bb10, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 395 | 0x6dee9c | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x200, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x200, 4) | inferred |
| 396 | 0x6deea4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x6deea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 398 | 0x6deeb0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000120, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000120, 8),... | inferred |
| 399 | 0x6deeb0 | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x208, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x208, 4) | inferred |
| 400 | 0x6deeb0 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0x6e01d4, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0x6e01d4, 8) | inferred |
| 401 | 0x6deeb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 402 | 0x6deeb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 403 | 0x6deeb8 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xffff, 2) | exact |
| 404 | 0x6deebc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 405 | 0x6deebc | (ram, 0xd9c9c8, 4) = indirect((ram, 0xd9c9c8, 4), (const, 0x210, 4)) | (ram, 0xd9c9c8, 4) | (ram, 0xd9c9c8, 4), (const, 0x210, 4) | inferred |
| 406 | 0x6deebc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 407 | 0x6deec0 | branch((ram, 0x6dee34, 1)) |  | (ram, 0x6dee34, 1) | inferred |
| 408 | 0x6deec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x6deec4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000429, 8), (const, 0x18, 8) | inferred |
| 410 | 0x6deec8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 411 | 0x6deec8 | if ((unique, 0x31600, 1)) goto (ram, 0x6dec5c, 1) |  | (ram, 0x6dec5c, 1), (unique, 0x31600, 1) | inferred |
| 412 | 0x6deecc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x6deecc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 414 | 0x6deed4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 415 | 0x6deed8 | if ((register, 0x100, 1)) goto (ram, 0x6dec5c, 1) |  | (ram, 0x6dec5c, 1), (register, 0x100, 1) | inferred |
| 416 | 0x6deedc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 417 | 0x6deedc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000429, 8), (const, 0x29, 8) | inferred |
| 418 | 0x6deee0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 419 | 0x6deee0 | if ((unique, 0x31300, 1)) goto (ram, 0x6dec5c, 1) |  | (ram, 0x6dec5c, 1), (unique, 0x31300, 1) | inferred |
| 420 | 0x6deee4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 421 | 0x6deee4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000429, 8), (const, 0x16, 8) | inferred |
| 422 | 0x6deeec | (unique, 0x2200, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2200, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 423 | 0x6deeec | if ((unique, 0x2200, 1)) goto (ram, 0x6dec5c, 1) |  | (ram, 0x6dec5c, 1), (unique, 0x2200, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x6deb50\n0x6deb6c"]
    BB1["Block 1\n0x6deb80\n0x6deb94"]
    BB2["Block 2\n0x6deb70\n0x6deb78"]
    BB3["Block 3\n0x6deb94\n0x6deb94"]
    BB4["Block 4\n0x6deb98\n0x6deba0"]
    BB5["Block 5\n0x6deba4\n0x6debb0"]
    BB6["Block 6\n0x6debb4\n0x6debbc"]
    BB7["Block 7\n0x6debc0\n0x6debc8"]
    BB8["Block 8\n0x6debcc\n0x6debd4"]
    BB9["Block 9\n0x6debd8\n0x6debe8"]
    BB10["Block 10\n0x6debec\n0x6debf4"]
    BB11["Block 11\n0x6debf8\n0x6dec0c"]
    BB12["Block 12\n0x6ded50\n0x6ded50"]
    BB13["Block 13\n0x6ded54\n0x6ded5c"]
    BB14["Block 14\n0x6dee40\n0x6dee4c"]
    BB15["Block 15\n0x6ded60\n0x6ded68"]
    BB16["Block 16\n0x6dee40\n0x6dee4c"]
    BB17["Block 17\n0x6ded6c\n0x6ded70"]
    BB18["Block 18\n0x6dee40\n0x6dee4c"]
    BB19["Block 19\n0x6ded74\n0x6ded80"]
    BB20["Block 20\n0x6dee40\n0x6dee4c"]
    BB21["Block 21\n0x6ded84\n0x6ded88"]
    BB22["Block 22\n0x6dee40\n0x6dee4c"]
    BB23["Block 23\n0x6ded8c\n0x6ded94"]
    BB24["Block 24\n0x6dee40\n0x6dee4c"]
    BB25["Block 25\n0x6ded98\n0x6dedc0"]
    BB26["Block 26\n0x6decf4\n0x6decf4"]
    BB27["Block 27\n0x6decf8\n0x6ded00"]
    BB28["Block 28\n0x6dee40\n0x6dee4c"]
    BB29["Block 29\n0x6ded04\n0x6ded08"]
    BB30["Block 30\n0x6dee40\n0x6dee4c"]
    BB31["Block 31\n0x6ded0c\n0x6ded18"]
    BB32["Block 32\n0x6dee40\n0x6dee4c"]
    BB33["Block 33\n0x6ded1c\n0x6ded20"]
    BB34["Block 34\n0x6dee40\n0x6dee4c"]
    BB35["Block 35\n0x6ded24\n0x6ded2c"]
    BB36["Block 36\n0x6dee40\n0x6dee4c"]
    BB37["Block 37\n0x6ded30\n0x6ded38"]
    BB38["Block 38\n0x6dee50\n0x6dee60"]
    BB39["Block 39\n0x6ded3c\n0x6ded44"]
    BB40["Block 40\n0x6ded48\n0x6ded4c"]
    BB41["Block 41\n0x6dee64\n0x6dee6c"]
    BB42["Block 42\n0x6dee70\n0x6dee74"]
    BB43["Block 43\n0x6dee78\n0x6dee7c"]
    BB44["Block 44\n0x6dee80\n0x6dee80"]
    BB45["Block 45\n0x6dee84\n0x6deec0"]
    BB46["Block 46\n0x6dec10\n0x6dec18"]
    BB47["Block 47\n0x6dec8c\n0x6dec8c"]
    BB48["Block 48\n0x6dec90\n0x6dec98"]
    BB49["Block 49\n0x6dee40\n0x6dee4c"]
    BB50["Block 50\n0x6dec9c\n0x6deca0"]
    BB51["Block 51\n0x6dee40\n0x6dee4c"]
    BB52["Block 52\n0x6deca4\n0x6decb0"]
    BB53["Block 53\n0x6dee40\n0x6dee4c"]
    BB54["Block 54\n0x6decb4\n0x6decb8"]
    BB55["Block 55\n0x6dee40\n0x6dee4c"]
    BB56["Block 56\n0x6decbc\n0x6decc4"]
    BB57["Block 57\n0x6dee40\n0x6dee4c"]
    BB58["Block 58\n0x6decc8\n0x6deccc"]
    BB59["Block 59\n0x6decd0\n0x6decd4"]
    BB60["Block 60\n0x6dec1c\n0x6dec24"]
    BB61["Block 61\n0x6dec28\n0x6dec30"]
    BB62["Block 62\n0x6dec34\n0x6dec3c"]
    BB63["Block 63\n0x6dec40\n0x6dec40"]
    BB64["Block 64\n0x6dec44\n0x6dec4c"]
    BB65["Block 65\n0x6dec50\n0x6dec58"]
    BB66["Block 66\n0x6deec4\n0x6deec8"]
    BB67["Block 67\n0x6deecc\n0x6deed8"]
    BB68["Block 68\n0x6deedc\n0x6deee0"]
    BB69["Block 69\n0x6deee4\n0x6deeec"]
    BB70["Block 70\n0x6decd8\n0x6dece0"]
    BB71["Block 71\n0x6dece4\n0x6dece8"]
    BB72["Block 72\n0x6decec\n0x6decf0"]
    BB73["Block 73\n0x6dedc4\n0x6dedc4"]
    BB74["Block 74\n0x6dedc8\n0x6dede4"]
    BB75["Block 75\n0x6dede8\n0x6dedf0"]
    BB76["Block 76\n0x6dedf4\n0x6dee04"]
    BB77["Block 77\n0x6dee04\n0x6dee04"]
    BB78["Block 78\n0x6dee04\n0x6dee20"]
    BB79["Block 79\n0x6dee24\n0x6dee30"]
    BB80["Block 80\n0x6dec5c\n0x6dec68"]
    BB81["Block 81\n0x6dee40\n0x6dee4c"]
    BB82["Block 82\n0x6dec6c\n0x6dec70"]
    BB83["Block 83\n0x6dec74\n0x6dec88"]
    BB84["Block 84\n0x6dee34\n0x6dee38"]
    BB85["Block 85\n0x6dee3c\n0x6dee4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB84
    BB11 -->|"switch case"| BB83
    BB11 -->|"switch case"| BB46
    BB11 -->|"switch case"| BB26
    BB11 -->|"switch case"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB81
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB81
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB81
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB81
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB81
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB81
    BB25 -->|"fallthrough"| BB79
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB81
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB81
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB81
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB81
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB81
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB84
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB84
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB60
    BB47 -->|"branch false"| BB58
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB81
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB81
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB81
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB81
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB81
    BB58 -->|"branch false"| BB70
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB70
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB80
    BB63 -->|"branch false"| BB70
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB80
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB80
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB80
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB80
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB80
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB80
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB79
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB79
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB84
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB82 -->|"fallthrough"| BB85
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6deb50 | 0x6deb6c | 0 | 2 |
| 1 | 0x6deb80 | 0x6deb94 | 1 | 1 |
| 2 | 0x6deb70 | 0x6deb78 | 1 | 1 |
| 3 | 0x6deb94 | 0x6deb94 | 2 | 2 |
| 4 | 0x6deb98 | 0x6deba0 | 1 | 2 |
| 5 | 0x6deba4 | 0x6debb0 | 1 | 2 |
| 6 | 0x6debb4 | 0x6debbc | 1 | 2 |
| 7 | 0x6debc0 | 0x6debc8 | 1 | 2 |
| 8 | 0x6debcc | 0x6debd4 | 1 | 1 |
| 9 | 0x6debd8 | 0x6debe8 | 5 | 1 |
| 10 | 0x6debec | 0x6debf4 | 2 | 2 |
| 11 | 0x6debf8 | 0x6dec0c | 1 | 4 |
| 12 | 0x6ded50 | 0x6ded50 | 1 | 2 |
| 13 | 0x6ded54 | 0x6ded5c | 1 | 2 |
| 14 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 15 | 0x6ded60 | 0x6ded68 | 1 | 2 |
| 16 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 17 | 0x6ded6c | 0x6ded70 | 1 | 2 |
| 18 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 19 | 0x6ded74 | 0x6ded80 | 1 | 2 |
| 20 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 21 | 0x6ded84 | 0x6ded88 | 1 | 2 |
| 22 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 23 | 0x6ded8c | 0x6ded94 | 1 | 2 |
| 24 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 25 | 0x6ded98 | 0x6dedc0 | 2 | 1 |
| 26 | 0x6decf4 | 0x6decf4 | 1 | 2 |
| 27 | 0x6decf8 | 0x6ded00 | 1 | 2 |
| 28 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 29 | 0x6ded04 | 0x6ded08 | 1 | 2 |
| 30 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 31 | 0x6ded0c | 0x6ded18 | 1 | 2 |
| 32 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 33 | 0x6ded1c | 0x6ded20 | 1 | 2 |
| 34 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 35 | 0x6ded24 | 0x6ded2c | 1 | 2 |
| 36 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 37 | 0x6ded30 | 0x6ded38 | 2 | 2 |
| 38 | 0x6dee50 | 0x6dee60 | 1 | 1 |
| 39 | 0x6ded3c | 0x6ded44 | 1 | 2 |
| 40 | 0x6ded48 | 0x6ded4c | 1 | 1 |
| 41 | 0x6dee64 | 0x6dee6c | 2 | 2 |
| 42 | 0x6dee70 | 0x6dee74 | 1 | 2 |
| 43 | 0x6dee78 | 0x6dee7c | 2 | 1 |
| 44 | 0x6dee80 | 0x6dee80 | 1 | 1 |
| 45 | 0x6dee84 | 0x6deec0 | 2 | 1 |
| 46 | 0x6dec10 | 0x6dec18 | 1 | 2 |
| 47 | 0x6dec8c | 0x6dec8c | 1 | 2 |
| 48 | 0x6dec90 | 0x6dec98 | 1 | 2 |
| 49 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 50 | 0x6dec9c | 0x6deca0 | 1 | 2 |
| 51 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 52 | 0x6deca4 | 0x6decb0 | 1 | 2 |
| 53 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 54 | 0x6decb4 | 0x6decb8 | 1 | 2 |
| 55 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 56 | 0x6decbc | 0x6decc4 | 1 | 2 |
| 57 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 58 | 0x6decc8 | 0x6deccc | 2 | 2 |
| 59 | 0x6decd0 | 0x6decd4 | 1 | 1 |
| 60 | 0x6dec1c | 0x6dec24 | 1 | 2 |
| 61 | 0x6dec28 | 0x6dec30 | 1 | 2 |
| 62 | 0x6dec34 | 0x6dec3c | 2 | 2 |
| 63 | 0x6dec40 | 0x6dec40 | 2 | 2 |
| 64 | 0x6dec44 | 0x6dec4c | 1 | 2 |
| 65 | 0x6dec50 | 0x6dec58 | 1 | 2 |
| 66 | 0x6deec4 | 0x6deec8 | 1 | 2 |
| 67 | 0x6deecc | 0x6deed8 | 1 | 2 |
| 68 | 0x6deedc | 0x6deee0 | 1 | 2 |
| 69 | 0x6deee4 | 0x6deeec | 1 | 2 |
| 70 | 0x6decd8 | 0x6dece0 | 4 | 2 |
| 71 | 0x6dece4 | 0x6dece8 | 1 | 2 |
| 72 | 0x6decec | 0x6decf0 | 2 | 1 |
| 73 | 0x6dedc4 | 0x6dedc4 | 1 | 1 |
| 74 | 0x6dedc8 | 0x6dede4 | 2 | 2 |
| 75 | 0x6dede8 | 0x6dedf0 | 1 | 2 |
| 76 | 0x6dedf4 | 0x6dee04 | 1 | 2 |
| 77 | 0x6dee04 | 0x6dee04 | 1 | 1 |
| 78 | 0x6dee04 | 0x6dee20 | 2 | 1 |
| 79 | 0x6dee24 | 0x6dee30 | 4 | 1 |
| 80 | 0x6dec5c | 0x6dec68 | 7 | 2 |
| 81 | 0x6dee40 | 0x6dee4c | 1 | 0 |
| 82 | 0x6dec6c | 0x6dec70 | 1 | 1 |
| 83 | 0x6dec74 | 0x6dec88 | 1 | 1 |
| 84 | 0x6dee34 | 0x6dee38 | 5 | 1 |
| 85 | 0x6dee3c | 0x6dee4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 70 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x6deb50\n0x6deb6f"]
    BB1["Block 1\n0x6deb70\n0x6deb7b"]
    BB2["Block 2\n0x6deb7c\n0x6deb7f"]
    BB3["Block 3\n0x6deb80\n0x6deb97"]
    BB4["Block 4\n0x6deb98\n0x6deba3"]
    BB5["Block 5\n0x6deba4\n0x6debb3"]
    BB6["Block 6\n0x6debb4\n0x6debbf"]
    BB7["Block 7\n0x6debc0\n0x6debcb"]
    BB8["Block 8\n0x6debcc\n0x6debd7"]
    BB9["Block 9\n0x6debd8\n0x6debeb"]
    BB10["Block 10\n0x6debec\n0x6debf7"]
    BB11["Block 11\n0x6debf8\n0x6dec0b"]
    BB12["Block 12\n0x6dec0c\n0x6dec0f"]
    BB13["Block 13\n0x6dec10\n0x6dec1b"]
    BB14["Block 14\n0x6dec1c\n0x6dec27"]
    BB15["Block 15\n0x6dec28\n0x6dec33"]
    BB16["Block 16\n0x6dec34\n0x6dec3f"]
    BB17["Block 17\n0x6dec40\n0x6dec43"]
    BB18["Block 18\n0x6dec44\n0x6dec4f"]
    BB19["Block 19\n0x6dec50\n0x6dec5b"]
    BB20["Block 20\n0x6dec5c\n0x6dec6b"]
    BB21["Block 21\n0x6dec6c\n0x6dec73"]
    BB22["Block 22\n0x6dec74\n0x6dec8b"]
    BB23["Block 23\n0x6dec8c\n0x6dec8f"]
    BB24["Block 24\n0x6dec90\n0x6dec9b"]
    BB25["Block 25\n0x6dec9c\n0x6deca3"]
    BB26["Block 26\n0x6deca4\n0x6decb3"]
    BB27["Block 27\n0x6decb4\n0x6decbb"]
    BB28["Block 28\n0x6decbc\n0x6decc7"]
    BB29["Block 29\n0x6decc8\n0x6deccf"]
    BB30["Block 30\n0x6decd0\n0x6decd7"]
    BB31["Block 31\n0x6decd8\n0x6dece3"]
    BB32["Block 32\n0x6dece4\n0x6deceb"]
    BB33["Block 33\n0x6decec\n0x6decf3"]
    BB34["Block 34\n0x6decf4\n0x6decf7"]
    BB35["Block 35\n0x6decf8\n0x6ded03"]
    BB36["Block 36\n0x6ded04\n0x6ded0b"]
    BB37["Block 37\n0x6ded0c\n0x6ded1b"]
    BB38["Block 38\n0x6ded1c\n0x6ded23"]
    BB39["Block 39\n0x6ded24\n0x6ded2f"]
    BB40["Block 40\n0x6ded30\n0x6ded3b"]
    BB41["Block 41\n0x6ded3c\n0x6ded47"]
    BB42["Block 42\n0x6ded48\n0x6ded4f"]
    BB43["Block 43\n0x6ded50\n0x6ded53"]
    BB44["Block 44\n0x6ded54\n0x6ded5f"]
    BB45["Block 45\n0x6ded60\n0x6ded6b"]
    BB46["Block 46\n0x6ded6c\n0x6ded73"]
    BB47["Block 47\n0x6ded74\n0x6ded83"]
    BB48["Block 48\n0x6ded84\n0x6ded8b"]
    BB49["Block 49\n0x6ded8c\n0x6ded97"]
    BB50["Block 50\n0x6ded98\n0x6dedc3"]
    BB51["Block 51\n0x6dedc4\n0x6dedc7"]
    BB52["Block 52\n0x6dedc8\n0x6dede7"]
    BB53["Block 53\n0x6dede8\n0x6dedf3"]
    BB54["Block 54\n0x6dedf4\n0x6dee23"]
    BB55["Block 55\n0x6dee24\n0x6dee33"]
    BB56["Block 56\n0x6dee34\n0x6dee3b"]
    BB57["Block 57\n0x6dee3c\n0x6dee3f"]
    BB58["Block 58\n0x6dee40\n0x6dee4f"]
    BB59["Block 59\n0x6dee50\n0x6dee63"]
    BB60["Block 60\n0x6dee64\n0x6dee6f"]
    BB61["Block 61\n0x6dee70\n0x6dee77"]
    BB62["Block 62\n0x6dee78\n0x6dee7f"]
    BB63["Block 63\n0x6dee80\n0x6dee83"]
    BB64["Block 64\n0x6dee84\n0x6deec3"]
    BB65["Block 65\n0x6deec4\n0x6deecb"]
    BB66["Block 66\n0x6deecc\n0x6deedb"]
    BB67["Block 67\n0x6deedc\n0x6deee3"]
    BB68["Block 68\n0x6deee4\n0x6deeef"]
    BB69["Block 69\n0x6deef0\n0x6deef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB56
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB22
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB34
    BB12 -->|"COMPUTED JUMP"| BB43
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB65
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB58
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB57
    BB22 -->|"UNCONDITIONAL JUMP"| BB56
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB58
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB58
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB58
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB58
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB58
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB51
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB52
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB58
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB58
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB58
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB58
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB58
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB59
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB60
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB56
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB58
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB58
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB58
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB58
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB58
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB58
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB56
    BB65 -->|"CONDITIONAL JUMP"| BB20
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB20
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB20
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB20
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6deb50 | 0x6deb6f | 8 |
| 1 | 0x6deb70 | 0x6deb7b | 3 |
| 2 | 0x6deb7c | 0x6deb7f | 1 |
| 3 | 0x6deb80 | 0x6deb97 | 6 |
| 4 | 0x6deb98 | 0x6deba3 | 3 |
| 5 | 0x6deba4 | 0x6debb3 | 4 |
| 6 | 0x6debb4 | 0x6debbf | 3 |
| 7 | 0x6debc0 | 0x6debcb | 3 |
| 8 | 0x6debcc | 0x6debd7 | 3 |
| 9 | 0x6debd8 | 0x6debeb | 5 |
| 10 | 0x6debec | 0x6debf7 | 3 |
| 11 | 0x6debf8 | 0x6dec0b | 5 |
| 12 | 0x6dec0c | 0x6dec0f | 1 |
| 13 | 0x6dec10 | 0x6dec1b | 3 |
| 14 | 0x6dec1c | 0x6dec27 | 3 |
| 15 | 0x6dec28 | 0x6dec33 | 3 |
| 16 | 0x6dec34 | 0x6dec3f | 3 |
| 17 | 0x6dec40 | 0x6dec43 | 1 |
| 18 | 0x6dec44 | 0x6dec4f | 3 |
| 19 | 0x6dec50 | 0x6dec5b | 3 |
| 20 | 0x6dec5c | 0x6dec6b | 4 |
| 21 | 0x6dec6c | 0x6dec73 | 2 |
| 22 | 0x6dec74 | 0x6dec8b | 6 |
| 23 | 0x6dec8c | 0x6dec8f | 1 |
| 24 | 0x6dec90 | 0x6dec9b | 3 |
| 25 | 0x6dec9c | 0x6deca3 | 2 |
| 26 | 0x6deca4 | 0x6decb3 | 4 |
| 27 | 0x6decb4 | 0x6decbb | 2 |
| 28 | 0x6decbc | 0x6decc7 | 3 |
| 29 | 0x6decc8 | 0x6deccf | 2 |
| 30 | 0x6decd0 | 0x6decd7 | 2 |
| 31 | 0x6decd8 | 0x6dece3 | 3 |
| 32 | 0x6dece4 | 0x6deceb | 2 |
| 33 | 0x6decec | 0x6decf3 | 2 |
| 34 | 0x6decf4 | 0x6decf7 | 1 |
| 35 | 0x6decf8 | 0x6ded03 | 3 |
| 36 | 0x6ded04 | 0x6ded0b | 2 |
| 37 | 0x6ded0c | 0x6ded1b | 4 |
| 38 | 0x6ded1c | 0x6ded23 | 2 |
| 39 | 0x6ded24 | 0x6ded2f | 3 |
| 40 | 0x6ded30 | 0x6ded3b | 3 |
| 41 | 0x6ded3c | 0x6ded47 | 3 |
| 42 | 0x6ded48 | 0x6ded4f | 2 |
| 43 | 0x6ded50 | 0x6ded53 | 1 |
| 44 | 0x6ded54 | 0x6ded5f | 3 |
| 45 | 0x6ded60 | 0x6ded6b | 3 |
| 46 | 0x6ded6c | 0x6ded73 | 2 |
| 47 | 0x6ded74 | 0x6ded83 | 4 |
| 48 | 0x6ded84 | 0x6ded8b | 2 |
| 49 | 0x6ded8c | 0x6ded97 | 3 |
| 50 | 0x6ded98 | 0x6dedc3 | 11 |
| 51 | 0x6dedc4 | 0x6dedc7 | 1 |
| 52 | 0x6dedc8 | 0x6dede7 | 8 |
| 53 | 0x6dede8 | 0x6dedf3 | 3 |
| 54 | 0x6dedf4 | 0x6dee23 | 12 |
| 55 | 0x6dee24 | 0x6dee33 | 4 |
| 56 | 0x6dee34 | 0x6dee3b | 2 |
| 57 | 0x6dee3c | 0x6dee3f | 1 |
| 58 | 0x6dee40 | 0x6dee4f | 4 |
| 59 | 0x6dee50 | 0x6dee63 | 5 |
| 60 | 0x6dee64 | 0x6dee6f | 3 |
| 61 | 0x6dee70 | 0x6dee77 | 2 |
| 62 | 0x6dee78 | 0x6dee7f | 2 |
| 63 | 0x6dee80 | 0x6dee83 | 1 |
| 64 | 0x6dee84 | 0x6deec3 | 16 |
| 65 | 0x6deec4 | 0x6deecb | 2 |
| 66 | 0x6deecc | 0x6deedb | 4 |
| 67 | 0x6deedc | 0x6deee3 | 2 |
| 68 | 0x6deee4 | 0x6deeef | 3 |
| 69 | 0x6deef0 | 0x6deef3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 4 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 15 |
| 15 | 17 |
| 17 | 19 |
| 19 | 21 |
| 21 | 23 |
| 12 | 25 |
| 11 | 26 |
| 26 | 27 |
| 27 | 29 |
| 29 | 31 |
| 31 | 33 |
| 33 | 35 |
| 26 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 37 | 41 |
| 41 | 42 |
| 41 | 43 |
| 42 | 44 |
| 41 | 45 |
| 11 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 50 |
| 50 | 52 |
| 52 | 54 |
| 54 | 56 |
| 47 | 58 |
| 58 | 59 |
| 46 | 60 |
| 60 | 61 |
| 60 | 62 |
| 60 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 46 | 70 |
| 70 | 71 |
| 70 | 72 |
| 71 | 73 |
| 70 | 74 |
| 74 | 75 |
| 75 | 76 |
| 60 | 80 |
| 11 | 81 |
| 80 | 82 |
| 11 | 83 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 11 | — | 4 | 0..3 | 83, 46, 26, 12 | out_edges=4 |
| jump_table_candidate | 11 | 0x6dec0c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x6ddbd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    GetTaskDuck_callee["GetTaskDuck"]
    StartAnim -->|"call"| GetTaskDuck_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    RemoveStanceAnims_callee["RemoveStanceAnims"]
    StartAnim -->|"call"| RemoveStanceAnims_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    StartAnim -->|"call"| SetCurrentTime_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    Start_callee["Start"]
    StartAnim -->|"call"| Start_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleUseGun` | `0x6dde2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6deb88` | No | Yes | GetTaskDuck |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6debe4` | No | Yes | SetDeleteCallback |
| `RemoveStanceAnims` | `CTaskSimpleUseGun` | `0x6ddbd0` | `0x6dec7c` | No | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dedb8` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dedd4` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6dee0c` | No | Yes | SetCurrentTime |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6dee30` | No | Yes | SetFinishCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dee90` | No | Yes | BlendAnimation |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` | `0x6dee9c` | No | Yes | Start |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6deeb0` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ed48` | — | — | INDIRECTION | No | Yes |
| `0x8eaf00` | — | — | DATA | No | Yes |
| `0x6de1b8` | CTaskSimpleUseGun::ProcessPed | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleUseGun::StartAnim | CTaskSimpleUseGun | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
