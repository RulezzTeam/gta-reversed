# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleClimb::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74894c` |
| **Signature** | `void StartAnim(CTaskSimpleClimb * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 154 |
| **Body Range** | `0x74894c` .. `0x748bb3` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2762
DWARF DIE: ffd526
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleClimb * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74894c
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void StartAnim(CTaskSimpleClimb * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: float | float
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: AnimationId | AnimationId
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2762
   DWARF DIE: ffd526
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleClimb * this, CPed * pPed) */

void __thiscall CTaskSimpleClimb::StartAnim(CTaskSimpleClimb *this,CPed *pPed)

{
  uint uVar1;
  RpClump *pRVar2;
  CAnimBlendAssociation *pCVar3;
  int8 iVar4;
  AnimationId AVar5;
  float fVar6;
  
  switch(this->m_nHeightForAnim) {
  case '\x01':
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
      pRVar2 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      fVar6 = 8.0;
      AVar5 = ANIM_STD_CLIMB_GRAB;
    }
    else {
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      pRVar2 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      fVar6 = 4.0;
      AVar5 = ANIM_STD_CLIMB_IDLE;
    }
    pCVar3 = CAnimManager::BlendAnimation(pRVar2,ANIM_STD_PED,AVar5,fVar6);
    iVar4 = '\x01';
LAB_00748b18:
    this->m_pAnim = pCVar3;
    this->m_nHeightForPos = iVar4;
    goto LAB_00748b20;
  case '\x02':
    if (this->m_nHeightForPos != '\0') {
      if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetDeleteCallback
                  (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      }
      pCVar3 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                          ANIM_STD_CLIMB_PULLUP,1000.0);
      iVar4 = '\x02';
      goto LAB_00748b18;
    }
    this->m_nHeightForAnim = '\x03';
    this->m_nHeightForPos = '\x03';
    pCVar3 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                        ANIM_STD_CLIMB_STANDUP,4.0);
    this->m_pAnim = pCVar3;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar3->m_bitsFlag = pCVar3->m_bitsFlag & 0xfffe;
LAB_00748b20:
    this->m_bChangeAnimation = false;
    this->m_bChangePosition = false;
    pCVar3 = this->m_pAnim;
    if (pCVar3 == (CAnimBlendAssociation *)0x0) {
      return;
    }
    goto LAB_00748b2c;
  case '\x03':
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    }
    pRVar2 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    fVar6 = 1000.0;
    AVar5 = ANIM_STD_CLIMB_STANDUP;
    break;
  case '\x04':
  case '\x06':
    fVar6 = 1000.0;
    CAnimManager::BlendAnimation
              ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,pPed->m_motionAnimGroup,
               ANIM_STD_IDLE,1000.0);
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x18])(pPed);
    if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
      pPed->m_pPlayerData->m_moveBlendRatio = 0.0;
    }
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    }
    pRVar2 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    AVar5 = ANIM_STD_CLIMB_VAULTFINISH;
    if (this->m_nHeightForAnim != '\x06') {
      AVar5 = ANIM_STD_CLIMB_STANDFINISH;
    }
    break;
  case '\x05':
    if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
LAB_00748ad0:
      fVar6 = 1000.0;
    }
    else {
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      if ((this->m_pAnim == (CAnimBlendAssociation *)0x0) || (this->m_pAnim->m_animId != 0x83))
      goto LAB_00748ad0;
      fVar6 = 16.0;
    }
    pRVar2 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    AVar5 = ANIM_STD_CLIMB_VAULTOVER;
    break;
  default:
    goto switchD_00748984_default;
  }
  pCVar3 = CAnimManager::BlendAnimation(pRVar2,ANIM_STD_PED,AVar5,fVar6);
  this->m_pAnim = pCVar3;
  this->m_bChangeAnimation = false;
  this->m_bChangePosition = true;
switchD_00748984_default:
  pCVar3 = this->m_pAnim;
  if (pCVar3 != (CAnimBlendAssociation *)0x0) {
LAB_00748b2c:
    CAnimBlendAssociation::SetDeleteCallback(pCVar3,DeleteAnimClimbCB,this);
    if ((((pPed->m_pPlayerData != (CPlayerPedData *)0x0) &&
         (pCVar3 = this->m_pAnim, (pCVar3->m_bitsFlag & 1) != 0)) &&
        (uVar1 = (int)pCVar3->m_animId - 0x82, uVar1 < 4)) && (uVar1 != 2)) {
      fVar6 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_CLIMB_SPEED);
      pCVar3->m_fSpeed = fVar6;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x748960` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x748960` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x748984` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x74898c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 4 | `0x748990` | **LOAD** | `(unique, 0x1000036b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x748990` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x748990` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x748990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000251, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x748990` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 9 | `0x748994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x748994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7489a0` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 12 | `0x7489ac` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x7489b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 14 | `0x7489b0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7489b0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7489b0` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7489b0` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7489b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7489b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7489bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x7489c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7489c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7489c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7489c4` | **CBRANCH** | `` | `(ram, 0x7489cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7489c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x7489c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7489cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x7489cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7489d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7489d0` | **CBRANCH** | `` | `(ram, 0x7489e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7489e0` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000af, 8), (...` | Direct function call |
| 32 | `0x7489e0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7489e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x7489e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7489e8` | **LOAD** | `(unique, 0x10000373, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7489e8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7489e8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7489e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7489e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000373, 8)` | Type cast without changing bit representation |
| 40 | `0x7489f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 41 | `0x7489fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7489fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x86, 4)` | Direct copy/assignment of a value |
| 43 | `0x7489fc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| 44 | `0x748a08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x748a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x748a0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x748a0c` | **CBRANCH** | `` | `(ram, 0x748b00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x748a1c` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000b7, 8), (...` | Direct function call |
| 49 | `0x748a1c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x748a20` | **LOAD** | `(unique, 0x1000039b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x748a20` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x748a20` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x748a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000279, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x748a20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 55 | `0x748a24` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 56 | `0x748a28` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x81, 4)` | Direct copy/assignment of a value |
| 57 | `0x748a2c` | **BRANCH** | `` | `(ram, 0x748b0c, 1)` | Unconditional jump to target address |
| 58 | `0x748a30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x748a30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x748a34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x748a34` | **CBRANCH** | `` | `(ram, 0x748b84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x748a38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x748a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x748a3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x748a3c` | **CBRANCH** | `` | `(ram, 0x748a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x748a4c` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8), (...` | Direct function call |
| 67 | `0x748a4c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x748a54` | **LOAD** | `(unique, 0x10000383, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x748a54` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x748a54` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x748a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000289, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x748a54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000383, 8)` | Type cast without changing bit representation |
| 73 | `0x748a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 74 | `0x748a68` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 75 | `0x748a6c` | **BRANCH** | `` | `(ram, 0x748b18, 1)` | Unconditional jump to target address |
| 76 | `0x748a70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x748a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x748a74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x748a74` | **CBRANCH** | `` | `(ram, 0x748a88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x748a84` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8), (...` | Direct function call |
| 81 | `0x748a84` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x748a8c` | **LOAD** | `(unique, 0x1000037b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x748a8c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x748a8c` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x748a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x748a8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 87 | `0x748a90` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 88 | `0x748a94` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x83, 4)` | Direct copy/assignment of a value |
| 89 | `0x748a98` | **BRANCH** | `` | `(ram, 0x748ae0, 1)` | Unconditional jump to target address |
| 90 | `0x748a9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x748a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x748aa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x748aa0` | **CBRANCH** | `` | `(ram, 0x748ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x748ab0` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8), (...` | Direct function call |
| 95 | `0x748ab0` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x748ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x748ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x748ab8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x748ab8` | **CBRANCH** | `` | `(ram, 0x748ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x748abc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 101 | `0x748abc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x748ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x83, 2)` | Integer inequality comparison (!=) |
| 103 | `0x748ac4` | **CBRANCH** | `` | `(ram, 0x748ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x748ac8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| 105 | `0x748acc` | **BRANCH** | `` | `(ram, 0x748ad8, 1)` | Unconditional jump to target address |
| 106 | `0x748ad4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 107 | `0x748ad8` | **LOAD** | `(unique, 0x10000363, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x748ad8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x748ad8` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x748ad8` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x748ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x748ad8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000363, 8)` | Type cast without changing bit representation |
| 113 | `0x748adc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x85, 4)` | Direct copy/assignment of a value |
| 114 | `0x748ae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 115 | `0x748ae4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x748ae4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x748ae4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x748aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 119 | `0x748aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x748af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x748af0` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x748af0` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x748af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x1, 1)` | Store value to memory address |
| 124 | `0x748af4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x748af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x748af8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x748af8` | **CBRANCH** | `` | `(ram, 0x748b2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x748b00` | **LOAD** | `(unique, 0x10000393, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x748b00` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x748b00` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x748b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x748b00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000393, 8)` | Type cast without changing bit representation |
| 133 | `0x748b04` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 134 | `0x748b08` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| 135 | `0x748b0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x748b0c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x748b0c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x748b10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 139 | `0x748b14` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 140 | `0x748b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 141 | `0x748b18` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x748b18` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x748b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x748b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 145 | `0x748b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x748b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x748b20` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x748b20` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x748b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x748b24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x748b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x748b28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 153 | `0x748b28` | **CBRANCH** | `` | `(ram, 0x748b74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x748b2c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x748b38` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8), (...` | Direct function call |
| 156 | `0x748b38` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x748d3c, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x748b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x748b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x748b40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x748b40` | **CBRANCH** | `` | `(ram, 0x748b74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x748b44` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x748b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x748b48` | **LOAD** | `(unique, 0x10000351, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x748b48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x748b4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 166 | `0x748b4c` | **CBRANCH** | `` | `(ram, 0x748b74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x748b4c` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x10000351, 2), (const, 0x1, 2)` | Bitwise AND |
| 168 | `0x748b50` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 169 | `0x748b50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x748b54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x82, 4)` | Integer subtraction |
| 171 | `0x748b54` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 172 | `0x748b5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 173 | `0x748b5c` | **CBRANCH** | `` | `(ram, 0x748b74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x748b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 175 | `0x748b64` | **CBRANCH** | `` | `(ram, 0x748b74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x748b6c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x1, 4)` | Direct function call |
| 177 | `0x748b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 178 | `0x748b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x748b80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x748b80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 181 | `0x748b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0x3, 1)` | Store value to memory address |
| 182 | `0x748b88` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x748b88` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x748b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8), (const, 0x3, 1)` | Store value to memory address |
| 185 | `0x748b8c` | **LOAD** | `(unique, 0x1000038b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x748b8c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x748b8c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x748b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x748b8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 190 | `0x748b9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 191 | `0x748ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 192 | `0x748ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x748ba4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 194 | `0x748ba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x748ba8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 196 | `0x748bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 197 | `0x748bac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x748bb0` | **BRANCH** | `` | `(ram, 0x748b20, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 220 | 1270 | 1050 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1270 | 1296 | 26 |
| fVar6 | (register, 0x5000, 4) | ? | — | 288 | 1270 | 982 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1059 | 1296 | 237 |
| fVar6 | (register, 0x5000, 4) | ? | — | 269 | 1296 | 1027 |
| fVar6 | (register, 0x5000, 4) | ? | — | 388 | 1288 | 900 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1053 | 1288 | 235 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1288 | 1289 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 140 | 142 | 2 |
| fVar6 | (register, 0x5100, 4) | ? | — | 145 | 1270 | 1125 |
| iVar4 | (register, 0x4040, 1) | ? | — | 330 | 1307 | 977 |
| iVar4 | (register, 0x4040, 1) | ? | — | 1307 | 1309 | 2 |
| iVar4 | (register, 0x4040, 1) | ? | — | 1307 | 1308 | 1 |
| AVar5 | (register, 0x4010, 4) | ? | — | 220 | 1283 | 1063 |
| AVar5 | (register, 0x4010, 4) | ? | — | 1283 | 1286 | 3 |
| AVar5 | (register, 0x4010, 4) | ? | — | 1283 | 1285 | 2 |
| AVar5 | (register, 0x4010, 4) | ? | — | 388 | 1304 | 916 |
| AVar5 | (register, 0x4010, 4) | ? | — | 1302 | 1304 | 2 |
| AVar5 | (register, 0x4010, 4) | ? | — | 1303 | 1304 | 1 |
| AVar5 | (register, 0x4040, 4) | ? | — | 952 | 1283 | 331 |
| AVar5 | (register, 0x4048, 4) | ? | — | 989 | 1283 | 294 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 220 | 863 | 643 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 863 | 1574 | 711 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 863 | 1572 | 709 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 863 | 1575 | 712 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 388 | 868 | 480 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 868 | 1579 | 711 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 868 | 1578 | 710 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 220 | 223 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 94 | 870 | 776 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 65 | 870 | 805 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 336 | 870 | 534 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 327 | 862 | 535 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 323 | 862 | 539 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 388 | 862 | 474 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 354 | 1531 | 1177 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 100 | 1525 | 1425 |
| this | (register, 0x4000, 8) | ? | — | 94 | 1570 | 1476 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 112 | 132 | 20 |
| pPed | (register, 0x4008, 8) | ? | — | 166 | 1527 | 1361 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleClimb * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | 0x748ae4 | CALL@0x748ae4 |
| fVar6 | (register, 0x5000, 4) | 0x748ad8 | MULTIEQUAL@0x748ae4 |
| fVar6 | (register, 0x5000, 4) | 0x748b0c | CALL@0x748b10 |
| iVar4 | (register, 0x4040, 1) | 0x748b18 | STORE@0x748b1c |
| AVar5 | (register, 0x4010, 4) | 0x748ae4 | CALL@0x748ae4 |
| AVar5 | (register, 0x4010, 4) | 0x748b0c | CALL@0x748b10 |
| pRVar2 | (register, 0x4000, 8) | 0x748ae4 | CALL@0x748ae4 |
| pRVar2 | (register, 0x4000, 8) | 0x748b0c | CALL@0x748b10 |
| pCVar3 | (register, 0x4000, 8) | 0x748b2c | CALL@0x748b38 |
| pCVar3 | (register, 0x4000, 8) | 0x748b18 | STORE@0x748b18 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 122

## Decompiler AST

Nodes: 435 | Edges: 434

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74894c | — |
| block_1 | BlockNode | B1 | 0x748a9c | — |
| block_2 | BlockNode | B2 | 0x748aa4 | — |
| block_3 | BlockNode | B3 | 0x748abc | — |
| block_4 | BlockNode | B4 | 0x748ad0 | — |
| block_5 | BlockNode | B5 | 0x748ac8 | — |
| block_6 | BlockNode | B6 | 0x748ad8 | — |
| block_7 | BlockNode | B7 | 0x748988 | — |
| block_8 | BlockNode | B8 | 0x7489c8 | — |
| block_9 | BlockNode | B9 | 0x7489cc | — |
| block_10 | BlockNode | B10 | 0x7489d4 | — |
| block_11 | BlockNode | B11 | 0x7489e4 | — |
| block_12 | BlockNode | B12 | 0x7489fc | — |
| block_13 | BlockNode | B13 | 0x748a70 | — |
| block_14 | BlockNode | B14 | 0x748a78 | — |
| block_15 | BlockNode | B15 | 0x748a88 | — |
| block_16 | BlockNode | B16 | 0x748ae4 | — |
| block_17 | BlockNode | B17 | 0x748af4 | — |
| block_18 | BlockNode | B18 | 0x748a30 | — |
| block_19 | BlockNode | B19 | 0x748a38 | — |
| block_20 | BlockNode | B20 | 0x748a40 | — |
| block_21 | BlockNode | B21 | 0x748a50 | — |
| block_22 | BlockNode | B22 | 0x748b84 | — |
| block_23 | BlockNode | B23 | 0x748a08 | — |
| block_24 | BlockNode | B24 | 0x748b00 | — |
| block_25 | BlockNode | B25 | 0x748a10 | — |
| block_26 | BlockNode | B26 | 0x748b0c | — |
| block_27 | BlockNode | B27 | 0x748b18 | — |
| block_28 | BlockNode | B28 | 0x748b20 | — |
| block_29 | BlockNode | B29 | 0x748b74 | — |
| block_30 | BlockNode | B30 | 0x748b2c | — |
| block_31 | BlockNode | B31 | 0x748b44 | — |
| block_32 | BlockNode | B32 | 0x748b50 | — |
| block_33 | BlockNode | B33 | 0x748b60 | — |
| block_34 | BlockNode | B34 | 0x748b68 | — |
| block_35 | BlockNode | B35 | 0x748b74 | — |
| stmt_0 | StmtNode | load | 0x748960 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x748960 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x748984 | 2 |
| expr_5 | ExprNode | None (unique, 0x4ab00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x74898c | 3 |
| expr_7 | ExprNode | (register, 0x5100, 4) (const, 0x447a0000, 4) | — | — |
| stmt_8 | StmtNode | load | 0x748990 | 4 |
| expr_9 | ExprNode | (unique, 0x1000036b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x748990 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x748990 | 6 |
| expr_13 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x748990 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000251, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x748990 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_18 | StmtNode | load | 0x748994 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x748994 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7489a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_24 | StmtNode | call | 0x7489ac | 12 |
| expr_25 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7489b0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7489b0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7489b0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7489b0 | 16 |
| expr_33 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7489b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000321, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7489b8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7489b8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7489bc | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7489c0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7489c0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7489c4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7489c4 | 24 |
| expr_49 | ExprNode | None (ram, 0x7489cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | store | 0x7489c8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7489c8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7489cc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7489cc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7489d0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7489d0 | 30 |
| expr_61 | ExprNode | None (ram, 0x7489e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x7489e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000af, 8), (con... | — | — |
| stmt_64 | StmtNode | assignment | 0x7489e0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7489e4 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7489e4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7489e8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000373, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7489e8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000127, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7489e8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7489e8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000269, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7489e8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x10000373, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7489f4 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x7489fc | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7489fc | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (const, 0x86, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7489fc | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (const, 0x84, 4) | — | — |
| stmt_88 | StmtNode | load | 0x748a08 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x748a08 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x748a0c | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x748a0c | 47 |
| expr_95 | ExprNode | None (ram, 0x748b00, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x748a1c | 48 |
| expr_97 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000b7, 8), (con... | — | — |
| stmt_98 | StmtNode | assignment | 0x748a1c | 49 |
| expr_99 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_100 | StmtNode | load | 0x748a20 | 50 |
| expr_101 | ExprNode | (unique, 0x1000039b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x748a20 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x748a20 | 52 |
| expr_105 | ExprNode | (unique, 0x10000279, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x748a20 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000279, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x748a20 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (unique, 0x1000039b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x748a24 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x40800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x748a28 | 56 |
| expr_113 | ExprNode | (register, 0x4010, 4) (const, 0x81, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x748a2c | 57 |
| expr_115 | ExprNode | None (ram, 0x748b0c, 1) | — | — |
| stmt_116 | StmtNode | load | 0x748a30 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x748a30 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x748a34 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x748a34 | 61 |
| expr_123 | ExprNode | None (ram, 0x748b84, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | load | 0x748a38 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x748a38 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x748a3c | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x748a3c | 65 |
| expr_131 | ExprNode | None (ram, 0x748a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x748a4c | 66 |
| expr_133 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8), (con... | — | — |
| stmt_134 | StmtNode | assignment | 0x748a4c | 67 |
| expr_135 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_136 | StmtNode | load | 0x748a54 | 68 |
| expr_137 | ExprNode | (unique, 0x10000383, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x748a54 | 69 |
| expr_139 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x748a54 | 70 |
| expr_141 | ExprNode | (unique, 0x10000289, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x748a54 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000289, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x748a54 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x10000383, 8) | — | — |
| stmt_146 | StmtNode | call | 0x748a64 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_148 | StmtNode | assignment | 0x748a68 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x748a6c | 75 |
| expr_151 | ExprNode | None (ram, 0x748b18, 1) | — | — |
| stmt_152 | StmtNode | load | 0x748a70 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x748a70 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x748a74 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x748a74 | 79 |
| expr_159 | ExprNode | None (ram, 0x748a88, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x748a84 | 80 |
| expr_161 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8), (con... | — | — |
| stmt_162 | StmtNode | assignment | 0x748a84 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_164 | StmtNode | load | 0x748a8c | 82 |
| expr_165 | ExprNode | (unique, 0x1000037b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x748a8c | 83 |
| expr_167 | ExprNode | (unique, 0x10000177, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x748a8c | 84 |
| expr_169 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x748a8c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x748a8c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x748a90 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x447a0000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x748a94 | 88 |
| expr_177 | ExprNode | (register, 0x4010, 4) (const, 0x83, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x748a98 | 89 |
| expr_179 | ExprNode | None (ram, 0x748ae0, 1) | — | — |
| stmt_180 | StmtNode | load | 0x748a9c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x748a9c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x748aa0 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x748aa0 | 93 |
| expr_187 | ExprNode | None (ram, 0x748ad0, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | call | 0x748ab0 | 94 |
| expr_189 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8), (con... | — | — |
| stmt_190 | StmtNode | assignment | 0x748ab0 | 95 |
| expr_191 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_192 | StmtNode | load | 0x748ab4 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x748ab4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x748ab8 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x748ab8 | 99 |
| expr_199 | ExprNode | None (ram, 0x748ad0, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x748abc | 100 |
| expr_201 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x748abc | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x748ac0 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x83, 2) | — | — |
| stmt_206 | StmtNode | branch | 0x748ac4 | 103 |
| expr_207 | ExprNode | None (ram, 0x748ad0, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x748ac8 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x41800000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x748acc | 105 |
| expr_211 | ExprNode | None (ram, 0x748ad8, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x748ad4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (const, 0x447a0000, 4) | — | — |
| stmt_214 | StmtNode | load | 0x748ad8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000363, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x748ad8 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x748ad8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x748ad8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x748ad8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a9, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x748ad8 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (unique, 0x10000363, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x748adc | 113 |
| expr_227 | ExprNode | (register, 0x4010, 4) (const, 0x85, 4) | — | — |
| stmt_228 | StmtNode | call | 0x748ae4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_230 | StmtNode | assignment | 0x748ae4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_232 | StmtNode | assignment | 0x748ae4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x748ae4 | 117 |
| expr_235 | ExprNode | (register, 0x4010, 4) (register, 0x4040, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_236 | StmtNode | store | 0x748aec | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x748aec | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_240 | StmtNode | store | 0x748af0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x748af0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x748af0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_246 | StmtNode | store | 0x748af0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | load | 0x748af4 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x748af4 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x748af8 | 126 |
| expr_253 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x748af8 | 127 |
| expr_255 | ExprNode | None (ram, 0x748b2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_256 | StmtNode | load | 0x748b00 | 128 |
| expr_257 | ExprNode | (unique, 0x10000393, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x748b00 | 129 |
| expr_259 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x748b00 | 130 |
| expr_261 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x748b00 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b9, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x748b00 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (unique, 0x10000393, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x748b04 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0x41000000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x748b08 | 134 |
| expr_269 | ExprNode | (register, 0x4010, 4) (const, 0x80, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x748b0c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x748b0c | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x748b0c | 137 |
| expr_275 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_276 | StmtNode | call | 0x748b10 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_278 | StmtNode | assignment | 0x748b14 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | store | 0x748b18 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x748b18 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x748b18 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x748b18 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_288 | StmtNode | store | 0x748b1c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x748b1c | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_292 | StmtNode | store | 0x748b20 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x748b20 | 147 |
| expr_295 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x748b20 | 148 |
| expr_297 | ExprNode | (unique, 0x10000349, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_298 | StmtNode | store | 0x748b20 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000349, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | load | 0x748b24 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x748b24 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x748b28 | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x748b28 | 153 |
| expr_307 | ExprNode | None (ram, 0x748b74, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x748b2c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | call | 0x748b38 | 155 |
| expr_311 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8), (reg... | — | — |
| stmt_312 | StmtNode | assignment | 0x748b38 | 156 |
| expr_313 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x748d3c, 8) | — | — |
| stmt_314 | StmtNode | load | 0x748b3c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x748b3c | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x748b40 | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x748b40 | 160 |
| expr_321 | ExprNode | None (ram, 0x748b74, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | load | 0x748b44 | 161 |
| expr_323 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x748b44 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_326 | StmtNode | load | 0x748b48 | 163 |
| expr_327 | ExprNode | (unique, 0x10000351, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x748b48 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x46, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x748b4c | 165 |
| expr_331 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a2, 1), (const, 0x0, 2) | — | — |
| stmt_332 | StmtNode | branch | 0x748b4c | 166 |
| expr_333 | ExprNode | None (ram, 0x748b74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x748b4c | 167 |
| expr_335 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x10000351, 2), (const, 0x1, 2) | — | — |
| stmt_336 | StmtNode | load | 0x748b50 | 168 |
| expr_337 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x748b50 | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x44, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x748b54 | 170 |
| expr_341 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x82, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x748b54 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x748b5c | 172 |
| expr_345 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x748b5c | 173 |
| expr_347 | ExprNode | None (ram, 0x748b74, 1), (unique, 0x1d00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x748b60 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x748b64 | 175 |
| expr_351 | ExprNode | None (ram, 0x748b74, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | call | 0x748b6c | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | store | 0x748b70 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x748b70 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x3c, 8) | — | — |
| stmt_358 | StmtNode | return | 0x748b80 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | return | 0x748b80 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | store | 0x748b88 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0x3, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x748b88 | 182 |
| expr_365 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x748b88 | 183 |
| expr_367 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_368 | StmtNode | store | 0x748b88 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035b, 8), (const, 0x3, 1) | — | — |
| stmt_370 | StmtNode | load | 0x748b8c | 185 |
| expr_371 | ExprNode | (unique, 0x1000038b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x748b8c | 186 |
| expr_373 | ExprNode | (unique, 0x10000227, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x748b8c | 187 |
| expr_375 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x748b8c | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c9, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x748b8c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (unique, 0x1000038b, 8) | — | — |
| stmt_380 | StmtNode | call | 0x748b9c | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_382 | StmtNode | store | 0x748ba0 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x748ba0 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_386 | StmtNode | load | 0x748ba4 | 193 |
| expr_387 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x748ba4 | 194 |
| expr_389 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x748ba8 | 195 |
| expr_391 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_392 | StmtNode | store | 0x748bac | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x748bac | 197 |
| expr_395 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x748bb0 | 198 |
| expr_397 | ExprNode | None (ram, 0x748b20, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x748960 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x748960 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 2 | 0x748984 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 3 | 0x74898c | (register, 0x5100, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5100, 4) | (const, 0x447a0000, 4) | inferred |
| 4 | 0x748990 | (unique, 0x1000036b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000036b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x748990 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x748990 | (unique, 0x10000251, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 7 | 0x748990 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000251, 8), (const, 0x20, 8) | inferred |
| 8 | 0x748990 | (register, 0x4000, 8) = cast((unique, 0x1000036b, 8)) | (register, 0x4000, 8) | (unique, 0x1000036b, 8) | inferred |
| 9 | 0x748994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x748994 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 11 | 0x7489a0 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 12 | 0x7489ac | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 13 | 0x7489b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 14 | 0x7489b0 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7489b0 | (unique, 0x10000261, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7489b0 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7489b0 | (unique, 0x10000321, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7489b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7489b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7489bc | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x7489c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7489c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 23 | 0x7489c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7489c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7489cc, 1) |  | (ram, 0x7489cc, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x7489c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x7489c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 27 | 0x7489cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x7489cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x7489d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7489d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7489e4, 1) |  | (ram, 0x7489e4, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x7489e0 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100000af, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000af, 8),... | inferred |
| 32 | 0x7489e0 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 33 | 0x7489e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x7489e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 35 | 0x7489e8 | (unique, 0x10000373, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000373, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7489e8 | (unique, 0x10000127, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7489e8 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7489e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x20, 8) | inferred |
| 39 | 0x7489e8 | (register, 0x4000, 8) = cast((unique, 0x10000373, 8)) | (register, 0x4000, 8) | (unique, 0x10000373, 8) | inferred |
| 40 | 0x7489f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 41 | 0x7489fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x7489fc | (register, 0x4040, 4) = copy((const, 0x86, 4)) | (register, 0x4040, 4) | (const, 0x86, 4) | inferred |
| 43 | 0x7489fc | (register, 0x4048, 4) = copy((const, 0x84, 4)) | (register, 0x4048, 4) | (const, 0x84, 4) | inferred |
| 44 | 0x748a08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x748a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 46 | 0x748a0c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x748a0c | if ((unique, 0x31600, 1)) goto (ram, 0x748b00, 1) |  | (ram, 0x748b00, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x748a1c | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100000b7, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000b7, 8),... | inferred |
| 49 | 0x748a1c | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 50 | 0x748a20 | (unique, 0x1000039b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000039b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x748a20 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x748a20 | (unique, 0x10000279, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x748a20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000279, 8), (const, 0x20, 8) | inferred |
| 54 | 0x748a20 | (register, 0x4000, 8) = cast((unique, 0x1000039b, 8)) | (register, 0x4000, 8) | (unique, 0x1000039b, 8) | inferred |
| 55 | 0x748a24 | (register, 0x5000, 4) = copy((const, 0x40800000, 4)) | (register, 0x5000, 4) | (const, 0x40800000, 4) | inferred |
| 56 | 0x748a28 | (register, 0x4010, 4) = copy((const, 0x81, 4)) | (register, 0x4010, 4) | (const, 0x81, 4) | inferred |
| 57 | 0x748a2c | branch((ram, 0x748b0c, 1)) |  | (ram, 0x748b0c, 1) | inferred |
| 58 | 0x748a30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x748a30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 60 | 0x748a34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 61 | 0x748a34 | if ((unique, 0x31500, 1)) goto (ram, 0x748b84, 1) |  | (ram, 0x748b84, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x748a38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x748a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 64 | 0x748a3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x748a3c | if ((unique, 0x31600, 1)) goto (ram, 0x748a50, 1) |  | (ram, 0x748a50, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x748a4c | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100000bf, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8),... | inferred |
| 67 | 0x748a4c | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 68 | 0x748a54 | (unique, 0x10000383, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000383, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x748a54 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x748a54 | (unique, 0x10000289, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 71 | 0x748a54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000289, 8), (const, 0x20, 8) | inferred |
| 72 | 0x748a54 | (register, 0x4000, 8) = cast((unique, 0x10000383, 8)) | (register, 0x4000, 8) | (unique, 0x10000383, 8) | inferred |
| 73 | 0x748a64 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x82, 4), (const, 0x447a0000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 74 | 0x748a68 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 75 | 0x748a6c | branch((ram, 0x748b18, 1)) |  | (ram, 0x748b18, 1) | inferred |
| 76 | 0x748a70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x748a70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 78 | 0x748a74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x748a74 | if ((unique, 0x31600, 1)) goto (ram, 0x748a88, 1) |  | (ram, 0x748a88, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x748a84 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100000c7, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8),... | inferred |
| 81 | 0x748a84 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 82 | 0x748a8c | (unique, 0x1000037b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000037b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x748a8c | (unique, 0x10000177, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x748a8c | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 85 | 0x748a8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8), (const, 0x20, 8) | inferred |
| 86 | 0x748a8c | (register, 0x4000, 8) = cast((unique, 0x1000037b, 8)) | (register, 0x4000, 8) | (unique, 0x1000037b, 8) | inferred |
| 87 | 0x748a90 | (register, 0x5000, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4) | inferred |
| 88 | 0x748a94 | (register, 0x4010, 4) = copy((const, 0x83, 4)) | (register, 0x4010, 4) | (const, 0x83, 4) | inferred |
| 89 | 0x748a98 | branch((ram, 0x748ae0, 1)) |  | (ram, 0x748ae0, 1) | inferred |
| 90 | 0x748a9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x748a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 92 | 0x748aa0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x748aa0 | if ((unique, 0x31600, 1)) goto (ram, 0x748ad0, 1) |  | (ram, 0x748ad0, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x748ab0 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100000cf, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000cf, 8),... | inferred |
| 95 | 0x748ab0 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 96 | 0x748ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x748ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 98 | 0x748ab8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x748ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x748ad0, 1) |  | (ram, 0x748ad0, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x748abc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 101 | 0x748abc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 102 | 0x748ac0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x83, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x83, 2) | inferred |
| 103 | 0x748ac4 | if ((register, 0x108, 1)) goto (ram, 0x748ad0, 1) |  | (ram, 0x748ad0, 1), (register, 0x108, 1) | inferred |
| 104 | 0x748ac8 | (register, 0x5000, 4) = copy((const, 0x41800000, 4)) | (register, 0x5000, 4) | (const, 0x41800000, 4) | inferred |
| 105 | 0x748acc | branch((ram, 0x748ad8, 1)) |  | (ram, 0x748ad8, 1) | inferred |
| 106 | 0x748ad4 | (register, 0x5000, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4) | inferred |
| 107 | 0x748ad8 | (unique, 0x10000363, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000363, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x748ad8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x748ad8 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x748ad8 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 111 | 0x748ad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a9, 8), (const, 0x20, 8) | inferred |
| 112 | 0x748ad8 | (register, 0x4000, 8) = cast((unique, 0x10000363, 8)) | (register, 0x4000, 8) | (unique, 0x10000363, 8) | inferred |
| 113 | 0x748adc | (register, 0x4010, 4) = copy((const, 0x85, 4)) | (register, 0x4010, 4) | (const, 0x85, 4) | inferred |
| 114 | 0x748ae4 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 115 | 0x748ae4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 116 | 0x748ae4 | (register, 0x5000, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5000, 4)... | inferred |
| 117 | 0x748ae4 | (register, 0x4010, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4040, 4), (register, 0x4048, 4), (register, 0x4010, 4)... | inferred |
| 118 | 0x748aec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 119 | 0x748aec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 120 | 0x748af0 | *((unique, 0x10000331, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x0, 1) | exact |
| 121 | 0x748af0 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 122 | 0x748af0 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 123 | 0x748af0 | *((unique, 0x10000339, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x1, 1) | exact |
| 124 | 0x748af4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x748af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 126 | 0x748af8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x748af8 | if ((unique, 0x31400, 1)) goto (ram, 0x748b2c, 1) |  | (ram, 0x748b2c, 1), (unique, 0x31400, 1) | inferred |
| 128 | 0x748b00 | (unique, 0x10000393, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000393, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x748b00 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x748b00 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 131 | 0x748b00 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b9, 8), (const, 0x20, 8) | inferred |
| 132 | 0x748b00 | (register, 0x4000, 8) = cast((unique, 0x10000393, 8)) | (register, 0x4000, 8) | (unique, 0x10000393, 8) | inferred |
| 133 | 0x748b04 | (register, 0x5000, 4) = copy((const, 0x41000000, 4)) | (register, 0x5000, 4) | (const, 0x41000000, 4) | inferred |
| 134 | 0x748b08 | (register, 0x4010, 4) = copy((const, 0x80, 4)) | (register, 0x4010, 4) | (const, 0x80, 4) | inferred |
| 135 | 0x748b0c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x748b0c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x748b0c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 138 | 0x748b10 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 139 | 0x748b14 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 140 | 0x748b18 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 141 | 0x748b18 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x748b18 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 143 | 0x748b18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 144 | 0x748b1c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 145 | 0x748b1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 146 | 0x748b20 | *((unique, 0x10000341, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x0, 1) | exact |
| 147 | 0x748b20 | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 148 | 0x748b20 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 149 | 0x748b20 | *((unique, 0x10000349, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (const, 0x0, 1) | exact |
| 150 | 0x748b24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x748b24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 152 | 0x748b28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x748b28 | if ((unique, 0x31600, 1)) goto (ram, 0x748b74, 1) |  | (ram, 0x748b74, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x748b2c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x748b38 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100000d7, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000d7, 8),... | inferred |
| 156 | 0x748b38 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x748d3c, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x748d3c, 8) | inferred |
| 157 | 0x748b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x748b3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 159 | 0x748b40 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x748b40 | if ((unique, 0x31600, 1)) goto (ram, 0x748b74, 1) |  | (ram, 0x748b74, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x748b44 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x748b44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 163 | 0x748b48 | (unique, 0x10000351, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000351, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x748b48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x46, 8) | inferred |
| 165 | 0x748b4c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a2, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000a2, 1), (const, 0x0, 2) | inferred |
| 166 | 0x748b4c | if ((unique, 0x30c00, 1)) goto (ram, 0x748b74, 1) |  | (ram, 0x748b74, 1), (unique, 0x30c00, 1) | inferred |
| 167 | 0x748b4c | (unique, 0x100000a2, 1) = int_and((unique, 0x10000351, 2), (const, 0x1, 2)) | (unique, 0x100000a2, 1) | (unique, 0x10000351, 2), (const, 0x1, 2) | inferred |
| 168 | 0x748b50 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 169 | 0x748b50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x44, 8) | inferred |
| 170 | 0x748b54 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x82, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x82, 4) | exact |
| 171 | 0x748b54 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 172 | 0x748b5c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 173 | 0x748b5c | if ((unique, 0x1d00, 1)) goto (ram, 0x748b74, 1) |  | (ram, 0x748b74, 1), (unique, 0x1d00, 1) | inferred |
| 174 | 0x748b60 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 175 | 0x748b64 | if ((register, 0x108, 1)) goto (ram, 0x748b74, 1) |  | (ram, 0x748b74, 1), (register, 0x108, 1) | inferred |
| 176 | 0x748b6c | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x1, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x1, 4) | inferred |
| 177 | 0x748b70 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 178 | 0x748b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x3c, 8) | inferred |
| 179 | 0x748b80 | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x748b80 | return  |  | (const, 0x0, 8) | inferred |
| 181 | 0x748b88 | *((unique, 0x10000353, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0x3, 1) | exact |
| 182 | 0x748b88 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 183 | 0x748b88 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 184 | 0x748b88 | *((unique, 0x1000035b, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035b, 8), (const, 0x3, 1) | exact |
| 185 | 0x748b8c | (unique, 0x1000038b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000038b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x748b8c | (unique, 0x10000227, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 187 | 0x748b8c | (unique, 0x100002c9, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 188 | 0x748b8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8), (const, 0x20, 8) | inferred |
| 189 | 0x748b8c | (register, 0x4000, 8) = cast((unique, 0x1000038b, 8)) | (register, 0x4000, 8) | (unique, 0x1000038b, 8) | inferred |
| 190 | 0x748b9c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x83, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 191 | 0x748ba0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 192 | 0x748ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 193 | 0x748ba4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 194 | 0x748ba4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 195 | 0x748ba8 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 196 | 0x748bac | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 197 | 0x748bac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 198 | 0x748bb0 | branch((ram, 0x748b20, 1)) |  | (ram, 0x748b20, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x74894c\n0x748984"]
    BB1["Block 1\n0x748a9c\n0x748aa0"]
    BB2["Block 2\n0x748aa4\n0x748ab8"]
    BB3["Block 3\n0x748abc\n0x748ac4"]
    BB4["Block 4\n0x748ad0\n0x748ad4"]
    BB5["Block 5\n0x748ac8\n0x748acc"]
    BB6["Block 6\n0x748ad8\n0x748adc"]
    BB7["Block 7\n0x748988\n0x7489c4"]
    BB8["Block 8\n0x7489c8\n0x7489c8"]
    BB9["Block 9\n0x7489cc\n0x7489d0"]
    BB10["Block 10\n0x7489d4\n0x7489e0"]
    BB11["Block 11\n0x7489e4\n0x7489fc"]
    BB12["Block 12\n0x7489fc\n0x7489fc"]
    BB13["Block 13\n0x748a70\n0x748a74"]
    BB14["Block 14\n0x748a78\n0x748a84"]
    BB15["Block 15\n0x748a88\n0x748a98"]
    BB16["Block 16\n0x748ae4\n0x748af0"]
    BB17["Block 17\n0x748af4\n0x748af8"]
    BB18["Block 18\n0x748a30\n0x748a34"]
    BB19["Block 19\n0x748a38\n0x748a3c"]
    BB20["Block 20\n0x748a40\n0x748a4c"]
    BB21["Block 21\n0x748a50\n0x748a6c"]
    BB22["Block 22\n0x748b84\n0x748bb0"]
    BB23["Block 23\n0x748a08\n0x748a0c"]
    BB24["Block 24\n0x748b00\n0x748b08"]
    BB25["Block 25\n0x748a10\n0x748a2c"]
    BB26["Block 26\n0x748b0c\n0x748b14"]
    BB27["Block 27\n0x748b18\n0x748b1c"]
    BB28["Block 28\n0x748b20\n0x748b28"]
    BB29["Block 29\n0x748b74\n0x748b80"]
    BB30["Block 30\n0x748b2c\n0x748b40"]
    BB31["Block 31\n0x748b44\n0x748b4c"]
    BB32["Block 32\n0x748b50\n0x748b5c"]
    BB33["Block 33\n0x748b60\n0x748b64"]
    BB34["Block 34\n0x748b68\n0x748b70"]
    BB35["Block 35\n0x748b74\n0x748b80"]
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB17
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB30
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74894c | 0x748984 | 0 | 6 |
| 1 | 0x748a9c | 0x748aa0 | 1 | 2 |
| 2 | 0x748aa4 | 0x748ab8 | 1 | 2 |
| 3 | 0x748abc | 0x748ac4 | 1 | 2 |
| 4 | 0x748ad0 | 0x748ad4 | 3 | 1 |
| 5 | 0x748ac8 | 0x748acc | 1 | 1 |
| 6 | 0x748ad8 | 0x748adc | 2 | 1 |
| 7 | 0x748988 | 0x7489c4 | 1 | 2 |
| 8 | 0x7489c8 | 0x7489c8 | 1 | 1 |
| 9 | 0x7489cc | 0x7489d0 | 2 | 2 |
| 10 | 0x7489d4 | 0x7489e0 | 1 | 1 |
| 11 | 0x7489e4 | 0x7489fc | 2 | 2 |
| 12 | 0x7489fc | 0x7489fc | 1 | 1 |
| 13 | 0x748a70 | 0x748a74 | 1 | 2 |
| 14 | 0x748a78 | 0x748a84 | 1 | 1 |
| 15 | 0x748a88 | 0x748a98 | 2 | 1 |
| 16 | 0x748ae4 | 0x748af0 | 4 | 1 |
| 17 | 0x748af4 | 0x748af8 | 2 | 2 |
| 18 | 0x748a30 | 0x748a34 | 1 | 2 |
| 19 | 0x748a38 | 0x748a3c | 1 | 2 |
| 20 | 0x748a40 | 0x748a4c | 1 | 1 |
| 21 | 0x748a50 | 0x748a6c | 2 | 1 |
| 22 | 0x748b84 | 0x748bb0 | 1 | 1 |
| 23 | 0x748a08 | 0x748a0c | 1 | 2 |
| 24 | 0x748b00 | 0x748b08 | 1 | 1 |
| 25 | 0x748a10 | 0x748a2c | 1 | 1 |
| 26 | 0x748b0c | 0x748b14 | 2 | 1 |
| 27 | 0x748b18 | 0x748b1c | 2 | 1 |
| 28 | 0x748b20 | 0x748b28 | 2 | 2 |
| 29 | 0x748b74 | 0x748b80 | 1 | 0 |
| 30 | 0x748b2c | 0x748b40 | 2 | 2 |
| 31 | 0x748b44 | 0x748b4c | 1 | 2 |
| 32 | 0x748b50 | 0x748b5c | 1 | 2 |
| 33 | 0x748b60 | 0x748b64 | 1 | 2 |
| 34 | 0x748b68 | 0x748b70 | 1 | 1 |
| 35 | 0x748b74 | 0x748b80 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x74894c\n0x748973"]
    BB1["Block 1\n0x748974\n0x748983"]
    BB2["Block 2\n0x748984\n0x748987"]
    BB3["Block 3\n0x748988\n0x7489c7"]
    BB4["Block 4\n0x7489c8\n0x7489cb"]
    BB5["Block 5\n0x7489cc\n0x7489d3"]
    BB6["Block 6\n0x7489d4\n0x7489e3"]
    BB7["Block 7\n0x7489e4\n0x748a07"]
    BB8["Block 8\n0x748a08\n0x748a0f"]
    BB9["Block 9\n0x748a10\n0x748a2f"]
    BB10["Block 10\n0x748a30\n0x748a37"]
    BB11["Block 11\n0x748a38\n0x748a3f"]
    BB12["Block 12\n0x748a40\n0x748a4f"]
    BB13["Block 13\n0x748a50\n0x748a6f"]
    BB14["Block 14\n0x748a70\n0x748a77"]
    BB15["Block 15\n0x748a78\n0x748a87"]
    BB16["Block 16\n0x748a88\n0x748a9b"]
    BB17["Block 17\n0x748a9c\n0x748aa3"]
    BB18["Block 18\n0x748aa4\n0x748abb"]
    BB19["Block 19\n0x748abc\n0x748ac7"]
    BB20["Block 20\n0x748ac8\n0x748acf"]
    BB21["Block 21\n0x748ad0\n0x748ad7"]
    BB22["Block 22\n0x748ad8\n0x748adf"]
    BB23["Block 23\n0x748ae0\n0x748ae3"]
    BB24["Block 24\n0x748ae4\n0x748af3"]
    BB25["Block 25\n0x748af4\n0x748afb"]
    BB26["Block 26\n0x748afc\n0x748aff"]
    BB27["Block 27\n0x748b00\n0x748b0b"]
    BB28["Block 28\n0x748b0c\n0x748b17"]
    BB29["Block 29\n0x748b18\n0x748b1f"]
    BB30["Block 30\n0x748b20\n0x748b2b"]
    BB31["Block 31\n0x748b2c\n0x748b43"]
    BB32["Block 32\n0x748b44\n0x748b4f"]
    BB33["Block 33\n0x748b50\n0x748b5f"]
    BB34["Block 34\n0x748b60\n0x748b67"]
    BB35["Block 35\n0x748b68\n0x748b73"]
    BB36["Block 36\n0x748b74\n0x748b83"]
    BB37["Block 37\n0x748b84\n0x748bb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB17
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"CONDITIONAL JUMP"| BB27
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB28
    BB10 -->|"CONDITIONAL JUMP"| BB37
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB29
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB37 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74894c | 0x748973 | 10 |
| 1 | 0x748974 | 0x748983 | 4 |
| 2 | 0x748984 | 0x748987 | 1 |
| 3 | 0x748988 | 0x7489c7 | 16 |
| 4 | 0x7489c8 | 0x7489cb | 1 |
| 5 | 0x7489cc | 0x7489d3 | 2 |
| 6 | 0x7489d4 | 0x7489e3 | 4 |
| 7 | 0x7489e4 | 0x748a07 | 9 |
| 8 | 0x748a08 | 0x748a0f | 2 |
| 9 | 0x748a10 | 0x748a2f | 8 |
| 10 | 0x748a30 | 0x748a37 | 2 |
| 11 | 0x748a38 | 0x748a3f | 2 |
| 12 | 0x748a40 | 0x748a4f | 4 |
| 13 | 0x748a50 | 0x748a6f | 8 |
| 14 | 0x748a70 | 0x748a77 | 2 |
| 15 | 0x748a78 | 0x748a87 | 4 |
| 16 | 0x748a88 | 0x748a9b | 5 |
| 17 | 0x748a9c | 0x748aa3 | 2 |
| 18 | 0x748aa4 | 0x748abb | 6 |
| 19 | 0x748abc | 0x748ac7 | 3 |
| 20 | 0x748ac8 | 0x748acf | 2 |
| 21 | 0x748ad0 | 0x748ad7 | 2 |
| 22 | 0x748ad8 | 0x748adf | 2 |
| 23 | 0x748ae0 | 0x748ae3 | 1 |
| 24 | 0x748ae4 | 0x748af3 | 4 |
| 25 | 0x748af4 | 0x748afb | 2 |
| 26 | 0x748afc | 0x748aff | 1 |
| 27 | 0x748b00 | 0x748b0b | 3 |
| 28 | 0x748b0c | 0x748b17 | 3 |
| 29 | 0x748b18 | 0x748b1f | 2 |
| 30 | 0x748b20 | 0x748b2b | 3 |
| 31 | 0x748b2c | 0x748b43 | 6 |
| 32 | 0x748b44 | 0x748b4f | 3 |
| 33 | 0x748b50 | 0x748b5f | 4 |
| 34 | 0x748b60 | 0x748b67 | 2 |
| 35 | 0x748b68 | 0x748b73 | 3 |
| 36 | 0x748b74 | 0x748b83 | 4 |
| 37 | 0x748b84 | 0x748bb3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 0 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 0 | 27 |
| 0 | 28 |
| 0 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 0 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 23, 18, 13, 7, 1, 17 | out_edges=6 |
| jump_table_candidate | 0 | 0x748984 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClimb * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000331, 8) |
| global_write | addr: (unique, 0x10000339, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000341, 8) |
| global_write | addr: (unique, 0x10000349, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000353, 8) |
| global_write | addr: (unique, 0x1000035b, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetMoveState_callee["SetMoveState"]
    StartAnim -->|"call"| SetMoveState_callee
    None_callee[""]
    StartAnim --->|"indirect"| None_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    StartAnim -->|"call"| GetFatAndMuscleModifier_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleClimb` | `0x747e84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7489a0` | No | Yes | BlendAnimation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x7489ac` | No | Yes | SetMoveState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7489bc` | Yes | No |  |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x7489e0` | No | Yes | SetDeleteCallback |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x748a1c` | No | Yes | SetDeleteCallback |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x748a4c` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x748a64` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x748a84` | No | Yes | SetDeleteCallback |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x748ab0` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x748ae4` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x748b10` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x748b38` | No | Yes | SetDeleteCallback |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x748b6c` | No | Yes | GetFatAndMuscleModifier |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x748b9c` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883678` | — | — | INDIRECTION | No | Yes |
| `0x8fd8f0` | — | — | DATA | No | Yes |
| `0x747fa0` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748684` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleClimb::StartAnim | CTaskSimpleClimb | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
