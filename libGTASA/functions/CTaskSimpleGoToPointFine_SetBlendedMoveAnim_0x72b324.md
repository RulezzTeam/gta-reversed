# Function: `SetBlendedMoveAnim`

> **Qualified Name:** `CTaskSimpleGoToPointFine::SetBlendedMoveAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b324` |
| **Signature** | `void SetBlendedMoveAnim(CTaskSimpleGoToPointFine * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 253 |
| **Body Range** | `0x72b324` .. `0x72b717` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1729
DWARF DIE: f9a0e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetBlendedMoveAnim(CTaskSimpleGoToPointFine * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b324
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: void SetBlendedMoveAnim(CTaskSimpleGoToPointFine * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ControlDuckMove @ 0x31c560 | CTaskSimpleDuck
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 * TYPE: eMoveState | eMoveState
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: float | float
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:1729
   DWARF DIE: f9a0e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetBlendedMoveAnim(CTaskSimpleGoToPointFine * this, CPed * pPed)
    */

void __thiscall
CTaskSimpleGoToPointFine::SetBlendedMoveAnim(CTaskSimpleGoToPointFine *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  CAnimBlendAssociation *pCVar2;
  CAnimBlendAssociation *this_00;
  CAnimBlendAssociation *this_01;
  CAnimBlendAssociation *this_02;
  CAnimBlendAssociation *pCVar3;
  CTaskSimpleDuck *pCVar4;
  eMoveState MoveState;
  ulong uVar5;
  eMoveState eVar6;
  float fVar7;
  
                    /* Unresolved local var: CAnimBlendAssociation * pIdle@[???]
                       Unresolved local var: CAnimBlendAssociation * pWalk@[???]
                       Unresolved local var: CAnimBlendAssociation * pRun@[???]
                       Unresolved local var: CAnimBlendAssociation * pSprint@[???]
                       Unresolved local var: CAnimBlendAssociation * pIdleTired@[???] */
  pCVar2 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,3);
  this_00 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0);
  this_01 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,1);
  this_02 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,2);
  pCVar3 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,10);
  pCVar1 = &pPed->m_nPedFlags;
  uVar5 = *(ulong *)pCVar1;
  if (((uint)uVar5 >> 0x1a & 1) != 0) {
    pCVar4 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,false);
    if (pCVar4 != (CTaskSimpleDuck *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fSpeed@[???] */
      fVar7 = (float)NEON_fminnm(this->m_moveBlendRatio * 0.5,0x3f800000);
      pCVar4 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,false);
      CTaskSimpleDuck::ControlDuckMove(pCVar4,(CVector2D)((ulong)(uint)-fVar7 << 0x20));
      return;
    }
    uVar5 = *(ulong *)pCVar1;
  }
  if ((uVar5 >> 0x20 & 1) != 0) {
    if (this_00 != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetCurrentTime(this_00,0.0);
    }
    if (this_01 != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetCurrentTime(this_01,0.0);
    }
    if (this_02 != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetCurrentTime(this_02,0.0);
    }
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffeffffffff;
  }
  if (this->m_moveBlendRatio == 0.0) {
    if (pCVar2 == (CAnimBlendAssociation *)0x0) {
      CAnimManager::BlendAnimation
                ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                 pPed->m_motionAnimGroup,ANIM_STD_IDLE,4.0);
    }
    if (this_00 != (CAnimBlendAssociation *)0x0) {
      (*this_00->_vptr_CAnimBlendAssociation[1])(this_00);
    }
    if (this_01 != (CAnimBlendAssociation *)0x0) {
      (*this_01->_vptr_CAnimBlendAssociation[1])(this_01);
    }
    if (this_02 != (CAnimBlendAssociation *)0x0) {
      (*this_02->_vptr_CAnimBlendAssociation[1])(this_02);
    }
    eVar6 = PEDMOVE_STILL;
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
  }
  else {
    if (pCVar2 != (CAnimBlendAssociation *)0x0) {
      if (this_00 != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetCurrentTime(this_00,0.0);
      }
      if (this_01 != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetCurrentTime(this_01,0.0);
      }
      (*pCVar2->_vptr_CAnimBlendAssociation[1])(pCVar2);
    }
    if (pCVar3 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar3->m_fBlendDelta = -4.0;
      (*pCVar3->_vptr_CAnimBlendAssociation[1])(pCVar3);
    }
    fVar7 = this->m_moveBlendRatio;
    if (fVar7 <= 1.0) {
      if (this_00 == (CAnimBlendAssociation *)0x0) {
        this_00 = CAnimManager::AddAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             pPed->m_motionAnimGroup,ANIM_STD_WALK);
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        this_00->m_fBlendAmount = 0.0;
        this_00->m_fSpeed = 1.0;
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
      this_00->m_fBlendAmount = 1.0;
      this_00->m_fBlendDelta = 0.0;
      this_00->m_bitsFlag = this_00->m_bitsFlag | 1;
      if (this_01 != (CAnimBlendAssociation *)0x0) {
        (*this_01->_vptr_CAnimBlendAssociation[1])(this_01);
      }
      if (this_02 != (CAnimBlendAssociation *)0x0) {
        (*this_02->_vptr_CAnimBlendAssociation[1])(this_02);
      }
      MoveState = PEDMOVE_WALK;
      eVar6 = PEDMOVE_WALK;
    }
    else if (fVar7 <= 2.0) {
      if (this_00 == (CAnimBlendAssociation *)0x0) {
        this_00 = CAnimManager::AddAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             pPed->m_motionAnimGroup,ANIM_STD_WALK);
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        this_00->m_fBlendAmount = 0.0;
        this_00->m_fSpeed = 1.0;
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this_00->m_bitsFlag = this_00->m_bitsFlag | 1;
      fVar7 = this->m_moveBlendRatio;
      this_00->m_fBlendDelta = 0.0;
      this_00->m_fBlendAmount = 2.0 - fVar7;
      if (this_01 == (CAnimBlendAssociation *)0x0) {
        this_01 = CAnimManager::AddAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             pPed->m_motionAnimGroup,ANIM_STD_RUN);
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        this_01->m_fBlendAmount = 0.0;
        this_01->m_fSpeed = 1.0;
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this_01->m_bitsFlag = this_01->m_bitsFlag | 1;
      fVar7 = this->m_moveBlendRatio;
      this_01->m_fBlendDelta = 0.0;
      this_01->m_fBlendAmount = fVar7 + -1.0;
      if (this_02 != (CAnimBlendAssociation *)0x0) {
        (*this_02->_vptr_CAnimBlendAssociation[1])(this_02);
      }
      MoveState = PEDMOVE_RUN;
      eVar6 = PEDMOVE_RUN;
    }
    else {
      if (3.0 < fVar7) {
        return;
      }
      if (this_00 != (CAnimBlendAssociation *)0x0) {
        (*this_00->_vptr_CAnimBlendAssociation[1])(this_00);
      }
      if (this_01 == (CAnimBlendAssociation *)0x0) {
        this_01 = CAnimManager::AddAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             pPed->m_motionAnimGroup,ANIM_STD_RUN);
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        this_01->m_fBlendAmount = 0.0;
        this_01->m_fSpeed = 1.0;
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this_01->m_bitsFlag = this_01->m_bitsFlag | 1;
      fVar7 = this->m_moveBlendRatio;
      this_01->m_fBlendDelta = 0.0;
      this_01->m_fBlendAmount = 3.0 - fVar7;
      if (this_02 == (CAnimBlendAssociation *)0x0) {
        this_02 = CAnimManager::AddAnimation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                             pPed->m_motionAnimGroup,ANIM_STD_RUNFAST);
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        this_02->m_fBlendAmount = 0.0;
        this_02->m_fSpeed = 1.0;
      }
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      MoveState = PEDMOVE_SPRINT;
      this_02->m_bitsFlag = this_02->m_bitsFlag | 1;
      fVar7 = this->m_moveBlendRatio;
      this_02->m_fBlendDelta = 0.0;
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
      this_02->m_fBlendAmount = fVar7 + -2.0;
      eVar6 = PEDMOVE_SPRINT;
    }
    CPed::SetMoveState(pPed,MoveState);
    pPed->m_eMoveStateAnim = eVar6;
  }
  (this->super_CTaskSimpleGoTo).m_iMoveState = eVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b344` | **LOAD** | `(unique, 0x1000052e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72b344` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72b344` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72b344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72b344` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000052e, 8)` | Type cast without changing bit representation |
| 5 | `0x72b354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x3, 4)` | Direct function call |
| 6 | `0x72b358` | **LOAD** | `(unique, 0x10000536, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x72b358` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72b358` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72b358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72b358` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000536, 8)` | Type cast without changing bit representation |
| 11 | `0x72b368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x72b36c` | **LOAD** | `(unique, 0x1000053e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x72b36c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72b36c` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72b36c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72b36c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000053e, 8)` | Type cast without changing bit representation |
| 17 | `0x72b37c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x1, 4)` | Direct function call |
| 18 | `0x72b380` | **LOAD** | `(unique, 0x10000546, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x72b380` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72b380` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72b380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72b380` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000546, 8)` | Type cast without changing bit representation |
| 23 | `0x72b390` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2, 4)` | Direct function call |
| 24 | `0x72b394` | **LOAD** | `(unique, 0x1000054e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x72b394` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72b394` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72b394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000406, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72b394` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000054e, 8)` | Type cast without changing bit representation |
| 29 | `0x72b3a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xa, 4)` | Direct function call |
| 30 | `0x72b3a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72b3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000556, 8)` | Load value from memory address |
| 32 | `0x72b3ac` | **CAST** | `(unique, 0x10000556, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x72b3b4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x72b3b4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x72b3b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x72b3b4` | **CBRANCH** | `` | `(ram, 0x72b410, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x72b3b4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x72b3b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x72b3b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72b3c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 41 | `0x72b3c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x72b3c4` | **CBRANCH** | `` | `(ram, 0x72b40c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x72b3c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x72b3c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72b3cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x72b3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72b3d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 48 | `0x72b3e0` | **CALLOTHER** | `(unique, 0x1000055e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x72b3e0` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| 50 | `0x72b3e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 51 | `0x72b3fc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 52 | `0x72b408` | **CALL** | `` | `(ram, 0x31c560, 8), (register, 0x4000, 8), (unique, 0x10000566, 8)` | Direct function call |
| 53 | `0x72b408` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x72b408` | **INT_LEFT** | `(VARIABLE, 0x0, 8)` | `(unique, 0x1000010e, 8), (const, 0x20, 4)` | Left bit shift |
| 55 | `0x72b408` | **INT_ZEXT** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000562, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x72b408` | **CAST** | `(unique, 0x10000562, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 57 | `0x72b408` | **CAST** | `(unique, 0x10000566, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| 58 | `0x72b40c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8)` | Load value from memory address |
| 59 | `0x72b40c` | **CAST** | `(unique, 0x1000056e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x72b410` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x72b410` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 62 | `0x72b410` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x72b410` | **CBRANCH** | `` | `(ram, 0x72b450, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 64 | `0x72b410` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x72b414` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x72b414` | **CBRANCH** | `` | `(ram, 0x72b424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x72b420` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 68 | `0x72b424` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x72b424` | **CBRANCH** | `` | `(ram, 0x72b434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x72b430` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 71 | `0x72b434` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x72b434` | **CBRANCH** | `` | `(ram, 0x72b444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x72b440` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 74 | `0x72b444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000576, 8)` | Load value from memory address |
| 75 | `0x72b444` | **CAST** | `(unique, 0x10000576, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x72b448` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffeffffffff, 8)` | Bitwise AND |
| 77 | `0x72b44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8), (register, 0x4040, 8)` | Store value to memory address |
| 78 | `0x72b44c` | **CAST** | `(unique, 0x1000057e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x72b450` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x72b450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72b454` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 82 | `0x72b458` | **CBRANCH** | `` | `(ram, 0x72b4c4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 83 | `0x72b45c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x72b45c` | **CBRANCH** | `` | `(ram, 0x72b474, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x72b460` | **LOAD** | `(unique, 0x100005ae, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x72b460` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72b460` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72b460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000416, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x72b460` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005ae, 8)` | Type cast without changing bit representation |
| 90 | `0x72b464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x72b464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x72b470` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 93 | `0x72b474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x72b474` | **CBRANCH** | `` | `(ram, 0x72b488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x72b478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8)` | Load value from memory address |
| 96 | `0x72b478` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x72b480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x72b480` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x72b484` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 100 | `0x72b488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x72b488` | **CBRANCH** | `` | `(ram, 0x72b49c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x72b48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 103 | `0x72b48c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x72b494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x72b494` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x72b498` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x72b49c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x72b49c` | **CBRANCH** | `` | `(ram, 0x72b4b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x72b4a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 110 | `0x72b4a0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x72b4a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x72b4a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x72b4ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 114 | `0x72b4b8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 115 | `0x72b4bc` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 116 | `0x72b4c0` | **BRANCH** | `` | `(ram, 0x72b6f8, 1)` | Unconditional jump to target address |
| 117 | `0x72b4c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x72b4c4` | **CBRANCH** | `` | `(ram, 0x72b4f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x72b4c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x72b4c8` | **CBRANCH** | `` | `(ram, 0x72b4d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x72b4d4` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 122 | `0x72b4d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x72b4d8` | **CBRANCH** | `` | `(ram, 0x72b4e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x72b4e4` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 125 | `0x72b4e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 126 | `0x72b4e8` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x72b4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x72b4f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x72b4f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 130 | `0x72b4f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x72b4f8` | **CBRANCH** | `` | `(ram, 0x72b514, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x72b4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 133 | `0x72b4fc` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x72b504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 135 | `0x72b504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x72b50c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x72b50c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x72b510` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 139 | `0x72b514` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x72b514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x72b520` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 142 | `0x72b520` | **CBRANCH** | `` | `(ram, 0x72b5e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x72b52c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 144 | `0x72b52c` | **CBRANCH** | `` | `(ram, 0x72b64c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 145 | `0x72b538` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 146 | `0x72b538` | **CBRANCH** | `` | `(ram, 0x72b6fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 147 | `0x72b53c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x72b53c` | **CBRANCH** | `` | `(ram, 0x72b550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x72b540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 150 | `0x72b540` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x72b548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x72b548` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x72b54c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 154 | `0x72b550` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 155 | `0x72b550` | **CBRANCH** | `` | `(ram, 0x72b574, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x72b554` | **LOAD** | `(unique, 0x1000059e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x72b554` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x72b554` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x72b554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000456, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x72b554` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000059e, 8)` | Type cast without changing bit representation |
| 161 | `0x72b558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x72b558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x72b560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 164 | `0x72b56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x72b56c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x72b570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 167 | `0x72b570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x72b574` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 169 | `0x72b574` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x72b574` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x72b578` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 172 | `0x72b57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 173 | `0x72b57c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x72b580` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x72b580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x72b584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x72b584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x72b588` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 179 | `0x72b58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 180 | `0x72b58c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x72b590` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 182 | `0x72b590` | **CBRANCH** | `` | `(ram, 0x72b5b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 183 | `0x72b594` | **LOAD** | `(unique, 0x100005a6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x72b594` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x72b594` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x72b594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000466, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x72b594` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005a6, 8)` | Type cast without changing bit representation |
| 188 | `0x72b598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x72b598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x72b5a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 191 | `0x72b5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 192 | `0x72b5ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x72b5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 194 | `0x72b5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x72b5b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x72b5b4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x72b5b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x72b5bc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 199 | `0x72b5c0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 200 | `0x72b5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 201 | `0x72b5c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x72b5c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x72b5c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x72b5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 205 | `0x72b5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x72b5d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 207 | `0x72b5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 208 | `0x72b5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x72b5d8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 210 | `0x72b5dc` | **BRANCH** | `` | `(ram, 0x72b6ec, 1)` | Unconditional jump to target address |
| 211 | `0x72b5e0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 212 | `0x72b5e0` | **CBRANCH** | `` | `(ram, 0x72b604, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 213 | `0x72b5e4` | **LOAD** | `(unique, 0x10000586, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x72b5e4` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x72b5e4` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x72b5e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000476, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x72b5e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000586, 8)` | Type cast without changing bit representation |
| 218 | `0x72b5e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x72b5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x72b5f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 221 | `0x72b5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 222 | `0x72b5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x72b600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 224 | `0x72b600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x72b604` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 226 | `0x72b604` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x72b604` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x72b60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 229 | `0x72b60c` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x72b60c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x72b60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x72b610` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 233 | `0x72b614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 234 | `0x72b614` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x72b618` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x72b618` | **CBRANCH** | `` | `(ram, 0x72b62c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x72b61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 238 | `0x72b61c` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x72b624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x72b624` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x72b628` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 242 | `0x72b62c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 243 | `0x72b62c` | **CBRANCH** | `` | `(ram, 0x72b640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 244 | `0x72b630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 245 | `0x72b630` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x72b638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x72b638` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x72b63c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 249 | `0x72b640` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 250 | `0x72b644` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 251 | `0x72b648` | **BRANCH** | `` | `(ram, 0x72b6ec, 1)` | Unconditional jump to target address |
| 252 | `0x72b64c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 253 | `0x72b64c` | **CBRANCH** | `` | `(ram, 0x72b670, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 254 | `0x72b650` | **LOAD** | `(unique, 0x1000058e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x72b650` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x72b650` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x72b650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000496, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x72b650` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000058e, 8)` | Type cast without changing bit representation |
| 259 | `0x72b654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x72b654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x72b65c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 262 | `0x72b668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x72b668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x72b66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 265 | `0x72b66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x72b670` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 267 | `0x72b670` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x72b670` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x72b674` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 270 | `0x72b678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 271 | `0x72b678` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x72b67c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x72b67c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x72b680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 275 | `0x72b680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x72b684` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 277 | `0x72b688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 278 | `0x72b688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x72b68c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 280 | `0x72b68c` | **CBRANCH** | `` | `(ram, 0x72b6b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 281 | `0x72b690` | **LOAD** | `(unique, 0x10000596, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x72b690` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x72b690` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x72b690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x72b690` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000596, 8)` | Type cast without changing bit representation |
| 286 | `0x72b694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 287 | `0x72b694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x72b69c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 289 | `0x72b6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 290 | `0x72b6a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x72b6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 292 | `0x72b6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x72b6b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 294 | `0x72b6b0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x72b6b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x72b6b8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 297 | `0x72b6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 298 | `0x72b6bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x72b6c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x72b6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x72b6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 302 | `0x72b6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x72b6c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 304 | `0x72b6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 305 | `0x72b6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x72b6d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 307 | `0x72b6d0` | **CBRANCH** | `` | `(ram, 0x72b6e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 308 | `0x72b6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 309 | `0x72b6d4` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x72b6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x72b6dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x72b6e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 313 | `0x72b6e4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 314 | `0x72b6e8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 315 | `0x72b6ec` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x72b6ec` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x72b6f0` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 318 | `0x72b6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 319 | `0x72b6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x72b6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 321 | `0x72b6f8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x72b6f8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x72b6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x72b714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 325 | `0x72b714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 295 | 3362 | 3067 |
| uVar5 | (register, 0x4040, 8) | ? | — | 180 | 1721 | 1541 |
| uVar5 | (register, 0x4040, 8) | ? | — | 86 | 1721 | 1635 |
| uVar5 | (register, 0x4040, 8) | ? | — | 179 | 1721 | 1542 |
| eVar6 | (register, 0x40a8, 4) | ? | — | 298 | 2620 | 2322 |
| eVar6 | (register, 0x40a8, 4) | ? | — | 2620 | 2621 | 1 |
| eVar6 | (register, 0x40a8, 4) | ? | — | 561 | 2620 | 2059 |
| eVar6 | (register, 0x40a8, 4) | ? | — | 2618 | 2619 | 1 |
| eVar6 | (register, 0x40a8, 4) | ? | — | 2619 | 2623 | 4 |
| eVar6 | (register, 0x40a8, 4) | ? | — | 2619 | 2622 | 3 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 98 | 99 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 128 | 176 | 48 |
| MoveState | (register, 0x4008, 4) | ? | — | 559 | 2614 | 2055 |
| MoveState | (register, 0x4008, 4) | ? | — | 2613 | 2614 | 1 |
| MoveState | (register, 0x4008, 4) | ? | — | 2614 | 2616 | 2 |
| MoveState | (register, 0x4008, 4) | ? | — | 2614 | 2615 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 383 | 447 | 64 |
| fVar7 | (register, 0x5000, 4) | ? | — | 591 | 599 | 8 |
| fVar7 | (register, 0x5000, 4) | ? | — | 639 | 647 | 8 |
| fVar7 | (register, 0x5000, 4) | ? | — | 487 | 495 | 8 |
| fVar7 | (register, 0x5000, 4) | ? | — | 538 | 546 | 8 |
| fVar7 | (register, 0x5100, 4) | ? | — | 159 | 3418 | 3259 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3295 | 3423 | 128 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 48 | 3306 | 3258 |
| this | (register, 0x4000, 8) | ? | — | 3297 | 3363 | 66 |
| this_02 | (register, 0x4000, 8) | ? | — | 70 | 3361 | 3291 |
| this_02 | (register, 0x4000, 8) | ? | — | 511 | 3325 | 2814 |
| this_02 | (register, 0x40a8, 8) | ? | — | 1781 | 3330 | 1549 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 77 | 3308 | 3231 |
| this_00 | (register, 0x4000, 8) | ? | — | 56 | 3310 | 3254 |
| this_00 | (register, 0x4000, 8) | ? | — | 572 | 3345 | 2773 |
| this_00 | (register, 0x4000, 8) | ? | — | 680 | 3335 | 2655 |
| this_00 | (register, 0x40b8, 8) | ? | — | 1791 | 3410 | 1619 |
| this_00 | (register, 0x40b8, 8) | ? | — | 1789 | 3350 | 1561 |
| this_01 | (register, 0x4000, 8) | ? | — | 63 | 3339 | 3276 |
| this_01 | (register, 0x4000, 8) | ? | — | 468 | 3315 | 2847 |
| this_01 | (register, 0x4000, 8) | ? | — | 615 | 3355 | 2740 |
| this_01 | (register, 0x40b0, 8) | ? | — | 1786 | 3360 | 1574 |
| this_01 | (register, 0x40b0, 8) | ? | — | 1784 | 3320 | 1536 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleGoToPointFine * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4040, 8) | 0x72b410 | INT_RIGHT@0x72b410 |
| eVar6 | (register, 0x40a8, 4) | 0x72b6f8 | STORE@0x72b6f8 |
| eVar6 | (register, 0x40a8, 4) | 0x72b6ec | STORE@0x72b6f4, MULTIEQUAL@0x72b6f8 |
| MoveState | (register, 0x4008, 4) | 0x72b6ec | CALL@0x72b6f0 |
| this_02 | (register, 0x40a8, 8) | 0x72b5b4 | PTRSUB@0x72b5b4, PTRSUB@0x72b5c4, PTRSUB@0x72b5cc, PTRSUB@0x72b5d4 |
| this_00 | (register, 0x40b8, 8) | 0x72b604 | PTRSUB@0x72b604, PTRSUB@0x72b60c, PTRSUB@0x72b60c, PTRSUB@0x72b614 |
| this_00 | (register, 0x40b8, 8) | 0x72b670 | PTRSUB@0x72b670, PTRSUB@0x72b678, PTRSUB@0x72b680, PTRSUB@0x72b688 |
| this_01 | (register, 0x40b0, 8) | 0x72b6b0 | PTRSUB@0x72b6b0, PTRSUB@0x72b6bc, PTRSUB@0x72b6c4, PTRSUB@0x72b6cc |
| this_01 | (register, 0x40b0, 8) | 0x72b574 | PTRSUB@0x72b574, PTRSUB@0x72b57c, PTRSUB@0x72b584, PTRSUB@0x72b58c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 181

## Decompiler AST

Nodes: 710 | Edges: 709

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b324 | — |
| block_1 | BlockNode | B1 | 0x72b3b8 | — |
| block_2 | BlockNode | B2 | 0x72b3c8 | — |
| block_3 | BlockNode | B3 | 0x72b40c | — |
| block_4 | BlockNode | B4 | 0x72b410 | — |
| block_5 | BlockNode | B5 | 0x72b414 | — |
| block_6 | BlockNode | B6 | 0x72b418 | — |
| block_7 | BlockNode | B7 | 0x72b424 | — |
| block_8 | BlockNode | B8 | 0x72b428 | — |
| block_9 | BlockNode | B9 | 0x72b434 | — |
| block_10 | BlockNode | B10 | 0x72b438 | — |
| block_11 | BlockNode | B11 | 0x72b444 | — |
| block_12 | BlockNode | B12 | 0x72b450 | — |
| block_13 | BlockNode | B13 | 0x72b4c4 | — |
| block_14 | BlockNode | B14 | 0x72b4c8 | — |
| block_15 | BlockNode | B15 | 0x72b4cc | — |
| block_16 | BlockNode | B16 | 0x72b4d8 | — |
| block_17 | BlockNode | B17 | 0x72b4dc | — |
| block_18 | BlockNode | B18 | 0x72b4e8 | — |
| block_19 | BlockNode | B19 | 0x72b4f8 | — |
| block_20 | BlockNode | B20 | 0x72b4fc | — |
| block_21 | BlockNode | B21 | 0x72b514 | — |
| block_22 | BlockNode | B22 | 0x72b5e0 | — |
| block_23 | BlockNode | B23 | 0x72b5e4 | — |
| block_24 | BlockNode | B24 | 0x72b604 | — |
| block_25 | BlockNode | B25 | 0x72b61c | — |
| block_26 | BlockNode | B26 | 0x72b62c | — |
| block_27 | BlockNode | B27 | 0x72b630 | — |
| block_28 | BlockNode | B28 | 0x72b640 | — |
| block_29 | BlockNode | B29 | 0x72b524 | — |
| block_30 | BlockNode | B30 | 0x72b64c | — |
| block_31 | BlockNode | B31 | 0x72b650 | — |
| block_32 | BlockNode | B32 | 0x72b670 | — |
| block_33 | BlockNode | B33 | 0x72b690 | — |
| block_34 | BlockNode | B34 | 0x72b6b0 | — |
| block_35 | BlockNode | B35 | 0x72b6d4 | — |
| block_36 | BlockNode | B36 | 0x72b6e4 | — |
| block_37 | BlockNode | B37 | 0x72b530 | — |
| block_38 | BlockNode | B38 | 0x72b6fc | — |
| block_39 | BlockNode | B39 | 0x72b53c | — |
| block_40 | BlockNode | B40 | 0x72b540 | — |
| block_41 | BlockNode | B41 | 0x72b550 | — |
| block_42 | BlockNode | B42 | 0x72b554 | — |
| block_43 | BlockNode | B43 | 0x72b574 | — |
| block_44 | BlockNode | B44 | 0x72b594 | — |
| block_45 | BlockNode | B45 | 0x72b5b4 | — |
| block_46 | BlockNode | B46 | 0x72b6ec | — |
| block_47 | BlockNode | B47 | 0x72b45c | — |
| block_48 | BlockNode | B48 | 0x72b460 | — |
| block_49 | BlockNode | B49 | 0x72b474 | — |
| block_50 | BlockNode | B50 | 0x72b478 | — |
| block_51 | BlockNode | B51 | 0x72b488 | — |
| block_52 | BlockNode | B52 | 0x72b48c | — |
| block_53 | BlockNode | B53 | 0x72b49c | — |
| block_54 | BlockNode | B54 | 0x72b4a0 | — |
| block_55 | BlockNode | B55 | 0x72b4b0 | — |
| block_56 | BlockNode | B56 | 0x72b6f8 | — |
| stmt_0 | StmtNode | load | 0x72b344 | 0 |
| expr_1 | ExprNode | (unique, 0x1000052e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72b344 | 1 |
| expr_3 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72b344 | 2 |
| expr_5 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72b344 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c6, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72b344 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000052e, 8) | — | — |
| stmt_10 | StmtNode | call | 0x72b354 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | load | 0x72b358 | 6 |
| expr_13 | ExprNode | (unique, 0x10000536, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b358 | 7 |
| expr_15 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72b358 | 8 |
| expr_17 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72b358 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d6, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72b358 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x10000536, 8) | — | — |
| stmt_22 | StmtNode | call | 0x72b368 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x72b36c | 12 |
| expr_25 | ExprNode | (unique, 0x1000053e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72b36c | 13 |
| expr_27 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72b36c | 14 |
| expr_29 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72b36c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e6, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72b36c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x1000053e, 8) | — | — |
| stmt_34 | StmtNode | call | 0x72b37c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | load | 0x72b380 | 18 |
| expr_37 | ExprNode | (unique, 0x10000546, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72b380 | 19 |
| expr_39 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72b380 | 20 |
| expr_41 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72b380 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f6, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72b380 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x10000546, 8) | — | — |
| stmt_46 | StmtNode | call | 0x72b390 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | load | 0x72b394 | 24 |
| expr_49 | ExprNode | (unique, 0x1000054e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72b394 | 25 |
| expr_51 | ExprNode | (unique, 0x10000186, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72b394 | 26 |
| expr_53 | ExprNode | (unique, 0x10000406, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72b394 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000406, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72b394 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x1000054e, 8) | — | — |
| stmt_58 | StmtNode | call | 0x72b3a4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xa, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x72b3a8 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_62 | StmtNode | load | 0x72b3ac | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000556, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72b3ac | 32 |
| expr_65 | ExprNode | (unique, 0x10000556, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72b3b4 | 33 |
| expr_67 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x72b3b4 | 34 |
| expr_69 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72b3b4 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x72b3b4 | 36 |
| expr_73 | ExprNode | None (ram, 0x72b410, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x72b3b4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x72b3b8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72b3b8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_80 | StmtNode | call | 0x72b3c0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x72b3c4 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x72b3c4 | 42 |
| expr_85 | ExprNode | None (ram, 0x72b40c, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x72b3c8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72b3c8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | load | 0x72b3cc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72b3cc | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72b3d8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_96 | StmtNode | call | 0x72b3e0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000055e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_98 | StmtNode | assignment | 0x72b3e0 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (unique, 0x1000055e, 4) | — | — |
| stmt_100 | StmtNode | call | 0x72b3e4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x72b3fc | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4) | — | — |
| stmt_104 | StmtNode | call | 0x72b408 | 52 |
| expr_105 | ExprNode | None (ram, 0x31c560, 8), (register, 0x4000, 8), (unique, 0x10000566, 8) | — | — |
| stmt_106 | StmtNode | return | 0x72b408 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72b408 | 54 |
| expr_109 | ExprNode | (VARIABLE, 0x0, 8) (unique, 0x1000010e, 8), (const, 0x20, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x72b408 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000562, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x72b408 | 56 |
| expr_113 | ExprNode | (unique, 0x10000562, 4) (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x72b408 | 57 |
| expr_115 | ExprNode | (unique, 0x10000566, 8) (VARIABLE, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x72b40c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000056e, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72b40c | 59 |
| expr_119 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72b410 | 60 |
| expr_121 | ExprNode | (unique, 0x30500, 8) (register, 0x4040, 8), (const, 0x20, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x72b410 | 61 |
| expr_123 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72b410 | 62 |
| expr_125 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x72b410 | 63 |
| expr_127 | ExprNode | None (ram, 0x72b450, 1), (unique, 0x30800, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x72b410 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72b414 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x72b414 | 66 |
| expr_133 | ExprNode | None (ram, 0x72b424, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x72b420 | 67 |
| expr_135 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x72b424 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x72b424 | 69 |
| expr_139 | ExprNode | None (ram, 0x72b434, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x72b430 | 70 |
| expr_141 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x72b434 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x72b434 | 72 |
| expr_145 | ExprNode | None (ram, 0x72b444, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | call | 0x72b440 | 73 |
| expr_147 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x72b444 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000576, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72b444 | 75 |
| expr_151 | ExprNode | (unique, 0x10000576, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x72b448 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffeffffffff, 8) | — | — |
| stmt_154 | StmtNode | store | 0x72b44c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057e, 8), (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72b44c | 78 |
| expr_157 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x72b450 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72b450 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72b454 | 81 |
| expr_163 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x72b458 | 82 |
| expr_165 | ExprNode | None (ram, 0x72b4c4, 1), (register, 0x101, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x72b45c | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x72b45c | 84 |
| expr_169 | ExprNode | None (ram, 0x72b474, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | load | 0x72b460 | 85 |
| expr_171 | ExprNode | (unique, 0x100005ae, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72b460 | 86 |
| expr_173 | ExprNode | (unique, 0x100001be, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72b460 | 87 |
| expr_175 | ExprNode | (unique, 0x10000416, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72b460 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000416, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72b460 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (unique, 0x100005ae, 8) | — | — |
| stmt_180 | StmtNode | load | 0x72b464 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72b464 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_184 | StmtNode | call | 0x72b470 | 92 |
| expr_185 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x72b474 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x72b474 | 94 |
| expr_189 | ExprNode | None (ram, 0x72b488, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | load | 0x72b478 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d6, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72b478 | 96 |
| expr_193 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x72b480 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72b480 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x72b484 | 99 |
| expr_199 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72b488 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x72b488 | 101 |
| expr_203 | ExprNode | None (ram, 0x72b49c, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | load | 0x72b48c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72b48c | 103 |
| expr_207 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x72b494 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72b494 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x72b498 | 106 |
| expr_213 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72b49c | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x72b49c | 108 |
| expr_217 | ExprNode | None (ram, 0x72b4b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | load | 0x72b4a0 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72b4a0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x72b4a8 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x72b4a8 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | call | 0x72b4ac | 113 |
| expr_227 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x72b4b8 | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | call | 0x72b4bc | 115 |
| expr_231 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x72b4c0 | 116 |
| expr_233 | ExprNode | None (ram, 0x72b6f8, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x72b4c4 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x72b4c4 | 118 |
| expr_237 | ExprNode | None (ram, 0x72b4f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x72b4c8 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x72b4c8 | 120 |
| expr_241 | ExprNode | None (ram, 0x72b4d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | call | 0x72b4d4 | 121 |
| expr_243 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72b4d8 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x72b4d8 | 123 |
| expr_247 | ExprNode | None (ram, 0x72b4e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | call | 0x72b4e4 | 124 |
| expr_249 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x72b4e8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x72b4e8 | 126 |
| expr_253 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x72b4f0 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72b4f0 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | call | 0x72b4f4 | 129 |
| expr_259 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72b4f8 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x72b4f8 | 131 |
| expr_263 | ExprNode | None (ram, 0x72b514, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | load | 0x72b4fc | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x72b4fc | 133 |
| expr_267 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x72b504 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x72b504 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_272 | StmtNode | load | 0x72b50c | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72b50c | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x72b510 | 138 |
| expr_277 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | load | 0x72b514 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x72b514 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72b520 | 141 |
| expr_283 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x72b520 | 142 |
| expr_285 | ExprNode | None (ram, 0x72b5e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x72b52c | 143 |
| expr_287 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x72b52c | 144 |
| expr_289 | ExprNode | None (ram, 0x72b64c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x72b538 | 145 |
| expr_291 | ExprNode | (unique, 0x2800, 1) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x72b538 | 146 |
| expr_293 | ExprNode | None (ram, 0x72b6fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x72b53c | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x72b53c | 148 |
| expr_297 | ExprNode | None (ram, 0x72b550, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | load | 0x72b540 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72b540 | 150 |
| expr_301 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x72b548 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x72b548 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x72b54c | 153 |
| expr_307 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x72b550 | 154 |
| expr_309 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x72b550 | 155 |
| expr_311 | ExprNode | None (ram, 0x72b574, 1), (unique, 0x31400, 1) | — | — |
| stmt_312 | StmtNode | load | 0x72b554 | 156 |
| expr_313 | ExprNode | (unique, 0x1000059e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x72b554 | 157 |
| expr_315 | ExprNode | (unique, 0x10000216, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x72b554 | 158 |
| expr_317 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x72b554 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000456, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x72b554 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (unique, 0x1000059e, 8) | — | — |
| stmt_322 | StmtNode | load | 0x72b558 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x72b558 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_326 | StmtNode | call | 0x72b560 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_328 | StmtNode | store | 0x72b56c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x72b56c | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_332 | StmtNode | store | 0x72b570 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x72b570 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_336 | StmtNode | load | 0x72b574 | 168 |
| expr_337 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x72b574 | 169 |
| expr_339 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x72b574 | 170 |
| expr_341 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x46, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x72b578 | 171 |
| expr_343 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_344 | StmtNode | store | 0x72b57c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x72b57c | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x46, 8) | — | — |
| stmt_348 | StmtNode | load | 0x72b580 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x72b580 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_352 | StmtNode | store | 0x72b584 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x72b584 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x72b588 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x40400000, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | store | 0x72b58c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x72b58c | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x72b590 | 181 |
| expr_363 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x72b590 | 182 |
| expr_365 | ExprNode | None (ram, 0x72b5b4, 1), (unique, 0x31400, 1) | — | — |
| stmt_366 | StmtNode | load | 0x72b594 | 183 |
| expr_367 | ExprNode | (unique, 0x100005a6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x72b594 | 184 |
| expr_369 | ExprNode | (unique, 0x10000266, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x72b594 | 185 |
| expr_371 | ExprNode | (unique, 0x10000466, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x72b594 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000466, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x72b594 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (unique, 0x100005a6, 8) | — | — |
| stmt_376 | StmtNode | load | 0x72b598 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x72b598 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_380 | StmtNode | call | 0x72b5a0 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_382 | StmtNode | store | 0x72b5ac | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x72b5ac | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | store | 0x72b5b0 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x72b5b0 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_390 | StmtNode | load | 0x72b5b4 | 195 |
| expr_391 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x72b5b4 | 196 |
| expr_393 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x72b5b4 | 197 |
| expr_395 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x46, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x72b5bc | 198 |
| expr_397 | ExprNode | (register, 0x4008, 4) (const, 0x7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x72b5c0 | 199 |
| expr_399 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_400 | StmtNode | store | 0x72b5c4 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x72b5c4 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x46, 8) | — | — |
| stmt_404 | StmtNode | load | 0x72b5c8 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x72b5c8 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_408 | StmtNode | store | 0x72b5cc | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x72b5cc | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x34, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x72b5d0 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_414 | StmtNode | store | 0x72b5d4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x72b5d4 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x72b5d8 | 209 |
| expr_419 | ExprNode | (register, 0x40a8, 4) (const, 0x7, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x72b5dc | 210 |
| expr_421 | ExprNode | None (ram, 0x72b6ec, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x72b5e0 | 211 |
| expr_423 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x72b5e0 | 212 |
| expr_425 | ExprNode | None (ram, 0x72b604, 1), (unique, 0x31400, 1) | — | — |
| stmt_426 | StmtNode | load | 0x72b5e4 | 213 |
| expr_427 | ExprNode | (unique, 0x10000586, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x72b5e4 | 214 |
| expr_429 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x72b5e4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000476, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x72b5e4 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000476, 8), (const, 0x20, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x72b5e4 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (unique, 0x10000586, 8) | — | — |
| stmt_436 | StmtNode | load | 0x72b5e8 | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x72b5e8 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_440 | StmtNode | call | 0x72b5f0 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b344 | (unique, 0x1000052e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000052e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72b344 | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72b344 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72b344 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c6, 8), (const, 0x20, 8) | inferred |
| 4 | 0x72b344 | (register, 0x4040, 8) = cast((unique, 0x1000052e, 8)) | (register, 0x4040, 8) | (unique, 0x1000052e, 8) | inferred |
| 5 | 0x72b354 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x3, 4) | inferred |
| 6 | 0x72b358 | (unique, 0x10000536, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000536, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x72b358 | (unique, 0x10000156, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x72b358 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72b358 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d6, 8), (const, 0x20, 8) | inferred |
| 10 | 0x72b358 | (register, 0x4040, 8) = cast((unique, 0x10000536, 8)) | (register, 0x4040, 8) | (unique, 0x10000536, 8) | inferred |
| 11 | 0x72b368 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 12 | 0x72b36c | (unique, 0x1000053e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000053e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x72b36c | (unique, 0x10000166, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72b36c | (unique, 0x100003e6, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72b36c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e6, 8), (const, 0x20, 8) | inferred |
| 16 | 0x72b36c | (register, 0x4040, 8) = cast((unique, 0x1000053e, 8)) | (register, 0x4040, 8) | (unique, 0x1000053e, 8) | inferred |
| 17 | 0x72b37c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x1, 4) | inferred |
| 18 | 0x72b380 | (unique, 0x10000546, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000546, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x72b380 | (unique, 0x10000176, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72b380 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72b380 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f6, 8), (const, 0x20, 8) | inferred |
| 22 | 0x72b380 | (register, 0x4040, 8) = cast((unique, 0x10000546, 8)) | (register, 0x4040, 8) | (unique, 0x10000546, 8) | inferred |
| 23 | 0x72b390 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x2, 4) | inferred |
| 24 | 0x72b394 | (unique, 0x1000054e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000054e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x72b394 | (unique, 0x10000186, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72b394 | (unique, 0x10000406, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72b394 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000406, 8), (const, 0x20, 8) | inferred |
| 28 | 0x72b394 | (register, 0x4040, 8) = cast((unique, 0x1000054e, 8)) | (register, 0x4040, 8) | (unique, 0x1000054e, 8) | inferred |
| 29 | 0x72b3a4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (const, 0xa, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0xa, 4) | inferred |
| 30 | 0x72b3a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 31 | 0x72b3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000556, 8) | exact |
| 32 | 0x72b3ac | (unique, 0x10000556, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000556, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x72b3b4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1a, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1a, 4) | inferred |
| 34 | 0x72b3b4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 35 | 0x72b3b4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x72b3b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x72b410, 1) |  | (ram, 0x72b410, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x72b3b4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 38 | 0x72b3b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x72b3b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 40 | 0x72b3c0 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 41 | 0x72b3c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x72b3c4 | if ((unique, 0x31600, 1)) goto (ram, 0x72b40c, 1) |  | (ram, 0x72b40c, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x72b3c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x72b3c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 45 | 0x72b3cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x72b3cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 47 | 0x72b3d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 48 | 0x72b3e0 | (unique, 0x1000055e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000055e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 49 | 0x72b3e0 | (register, 0x5100, 4) = cast((unique, 0x1000055e, 4)) | (register, 0x5100, 4) | (unique, 0x1000055e, 4) | inferred |
| 50 | 0x72b3e4 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 51 | 0x72b3fc | (register, 0x5020, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4) | inferred |
| 52 | 0x72b408 | (ram, 0x31c560, 8)((register, 0x4000, 8), (unique, 0x10000566, 8)) |  | (ram, 0x31c560, 8), (register, 0x4000, 8), (unique, 0x10000566, 8) | inferred |
| 53 | 0x72b408 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x72b408 | (VARIABLE, 0x0, 8) = int_left((unique, 0x1000010e, 8), (const, 0x20, 4)) | (VARIABLE, 0x0, 8) | (unique, 0x1000010e, 8), (const, 0x20, 4) | inferred |
| 55 | 0x72b408 | (unique, 0x1000010e, 8) = int_zext((unique, 0x10000562, 4)) | (unique, 0x1000010e, 8) | (unique, 0x10000562, 4) | inferred |
| 56 | 0x72b408 | (unique, 0x10000562, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000562, 4) | (register, 0x5020, 4) | inferred |
| 57 | 0x72b408 | (unique, 0x10000566, 8) = cast((VARIABLE, 0x0, 8)) | (unique, 0x10000566, 8) | (VARIABLE, 0x0, 8) | inferred |
| 58 | 0x72b40c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056e, 8) | exact |
| 59 | 0x72b40c | (unique, 0x1000056e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056e, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x72b410 | (unique, 0x30500, 8) = int_right((register, 0x4040, 8), (const, 0x20, 4)) | (unique, 0x30500, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 61 | 0x72b410 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 62 | 0x72b410 | (unique, 0x30800, 1) = int_notequal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 63 | 0x72b410 | if ((unique, 0x30800, 1)) goto (ram, 0x72b450, 1) |  | (ram, 0x72b450, 1), (unique, 0x30800, 1) | inferred |
| 64 | 0x72b410 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x72b414 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72b414 | if ((unique, 0x31600, 1)) goto (ram, 0x72b424, 1) |  | (ram, 0x72b424, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x72b420 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x72b424 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x72b424 | if ((unique, 0x31600, 1)) goto (ram, 0x72b434, 1) |  | (ram, 0x72b434, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x72b430 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 71 | 0x72b434 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x72b434 | if ((unique, 0x31600, 1)) goto (ram, 0x72b444, 1) |  | (ram, 0x72b444, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x72b440 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x72b444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000576, 8) | exact |
| 75 | 0x72b444 | (unique, 0x10000576, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000576, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x72b448 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffeffffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffeffffffff, 8) | inferred |
| 77 | 0x72b44c | *((unique, 0x1000057e, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000057e, 8), (register, 0x4040, 8) | exact |
| 78 | 0x72b44c | (unique, 0x1000057e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000057e, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x72b450 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x72b450 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 81 | 0x72b454 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 82 | 0x72b458 | if ((register, 0x101, 1)) goto (ram, 0x72b4c4, 1) |  | (ram, 0x72b4c4, 1), (register, 0x101, 1) | inferred |
| 83 | 0x72b45c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x72b45c | if ((unique, 0x31400, 1)) goto (ram, 0x72b474, 1) |  | (ram, 0x72b474, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x72b460 | (unique, 0x100005ae, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005ae, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x72b460 | (unique, 0x100001be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x72b460 | (unique, 0x10000416, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 88 | 0x72b460 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000416, 8), (const, 0x20, 8) | inferred |
| 89 | 0x72b460 | (register, 0x4000, 8) = cast((unique, 0x100005ae, 8)) | (register, 0x4000, 8) | (unique, 0x100005ae, 8) | inferred |
| 90 | 0x72b464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x72b464 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 92 | 0x72b470 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 93 | 0x72b474 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x72b474 | if ((unique, 0x31600, 1)) goto (ram, 0x72b488, 1) |  | (ram, 0x72b488, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x72b478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d6, 8) | exact |
| 96 | 0x72b478 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x72b480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x72b480 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 99 | 0x72b484 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x72b488 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x72b488 | if ((unique, 0x31600, 1)) goto (ram, 0x72b49c, 1) |  | (ram, 0x72b49c, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x72b48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 103 | 0x72b48c | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x72b494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x72b494 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 106 | 0x72b498 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x72b49c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x72b49c | if ((unique, 0x31600, 1)) goto (ram, 0x72b4b0, 1) |  | (ram, 0x72b4b0, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x72b4a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 110 | 0x72b4a0 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x72b4a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x72b4a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 113 | 0x72b4ac | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x72b4b8 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 115 | 0x72b4bc | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 116 | 0x72b4c0 | branch((ram, 0x72b6f8, 1)) |  | (ram, 0x72b6f8, 1) | inferred |
| 117 | 0x72b4c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x72b4c4 | if ((unique, 0x31600, 1)) goto (ram, 0x72b4f8, 1) |  | (ram, 0x72b4f8, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x72b4c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x72b4c8 | if ((unique, 0x31600, 1)) goto (ram, 0x72b4d8, 1) |  | (ram, 0x72b4d8, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x72b4d4 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x72b4d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x72b4d8 | if ((unique, 0x31600, 1)) goto (ram, 0x72b4e8, 1) |  | (ram, 0x72b4e8, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x72b4e4 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 125 | 0x72b4e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 126 | 0x72b4e8 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x72b4f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x72b4f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 129 | 0x72b4f4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x72b4f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x72b4f8 | if ((unique, 0x31600, 1)) goto (ram, 0x72b514, 1) |  | (ram, 0x72b514, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x72b4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 133 | 0x72b4fc | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x72b504 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 135 | 0x72b504 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 136 | 0x72b50c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x72b50c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 138 | 0x72b510 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x72b514 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x72b514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 141 | 0x72b520 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 142 | 0x72b520 | if ((unique, 0x2b00, 1)) goto (ram, 0x72b5e0, 1) |  | (ram, 0x72b5e0, 1), (unique, 0x2b00, 1) | inferred |
| 143 | 0x72b52c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 144 | 0x72b52c | if ((unique, 0x2b00, 1)) goto (ram, 0x72b64c, 1) |  | (ram, 0x72b64c, 1), (unique, 0x2b00, 1) | inferred |
| 145 | 0x72b538 | (unique, 0x2800, 1) = float_less((const, 0x40400000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 146 | 0x72b538 | if ((unique, 0x2800, 1)) goto (ram, 0x72b6fc, 1) |  | (ram, 0x72b6fc, 1), (unique, 0x2800, 1) | inferred |
| 147 | 0x72b53c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x72b53c | if ((unique, 0x31600, 1)) goto (ram, 0x72b550, 1) |  | (ram, 0x72b550, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x72b540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 150 | 0x72b540 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x72b548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x72b548 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 153 | 0x72b54c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x72b550 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x72b550 | if ((unique, 0x31400, 1)) goto (ram, 0x72b574, 1) |  | (ram, 0x72b574, 1), (unique, 0x31400, 1) | inferred |
| 156 | 0x72b554 | (unique, 0x1000059e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000059e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x72b554 | (unique, 0x10000216, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 158 | 0x72b554 | (unique, 0x10000456, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 159 | 0x72b554 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000456, 8), (const, 0x20, 8) | inferred |
| 160 | 0x72b554 | (register, 0x4000, 8) = cast((unique, 0x1000059e, 8)) | (register, 0x4000, 8) | (unique, 0x1000059e, 8) | inferred |
| 161 | 0x72b558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x72b558 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 163 | 0x72b560 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 164 | 0x72b56c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 165 | 0x72b56c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 166 | 0x72b570 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 167 | 0x72b570 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 168 | 0x72b574 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 169 | 0x72b574 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x72b574 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x46, 8) | inferred |
| 171 | 0x72b578 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 172 | 0x72b57c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 173 | 0x72b57c | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x46, 8) | inferred |
| 174 | 0x72b580 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x72b580 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 176 | 0x72b584 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 177 | 0x72b584 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | inferred |
| 178 | 0x72b588 | (register, 0x5000, 4) = float_sub((const, 0x40400000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x40400000, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x72b58c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 180 | 0x72b58c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 181 | 0x72b590 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x72b590 | if ((unique, 0x31400, 1)) goto (ram, 0x72b5b4, 1) |  | (ram, 0x72b5b4, 1), (unique, 0x31400, 1) | inferred |
| 183 | 0x72b594 | (unique, 0x100005a6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005a6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x72b594 | (unique, 0x10000266, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x72b594 | (unique, 0x10000466, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 186 | 0x72b594 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000466, 8), (const, 0x20, 8) | inferred |
| 187 | 0x72b594 | (register, 0x4000, 8) = cast((unique, 0x100005a6, 8)) | (register, 0x4000, 8) | (unique, 0x100005a6, 8) | inferred |
| 188 | 0x72b598 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x72b598 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 190 | 0x72b5a0 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 191 | 0x72b5ac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 192 | 0x72b5ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 193 | 0x72b5b0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 194 | 0x72b5b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 195 | 0x72b5b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x72b5b4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x72b5b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x46, 8) | inferred |
| 198 | 0x72b5bc | (register, 0x4008, 4) = copy((const, 0x7, 4)) | (register, 0x4008, 4) | (const, 0x7, 4) | inferred |
| 199 | 0x72b5c0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 200 | 0x72b5c4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 201 | 0x72b5c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x46, 8) | inferred |
| 202 | 0x72b5c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x72b5c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 204 | 0x72b5cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 205 | 0x72b5cc | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x34, 8) | inferred |
| 206 | 0x72b5d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 207 | 0x72b5d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 208 | 0x72b5d4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 209 | 0x72b5d8 | (register, 0x40a8, 4) = copy((const, 0x7, 4)) | (register, 0x40a8, 4) | (const, 0x7, 4) | inferred |
| 210 | 0x72b5dc | branch((ram, 0x72b6ec, 1)) |  | (ram, 0x72b6ec, 1) | inferred |
| 211 | 0x72b5e0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x72b5e0 | if ((unique, 0x31400, 1)) goto (ram, 0x72b604, 1) |  | (ram, 0x72b604, 1), (unique, 0x31400, 1) | inferred |
| 213 | 0x72b5e4 | (unique, 0x10000586, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000586, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x72b5e4 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 215 | 0x72b5e4 | (unique, 0x10000476, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 216 | 0x72b5e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000476, 8), (const, 0x20, 8) | inferred |
| 217 | 0x72b5e4 | (register, 0x4000, 8) = cast((unique, 0x10000586, 8)) | (register, 0x4000, 8) | (unique, 0x10000586, 8) | inferred |
| 218 | 0x72b5e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x72b5e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 220 | 0x72b5f0 | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 221 | 0x72b5fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 222 | 0x72b5fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 223 | 0x72b600 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 224 | 0x72b600 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 225 | 0x72b604 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 226 | 0x72b604 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x72b604 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x46, 8) | inferred |
| 228 | 0x72b60c | *((unique, 0x1000051e, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x3f800000, 4) | exact |
| 229 | 0x72b60c | (unique, 0x1000051e, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0x1000051e, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 230 | 0x72b60c | (unique, 0x10000526, 8) = ptrsub((register, 0x40b8, 8), (const, 0x34, 8)) | (unique, 0x10000526, 8) | (register, 0x40b8, 8), (const, 0x34, 8) | inferred |
| 231 | 0x72b60c | *((unique, 0x10000526, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x0, 4) | exact |
| 232 | 0x72b610 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 233 | 0x72b614 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 234 | 0x72b614 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x46, 8) | inferred |
| 235 | 0x72b618 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x72b618 | if ((unique, 0x31600, 1)) goto (ram, 0x72b62c, 1) |  | (ram, 0x72b62c, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x72b61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 238 | 0x72b61c | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x72b624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x72b624 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 241 | 0x72b628 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x72b62c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x72b62c | if ((unique, 0x31600, 1)) goto (ram, 0x72b640, 1) |  | (ram, 0x72b640, 1), (unique, 0x31600, 1) | inferred |
| 244 | 0x72b630 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 245 | 0x72b630 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x72b638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x72b638 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 248 | 0x72b63c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x72b640 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 250 | 0x72b644 | (register, 0x40a8, 4) = copy((const, 0x4, 4)) | (register, 0x40a8, 4) | (const, 0x4, 4) | inferred |
| 251 | 0x72b648 | branch((ram, 0x72b6ec, 1)) |  | (ram, 0x72b6ec, 1) | inferred |
| 252 | 0x72b64c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x72b64c | if ((unique, 0x31400, 1)) goto (ram, 0x72b670, 1) |  | (ram, 0x72b670, 1), (unique, 0x31400, 1) | inferred |
| 254 | 0x72b650 | (unique, 0x1000058e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000058e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x72b650 | (unique, 0x10000306, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 256 | 0x72b650 | (unique, 0x10000496, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 257 | 0x72b650 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000496, 8), (const, 0x20, 8) | inferred |
| 258 | 0x72b650 | (register, 0x4000, 8) = cast((unique, 0x1000058e, 8)) | (register, 0x4000, 8) | (unique, 0x1000058e, 8) | inferred |
| 259 | 0x72b654 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x72b654 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 261 | 0x72b65c | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 262 | 0x72b668 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 263 | 0x72b668 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 264 | 0x72b66c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 265 | 0x72b66c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 266 | 0x72b670 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 267 | 0x72b670 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x72b670 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x46, 8) | inferred |
| 269 | 0x72b674 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 270 | 0x72b678 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 271 | 0x72b678 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x46, 8) | inferred |
| 272 | 0x72b67c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x72b67c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 274 | 0x72b680 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 275 | 0x72b680 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x34, 8) | inferred |
| 276 | 0x72b684 | (register, 0x5000, 4) = float_sub((const, 0x40000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x72b688 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 278 | 0x72b688 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 279 | 0x72b68c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x72b68c | if ((unique, 0x31400, 1)) goto (ram, 0x72b6b0, 1) |  | (ram, 0x72b6b0, 1), (unique, 0x31400, 1) | inferred |
| 281 | 0x72b690 | (unique, 0x10000596, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000596, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x72b690 | (unique, 0x10000356, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 283 | 0x72b690 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 284 | 0x72b690 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a6, 8), (const, 0x20, 8) | inferred |
| 285 | 0x72b690 | (register, 0x4000, 8) = cast((unique, 0x10000596, 8)) | (register, 0x4000, 8) | (unique, 0x10000596, 8) | inferred |
| 286 | 0x72b694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 287 | 0x72b694 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 288 | 0x72b69c | (register, 0x4000, 8) = (ram, 0x319800, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 289 | 0x72b6a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 290 | 0x72b6a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 291 | 0x72b6ac | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 292 | 0x72b6ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 293 | 0x72b6b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 294 | 0x72b6b0 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x72b6b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x46, 8) | inferred |
| 296 | 0x72b6b8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 297 | 0x72b6bc | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 298 | 0x72b6bc | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x46, 8) | inferred |
| 299 | 0x72b6c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x72b6c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 301 | 0x72b6c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 302 | 0x72b6c4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | inferred |
| 303 | 0x72b6c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 304 | 0x72b6cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 305 | 0x72b6cc | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 306 | 0x72b6d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x72b6d0 | if ((unique, 0x31600, 1)) goto (ram, 0x72b6e4, 1) |  | (ram, 0x72b6e4, 1), (unique, 0x31600, 1) | inferred |
| 308 | 0x72b6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 309 | 0x72b6d4 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x72b6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x72b6dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 312 | 0x72b6e0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x72b6e4 | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 314 | 0x72b6e8 | (register, 0x40a8, 4) = copy((const, 0x6, 4)) | (register, 0x40a8, 4) | (const, 0x6, 4) | inferred |
| 315 | 0x72b6ec | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 316 | 0x72b6ec | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 317 | 0x72b6f0 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (register, 0x4008, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (register, 0x4008, 4) | inferred |
| 318 | 0x72b6f4 | *((unique, 0xc000, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4) | exact |
| 319 | 0x72b6f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 320 | 0x72b6f8 | *((unique, 0xc000, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a8, 4) | exact |
| 321 | 0x72b6f8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 322 | 0x72b6f8 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x72b6f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b6, 8), (const, 0x10, 8) | inferred |
| 324 | 0x72b714 | return  |  | (const, 0x0, 8) | inferred |
| 325 | 0x72b714 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x72b324\n0x72b3b4"]
    BB1["Block 1\n0x72b3b8\n0x72b3c4"]
    BB2["Block 2\n0x72b3c8\n0x72b408"]
    BB3["Block 3\n0x72b40c\n0x72b40c"]
    BB4["Block 4\n0x72b410\n0x72b410"]
    BB5["Block 5\n0x72b414\n0x72b414"]
    BB6["Block 6\n0x72b418\n0x72b420"]
    BB7["Block 7\n0x72b424\n0x72b424"]
    BB8["Block 8\n0x72b428\n0x72b430"]
    BB9["Block 9\n0x72b434\n0x72b434"]
    BB10["Block 10\n0x72b438\n0x72b440"]
    BB11["Block 11\n0x72b444\n0x72b44c"]
    BB12["Block 12\n0x72b450\n0x72b458"]
    BB13["Block 13\n0x72b4c4\n0x72b4c4"]
    BB14["Block 14\n0x72b4c8\n0x72b4c8"]
    BB15["Block 15\n0x72b4cc\n0x72b4d4"]
    BB16["Block 16\n0x72b4d8\n0x72b4d8"]
    BB17["Block 17\n0x72b4dc\n0x72b4e4"]
    BB18["Block 18\n0x72b4e8\n0x72b4f4"]
    BB19["Block 19\n0x72b4f8\n0x72b4f8"]
    BB20["Block 20\n0x72b4fc\n0x72b510"]
    BB21["Block 21\n0x72b514\n0x72b520"]
    BB22["Block 22\n0x72b5e0\n0x72b5e0"]
    BB23["Block 23\n0x72b5e4\n0x72b600"]
    BB24["Block 24\n0x72b604\n0x72b618"]
    BB25["Block 25\n0x72b61c\n0x72b628"]
    BB26["Block 26\n0x72b62c\n0x72b62c"]
    BB27["Block 27\n0x72b630\n0x72b63c"]
    BB28["Block 28\n0x72b640\n0x72b648"]
    BB29["Block 29\n0x72b524\n0x72b52c"]
    BB30["Block 30\n0x72b64c\n0x72b64c"]
    BB31["Block 31\n0x72b650\n0x72b66c"]
    BB32["Block 32\n0x72b670\n0x72b68c"]
    BB33["Block 33\n0x72b690\n0x72b6ac"]
    BB34["Block 34\n0x72b6b0\n0x72b6d0"]
    BB35["Block 35\n0x72b6d4\n0x72b6e0"]
    BB36["Block 36\n0x72b6e4\n0x72b6e8"]
    BB37["Block 37\n0x72b530\n0x72b538"]
    BB38["Block 38\n0x72b6fc\n0x72b714"]
    BB39["Block 39\n0x72b53c\n0x72b53c"]
    BB40["Block 40\n0x72b540\n0x72b54c"]
    BB41["Block 41\n0x72b550\n0x72b550"]
    BB42["Block 42\n0x72b554\n0x72b570"]
    BB43["Block 43\n0x72b574\n0x72b590"]
    BB44["Block 44\n0x72b594\n0x72b5b0"]
    BB45["Block 45\n0x72b5b4\n0x72b5dc"]
    BB46["Block 46\n0x72b6ec\n0x72b6f4"]
    BB47["Block 47\n0x72b45c\n0x72b45c"]
    BB48["Block 48\n0x72b460\n0x72b470"]
    BB49["Block 49\n0x72b474\n0x72b474"]
    BB50["Block 50\n0x72b478\n0x72b484"]
    BB51["Block 51\n0x72b488\n0x72b488"]
    BB52["Block 52\n0x72b48c\n0x72b498"]
    BB53["Block 53\n0x72b49c\n0x72b49c"]
    BB54["Block 54\n0x72b4a0\n0x72b4ac"]
    BB55["Block 55\n0x72b4b0\n0x72b4c0"]
    BB56["Block 56\n0x72b6f8\n0x72b714"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB47
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB46
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB46
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB56
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b324 | 0x72b3b4 | 0 | 2 |
| 1 | 0x72b3b8 | 0x72b3c4 | 1 | 2 |
| 2 | 0x72b3c8 | 0x72b408 | 1 | 0 |
| 3 | 0x72b40c | 0x72b40c | 1 | 1 |
| 4 | 0x72b410 | 0x72b410 | 2 | 2 |
| 5 | 0x72b414 | 0x72b414 | 1 | 2 |
| 6 | 0x72b418 | 0x72b420 | 1 | 1 |
| 7 | 0x72b424 | 0x72b424 | 2 | 2 |
| 8 | 0x72b428 | 0x72b430 | 1 | 1 |
| 9 | 0x72b434 | 0x72b434 | 2 | 2 |
| 10 | 0x72b438 | 0x72b440 | 1 | 1 |
| 11 | 0x72b444 | 0x72b44c | 2 | 1 |
| 12 | 0x72b450 | 0x72b458 | 2 | 2 |
| 13 | 0x72b4c4 | 0x72b4c4 | 1 | 2 |
| 14 | 0x72b4c8 | 0x72b4c8 | 1 | 2 |
| 15 | 0x72b4cc | 0x72b4d4 | 1 | 1 |
| 16 | 0x72b4d8 | 0x72b4d8 | 2 | 2 |
| 17 | 0x72b4dc | 0x72b4e4 | 1 | 1 |
| 18 | 0x72b4e8 | 0x72b4f4 | 2 | 1 |
| 19 | 0x72b4f8 | 0x72b4f8 | 2 | 2 |
| 20 | 0x72b4fc | 0x72b510 | 1 | 1 |
| 21 | 0x72b514 | 0x72b520 | 2 | 2 |
| 22 | 0x72b5e0 | 0x72b5e0 | 1 | 2 |
| 23 | 0x72b5e4 | 0x72b600 | 1 | 1 |
| 24 | 0x72b604 | 0x72b618 | 2 | 2 |
| 25 | 0x72b61c | 0x72b628 | 1 | 1 |
| 26 | 0x72b62c | 0x72b62c | 2 | 2 |
| 27 | 0x72b630 | 0x72b63c | 1 | 1 |
| 28 | 0x72b640 | 0x72b648 | 2 | 1 |
| 29 | 0x72b524 | 0x72b52c | 1 | 2 |
| 30 | 0x72b64c | 0x72b64c | 1 | 2 |
| 31 | 0x72b650 | 0x72b66c | 1 | 1 |
| 32 | 0x72b670 | 0x72b68c | 2 | 2 |
| 33 | 0x72b690 | 0x72b6ac | 1 | 1 |
| 34 | 0x72b6b0 | 0x72b6d0 | 2 | 2 |
| 35 | 0x72b6d4 | 0x72b6e0 | 1 | 1 |
| 36 | 0x72b6e4 | 0x72b6e8 | 2 | 1 |
| 37 | 0x72b530 | 0x72b538 | 1 | 2 |
| 38 | 0x72b6fc | 0x72b714 | 1 | 0 |
| 39 | 0x72b53c | 0x72b53c | 1 | 2 |
| 40 | 0x72b540 | 0x72b54c | 1 | 1 |
| 41 | 0x72b550 | 0x72b550 | 2 | 2 |
| 42 | 0x72b554 | 0x72b570 | 1 | 1 |
| 43 | 0x72b574 | 0x72b590 | 2 | 2 |
| 44 | 0x72b594 | 0x72b5b0 | 1 | 1 |
| 45 | 0x72b5b4 | 0x72b5dc | 2 | 1 |
| 46 | 0x72b6ec | 0x72b6f4 | 3 | 1 |
| 47 | 0x72b45c | 0x72b45c | 1 | 2 |
| 48 | 0x72b460 | 0x72b470 | 1 | 1 |
| 49 | 0x72b474 | 0x72b474 | 2 | 2 |
| 50 | 0x72b478 | 0x72b484 | 1 | 1 |
| 51 | 0x72b488 | 0x72b488 | 2 | 2 |
| 52 | 0x72b48c | 0x72b498 | 1 | 1 |
| 53 | 0x72b49c | 0x72b49c | 2 | 2 |
| 54 | 0x72b4a0 | 0x72b4ac | 1 | 1 |
| 55 | 0x72b4b0 | 0x72b4c0 | 2 | 1 |
| 56 | 0x72b6f8 | 0x72b714 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x72b324\n0x72b3b7"]
    BB1["Block 1\n0x72b3b8\n0x72b3c7"]
    BB2["Block 2\n0x72b3c8\n0x72b40b"]
    BB3["Block 3\n0x72b40c\n0x72b40f"]
    BB4["Block 4\n0x72b410\n0x72b413"]
    BB5["Block 5\n0x72b414\n0x72b417"]
    BB6["Block 6\n0x72b418\n0x72b423"]
    BB7["Block 7\n0x72b424\n0x72b427"]
    BB8["Block 8\n0x72b428\n0x72b433"]
    BB9["Block 9\n0x72b434\n0x72b437"]
    BB10["Block 10\n0x72b438\n0x72b443"]
    BB11["Block 11\n0x72b444\n0x72b44f"]
    BB12["Block 12\n0x72b450\n0x72b45b"]
    BB13["Block 13\n0x72b45c\n0x72b45f"]
    BB14["Block 14\n0x72b460\n0x72b473"]
    BB15["Block 15\n0x72b474\n0x72b477"]
    BB16["Block 16\n0x72b478\n0x72b487"]
    BB17["Block 17\n0x72b488\n0x72b48b"]
    BB18["Block 18\n0x72b48c\n0x72b49b"]
    BB19["Block 19\n0x72b49c\n0x72b49f"]
    BB20["Block 20\n0x72b4a0\n0x72b4af"]
    BB21["Block 21\n0x72b4b0\n0x72b4c3"]
    BB22["Block 22\n0x72b4c4\n0x72b4c7"]
    BB23["Block 23\n0x72b4c8\n0x72b4cb"]
    BB24["Block 24\n0x72b4cc\n0x72b4d7"]
    BB25["Block 25\n0x72b4d8\n0x72b4db"]
    BB26["Block 26\n0x72b4dc\n0x72b4e7"]
    BB27["Block 27\n0x72b4e8\n0x72b4f7"]
    BB28["Block 28\n0x72b4f8\n0x72b4fb"]
    BB29["Block 29\n0x72b4fc\n0x72b513"]
    BB30["Block 30\n0x72b514\n0x72b523"]
    BB31["Block 31\n0x72b524\n0x72b52f"]
    BB32["Block 32\n0x72b530\n0x72b53b"]
    BB33["Block 33\n0x72b53c\n0x72b53f"]
    BB34["Block 34\n0x72b540\n0x72b54f"]
    BB35["Block 35\n0x72b550\n0x72b553"]
    BB36["Block 36\n0x72b554\n0x72b573"]
    BB37["Block 37\n0x72b574\n0x72b593"]
    BB38["Block 38\n0x72b594\n0x72b5b3"]
    BB39["Block 39\n0x72b5b4\n0x72b5df"]
    BB40["Block 40\n0x72b5e0\n0x72b5e3"]
    BB41["Block 41\n0x72b5e4\n0x72b603"]
    BB42["Block 42\n0x72b604\n0x72b61b"]
    BB43["Block 43\n0x72b61c\n0x72b62b"]
    BB44["Block 44\n0x72b62c\n0x72b62f"]
    BB45["Block 45\n0x72b630\n0x72b63f"]
    BB46["Block 46\n0x72b640\n0x72b64b"]
    BB47["Block 47\n0x72b64c\n0x72b64f"]
    BB48["Block 48\n0x72b650\n0x72b66f"]
    BB49["Block 49\n0x72b670\n0x72b68f"]
    BB50["Block 50\n0x72b690\n0x72b6af"]
    BB51["Block 51\n0x72b6b0\n0x72b6d3"]
    BB52["Block 52\n0x72b6d4\n0x72b6e3"]
    BB53["Block 53\n0x72b6e4\n0x72b6eb"]
    BB54["Block 54\n0x72b6ec\n0x72b6f7"]
    BB55["Block 55\n0x72b6f8\n0x72b6fb"]
    BB56["Block 56\n0x72b6fc\n0x72b717"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB55
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB47
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB56
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB54
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB54
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b324 | 0x72b3b7 | 37 |
| 1 | 0x72b3b8 | 0x72b3c7 | 4 |
| 2 | 0x72b3c8 | 0x72b40b | 17 |
| 3 | 0x72b40c | 0x72b40f | 1 |
| 4 | 0x72b410 | 0x72b413 | 1 |
| 5 | 0x72b414 | 0x72b417 | 1 |
| 6 | 0x72b418 | 0x72b423 | 3 |
| 7 | 0x72b424 | 0x72b427 | 1 |
| 8 | 0x72b428 | 0x72b433 | 3 |
| 9 | 0x72b434 | 0x72b437 | 1 |
| 10 | 0x72b438 | 0x72b443 | 3 |
| 11 | 0x72b444 | 0x72b44f | 3 |
| 12 | 0x72b450 | 0x72b45b | 3 |
| 13 | 0x72b45c | 0x72b45f | 1 |
| 14 | 0x72b460 | 0x72b473 | 5 |
| 15 | 0x72b474 | 0x72b477 | 1 |
| 16 | 0x72b478 | 0x72b487 | 4 |
| 17 | 0x72b488 | 0x72b48b | 1 |
| 18 | 0x72b48c | 0x72b49b | 4 |
| 19 | 0x72b49c | 0x72b49f | 1 |
| 20 | 0x72b4a0 | 0x72b4af | 4 |
| 21 | 0x72b4b0 | 0x72b4c3 | 5 |
| 22 | 0x72b4c4 | 0x72b4c7 | 1 |
| 23 | 0x72b4c8 | 0x72b4cb | 1 |
| 24 | 0x72b4cc | 0x72b4d7 | 3 |
| 25 | 0x72b4d8 | 0x72b4db | 1 |
| 26 | 0x72b4dc | 0x72b4e7 | 3 |
| 27 | 0x72b4e8 | 0x72b4f7 | 4 |
| 28 | 0x72b4f8 | 0x72b4fb | 1 |
| 29 | 0x72b4fc | 0x72b513 | 6 |
| 30 | 0x72b514 | 0x72b523 | 4 |
| 31 | 0x72b524 | 0x72b52f | 3 |
| 32 | 0x72b530 | 0x72b53b | 3 |
| 33 | 0x72b53c | 0x72b53f | 1 |
| 34 | 0x72b540 | 0x72b54f | 4 |
| 35 | 0x72b550 | 0x72b553 | 1 |
| 36 | 0x72b554 | 0x72b573 | 8 |
| 37 | 0x72b574 | 0x72b593 | 8 |
| 38 | 0x72b594 | 0x72b5b3 | 8 |
| 39 | 0x72b5b4 | 0x72b5df | 11 |
| 40 | 0x72b5e0 | 0x72b5e3 | 1 |
| 41 | 0x72b5e4 | 0x72b603 | 8 |
| 42 | 0x72b604 | 0x72b61b | 6 |
| 43 | 0x72b61c | 0x72b62b | 4 |
| 44 | 0x72b62c | 0x72b62f | 1 |
| 45 | 0x72b630 | 0x72b63f | 4 |
| 46 | 0x72b640 | 0x72b64b | 3 |
| 47 | 0x72b64c | 0x72b64f | 1 |
| 48 | 0x72b650 | 0x72b66f | 8 |
| 49 | 0x72b670 | 0x72b68f | 8 |
| 50 | 0x72b690 | 0x72b6af | 8 |
| 51 | 0x72b6b0 | 0x72b6d3 | 9 |
| 52 | 0x72b6d4 | 0x72b6e3 | 4 |
| 53 | 0x72b6e4 | 0x72b6eb | 2 |
| 54 | 0x72b6ec | 0x72b6f7 | 3 |
| 55 | 0x72b6f8 | 0x72b6fb | 1 |
| 56 | 0x72b6fc | 0x72b717 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 13 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 21 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 29 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 21 | 46 |
| 12 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 12 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleGoToPointFine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c560, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0x1000057e, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetBlendedMoveAnim["SetBlendedMoveAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetBlendedMoveAnim
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetBlendedMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetBlendedMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetBlendedMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetBlendedMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    SetBlendedMoveAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetTaskDuck_callee["GetTaskDuck"]
    SetBlendedMoveAnim -->|"call"| GetTaskDuck_callee
    None_callee[""]
    SetBlendedMoveAnim -->|"call"| None_callee
    GetTaskDuck_callee["GetTaskDuck"]
    SetBlendedMoveAnim -->|"call"| GetTaskDuck_callee
    ControlDuckMove_callee["ControlDuckMove"]
    SetBlendedMoveAnim -->|"call"| ControlDuckMove_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetBlendedMoveAnim -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetBlendedMoveAnim -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetBlendedMoveAnim -->|"call"| SetCurrentTime_callee
    BlendAnimation_callee["BlendAnimation"]
    SetBlendedMoveAnim -->|"call"| BlendAnimation_callee
    None_callee[""]
    SetBlendedMoveAnim --->|"indirect"| None_callee
    None_callee[""]
    SetBlendedMoveAnim --->|"indirect"| None_callee
    None_callee[""]
    SetBlendedMoveAnim --->|"indirect"| None_callee
    SetMoveState_callee["SetMoveState"]
    SetBlendedMoveAnim -->|"call"| SetMoveState_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetBlendedMoveAnim -->|"call"| SetCurrentTime_callee
    SetCurrentTime_callee["SetCurrentTime"]
    SetBlendedMoveAnim -->|"call"| SetCurrentTime_callee
    None_callee[""]
    SetBlendedMoveAnim --->|"indirect"| None_callee
    None_callee[""]
    SetBlendedMoveAnim --->|"indirect"| None_callee
    None_callee[""]
    SetBlendedMoveAnim --->|"indirect"| None_callee
    AddAnimation_callee["AddAnimation"]
    SetBlendedMoveAnim -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    SetBlendedMoveAnim -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    SetBlendedMoveAnim -->|"call"| AddAnimation_callee
    None_callee[""]
    SetBlendedMoveAnim --->|"indirect"| None_callee
    None_callee[""]
    SetBlendedMoveAnim --->|"indirect"| None_callee
    AddAnimation_callee["AddAnimation"]
    SetBlendedMoveAnim -->|"call"| AddAnimation_callee
    AddAnimation_callee["AddAnimation"]
    SetBlendedMoveAnim -->|"call"| AddAnimation_callee
    None_callee[""]
    SetBlendedMoveAnim --->|"indirect"| None_callee
    SetMoveState_callee["SetMoveState"]
    SetBlendedMoveAnim -->|"call"| SetMoveState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleGoToPointFine` | `0x72b218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72b354` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72b368` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72b37c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72b390` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72b3a4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x72b3c0` | No | Yes | GetTaskDuck |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x72b3e0` | No | No |  |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x72b3e4` | No | Yes | GetTaskDuck |
| `ControlDuckMove` | `CTaskSimpleDuck` | `0x31c560` | `0x72b408` | No | Yes | ControlDuckMove |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x72b420` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x72b430` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x72b440` | No | Yes | SetCurrentTime |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x72b470` | No | Yes | BlendAnimation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b484` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b498` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b4ac` | Yes | No |  |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x72b4bc` | No | Yes | SetMoveState |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x72b4d4` | No | Yes | SetCurrentTime |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x72b4e4` | No | Yes | SetCurrentTime |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b4f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b510` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b54c` | Yes | No |  |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x72b560` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x72b5a0` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x72b5f0` | No | Yes | AddAnimation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b628` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b63c` | Yes | No |  |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x72b65c` | No | Yes | AddAnimation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x72b69c` | No | Yes | AddAnimation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b6e0` | Yes | No |  |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x72b6f0` | No | Yes | SetMoveState |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8823f0` | — | — | INDIRECTION | No | Yes |
| `0x8f8c80` | — | — | DATA | No | Yes |
| `0x72b2dc` | CTaskSimpleGoToPointFine::ProcessPed | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleGoToPointFine::SetBlendedMoveAnim | CTaskSimpleGoToPointFine | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGoToPointFine`

```mermaid
classDiagram
    class CTaskSimpleGoToPointFine {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        float m_moveBlendRatio
        undefined ?
        undefined ?
        undefined ?
        BaseRatio()
        SetMoveRatio()
        CTaskSimpleGoToPointFine()
        CTaskSimpleGoToPointFine()
        virtual ~CTaskSimpleGoToPointFine()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938868`
