# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleBeHitWhileMoving::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1ca8` |
| **Signature** | `void StartAnim(CTaskSimpleBeHitWhileMoving * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBeHitWhileMoving` |
| **Class** | `CTaskSimpleBeHitWhileMoving` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x6e1ca8` .. `0x6e1fd3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4387
DWARF DIE: eac2e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleBeHitWhileMoving * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e1ca8
 * Qualified namespace: CTaskSimpleBeHitWhileMoving
 * Class / struct (namespace): CTaskSimpleBeHitWhileMoving
 * Signature: void StartAnim(CTaskSimpleBeHitWhileMoving * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: ClearLookFlag @ 0x320210 | CPed
 * CALLEE: ClearAimFlag @ 0x32a330 | CPed
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskSimpleBeHitWhileMoving * | CTaskSimpleBeHitWhileMoving
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CEntity * | CEntity
 * TYPE: AnimationId | AnimationId
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4387
   DWARF DIE: eac2e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleBeHitWhileMoving * this, CPed * pPed) */

void __thiscall CTaskSimpleBeHitWhileMoving::StartAnim(CTaskSimpleBeHitWhileMoving *this,CPed *pPed)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  RpClump *pClump;
  CAnimBlendAssociation *pCVar4;
  uint32 uVar5;
  CEntity *pCVar6;
  AnimationId animId;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: int iCurrentAnimId@[???]
                       Unresolved local var: AnimationId nAnim@[???] */
  if (((this->m_nHitLevel != 4) && (this->m_nHitLevel != 2)) ||
     (((bVar2 = CPed::IsPlayer(pPed), bVar2 || (uVar3 = rand(), (uVar3 & 1) == 0)) &&
      (uVar3 = rand(), (uVar3 & 7) != 0)))) {
    bVar2 = CPed::IsPlayer(pPed);
    if ((!bVar2) && (uVar3 = rand(), (uVar3 & 1) == 0)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: uint32 nTime@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Begin: inline int32 GetRandomNumber16(void) */
      rand();
      goto LAB_006e1fa8;
    }
    pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    animId = this->m_nDirn + ANIM_STD_HITBYGUN_FRONT;
    if (2 < this->m_nDirn - 1U) {
      animId = ANIM_STD_HITBYGUN_FRONT;
    }
    goto LAB_006e1d2c;
  }
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: bool bFall@[???] */
  iVar1 = this->m_nDirn;
  if (iVar1 == 1) {
    animId = ANIM_STD_HIGHIMPACT_LEFT;
LAB_006e1dc8:
                    /* Begin: lexical_block_7_3 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
    pCVar6 = (pPed->super_CPhysical).m_pAttachToEntity;
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 == 2) {
        uVar3 = rand();
        animId = (uVar3 & 1) * 8 + ANIM_STD_HIGHIMPACT_BACK;
        if ((uVar3 & 1) == 0) goto LAB_006e1dc8;
        pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      }
      else {
        if (this->m_nHitLevel == 2) {
          animId = ANIM_STD_KO_SHOT_STOMACH;
          pCVar6 = (pPed->super_CPhysical).m_pAttachToEntity;
          goto joined_r0x006e1df8;
        }
        uVar3 = rand();
        if ((uVar3 & 1) == 0) {
          uVar3 = rand();
          if ((uVar3 & 1) == 0) {
            animId = ANIM_STD_KO_SHOT_FACE;
            pCVar6 = (pPed->super_CPhysical).m_pAttachToEntity;
            goto joined_r0x006e1df8;
          }
          pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
          animId = ANIM_STD_HIT_FRONT;
        }
        else {
          pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
          animId = ANIM_STD_HIT_WALK;
        }
      }
LAB_006e1d2c:
      pCVar4 = RpAnimBlendClumpGetAssociation(pClump,animId);
      this->m_pAnim = pCVar4;
                    /* Begin: inline float GetBlendDelta(CAnimBlendAssociation * this) */
      if ((pCVar4 == (CAnimBlendAssociation *)0x0) || (pCVar4->m_fBlendDelta < 0.0)) {
        pCVar4 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            ANIM_STD_PED,animId,8.0);
        this->m_pAnim = pCVar4;
      }
      CAnimBlendAssociation::SetCurrentTime(pCVar4,0.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 1;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 8;
      goto LAB_006e1fa8;
    }
    animId = ANIM_STD_HIGHIMPACT_RIGHT;
    pCVar6 = (pPed->super_CPhysical).m_pAttachToEntity;
  }
joined_r0x006e1df8:
  if (pCVar6 == (CEntity *)0x0) {
    CPed::ClearLookFlag(pPed);
    CPed::ClearAimFlag(pPed);
    pCVar4 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,animId);
    if (pCVar4 == (CAnimBlendAssociation *)0x0) {
      pCVar4 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                          animId,8.0);
      this->m_pAnim = pCVar4;
      CPed::IsPlayer(pPed);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar5 = CTimer::m_snTimeInMilliseconds +
              (CTimer::m_FrameCounter + (pPed->super_CPhysical).super_CEntity.RandomSeed) % 1000 +
              1000;
    }
    else {
      CAnimBlendAssociation::SetCurrentTime(pCVar4,0.0);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
      pCVar4->m_fBlendAmount = 0.0;
      pCVar4->m_fBlendDelta = 8.0;
      pCVar4->m_bitsFlag = pCVar4->m_bitsFlag | 1;
      bVar2 = CPed::IsPlayer(pPed);
      if (bVar2) {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        fVar7 = pCVar4->m_pAnimBlendHierarchy->m_fTotalTime;
        fVar8 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
        if ((pCVar4->m_animId & 0xfffeU) == 0x6e) {
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
          fVar7 = ((fVar8 + fVar7 * 1000.0) - pCVar4->m_fCurrentTime * 1000.0) + 100.0;
        }
        else {
          fVar7 = fVar8 + fVar7 * 1000.0 + 500.0;
        }
      }
      else {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
        fVar7 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
        fVar7 = fVar7 + pCVar4->m_pAnimBlendHierarchy->m_fTotalTime * 1000.0 + 500.0 +
                (float)((CTimer::m_FrameCounter + (pPed->super_CPhysical).super_CEntity.RandomSeed)
                       % 1000);
      }
      uVar5 = (uint32)fVar7;
    }
    pPed->m_nUnconsciousTimer = uVar5;
  }
LAB_006e1fa8:
  CAnimBlendAssociation::SetFinishCallback(this->m_pAnim,FinishAnimBeHitWhileMovingCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e1cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6e1cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e1cc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6e1cc8` | **CBRANCH** | `` | `(ram, 0x6e1cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e1ccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 5 | `0x6e1cd0` | **CBRANCH** | `` | `(ram, 0x6e1cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e1cd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x6e1cd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6e1cd8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6e1cdc` | **CBRANCH** | `` | `(ram, 0x6e1ce8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e1ce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 11 | `0x6e1ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6e1ce0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e1ce4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x6e1ce4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x6e1ce4` | **CBRANCH** | `` | `(ram, 0x6e1d8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6e1ce8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 17 | `0x6e1ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6e1ce8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6e1ce8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6e1ce8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6e1cec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 22 | `0x6e1cf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x6e1cf0` | **CBRANCH** | `` | `(ram, 0x6e1d8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e1cf4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6e1cf4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6e1cf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 27 | `0x6e1cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6e1cf8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6e1cfc` | **CBRANCH** | `` | `(ram, 0x6e1d10, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6e1cfc` | **BOOL_NEGATE** | `(unique, 0x100000ea, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 31 | `0x6e1d00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 32 | `0x6e1d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6e1d00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6e1d04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x6e1d04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x6e1d04` | **CBRANCH** | `` | `(ram, 0x6e1d10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6e1d08` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 38 | `0x6e1d08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6e1d08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6e1d0c` | **BRANCH** | `` | `(ram, 0x6e1fa8, 1)` | Unconditional jump to target address |
| 41 | `0x6e1d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x6e1d10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6e1d10` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6e1d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e1d14` | **LOAD** | `(unique, 0x100003c7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6e1d14` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e1d14` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e1d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ac, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e1d14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003c7, 8)` | Type cast without changing bit representation |
| 50 | `0x6e1d18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 51 | `0x6e1d1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1c, 4)` | Integer addition |
| 52 | `0x6e1d20` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 53 | `0x6e1d28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6e1d28` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 55 | `0x6e1d2c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6e1d2c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6e1d2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6e1d2c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6e1d30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40a8, 4)` | Direct function call |
| 60 | `0x6e1d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6e1d30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6e1d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 63 | `0x6e1d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6e1d34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6e1d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e1d38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x6e1d38` | **CBRANCH** | `` | `(ram, 0x6e1d48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6e1d3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6e1d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e1d40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 71 | `0x6e1d44` | **CBRANCH** | `` | `(ram, 0x6e1d60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6e1d48` | **LOAD** | `(unique, 0x100003e7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6e1d48` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e1d48` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e1d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e1d48` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 77 | `0x6e1d58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 78 | `0x6e1d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6e1d58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6e1d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 81 | `0x6e1d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6e1d5c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6e1d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6e1d60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6e1d60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6e1d60` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6e1d64` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 88 | `0x6e1d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6e1d64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6e1d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6e1d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e1d6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x6e1d6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e1d70` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 95 | `0x6e1d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 96 | `0x6e1d74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6e1d74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6e1d74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e1d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x6e1d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e1d7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 102 | `0x6e1d7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e1d80` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 104 | `0x6e1d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 105 | `0x6e1d84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6e1d84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6e1d84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e1d88` | **BRANCH** | `` | `(ram, 0x6e1fa8, 1)` | Unconditional jump to target address |
| 109 | `0x6e1d8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x6e1d8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6e1d8c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6e1d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e1d90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 114 | `0x6e1d94` | **CBRANCH** | `` | `(ram, 0x6e1dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6e1d98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 116 | `0x6e1d9c` | **CBRANCH** | `` | `(ram, 0x6e1dd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6e1da0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 118 | `0x6e1da4` | **CBRANCH** | `` | `(ram, 0x6e1de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6e1da8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 120 | `0x6e1da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6e1da8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6e1dac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 123 | `0x6e1db0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer multiplication |
| 124 | `0x6e1db4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x1a, 4)` | Integer addition |
| 125 | `0x6e1db8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 126 | `0x6e1db8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x6e1db8` | **CBRANCH** | `` | `(ram, 0x6e1dc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6e1dbc` | **LOAD** | `(unique, 0x100003cf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x6e1dbc` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e1dbc` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e1dbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e1dbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003cf, 8)` | Type cast without changing bit representation |
| 133 | `0x6e1dc0` | **BRANCH** | `` | `(ram, 0x6e1d2c, 1)` | Unconditional jump to target address |
| 134 | `0x6e1dc4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 135 | `0x6e1dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6e1dc8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6e1dc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6e1dc8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6e1dc8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e1dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e1dd4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 142 | `0x6e1dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x6e1dd8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e1dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e1de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x6e1de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6e1de8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 148 | `0x6e1dec` | **CBRANCH** | `` | `(ram, 0x6e1e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6e1df0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 150 | `0x6e1df4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6e1df4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e1df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b2, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e1df8` | **INT_EQUAL** | `(unique, 0x1000035c, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 154 | `0x6e1df8` | **CBRANCH** | `` | `(ram, 0x6e1fa8, 1), (unique, 0x1000035c, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6e1df8` | **MULTIEQUAL** | `(unique, 0x1000035d, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6e1df8` | **MULTIEQUAL** | `(unique, 0x10000361, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6e1df8` | **MULTIEQUAL** | `(unique, 0x10000365, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6e1df8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6e1e00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 160 | `0x6e1e00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6e1e00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6e1e04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 163 | `0x6e1e04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 164 | `0x6e1e04` | **CBRANCH** | `` | `(ram, 0x6e1f84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6e1e08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 166 | `0x6e1e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6e1e08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6e1e0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 169 | `0x6e1e0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 170 | `0x6e1e0c` | **CBRANCH** | `` | `(ram, 0x6e1fc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6e1e10` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 172 | `0x6e1e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x6e1e14` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6e1e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6e1e20` | **CALL** | `` | `(ram, 0x320210, 8), (register, 0x4008, 8)` | Direct function call |
| 176 | `0x6e1e20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000361, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6e1e20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10000365, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6e1e28` | **CALL** | `` | `(ram, 0x32a330, 8), (register, 0x4008, 8)` | Direct function call |
| 179 | `0x6e1e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6e1e28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6e1e2c` | **LOAD** | `(unique, 0x100003ef, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x6e1e2c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e1e2c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6e1e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6e1e2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003ef, 8)` | Type cast without changing bit representation |
| 186 | `0x6e1e34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x1000035d, 4)` | Direct function call |
| 187 | `0x6e1e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6e1e34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6e1e3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 190 | `0x6e1e3c` | **CBRANCH** | `` | `(ram, 0x6e1eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6e1e48` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 192 | `0x6e1e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6e1e48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6e1e4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 195 | `0x6e1e4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6e1e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x6e1e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6e1e58` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6e1e58` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6e1e58` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e1e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bf, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 202 | `0x6e1e5c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 203 | `0x6e1e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 204 | `0x6e1e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6e1e60` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6e1e60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e1e64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 208 | `0x6e1e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6e1e64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6e1e68` | **CBRANCH** | `` | `(ram, 0x6e1f1c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6e1e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x6e1e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6e1e70` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 214 | `0x6e1e70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6e1e7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x6e1e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e1e80` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 218 | `0x6e1e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x6e, 2)` | Integer equality comparison (==) |
| 219 | `0x6e1e94` | **CALLOTHER** | `(unique, 0x10000403, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 220 | `0x6e1e94` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| 221 | `0x6e1e98` | **CBRANCH** | `` | `(ram, 0x6e1f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6e1e9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x6e1e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6e1ea8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 225 | `0x6e1ea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x6e1eac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 227 | `0x6e1eac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 228 | `0x6e1eb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 229 | `0x6e1eb4` | **BRANCH** | `` | `(ram, 0x6e1fa0, 1)` | Unconditional jump to target address |
| 230 | `0x6e1eb8` | **LOAD** | `(unique, 0x100003f7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x6e1eb8` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6e1eb8` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6e1eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6e1eb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 235 | `0x6e1ec8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 236 | `0x6e1ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6e1ec8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6e1ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 239 | `0x6e1ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6e1ecc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6e1ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6e1ed4` | **CALL** | `` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 243 | `0x6e1ed4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6e1ed4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6e1edc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 246 | `0x6e1edc` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6e1edc` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6e1edc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000031c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6e1ef8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4040, 4)` | Integer addition |
| 250 | `0x6e1ef8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 251 | `0x6e1f0c` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| 252 | `0x6e1f10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x55700, 4)` | Integer addition |
| 253 | `0x6e1f14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3e8, 4)` | Integer addition |
| 254 | `0x6e1f18` | **BRANCH** | `` | `(ram, 0x6e1fa4, 1)` | Unconditional jump to target address |
| 255 | `0x6e1f24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x6e1f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6e1f34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x6e1f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6e1f3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 260 | `0x6e1f3c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6e1f3c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6e1f3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6e1f48` | **CALLOTHER** | `(unique, 0x100003ff, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 264 | `0x6e1f48` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003ff, 4)` | Type cast without changing bit representation |
| 265 | `0x6e1f4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 266 | `0x6e1f4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x6e1f60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x4050, 4)` | Integer addition |
| 268 | `0x6e1f60` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 269 | `0x6e1f70` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0x3e8, 4)` | Unsigned integer remainder / modulo |
| 270 | `0x6e1f74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| 271 | `0x6e1f78` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x6e1f78` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 273 | `0x6e1f7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 274 | `0x6e1f80` | **BRANCH** | `` | `(ram, 0x6e1fa0, 1)` | Unconditional jump to target address |
| 275 | `0x6e1f84` | **LOAD** | `(unique, 0x100003d7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x6e1f84` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6e1f84` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6e1f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6e1f84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003d7, 8)` | Type cast without changing bit representation |
| 280 | `0x6e1f88` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| 281 | `0x6e1f8c` | **BRANCH** | `` | `(ram, 0x6e1d2c, 1)` | Unconditional jump to target address |
| 282 | `0x6e1f98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 283 | `0x6e1f98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 284 | `0x6e1f9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| 285 | `0x6e1fa0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 286 | `0x6e1fa0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6e1fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 288 | `0x6e1fa4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6e1fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6e1fa4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6e1fa4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6e1fa4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6e1fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6e1fa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000361, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6e1fa8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (unique, 0x10000365, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6e1fac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x6e1fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6e1fc4` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000f2, 8), (...` | Direct function call |
| 299 | `0x6e1fc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 300 | `0x6e1fc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6e1fc4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 302 | `0x6e1fc4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6e1fc4` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 304 | `0x6e1fc4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0x6e1c98, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6e1fc8` | **LOAD** | `(unique, 0x100003df, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x6e1fc8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6e1fc8` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6e1fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6e1fc8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003df, 8)` | Type cast without changing bit representation |
| 310 | `0x6e1fcc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 311 | `0x6e1fd0` | **BRANCH** | `` | `(ram, 0x6e1d2c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_REM | Unsigned integer remainder / modulo |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 223 | 252 | 29 |
| fVar8 | (register, 0x5020, 4) | ? | — | 383 | 2716 | 2333 |
| this | (register, 0x4000, 8) | ? | — | 117 | 2650 | 2533 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 550 | 2320 | 1770 |
| uVar5 | (register, 0x4040, 4) | ? | — | 395 | 2320 | 1925 |
| uVar5 | (register, 0x4040, 4) | ? | — | 392 | 2320 | 1928 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 573 | 2692 | 2119 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 281 | 2692 | 2411 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 605 | 2692 | 2087 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 572 | 2692 | 2120 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 592 | 2692 | 2100 |
| animId | (unique, 0x22f00, 4) | ? | — | 268 | 2262 | 1994 |
| animId | (unique, 0x22f00, 4) | ? | — | 129 | 2258 | 2129 |
| animId | (unique, 0x3b200, 4) | ? | — | 149 | 2258 | 2109 |
| animId | (unique, 0x1000035d, 4) | ? | — | 295 | 2686 | 2391 |
| animId | (register, 0x40a8, 4) | ? | — | 2262 | 2686 | 424 |
| animId | (register, 0x40a8, 4) | ? | — | 153 | 2258 | 2105 |
| animId | (register, 0x40a8, 4) | ? | — | 2258 | 2260 | 2 |
| animId | (register, 0x40a8, 4) | ? | — | 2258 | 2259 | 1 |
| animId | (register, 0x40a8, 4) | ? | — | 2262 | 2267 | 5 |
| animId | (register, 0x40a8, 4) | ? | — | 2264 | 2686 | 422 |
| animId | (register, 0x40a8, 4) | ? | — | 2266 | 2686 | 420 |
| animId | (register, 0x40a8, 4) | ? | — | 2265 | 2686 | 421 |
| fVar7 | (register, 0x5000, 4) | ? | — | 443 | 2715 | 2272 |
| fVar7 | (register, 0x5000, 4) | ? | — | 392 | 1485 | 1093 |
| fVar7 | (register, 0x5000, 4) | ? | — | 386 | 1485 | 1099 |
| fVar7 | (register, 0x5000, 4) | ? | — | 405 | 1485 | 1080 |
| fVar7 | (register, 0x5000, 4) | ? | — | 483 | 1485 | 1002 |
| fVar7 | (register, 0x5000, 4) | ? | — | 336 | 403 | 67 |
| bVar2 | (register, 0x4000, 1) | ? | — | 55 | 60 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 76 | 2515 | 2439 |
| bVar2 | (register, 0x4000, 1) | ? | — | 321 | 326 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 55 | 2651 | 2596 |
| uVar3 | (register, 0x4000, 4) | ? | — | 62 | 64 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 69 | 70 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 83 | 85 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 260 | 273 | 13 |
| uVar3 | (register, 0x4000, 4) | ? | — | 577 | 579 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 584 | 586 | 2 |
| pClump | (register, 0x4000, 8) | ? | — | 153 | 1169 | 1016 |
| pClump | (register, 0x4000, 8) | ? | — | 1169 | 2709 | 1540 |
| pClump | (register, 0x4000, 8) | ? | — | 1169 | 2711 | 1542 |
| pClump | (register, 0x4000, 8) | ? | — | 1169 | 2710 | 1541 |
| pClump | (register, 0x4000, 8) | ? | — | 1169 | 2708 | 1539 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 200 | 1174 | 974 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 153 | 2607 | 2454 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 190 | 1174 | 984 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 295 | 2706 | 2411 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 500 | 502 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBeHitWhileMoving * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4040, 4) | 0x6e1fa4 | STORE@0x6e1fa4 |
| pCVar6 | (register, 0x4040, 8) | 0x6e1df8 | INT_EQUAL@0x6e1df8 |
| animId | (unique, 0x1000035d, 4) | 0x6e1df8 | CALL@0x6e1e34, CALL@0x6e1ec8 |
| animId | (register, 0x40a8, 4) | 0x6e1dc8 | MULTIEQUAL@0x6e1df8 |
| animId | (register, 0x40a8, 4) | 0x6e1d2c | CALL@0x6e1d30, CALL@0x6e1d58 |
| fVar7 | (register, 0x5000, 4) | 0x6e1fa0 | TRUNC@0x6e1fa0 |
| pClump | (register, 0x4000, 8) | 0x6e1d2c | CALL@0x6e1d30 |
| pCVar4 | (register, 0x4000, 8) | 0x6e1d60 | CALL@0x6e1d64 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 147

## Decompiler AST

Nodes: 665 | Edges: 664

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e1ca8 | — |
| block_1 | BlockNode | B1 | 0x6e1ccc | — |
| block_2 | BlockNode | B2 | 0x6e1cd4 | — |
| block_3 | BlockNode | B3 | 0x6e1ce0 | — |
| block_4 | BlockNode | B4 | 0x6e1ce8 | — |
| block_5 | BlockNode | B5 | 0x6e1cf4 | — |
| block_6 | BlockNode | B6 | 0x6e1d00 | — |
| block_7 | BlockNode | B7 | 0x6e1d08 | — |
| block_8 | BlockNode | B8 | 0x6e1d10 | — |
| block_9 | BlockNode | B9 | 0x6e1d28 | — |
| block_10 | BlockNode | B10 | 0x6e1d8c | — |
| block_11 | BlockNode | B11 | 0x6e1dc4 | — |
| block_12 | BlockNode | B12 | 0x6e1d98 | — |
| block_13 | BlockNode | B13 | 0x6e1dd4 | — |
| block_14 | BlockNode | B14 | 0x6e1da0 | — |
| block_15 | BlockNode | B15 | 0x6e1da8 | — |
| block_16 | BlockNode | B16 | 0x6e1dc8 | — |
| block_17 | BlockNode | B17 | 0x6e1dbc | — |
| block_18 | BlockNode | B18 | 0x6e1de4 | — |
| block_19 | BlockNode | B19 | 0x6e1e00 | — |
| block_20 | BlockNode | B20 | 0x6e1f84 | — |
| block_21 | BlockNode | B21 | 0x6e1e08 | — |
| block_22 | BlockNode | B22 | 0x6e1e10 | — |
| block_23 | BlockNode | B23 | 0x6e1fc8 | — |
| block_24 | BlockNode | B24 | 0x6e1d2c | — |
| block_25 | BlockNode | B25 | 0x6e1d3c | — |
| block_26 | BlockNode | B26 | 0x6e1d48 | — |
| block_27 | BlockNode | B27 | 0x6e1d60 | — |
| block_28 | BlockNode | B28 | 0x6e1df0 | — |
| block_29 | BlockNode | B29 | 0x6e1df8 | — |
| block_30 | BlockNode | B30 | 0x6e1e1c | — |
| block_31 | BlockNode | B31 | 0x6e1eb8 | — |
| block_32 | BlockNode | B32 | 0x6e1e40 | — |
| block_33 | BlockNode | B33 | 0x6e1f1c | — |
| block_34 | BlockNode | B34 | 0x6e1e6c | — |
| block_35 | BlockNode | B35 | 0x6e1f90 | — |
| block_36 | BlockNode | B36 | 0x6e1e9c | — |
| block_37 | BlockNode | B37 | 0x6e1fa0 | — |
| block_38 | BlockNode | B38 | 0x6e1fa4 | — |
| block_39 | BlockNode | B39 | 0x6e1fa8 | — |
| stmt_0 | StmtNode | load | 0x6e1cbc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e1cbc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e1cc4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6e1cc8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e1cd4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e1ccc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6e1cd0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e1cf4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6e1cd8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e1cd8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e1cd8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6e1cdc | 9 |
| expr_19 | ExprNode | None (ram, 0x6e1ce8, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6e1ce0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e1ce0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e1ce0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e1ce4 | 13 |
| expr_27 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e1ce4 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6e1ce4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6e1d8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6e1ce8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e1ce8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e1ce8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e1ce8 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e1ce8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e1cec | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e1cf0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6e1cf0 | 23 |
| expr_47 | ExprNode | None (ram, 0x6e1d8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e1cf4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e1cf4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_52 | StmtNode | call | 0x6e1cf8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e1cf8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e1cf8 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6e1cfc | 29 |
| expr_59 | ExprNode | None (ram, 0x6e1d10, 1), (unique, 0x100000ea, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e1cfc | 30 |
| expr_61 | ExprNode | (unique, 0x100000ea, 1) (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6e1d00 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e1d00 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e1d00 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e1d04 | 34 |
| expr_69 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e1d04 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6e1d04 | 36 |
| expr_73 | ExprNode | None (ram, 0x6e1d10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | call | 0x6e1d08 | 37 |
| expr_75 | ExprNode | None (ram, 0x329460, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e1d08 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e1d08 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x5a, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6e1d0c | 40 |
| expr_81 | ExprNode | None (ram, 0x6e1fa8, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6e1d10 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e1d10 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e1d10 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e1d10 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6e1d14 | 45 |
| expr_91 | ExprNode | (unique, 0x100003c7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e1d14 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e1d14 | 47 |
| expr_95 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e1d14 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ac, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e1d14 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x100003c7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e1d18 | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e1d1c | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e1d20 | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6e1d28 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e1d28 | 54 |
| expr_109 | ExprNode | (unique, 0x3b200, 4) (const, 0x1c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e1d2c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x6e1d2c | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (register, 0x40a8, 4), (register,... | — | — |
| stmt_114 | StmtNode | assignment | 0x6e1d2c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_116 | StmtNode | assignment | 0x6e1d2c | 58 |
| expr_117 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_118 | StmtNode | call | 0x6e1d30 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x6e1d30 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e1d30 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x99, 4) | — | — |
| stmt_124 | StmtNode | store | 0x6e1d34 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e1d34 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e1d34 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x9b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e1d34 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e1d38 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6e1d38 | 67 |
| expr_135 | ExprNode | None (ram, 0x6e1d48, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6e1d3c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e1d3c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e1d40 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6e1d44 | 71 |
| expr_143 | ExprNode | None (ram, 0x6e1d60, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6e1d48 | 72 |
| expr_145 | ExprNode | (unique, 0x100003e7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e1d48 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e1d48 | 74 |
| expr_149 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e1d48 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bc, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e1d48 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (unique, 0x100003e7, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6e1d58 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_156 | StmtNode | assignment | 0x6e1d58 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e1d58 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xbe, 4) | — | — |
| stmt_160 | StmtNode | store | 0x6e1d5c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e1d5c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e1d5c | 82 |
| expr_165 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e1d5c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e1d60 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e1d60 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e1d60 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_174 | StmtNode | call | 0x6e1d64 | 87 |
| expr_175 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e1d64 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e1d64 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc8, 4) | — | — |
| stmt_180 | StmtNode | load | 0x6e1d68 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e1d68 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6e1d6c | 92 |
| expr_185 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e1d6c | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e1d70 | 94 |
| expr_189 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_190 | StmtNode | store | 0x6e1d74 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e1d74 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e1d74 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e1d74 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6e1d78 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e1d78 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6e1d7c | 101 |
| expr_203 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e1d7c | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e1d80 | 103 |
| expr_207 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_208 | StmtNode | store | 0x6e1d84 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e1d84 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e1d84 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xdc, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e1d84 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6e1d88 | 108 |
| expr_217 | ExprNode | None (ram, 0x6e1fa8, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6e1d8c | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e1d8c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e1d8c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e1d8c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e1d90 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6e1d94 | 114 |
| expr_229 | ExprNode | None (ram, 0x6e1dc4, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e1d98 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6e1d9c | 116 |
| expr_233 | ExprNode | None (ram, 0x6e1dd4, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e1da0 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x6e1da4 | 118 |
| expr_237 | ExprNode | None (ram, 0x6e1de4, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | call | 0x6e1da8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e1da8 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e1da8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x104, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e1dac | 122 |
| expr_245 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e1db0 | 123 |
| expr_247 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e1db4 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x1a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e1db8 | 125 |
| expr_251 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e1db8 | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x6e1db8 | 127 |
| expr_255 | ExprNode | None (ram, 0x6e1dc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | load | 0x6e1dbc | 128 |
| expr_257 | ExprNode | (unique, 0x100003cf, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e1dbc | 129 |
| expr_259 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e1dbc | 130 |
| expr_261 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e1dbc | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cc, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e1dbc | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (unique, 0x100003cf, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x6e1dc0 | 133 |
| expr_267 | ExprNode | None (ram, 0x6e1d2c, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e1dc4 | 134 |
| expr_269 | ExprNode | (register, 0x40a8, 4) (const, 0x19, 4) | — | — |
| stmt_270 | StmtNode | load | 0x6e1dc8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e1dc8 | 136 |
| expr_273 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e1dc8 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e1dc8 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e1dc8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e1dc8 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8), (const, 0x150, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e1dd4 | 141 |
| expr_283 | ExprNode | (register, 0x40a8, 4) (const, 0x1b, 4) | — | — |
| stmt_284 | StmtNode | load | 0x6e1dd8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e1dd8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e1dd8 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019a, 8), (const, 0x150, 8) | — | — |
| stmt_290 | StmtNode | load | 0x6e1de4 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e1de4 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e1de8 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6e1dec | 148 |
| expr_297 | ExprNode | None (ram, 0x6e1e00, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e1df0 | 149 |
| expr_299 | ExprNode | (register, 0x40a8, 4) (const, 0x14, 4) | — | — |
| stmt_300 | StmtNode | load | 0x6e1df4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e1df4 | 151 |
| expr_303 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e1df4 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b2, 8), (const, 0x150, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e1df8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000035c, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x6e1df8 | 154 |
| expr_309 | ExprNode | None (ram, 0x6e1fa8, 1), (unique, 0x1000035c, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e1df8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000035d, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (regist... | — | — |
| stmt_312 | StmtNode | assignment | 0x6e1df8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000361, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_314 | StmtNode | assignment | 0x6e1df8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000365, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc59... | — | — |
| stmt_316 | StmtNode | assignment | 0x6e1df8 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_318 | StmtNode | call | 0x6e1e00 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e1e00 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x241, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e1e00 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x241, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e1e04 | 162 |
| expr_325 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e1e04 | 163 |
| expr_327 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x6e1e04 | 164 |
| expr_329 | ExprNode | None (ram, 0x6e1f84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_330 | StmtNode | call | 0x6e1e08 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e1e08 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x248, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e1e08 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x248, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e1e0c | 168 |
| expr_337 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e1e0c | 169 |
| expr_339 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x6e1e0c | 170 |
| expr_341 | ExprNode | None (ram, 0x6e1fc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e1e10 | 171 |
| expr_343 | ExprNode | (register, 0x40a8, 4) (const, 0x13, 4) | — | — |
| stmt_344 | StmtNode | load | 0x6e1e14 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e1e14 | 173 |
| expr_347 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e1e14 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x150, 8) | — | — |
| stmt_350 | StmtNode | call | 0x6e1e20 | 175 |
| expr_351 | ExprNode | None (ram, 0x320210, 8), (register, 0x4008, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e1e20 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000361, 4), (const, 0x11f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e1e20 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc590, 4) (unique, 0x10000365, 4), (const, 0x11f, 4) | — | — |
| stmt_356 | StmtNode | call | 0x6e1e28 | 178 |
| expr_357 | ExprNode | None (ram, 0x32a330, 8), (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e1e28 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x122, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e1e28 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x122, 4) | — | — |
| stmt_362 | StmtNode | load | 0x6e1e2c | 181 |
| expr_363 | ExprNode | (unique, 0x100003ef, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e1e2c | 182 |
| expr_365 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e1e2c | 183 |
| expr_367 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e1e2c | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fc, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e1e2c | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (unique, 0x100003ef, 8) | — | — |
| stmt_372 | StmtNode | call | 0x6e1e34 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_374 | StmtNode | assignment | 0x6e1e34 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x127, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e1e34 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x127, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e1e3c | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x6e1e3c | 190 |
| expr_381 | ExprNode | None (ram, 0x6e1eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | call | 0x6e1e48 | 191 |
| expr_383 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e1e48 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x133, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e1e48 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x133, 4) | — | — |
| stmt_388 | StmtNode | load | 0x6e1e4c | 194 |
| expr_389 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e1e4c | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_392 | StmtNode | store | 0x6e1e58 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e1e58 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e1e58 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x13a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e1e58 | 199 |
| expr_399 | ExprNode | (unique, 0x100003b7, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e1e58 | 200 |
| expr_401 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_402 | StmtNode | store | 0x6e1e58 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bf, 8), (const, 0x41000000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e1e5c | 202 |
| expr_405 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_406 | StmtNode | store | 0x6e1e60 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e1e60 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e1e60 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x13f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e1e60 | 206 |
| expr_413 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_414 | StmtNode | call | 0x6e1e64 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e1e64 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e1e64 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x141, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x6e1e68 | 210 |
| expr_421 | ExprNode | None (ram, 0x6e1f1c, 1), (register, 0x4000, 1) | — | — |
| stmt_422 | StmtNode | load | 0x6e1e6c | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e1e6c | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_426 | StmtNode | load | 0x6e1e70 | 213 |
| expr_427 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e1e70 | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_430 | StmtNode | load | 0x6e1e7c | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e1e7c | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e1e80 | 217 |
| expr_435 | ExprNode | (unique, 0x24300, 2) (unique, 0x4bb00, 2), (const, 0xfffe, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e1e84 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x6e, 2) | — | — |
| stmt_438 | StmtNode | call | 0x6e1e94 | 219 |
| expr_439 | ExprNode | (unique, 0x10000403, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e1e94 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (unique, 0x10000403, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x6e1e98 | 221 |
| expr_443 | ExprNode | None (ram, 0x6e1f90, 1), (register, 0x108, 1) | — | — |
| stmt_444 | StmtNode | load | 0x6e1e9c | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6e1e9c | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e1ea8 | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6e1ea8 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6e1eac | 226 |
| expr_453 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (const, 0x447a0000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6e1eac | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6e1eb0 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x6e1eb4 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e1cbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6e1cbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x6e1cc4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 3 | 0x6e1cc8 | if ((register, 0x108, 1)) goto (ram, 0x6e1cd4, 1) |  | (ram, 0x6e1cd4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6e1ccc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x6e1cd0 | if ((register, 0x108, 1)) goto (ram, 0x6e1cf4, 1) |  | (ram, 0x6e1cf4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6e1cd8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x6e1cd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 8 | 0x6e1cd8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x37, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x37, 4) | inferred |
| 9 | 0x6e1cdc | if ((register, 0x4000, 1)) goto (ram, 0x6e1ce8, 1) |  | (ram, 0x6e1ce8, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x6e1ce0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 11 | 0x6e1ce0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 12 | 0x6e1ce0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x6e1ce4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 14 | 0x6e1ce4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x6e1ce4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e1d8c, 1) |  | (ram, 0x6e1d8c, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x6e1ce8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 17 | 0x6e1ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 18 | 0x6e1ce8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 19 | 0x6e1ce8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x45, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x45, 4) | inferred |
| 20 | 0x6e1ce8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 21 | 0x6e1cec | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 22 | 0x6e1cf0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6e1cf0 | if ((unique, 0x31500, 1)) goto (ram, 0x6e1d8c, 1) |  | (ram, 0x6e1d8c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x6e1cf4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 25 | 0x6e1cf4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 26 | 0x6e1cf8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x6e1cf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 28 | 0x6e1cf8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4c, 4) | inferred |
| 29 | 0x6e1cfc | if ((unique, 0x100000ea, 1)) goto (ram, 0x6e1d10, 1) |  | (ram, 0x6e1d10, 1), (unique, 0x100000ea, 1) | inferred |
| 30 | 0x6e1cfc | (unique, 0x100000ea, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000ea, 1) | (register, 0x4000, 1) | inferred |
| 31 | 0x6e1d00 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 32 | 0x6e1d00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 33 | 0x6e1d00 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x53, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x53, 4) | inferred |
| 34 | 0x6e1d04 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 35 | 0x6e1d04 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x6e1d04 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e1d10, 1) |  | (ram, 0x6e1d10, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x6e1d08 | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 38 | 0x6e1d08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 39 | 0x6e1d08 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x5a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x5a, 4) | inferred |
| 40 | 0x6e1d0c | branch((ram, 0x6e1fa8, 1)) |  | (ram, 0x6e1fa8, 1) | inferred |
| 41 | 0x6e1d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x6e1d10 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 43 | 0x6e1d10 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 44 | 0x6e1d10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x6e1d14 | (unique, 0x100003c7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003c7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6e1d14 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6e1d14 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6e1d14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ac, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6e1d14 | (register, 0x4000, 8) = cast((unique, 0x100003c7, 8)) | (register, 0x4000, 8) | (unique, 0x100003c7, 8) | inferred |
| 50 | 0x6e1d18 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 51 | 0x6e1d1c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1c, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1c, 4) | exact |
| 52 | 0x6e1d20 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 53 | 0x6e1d28 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 54 | 0x6e1d28 | (unique, 0x3b200, 4) = copy((const, 0x1c, 4)) | (unique, 0x3b200, 4) | (const, 0x1c, 4) | inferred |
| 55 | 0x6e1d2c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 56 | 0x6e1d2c | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4),... | inferred |
| 57 | 0x6e1d2c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 58 | 0x6e1d2c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 59 | 0x6e1d30 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x40a8, 4) | inferred |
| 60 | 0x6e1d30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 61 | 0x6e1d30 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x99, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x99, 4) | inferred |
| 62 | 0x6e1d34 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 63 | 0x6e1d34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 64 | 0x6e1d34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x9b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x9b, 4) | inferred |
| 65 | 0x6e1d34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x6e1d38 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6e1d38 | if ((unique, 0x31600, 1)) goto (ram, 0x6e1d48, 1) |  | (ram, 0x6e1d48, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x6e1d3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6e1d3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 70 | 0x6e1d40 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 71 | 0x6e1d44 | if ((register, 0x100, 1)) goto (ram, 0x6e1d60, 1) |  | (ram, 0x6e1d60, 1), (register, 0x100, 1) | inferred |
| 72 | 0x6e1d48 | (unique, 0x100003e7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003e7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6e1d48 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e1d48 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e1d48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bc, 8), (const, 0x20, 8) | inferred |
| 76 | 0x6e1d48 | (register, 0x4000, 8) = cast((unique, 0x100003e7, 8)) | (register, 0x4000, 8) | (unique, 0x100003e7, 8) | inferred |
| 77 | 0x6e1d58 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40a8, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 78 | 0x6e1d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 79 | 0x6e1d58 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xbe, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xbe, 4) | inferred |
| 80 | 0x6e1d5c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 81 | 0x6e1d5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 82 | 0x6e1d5c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc0, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc0, 4) | inferred |
| 83 | 0x6e1d5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6e1d60 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x6e1d60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 86 | 0x6e1d60 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 87 | 0x6e1d64 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x6e1d64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 89 | 0x6e1d64 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc8, 4) | inferred |
| 90 | 0x6e1d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6e1d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 92 | 0x6e1d6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x6e1d6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 94 | 0x6e1d70 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 95 | 0x6e1d74 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 96 | 0x6e1d74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 97 | 0x6e1d74 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd2, 4) | inferred |
| 98 | 0x6e1d74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 99 | 0x6e1d78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x6e1d78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6e1d7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 102 | 0x6e1d7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 103 | 0x6e1d80 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 104 | 0x6e1d84 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 105 | 0x6e1d84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 106 | 0x6e1d84 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xdc, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xdc, 4) | inferred |
| 107 | 0x6e1d84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 108 | 0x6e1d88 | branch((ram, 0x6e1fa8, 1)) |  | (ram, 0x6e1fa8, 1) | inferred |
| 109 | 0x6e1d8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x6e1d8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 111 | 0x6e1d8c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 112 | 0x6e1d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 113 | 0x6e1d90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 114 | 0x6e1d94 | if ((register, 0x108, 1)) goto (ram, 0x6e1dc4, 1) |  | (ram, 0x6e1dc4, 1), (register, 0x108, 1) | inferred |
| 115 | 0x6e1d98 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 116 | 0x6e1d9c | if ((register, 0x108, 1)) goto (ram, 0x6e1dd4, 1) |  | (ram, 0x6e1dd4, 1), (register, 0x108, 1) | inferred |
| 117 | 0x6e1da0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 118 | 0x6e1da4 | if ((register, 0x108, 1)) goto (ram, 0x6e1de4, 1) |  | (ram, 0x6e1de4, 1), (register, 0x108, 1) | inferred |
| 119 | 0x6e1da8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 120 | 0x6e1da8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 121 | 0x6e1da8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x104, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x104, 4) | inferred |
| 122 | 0x6e1dac | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 123 | 0x6e1db0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 124 | 0x6e1db4 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x1a, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x1a, 4) | exact |
| 125 | 0x6e1db8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 126 | 0x6e1db8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 127 | 0x6e1db8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e1dc8, 1) |  | (ram, 0x6e1dc8, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x6e1dbc | (unique, 0x100003cf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003cf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x6e1dbc | (unique, 0x1000017a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6e1dbc | (unique, 0x100002cc, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6e1dbc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cc, 8), (const, 0x20, 8) | inferred |
| 132 | 0x6e1dbc | (register, 0x4000, 8) = cast((unique, 0x100003cf, 8)) | (register, 0x4000, 8) | (unique, 0x100003cf, 8) | inferred |
| 133 | 0x6e1dc0 | branch((ram, 0x6e1d2c, 1)) |  | (ram, 0x6e1d2c, 1) | inferred |
| 134 | 0x6e1dc4 | (register, 0x40a8, 4) = copy((const, 0x19, 4)) | (register, 0x40a8, 4) | (const, 0x19, 4) | inferred |
| 135 | 0x6e1dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6e1dc8 | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (register, 0x40a8, 4) | inferred |
| 137 | 0x6e1dc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 138 | 0x6e1dc8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 139 | 0x6e1dc8 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6e1dc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8), (const, 0x150, 8) | inferred |
| 141 | 0x6e1dd4 | (register, 0x40a8, 4) = copy((const, 0x1b, 4)) | (register, 0x40a8, 4) | (const, 0x1b, 4) | inferred |
| 142 | 0x6e1dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x6e1dd8 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6e1dd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8), (const, 0x150, 8) | inferred |
| 145 | 0x6e1de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x6e1de4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 147 | 0x6e1de8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 148 | 0x6e1dec | if ((register, 0x108, 1)) goto (ram, 0x6e1e00, 1) |  | (ram, 0x6e1e00, 1), (register, 0x108, 1) | inferred |
| 149 | 0x6e1df0 | (register, 0x40a8, 4) = copy((const, 0x14, 4)) | (register, 0x40a8, 4) | (const, 0x14, 4) | inferred |
| 150 | 0x6e1df4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6e1df4 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6e1df4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b2, 8), (const, 0x150, 8) | inferred |
| 153 | 0x6e1df8 | (unique, 0x1000035c, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6e1df8 | if ((unique, 0x1000035c, 1)) goto (ram, 0x6e1fa8, 1) |  | (ram, 0x6e1fa8, 1), (unique, 0x1000035c, 1) | inferred |
| 155 | 0x6e1df8 | (unique, 0x1000035d, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x1000035d, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 156 | 0x6e1df8 | (unique, 0x10000361, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000361, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 157 | 0x6e1df8 | (unique, 0x10000365, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (unique, 0x10000365, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 158 | 0x6e1df8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 159 | 0x6e1e00 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 160 | 0x6e1e00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x241, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x241, 4) | inferred |
| 161 | 0x6e1e00 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x241, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x241, 4) | inferred |
| 162 | 0x6e1e04 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 163 | 0x6e1e04 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 164 | 0x6e1e04 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e1f84, 1) |  | (ram, 0x6e1f84, 1), (unique, 0x30c00, 1) | inferred |
| 165 | 0x6e1e08 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 166 | 0x6e1e08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x248, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x248, 4) | inferred |
| 167 | 0x6e1e08 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x248, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x248, 4) | inferred |
| 168 | 0x6e1e0c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 169 | 0x6e1e0c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 170 | 0x6e1e0c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e1fc8, 1) |  | (ram, 0x6e1fc8, 1), (unique, 0x30c00, 1) | inferred |
| 171 | 0x6e1e10 | (register, 0x40a8, 4) = copy((const, 0x13, 4)) | (register, 0x40a8, 4) | (const, 0x13, 4) | inferred |
| 172 | 0x6e1e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x6e1e14 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6e1e14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x150, 8) | inferred |
| 175 | 0x6e1e20 | (ram, 0x320210, 8)((register, 0x4008, 8)) |  | (ram, 0x320210, 8), (register, 0x4008, 8) | inferred |
| 176 | 0x6e1e20 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000361, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000361, 4), (const, 0x11f, 4) | inferred |
| 177 | 0x6e1e20 | (ram, 0xcdc590, 4) = indirect((unique, 0x10000365, 4), (const, 0x11f, 4)) | (ram, 0xcdc590, 4) | (unique, 0x10000365, 4), (const, 0x11f, 4) | inferred |
| 178 | 0x6e1e28 | (ram, 0x32a330, 8)((register, 0x4008, 8)) |  | (ram, 0x32a330, 8), (register, 0x4008, 8) | inferred |
| 179 | 0x6e1e28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 180 | 0x6e1e28 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x122, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x122, 4) | inferred |
| 181 | 0x6e1e2c | (unique, 0x100003ef, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003ef, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x6e1e2c | (unique, 0x100001d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6e1e2c | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6e1e2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fc, 8), (const, 0x20, 8) | inferred |
| 185 | 0x6e1e2c | (register, 0x4000, 8) = cast((unique, 0x100003ef, 8)) | (register, 0x4000, 8) | (unique, 0x100003ef, 8) | inferred |
| 186 | 0x6e1e34 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x1000035d, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x1000035d, 4) | inferred |
| 187 | 0x6e1e34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x127, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x127, 4) | inferred |
| 188 | 0x6e1e34 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x127, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x127, 4) | inferred |
| 189 | 0x6e1e3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6e1e3c | if ((unique, 0x31600, 1)) goto (ram, 0x6e1eb8, 1) |  | (ram, 0x6e1eb8, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x6e1e48 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 192 | 0x6e1e48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x133, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x133, 4) | inferred |
| 193 | 0x6e1e48 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x133, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x133, 4) | inferred |
| 194 | 0x6e1e4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 195 | 0x6e1e4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 196 | 0x6e1e58 | *((unique, 0x100003b7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x0, 4) | exact |
| 197 | 0x6e1e58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 198 | 0x6e1e58 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x13a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x13a, 4) | inferred |
| 199 | 0x6e1e58 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003b7, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 200 | 0x6e1e58 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 201 | 0x6e1e58 | *((unique, 0x100003bf, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003bf, 8), (const, 0x41000000, 4) | exact |
| 202 | 0x6e1e5c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 203 | 0x6e1e60 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 204 | 0x6e1e60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 205 | 0x6e1e60 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x13f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x13f, 4) | inferred |
| 206 | 0x6e1e60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 207 | 0x6e1e64 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 208 | 0x6e1e64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 209 | 0x6e1e64 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x141, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x141, 4) | inferred |
| 210 | 0x6e1e68 | if ((register, 0x4000, 1)) goto (ram, 0x6e1f1c, 1) |  | (ram, 0x6e1f1c, 1), (register, 0x4000, 1) | inferred |
| 211 | 0x6e1e6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x6e1e6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 213 | 0x6e1e70 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 214 | 0x6e1e70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 215 | 0x6e1e7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x6e1e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 217 | 0x6e1e80 | (unique, 0x24300, 2) = int_and((unique, 0x4bb00, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4bb00, 2), (const, 0xfffe, 2) | inferred |
| 218 | 0x6e1e84 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x6e, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x6e, 2) | inferred |
| 219 | 0x6e1e94 | (unique, 0x10000403, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000403, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 220 | 0x6e1e94 | (register, 0x5020, 4) = cast((unique, 0x10000403, 4)) | (register, 0x5020, 4) | (unique, 0x10000403, 4) | inferred |
| 221 | 0x6e1e98 | if ((register, 0x108, 1)) goto (ram, 0x6e1f90, 1) |  | (ram, 0x6e1f90, 1), (register, 0x108, 1) | inferred |
| 222 | 0x6e1e9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x6e1e9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 224 | 0x6e1ea8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 225 | 0x6e1ea8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x6e1eac | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x447a0000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x447a0000, 4) | inferred |
| 227 | 0x6e1eac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 228 | 0x6e1eb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 229 | 0x6e1eb4 | branch((ram, 0x6e1fa0, 1)) |  | (ram, 0x6e1fa0, 1) | inferred |
| 230 | 0x6e1eb8 | (unique, 0x100003f7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003f7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x6e1eb8 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6e1eb8 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 233 | 0x6e1eb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030c, 8), (const, 0x20, 8) | inferred |
| 234 | 0x6e1eb8 | (register, 0x4000, 8) = cast((unique, 0x100003f7, 8)) | (register, 0x4000, 8) | (unique, 0x100003f7, 8) | inferred |
| 235 | 0x6e1ec8 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x1000035d, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 236 | 0x6e1ec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |
| 237 | 0x6e1ec8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f4, 4) | inferred |
| 238 | 0x6e1ecc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 239 | 0x6e1ecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f6, 4) | inferred |
| 240 | 0x6e1ecc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f6, 4) | inferred |
| 241 | 0x6e1ecc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 242 | 0x6e1ed4 | (ram, 0x328750, 8)((register, 0x4008, 8)) |  | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 243 | 0x6e1ed4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 244 | 0x6e1ed4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1f9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1f9, 4) | inferred |
| 245 | 0x6e1edc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 246 | 0x6e1edc | (unique, 0x10000232, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6e1edc | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6e1edc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000031c, 8), (const, 0x30, 8) | inferred |
| 249 | 0x6e1ef8 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4040, 4) | exact |
| 250 | 0x6e1ef8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 251 | 0x6e1f0c | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x3e8, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x3e8, 4) | inferred |
| 252 | 0x6e1f10 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (unique, 0x55700, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (unique, 0x55700, 4) | exact |
| 253 | 0x6e1f14 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x3e8, 4) | exact |
| 254 | 0x6e1f18 | branch((ram, 0x6e1fa4, 1)) |  | (ram, 0x6e1fa4, 1) | inferred |
| 255 | 0x6e1f24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x6e1f24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 257 | 0x6e1f34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x6e1f34 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 259 | 0x6e1f3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 260 | 0x6e1f3c | (unique, 0x10000252, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6e1f3c | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6e1f3c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032c, 8), (const, 0x30, 8) | inferred |
| 263 | 0x6e1f48 | (unique, 0x100003ff, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x100003ff, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 264 | 0x6e1f48 | (register, 0x5000, 4) = cast((unique, 0x100003ff, 4)) | (register, 0x5000, 4) | (unique, 0x100003ff, 4) | inferred |
| 265 | 0x6e1f4c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x447a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 266 | 0x6e1f4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x6e1f60 | (unique, 0x23d00, 4) = (ram, 0xcdc590, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc590, 4), (register, 0x4050, 4) | exact |
| 268 | 0x6e1f60 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 269 | 0x6e1f70 | (unique, 0x55700, 4) = int_rem((unique, 0x23d00, 4), (const, 0x3e8, 4)) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (const, 0x3e8, 4) | inferred |
| 270 | 0x6e1f74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 271 | 0x6e1f78 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 272 | 0x6e1f78 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 273 | 0x6e1f7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 274 | 0x6e1f80 | branch((ram, 0x6e1fa0, 1)) |  | (ram, 0x6e1fa0, 1) | inferred |
| 275 | 0x6e1f84 | (unique, 0x100003d7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003d7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x6e1f84 | (unique, 0x10000262, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 277 | 0x6e1f84 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6e1f84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033c, 8), (const, 0x20, 8) | inferred |
| 279 | 0x6e1f84 | (register, 0x4000, 8) = cast((unique, 0x100003d7, 8)) | (register, 0x4000, 8) | (unique, 0x100003d7, 8) | inferred |
| 280 | 0x6e1f88 | (register, 0x40a8, 4) = copy((const, 0x25, 4)) | (register, 0x40a8, 4) | (const, 0x25, 4) | inferred |
| 281 | 0x6e1f8c | branch((ram, 0x6e1d2c, 1)) |  | (ram, 0x6e1d2c, 1) | inferred |
| 282 | 0x6e1f98 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 283 | 0x6e1f98 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 284 | 0x6e1f9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 285 | 0x6e1fa0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 286 | 0x6e1fa0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 287 | 0x6e1fa4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 288 | 0x6e1fa4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 289 | 0x6e1fa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18b, 4) | inferred |
| 290 | 0x6e1fa4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 291 | 0x6e1fa4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18b, 4) | inferred |
| 292 | 0x6e1fa4 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 293 | 0x6e1fa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x920, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x920, 8) | inferred |
| 294 | 0x6e1fa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000361, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000361, 4), (r... | inferred |
| 295 | 0x6e1fa8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (unique, 0x10000365, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (unique, 0x10000365, 4), (r... | inferred |
| 296 | 0x6e1fac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x6e1fac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 298 | 0x6e1fc4 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000f2, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000f2, 8),... | inferred |
| 299 | 0x6e1fc4 | return  |  | (const, 0x0, 8) | inferred |
| 300 | 0x6e1fc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 301 | 0x6e1fc4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 302 | 0x6e1fc4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x75, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x75, 4) | inferred |
| 303 | 0x6e1fc4 | (ram, 0xcdc590, 4) = copy((ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4) | inferred |
| 304 | 0x6e1fc4 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0x6e1c98, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0x6e1c98, 8) | inferred |
| 305 | 0x6e1fc8 | (unique, 0x100003df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003df, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x6e1fc8 | (unique, 0x10000282, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6e1fc8 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 308 | 0x6e1fc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034c, 8), (const, 0x20, 8) | inferred |
| 309 | 0x6e1fc8 | (register, 0x4000, 8) = cast((unique, 0x100003df, 8)) | (register, 0x4000, 8) | (unique, 0x100003df, 8) | inferred |
| 310 | 0x6e1fcc | (register, 0x40a8, 4) = copy((const, 0x20, 4)) | (register, 0x40a8, 4) | (const, 0x20, 4) | inferred |
| 311 | 0x6e1fd0 | branch((ram, 0x6e1d2c, 1)) |  | (ram, 0x6e1d2c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1ca8\n0x6e1cc8"]
    BB1["Block 1\n0x6e1ccc\n0x6e1cd0"]
    BB2["Block 2\n0x6e1cd4\n0x6e1cdc"]
    BB3["Block 3\n0x6e1ce0\n0x6e1ce4"]
    BB4["Block 4\n0x6e1ce8\n0x6e1cf0"]
    BB5["Block 5\n0x6e1cf4\n0x6e1cfc"]
    BB6["Block 6\n0x6e1d00\n0x6e1d04"]
    BB7["Block 7\n0x6e1d08\n0x6e1d0c"]
    BB8["Block 8\n0x6e1d10\n0x6e1d28"]
    BB9["Block 9\n0x6e1d28\n0x6e1d28"]
    BB10["Block 10\n0x6e1d8c\n0x6e1d94"]
    BB11["Block 11\n0x6e1dc4\n0x6e1dc4"]
    BB12["Block 12\n0x6e1d98\n0x6e1d9c"]
    BB13["Block 13\n0x6e1dd4\n0x6e1ddc"]
    BB14["Block 14\n0x6e1da0\n0x6e1da4"]
    BB15["Block 15\n0x6e1da8\n0x6e1db8"]
    BB16["Block 16\n0x6e1dc8\n0x6e1dcc"]
    BB17["Block 17\n0x6e1dbc\n0x6e1dc0"]
    BB18["Block 18\n0x6e1de4\n0x6e1dec"]
    BB19["Block 19\n0x6e1e00\n0x6e1e04"]
    BB20["Block 20\n0x6e1f84\n0x6e1f8c"]
    BB21["Block 21\n0x6e1e08\n0x6e1e0c"]
    BB22["Block 22\n0x6e1e10\n0x6e1e18"]
    BB23["Block 23\n0x6e1fc8\n0x6e1fd0"]
    BB24["Block 24\n0x6e1d2c\n0x6e1d38"]
    BB25["Block 25\n0x6e1d3c\n0x6e1d44"]
    BB26["Block 26\n0x6e1d48\n0x6e1d5c"]
    BB27["Block 27\n0x6e1d60\n0x6e1d88"]
    BB28["Block 28\n0x6e1df0\n0x6e1df8"]
    BB29["Block 29\n0x6e1df8\n0x6e1df8"]
    BB30["Block 30\n0x6e1e1c\n0x6e1e3c"]
    BB31["Block 31\n0x6e1eb8\n0x6e1f18"]
    BB32["Block 32\n0x6e1e40\n0x6e1e68"]
    BB33["Block 33\n0x6e1f1c\n0x6e1f80"]
    BB34["Block 34\n0x6e1e6c\n0x6e1e98"]
    BB35["Block 35\n0x6e1f90\n0x6e1f9c"]
    BB36["Block 36\n0x6e1e9c\n0x6e1eb4"]
    BB37["Block 37\n0x6e1fa0\n0x6e1fa0"]
    BB38["Block 38\n0x6e1fa4\n0x6e1fa4"]
    BB39["Block 39\n0x6e1fa8\n0x6e1fc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB39
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB24
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB29
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB29
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB39
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB38
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1ca8 | 0x6e1cc8 | 0 | 2 |
| 1 | 0x6e1ccc | 0x6e1cd0 | 1 | 2 |
| 2 | 0x6e1cd4 | 0x6e1cdc | 2 | 2 |
| 3 | 0x6e1ce0 | 0x6e1ce4 | 1 | 2 |
| 4 | 0x6e1ce8 | 0x6e1cf0 | 2 | 2 |
| 5 | 0x6e1cf4 | 0x6e1cfc | 2 | 2 |
| 6 | 0x6e1d00 | 0x6e1d04 | 1 | 2 |
| 7 | 0x6e1d08 | 0x6e1d0c | 1 | 1 |
| 8 | 0x6e1d10 | 0x6e1d28 | 2 | 2 |
| 9 | 0x6e1d28 | 0x6e1d28 | 1 | 1 |
| 10 | 0x6e1d8c | 0x6e1d94 | 2 | 2 |
| 11 | 0x6e1dc4 | 0x6e1dc4 | 1 | 1 |
| 12 | 0x6e1d98 | 0x6e1d9c | 1 | 2 |
| 13 | 0x6e1dd4 | 0x6e1ddc | 1 | 1 |
| 14 | 0x6e1da0 | 0x6e1da4 | 1 | 2 |
| 15 | 0x6e1da8 | 0x6e1db8 | 1 | 2 |
| 16 | 0x6e1dc8 | 0x6e1dcc | 2 | 1 |
| 17 | 0x6e1dbc | 0x6e1dc0 | 1 | 1 |
| 18 | 0x6e1de4 | 0x6e1dec | 1 | 2 |
| 19 | 0x6e1e00 | 0x6e1e04 | 1 | 2 |
| 20 | 0x6e1f84 | 0x6e1f8c | 1 | 1 |
| 21 | 0x6e1e08 | 0x6e1e0c | 1 | 2 |
| 22 | 0x6e1e10 | 0x6e1e18 | 1 | 1 |
| 23 | 0x6e1fc8 | 0x6e1fd0 | 1 | 1 |
| 24 | 0x6e1d2c | 0x6e1d38 | 5 | 2 |
| 25 | 0x6e1d3c | 0x6e1d44 | 1 | 2 |
| 26 | 0x6e1d48 | 0x6e1d5c | 2 | 1 |
| 27 | 0x6e1d60 | 0x6e1d88 | 2 | 1 |
| 28 | 0x6e1df0 | 0x6e1df8 | 1 | 1 |
| 29 | 0x6e1df8 | 0x6e1df8 | 4 | 2 |
| 30 | 0x6e1e1c | 0x6e1e3c | 1 | 2 |
| 31 | 0x6e1eb8 | 0x6e1f18 | 1 | 1 |
| 32 | 0x6e1e40 | 0x6e1e68 | 1 | 2 |
| 33 | 0x6e1f1c | 0x6e1f80 | 1 | 1 |
| 34 | 0x6e1e6c | 0x6e1e98 | 1 | 2 |
| 35 | 0x6e1f90 | 0x6e1f9c | 1 | 1 |
| 36 | 0x6e1e9c | 0x6e1eb4 | 1 | 1 |
| 37 | 0x6e1fa0 | 0x6e1fa0 | 3 | 1 |
| 38 | 0x6e1fa4 | 0x6e1fa4 | 2 | 1 |
| 39 | 0x6e1fa8 | 0x6e1fc4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1ca8\n0x6e1ccb"]
    BB1["Block 1\n0x6e1ccc\n0x6e1cd3"]
    BB2["Block 2\n0x6e1cd4\n0x6e1cdf"]
    BB3["Block 3\n0x6e1ce0\n0x6e1ce7"]
    BB4["Block 4\n0x6e1ce8\n0x6e1cf3"]
    BB5["Block 5\n0x6e1cf4\n0x6e1cff"]
    BB6["Block 6\n0x6e1d00\n0x6e1d07"]
    BB7["Block 7\n0x6e1d08\n0x6e1d0f"]
    BB8["Block 8\n0x6e1d10\n0x6e1d2b"]
    BB9["Block 9\n0x6e1d2c\n0x6e1d3b"]
    BB10["Block 10\n0x6e1d3c\n0x6e1d47"]
    BB11["Block 11\n0x6e1d48\n0x6e1d5f"]
    BB12["Block 12\n0x6e1d60\n0x6e1d8b"]
    BB13["Block 13\n0x6e1d8c\n0x6e1d97"]
    BB14["Block 14\n0x6e1d98\n0x6e1d9f"]
    BB15["Block 15\n0x6e1da0\n0x6e1da7"]
    BB16["Block 16\n0x6e1da8\n0x6e1dbb"]
    BB17["Block 17\n0x6e1dbc\n0x6e1dc3"]
    BB18["Block 18\n0x6e1dc4\n0x6e1dc7"]
    BB19["Block 19\n0x6e1dc8\n0x6e1dcf"]
    BB20["Block 20\n0x6e1dd0\n0x6e1dd3"]
    BB21["Block 21\n0x6e1dd4\n0x6e1ddf"]
    BB22["Block 22\n0x6e1de0\n0x6e1de3"]
    BB23["Block 23\n0x6e1de4\n0x6e1def"]
    BB24["Block 24\n0x6e1df0\n0x6e1dfb"]
    BB25["Block 25\n0x6e1dfc\n0x6e1dff"]
    BB26["Block 26\n0x6e1e00\n0x6e1e07"]
    BB27["Block 27\n0x6e1e08\n0x6e1e0f"]
    BB28["Block 28\n0x6e1e10\n0x6e1e1b"]
    BB29["Block 29\n0x6e1e1c\n0x6e1e3f"]
    BB30["Block 30\n0x6e1e40\n0x6e1e6b"]
    BB31["Block 31\n0x6e1e6c\n0x6e1e9b"]
    BB32["Block 32\n0x6e1e9c\n0x6e1eb7"]
    BB33["Block 33\n0x6e1eb8\n0x6e1f1b"]
    BB34["Block 34\n0x6e1f1c\n0x6e1f83"]
    BB35["Block 35\n0x6e1f84\n0x6e1f8f"]
    BB36["Block 36\n0x6e1f90\n0x6e1f9f"]
    BB37["Block 37\n0x6e1fa0\n0x6e1fa3"]
    BB38["Block 38\n0x6e1fa4\n0x6e1fa7"]
    BB39["Block 39\n0x6e1fa8\n0x6e1fc7"]
    BB40["Block 40\n0x6e1fc8\n0x6e1fd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB39
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB39
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB9
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB39
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB29
    BB21 -->|"CONDITIONAL JUMP"| BB39
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB29
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB39
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB40
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"UNCONDITIONAL JUMP"| BB9
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB40 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e1ca8 | 0x6e1ccb | 9 |
| 1 | 0x6e1ccc | 0x6e1cd3 | 2 |
| 2 | 0x6e1cd4 | 0x6e1cdf | 3 |
| 3 | 0x6e1ce0 | 0x6e1ce7 | 2 |
| 4 | 0x6e1ce8 | 0x6e1cf3 | 3 |
| 5 | 0x6e1cf4 | 0x6e1cff | 3 |
| 6 | 0x6e1d00 | 0x6e1d07 | 2 |
| 7 | 0x6e1d08 | 0x6e1d0f | 2 |
| 8 | 0x6e1d10 | 0x6e1d2b | 7 |
| 9 | 0x6e1d2c | 0x6e1d3b | 4 |
| 10 | 0x6e1d3c | 0x6e1d47 | 3 |
| 11 | 0x6e1d48 | 0x6e1d5f | 6 |
| 12 | 0x6e1d60 | 0x6e1d8b | 11 |
| 13 | 0x6e1d8c | 0x6e1d97 | 3 |
| 14 | 0x6e1d98 | 0x6e1d9f | 2 |
| 15 | 0x6e1da0 | 0x6e1da7 | 2 |
| 16 | 0x6e1da8 | 0x6e1dbb | 5 |
| 17 | 0x6e1dbc | 0x6e1dc3 | 2 |
| 18 | 0x6e1dc4 | 0x6e1dc7 | 1 |
| 19 | 0x6e1dc8 | 0x6e1dcf | 2 |
| 20 | 0x6e1dd0 | 0x6e1dd3 | 1 |
| 21 | 0x6e1dd4 | 0x6e1ddf | 3 |
| 22 | 0x6e1de0 | 0x6e1de3 | 1 |
| 23 | 0x6e1de4 | 0x6e1def | 3 |
| 24 | 0x6e1df0 | 0x6e1dfb | 3 |
| 25 | 0x6e1dfc | 0x6e1dff | 1 |
| 26 | 0x6e1e00 | 0x6e1e07 | 2 |
| 27 | 0x6e1e08 | 0x6e1e0f | 2 |
| 28 | 0x6e1e10 | 0x6e1e1b | 3 |
| 29 | 0x6e1e1c | 0x6e1e3f | 9 |
| 30 | 0x6e1e40 | 0x6e1e6b | 11 |
| 31 | 0x6e1e6c | 0x6e1e9b | 12 |
| 32 | 0x6e1e9c | 0x6e1eb7 | 7 |
| 33 | 0x6e1eb8 | 0x6e1f1b | 25 |
| 34 | 0x6e1f1c | 0x6e1f83 | 26 |
| 35 | 0x6e1f84 | 0x6e1f8f | 3 |
| 36 | 0x6e1f90 | 0x6e1f9f | 4 |
| 37 | 0x6e1fa0 | 0x6e1fa3 | 1 |
| 38 | 0x6e1fa4 | 0x6e1fa7 | 1 |
| 39 | 0x6e1fa8 | 0x6e1fc7 | 8 |
| 40 | 0x6e1fc8 | 0x6e1fd3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 10 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 0 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 18 | 28 |
| 10 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 32 | 37 |
| 30 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBeHitWhileMoving * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x320210, 8) |
| call_arg | callee: (ram, 0x32a330, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0x100003b7, 8) |
| global_write | addr: (unique, 0x100003bf, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    rand_callee["rand"]
    StartAnim -->|"call"| rand_callee
    rand_callee["rand"]
    StartAnim -->|"call"| rand_callee
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    rand_callee["rand"]
    StartAnim -->|"call"| rand_callee
    rand_callee["rand"]
    StartAnim -->|"call"| rand_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    StartAnim -->|"call"| SetCurrentTime_callee
    rand_callee["rand"]
    StartAnim -->|"call"| rand_callee
    rand_callee["rand"]
    StartAnim -->|"call"| rand_callee
    rand_callee["rand"]
    StartAnim -->|"call"| rand_callee
    ClearLookFlag_callee["ClearLookFlag"]
    StartAnim -->|"call"| ClearLookFlag_callee
    ClearAimFlag_callee["ClearAimFlag"]
    StartAnim -->|"call"| ClearAimFlag_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    StartAnim -->|"call"| SetCurrentTime_callee
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    None_callee[""]
    StartAnim -->|"call"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    None_callee[""]
    StartAnim -->|"call"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleBeHitWhileMoving` | `0x6e1fd4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e1cd8` | No | Yes | IsPlayer |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e1ce0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e1ce8` | No | Yes | rand |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e1cf8` | No | Yes | IsPlayer |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e1d00` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e1d08` | No | Yes | rand |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6e1d30` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6e1d58` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6e1d64` | No | Yes | SetCurrentTime |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e1da8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e1e00` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e1e08` | No | Yes | rand |
| `ClearLookFlag` | `CPed` | `0x320210` | `0x6e1e20` | No | Yes | ClearLookFlag |
| `ClearAimFlag` | `CPed` | `0x32a330` | `0x6e1e28` | No | Yes | ClearAimFlag |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6e1e34` | No | Yes | RpAnimBlendClumpGetAssociation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6e1e48` | No | Yes | SetCurrentTime |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e1e64` | No | Yes | IsPlayer |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6e1e94` | No | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6e1ec8` | No | Yes | BlendAnimation |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e1ed4` | No | Yes | IsPlayer |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6e1f48` | No | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e1fc4` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eea0` | — | — | INDIRECTION | No | Yes |
| `0x8eb4c8` | — | — | DATA | No | Yes |
| `0x6e1ffc` | CTaskSimpleBeHitWhileMoving::ProcessPed | CTaskSimpleBeHitWhileMoving | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHitWhileMoving`

```mermaid
classDiagram
    class CTaskSimpleBeHitWhileMoving {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int m_nHitLevel
        int m_nDirn
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual MakeAbortable()
        FinishAnimBeHitWhileMovingCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ad0`
