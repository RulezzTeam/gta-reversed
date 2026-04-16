# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleDuck::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x760da4` |
| **Signature** | `bool ProcessPed(CTaskSimpleDuck * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 232 |
| **Body Range** | `0x760da4` .. `0x761143` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1816
DWARF DIE: 1068dd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleDuck * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x760da4
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: bool ProcessPed(CTaskSimpleDuck * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: ClearAnim @ 0x32d5d0 | CTaskSimpleUseGun
 * CALLEE: SetMoveAnim @ 0x7611bc | CTaskSimpleDuck
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: AnimationId | AnimationId
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char | char
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: uint | uint
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1816
   DWARF DIE: 1068dd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleDuck * this, CPed * pPed) */

bool __thiscall CTaskSimpleDuck::ProcessPed(CTaskSimpleDuck *this,CPed *pPed)

{
  AnimationId id;
  char cVar1;
  uint8 uVar2;
  AnimationId animId;
  int iVar3;
  uint uVar4;
  CTaskSimpleDuck *pCVar5;
  CTaskSimpleDuck *pCVar6;
  CTaskSimpleUseGun *pCVar7;
  CAnimBlendAssociation *pCVar8;
  
  if ((this->m_bIsFinished != false) || (pPed->m_nHealth < 1.0)) {
    if (this->m_bIsAborting == false) {
      (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,1,0);
      cVar1 = this->m_bNeedToSetDuckFlag;
    }
    else {
      cVar1 = this->m_bNeedToSetDuckFlag;
    }
    if (cVar1 != '\0') {
      return true;
    }
LAB_00761058:
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffbffffff;
    return true;
  }
  if (this->m_bNeedToSetDuckFlag == false) {
    if (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) {
      this->m_bIsFinished = true;
    }
    cVar1 = this->m_bIsAborting;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskSimpleDuck * pLoneDuck@[???]
                       Unresolved local var: CTaskSimpleDuck * pSecondaryDuck@[???] */
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar5 = (CTaskSimpleDuck *)
             CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
    if ((pCVar5 != (CTaskSimpleDuck *)0x0) &&
       (iVar3 = (*(pCVar5->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar5), iVar3 != 0x19f))
    {
      pCVar5 = (CTaskSimpleDuck *)0x0;
    }
                    /* Begin: inline CTask * GetTaskSecondaryDuck(CPedIntelligence * this) */
    pCVar6 = (CTaskSimpleDuck *)
             CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,1);
    if ((pCVar6 != (CTaskSimpleDuck *)0x0) &&
       (iVar3 = (*(pCVar6->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar6), iVar3 != 0x19f))
    {
      pCVar6 = (CTaskSimpleDuck *)0x0;
    }
    if ((pCVar5 == (CTaskSimpleDuck *)0x0) || (pCVar6 != this)) {
      if ((pCVar5 == this) && (pCVar6 != (CTaskSimpleDuck *)0x0)) {
        (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,1,0);
        return false;
      }
    }
    else {
                    /* Begin: inline bool AbortBecauseOfOtherDuck(CTaskSimpleDuck * this, CPed *
                       pPed) */
      if (pCVar5->m_pDuckAnim != (CAnimBlendAssociation *)0x0) {
        CAnimBlendAssociation::SetFinishCallback
                  (pCVar5->m_pDuckAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        pCVar5->m_pDuckAnim = (CAnimBlendAssociation *)0x0;
      }
      if (pCVar5->m_pMoveAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar5->m_pMoveAnim->m_fBlendDelta = -8.0;
        CAnimBlendAssociation::SetFinishCallback
                  (pCVar5->m_pMoveAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
        pCVar5->m_pMoveAnim = (CAnimBlendAssociation *)0x0;
      }
      pCVar5->m_bNeedToSetDuckFlag = true;
      pCVar5->m_bIsFinished = true;
    }
    pCVar7 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
    if (pCVar7 != (CTaskSimpleUseGun *)0x0) {
      pCVar7 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
      CTaskSimpleUseGun::ClearAnim(pCVar7,pPed);
    }
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x4000000;
    this->m_bNeedToSetDuckFlag = false;
    cVar1 = this->m_bIsAborting;
  }
  if (cVar1 != '\0') {
    return false;
  }
  if (this->m_bIsInControl == false) {
    uVar2 = this->m_nCountDownFrames;
    this->m_nCountDownFrames = uVar2 + 0xff;
    if (uVar2 != '\0') {
      return false;
    }
    uVar4 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,1,0);
    if ((uVar4 & 1) == 0) {
      return false;
    }
    goto LAB_00761058;
  }
  this->m_nCountDownFrames = '\x04';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((this->m_nLengthOfDuck != 0) &&
     (this->m_nStartTime + (uint)this->m_nLengthOfDuck < CTimer::m_snTimeInMilliseconds)) {
    (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,0,0);
  }
  if (0 < this->m_nShotWhizzingCounter) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    this->m_nShotWhizzingCounter =
         this->m_nLengthOfDuck - (short)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  }
  if (this->m_pDuckAnim == (CAnimBlendAssociation *)0x0) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CAnimBlendAssociation * pTiredAnim@[???]
                       Unresolved local var: AnimationId nBlendInAnim@[???]
                       Unresolved local var: AnimationId nCheckForAnim@[???]
                       Unresolved local var: CAnimBlendAssociation * pCheckAnim@[???] */
    pCVar8 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,10);
    if (pCVar8 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar8->m_fBlendDelta = -2.0;
    }
    id = ANIM_STD_WEAPON_CROUCH;
    animId = ANIM_STD_DUCK_COWER;
    if (this->m_nDuckControlType != '\0') {
      id = ANIM_STD_DUCK_COWER;
      animId = ANIM_STD_WEAPON_CROUCH;
    }
    pCVar8 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                        animId,4.0);
    this->m_pDuckAnim = pCVar8;
    CAnimBlendAssociation::SetDeleteCallback(pCVar8,DeleteDuckAnimCB,this);
    pCVar8 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,id);
    if (((pCVar8 != (CAnimBlendAssociation *)0x0) && (0.0 < pCVar8->m_fBlendAmount)) &&
       (0.0 <= pCVar8->m_fBlendDelta)) {
                    /* Begin: inline bool IsFlagSet(CAnimBlendAssociation * this, uint32 flag) */
      if (((byte)pCVar8->m_bitsFlag >> 4 & 1) == 0) {
        CAnimManager::BlendAnimation
                  ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                   ANIM_STD_IDLE,4.0);
      }
      else {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar8->m_fBlendDelta = -4.0;
      }
    }
  }
  else {
                    /* Begin: inline float GetBlendAmount(CAnimBlendAssociation * this) */
    if (0.99 < this->m_pDuckAnim->m_fBlendAmount) {
      uVar2 = this->m_nDuckControlType;
      if ((uVar2 != '\x04') && (uVar2 != '\x02')) goto LAB_0076111c;
      SetMoveAnim(this,pPed);
    }
  }
  uVar2 = this->m_nDuckControlType;
LAB_0076111c:
  if (uVar2 != '\x02') {
    return false;
  }
  this->m_bIsInControl = false;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x760db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x760db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x760dc0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x760dc0` | **CBRANCH** | `` | `(ram, 0x760dd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x760dc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x760dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x760dcc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 7 | `0x760dd0` | **CBRANCH** | `` | `(ram, 0x760e14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x760dd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x760dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x760dd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x760dd8` | **CBRANCH** | `` | `(ram, 0x760de8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x760ddc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x760ddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x760de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8)` | Load value from memory address |
| 15 | `0x760de8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x760de8` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x760de8` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x760df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x760df8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x760e00` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 21 | `0x760e00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x760e00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x760e04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x760e04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x760e08` | **INT_NOTEQUAL** | `(unique, 0x1000039d, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x760e08` | **CBRANCH** | `` | `(ram, 0x761058, 1), (unique, 0x1000039d, 1)` | Conditional branch based on boolean condition |
| 27 | `0x760e08` | **MULTIEQUAL** | `(unique, 0x1000039e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x760e08` | **MULTIEQUAL** | `(unique, 0x100003a2, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x760e08` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x760e14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x760e14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x760e18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x760e18` | **CBRANCH** | `` | `(ram, 0x760fe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x760e1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x760e1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x760e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x760e24` | **CALL** | `(unique, 0x10000461, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x760e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x760e24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x760e24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000461, 8)` | Type cast without changing bit representation |
| 41 | `0x760e2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x760e2c` | **CBRANCH** | `` | `(ram, 0x760e48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x760e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 44 | `0x760e30` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x760e30` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x760e30` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x760e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x760e38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x760e3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x760e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x760e3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x760e40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19f, 4)` | Integer inequality comparison (!=) |
| 53 | `0x760e44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x760e44` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x760e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x760e48` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x760e48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x760e48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x760e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x760e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x760e54` | **CALL** | `(unique, 0x10000469, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 62 | `0x760e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x760e54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x760e54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000469, 8)` | Type cast without changing bit representation |
| 65 | `0x760e5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x760e5c` | **CBRANCH** | `` | `(ram, 0x760e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x760e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8)` | Load value from memory address |
| 68 | `0x760e60` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x760e60` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x760e60` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x760e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x760e68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x760e6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x760e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x760e6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x760e70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19f, 4)` | Integer inequality comparison (!=) |
| 77 | `0x760e74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x760e74` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x760e78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 80 | `0x760e78` | **CBRANCH** | `` | `(ram, 0x760ffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x760e78` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x760e78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x760e78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x760e7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 85 | `0x760e80` | **CBRANCH** | `` | `(ram, 0x760ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x760e84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x760e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x760e88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x760e88` | **CBRANCH** | `` | `(ram, 0x760ea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x760e98` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000125, 8), (...` | Direct function call |
| 91 | `0x760e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x760e98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x760e98` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x760e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x760e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x760e9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x760e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x760ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x760ea0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x760ea0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x760ea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x760ea4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x760ea4` | **CBRANCH** | `` | `(ram, 0x760ec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x760eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 105 | `0x760eac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x760eac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x760eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x760eb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x760eb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x760ec0` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000012d, 8), (...` | Direct function call |
| 111 | `0x760ec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x760ec0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x760ec0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x760ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x760ec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x760ec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x760ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x760ec8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x760ec8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x760ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 121 | `0x760ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x760ecc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x760ecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x760ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 125 | `0x760ed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x760ed0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x760ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x760ed4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x760ed4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x760ed4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x760ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x760ed8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 133 | `0x760ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x760ed8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x760edc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x760edc` | **CBRANCH** | `` | `(ram, 0x760ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x760ee0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x760ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x760ee4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 140 | `0x760ee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x760ee4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x760eec` | **CALL** | `` | `(ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 143 | `0x760eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x760eec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x760ef0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x760ef0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x760ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x760ef4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000471, 8)` | Load value from memory address |
| 149 | `0x760ef4` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 150 | `0x760ef8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Bitwise OR |
| 151 | `0x760efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000479, 8), (register, 0x4048, 8)` | Store value to memory address |
| 152 | `0x760efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x760efc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x760efc` | **CAST** | `(unique, 0x10000479, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 155 | `0x760f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x760f00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x760f00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x760f00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x760f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x760f04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x760f0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 162 | `0x760f0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x760f10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 164 | `0x760f10` | **CBRANCH** | `` | `(ram, 0x761028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 165 | `0x760f14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 166 | `0x760f14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x760f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 168 | `0x760f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000040a, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x760f1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000040e, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x760f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x760f20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x760f20` | **CBRANCH** | `` | `(ram, 0x760f5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x760f20` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 174 | `0x760f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x760f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x760f34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer addition |
| 177 | `0x760f3c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 178 | `0x760f3c` | **CBRANCH** | `` | `(ram, 0x760f5c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 179 | `0x760f40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 180 | `0x760f40` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x760f40` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x760f40` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x760f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x760f50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x760f58` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 186 | `0x760f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x760f58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x760f5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 189 | `0x760f5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x760f5c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x760f5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x760f64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 193 | `0x760f64` | **CBRANCH** | `` | `(ram, 0x760f9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 194 | `0x760f84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 195 | `0x760f84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x760f88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 197 | `0x760f8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 198 | `0x760f90` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 199 | `0x760f94` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x100000fd, 2)` | Integer subtraction |
| 200 | `0x760f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 201 | `0x760f98` | **SUBPIECE** | `(unique, 0x100000fd, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x760f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x760f98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x760f98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x760f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x760f9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x760f9c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x760f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x760fa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 210 | `0x760fa0` | **CBRANCH** | `` | `(ram, 0x761070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x760fa4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x760fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x760fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x760fb8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f7d70a4, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 215 | `0x760fb8` | **CBRANCH** | `` | `(ram, 0x761118, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x760fbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 217 | `0x760fc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 218 | `0x760fc4` | **CBRANCH** | `` | `(ram, 0x760fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x760fc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 220 | `0x760fcc` | **CBRANCH** | `` | `(ram, 0x76111c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x760fd8` | **CALL** | `` | `(ram, 0x7611bc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 222 | `0x760fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x760fd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x760fdc` | **BRANCH** | `` | `(ram, 0x761118, 1)` | Unconditional jump to target address |
| 225 | `0x760fe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 226 | `0x760fe0` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x760fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000265, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x760fe4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 229 | `0x760fe4` | **CBRANCH** | `` | `(ram, 0x760ff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x760fe4` | **INT_RIGHT** | `(unique, 0x100000f5, 1)` | `(unique, 0x10000460, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 231 | `0x760fe4` | **INT_AND** | `(unique, 0x100000f6, 1)` | `(unique, 0x100000f5, 1), (const, 0x1, 1)` | Bitwise AND |
| 232 | `0x760fe4` | **CAST** | `(unique, 0x10000460, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 233 | `0x760fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 234 | `0x760fec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x760fec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x760fec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x760ff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 238 | `0x760ff0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x760ff0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x760ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x760ff4` | **INT_NOTEQUAL** | `(unique, 0x10000409, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 242 | `0x760ff4` | **CBRANCH** | `` | `(ram, 0x761130, 1), (unique, 0x10000409, 1)` | Conditional branch based on boolean condition |
| 243 | `0x760ff4` | **MULTIEQUAL** | `(unique, 0x1000040a, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x760ff4` | **MULTIEQUAL** | `(unique, 0x1000040e, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x760ff4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x760ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 247 | `0x761000` | **CBRANCH** | `` | `(ram, 0x760ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x761004` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x761004` | **CBRANCH** | `` | `(ram, 0x760ed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 250 | `0x761008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8)` | Load value from memory address |
| 251 | `0x761008` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x761008` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x761008` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x761018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x761018` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x761020` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 257 | `0x761020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x761020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x761028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x761028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x76102c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 262 | `0x761030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 263 | `0x761030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000040a, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x761030` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000040e, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x761030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x761034` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 267 | `0x761034` | **CBRANCH** | `` | `(ram, 0x761130, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 268 | `0x761038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 269 | `0x761038` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x761038` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x761038` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x761048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x761048` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x761050` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 275 | `0x761050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x761050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x761054` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 278 | `0x761054` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 279 | `0x761054` | **CBRANCH** | `` | `(ram, 0x761130, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x761058` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000039e, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x761058` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100003a2, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x761058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x76105c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 284 | `0x76105c` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 285 | `0x761064` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffbffffff, 8)` | Bitwise AND |
| 286 | `0x761068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000489, 8), (register, 0x4048, 8)` | Store value to memory address |
| 287 | `0x761068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x761068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x761068` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 290 | `0x761070` | **LOAD** | `(unique, 0x10000491, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 291 | `0x761070` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x761070` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x761070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x761070` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000491, 8)` | Type cast without changing bit representation |
| 295 | `0x761078` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xa, 4)` | Direct function call |
| 296 | `0x761078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x761078` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x76107c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x76107c` | **CBRANCH** | `` | `(ram, 0x761088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x761084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4)` | Store value to memory address |
| 301 | `0x761084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x761084` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x761084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x761088` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x761088` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x76108c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 307 | `0x76108c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x761090` | **LOAD** | `(unique, 0x10000499, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x761090` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x761090` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x761090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x761090` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000499, 8)` | Type cast without changing bit representation |
| 313 | `0x76109c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 314 | `0x7610a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 315 | `0x7610a0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8d, 4)` | Direct copy/assignment of a value |
| 316 | `0x7610a0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 317 | `0x7610a0` | **COPY** | `(unique, 0x10000454, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 318 | `0x7610a0` | **COPY** | `(unique, 0x10000458, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 319 | `0x7610ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8d, 4)` | Direct copy/assignment of a value |
| 320 | `0x7610ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000454, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7610ac` | **MULTIEQUAL** | `(unique, 0x10000103, 4)` | `(unique, 0x10000458, 4), (unique, 0x1000045c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7610ac` | **COPY** | `(unique, 0x1000045c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 323 | `0x7610b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 324 | `0x7610b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7610b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7610b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 327 | `0x7610b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7610b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7610b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7610c4` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000135, 8), (...` | Direct function call |
| 331 | `0x7610c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7610c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7610c4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0x761144, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7610c8` | **LOAD** | `(unique, 0x100004a1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x7610c8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7610c8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7610c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7610c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004a1, 8)` | Type cast without changing bit representation |
| 339 | `0x7610d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 340 | `0x7610d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7610d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7610d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 343 | `0x7610d4` | **CBRANCH** | `` | `(ram, 0x761118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 344 | `0x7610d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x7610d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7610e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 347 | `0x7610e0` | **CBRANCH** | `` | `(ram, 0x761118, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x7610e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 349 | `0x7610e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7610e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 351 | `0x7610ec` | **CBRANCH** | `` | `(ram, 0x761118, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 352 | `0x7610f0` | **LOAD** | `(unique, 0x10000452, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 353 | `0x7610f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7610f0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000452, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x7610f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 356 | `0x7610f4` | **CBRANCH** | `` | `(ram, 0x761110, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 357 | `0x7610f4` | **INT_RIGHT** | `(unique, 0x100000f7, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 358 | `0x7610f4` | **INT_AND** | `(unique, 0x100000f8, 1)` | `(unique, 0x100000f7, 1), (const, 0x1, 1)` | Bitwise AND |
| 359 | `0x7610f8` | **LOAD** | `(unique, 0x100004a9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x7610f8` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7610f8` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7610f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7610f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004a9, 8)` | Type cast without changing bit representation |
| 364 | `0x761108` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 365 | `0x761108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x761108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x76110c` | **BRANCH** | `` | `(ram, 0x761118, 1)` | Unconditional jump to target address |
| 368 | `0x761114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 369 | `0x761114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x761114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x761114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x761118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 373 | `0x761118` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x761118` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x761118` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x76111c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 377 | `0x76111c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x76111c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x76111c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x761120` | **CBRANCH** | `` | `(ram, 0x761130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x761128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 382 | `0x761128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x761128` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x761128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x761134` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 386 | `0x761134` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 387 | `0x761140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 388 | `0x761140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 389 | `0x761140` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 390 | `0x761140` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 391 | `0x761140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 392 | `0x761140` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 393 | `0x761140` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 394 | `0x761140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 395 | `0x761140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 396 | `0x761140` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000039e, 4)` | Direct copy/assignment of a value |
| 397 | `0x761140` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x100003a2, 4)` | Direct copy/assignment of a value |
| 398 | `0x761140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 399 | `0x761140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 400 | `0x761140` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 401 | `0x761140` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 402 | `0x761140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 403 | `0x761140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 404 | `0x761140` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 405 | `0x761140` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 406 | `0x761140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 407 | `0x761140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 408 | `0x761140` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 409 | `0x761140` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 410 | `0x761140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 411 | `0x761140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 412 | `0x761140` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 413 | `0x761140` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 414 | `0x761140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 415 | `0x761140` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 416 | `0x761140` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000040a, 4)` | Direct copy/assignment of a value |
| 417 | `0x761140` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000040e, 4)` | Direct copy/assignment of a value |
| 418 | `0x761140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 147 | 153 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 184 | 190 | 6 |
| animId | (unique, 0x10000103, 4) | ? | — | 536 | 2294 | 1758 |
| animId | (unique, 0x10000458, 4) | ? | — | 2294 | 2814 | 520 |
| animId | (unique, 0x1000045c, 4) | ? | — | 2294 | 2815 | 521 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 622 | 629 | 7 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 474 | 2286 | 1812 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 436 | 2286 | 1850 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 467 | 2286 | 1819 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 119 | 2717 | 2598 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 117 | 2717 | 2600 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 63 | 2717 | 2654 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 687 | 2736 | 2049 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 685 | 2736 | 2051 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 280 | 2736 | 2456 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 253 | 254 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 259 | 262 | 3 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 197 | 1670 | 1473 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 175 | 2818 | 2643 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 205 | 1670 | 1465 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 160 | 1663 | 1503 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 138 | 2817 | 2679 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 199 | 2658 | 2459 |
| uVar4 | (register, 0x4000, 4) | ? | — | 641 | 643 | 2 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 494 | 2690 | 2196 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 536 | 544 | 8 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 549 | 2711 | 2162 |
| this | (register, 0x4000, 8) | ? | — | 115 | 2713 | 2598 |
| id | (unique, 0x3b200, 4) | ? | — | 549 | 941 | 392 |
| id | (unique, 0x3b200, 4) | ? | — | 533 | 941 | 408 |
| id | (unique, 0x10000454, 4) | ? | — | 941 | 2813 | 1872 |
| pPed | (register, 0x4008, 8) | ? | — | 115 | 2706 | 2591 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuck * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| animId | (unique, 0x10000103, 4) | 0x7610ac | CALL@0x7610b0 |
| uVar2 | (unique, 0x4a100, 1) | 0x76111c | INT_NOTEQUAL@0x76111c |
| cVar1 | (unique, 0x4a100, 1) | 0x760e08 | INT_NOTEQUAL@0x760e08 |
| cVar1 | (unique, 0x4a100, 1) | 0x760ff4 | INT_NOTEQUAL@0x760ff4 |
| pCVar6 | (register, 0x40b0, 8) | 0x760e78 | INT_NOTEQUAL@0x760e7c, INT_NOTEQUAL@0x761004 |
| pCVar5 | (register, 0x40a8, 8) | 0x760e48 | INT_EQUAL@0x760e78, INT_EQUAL@0x760ffc, PTRSUB@0x760e84, PTRSUB@0x760e9c, PTRSUB@0x760e... |
| id | (unique, 0x3b200, 4) | 0x7610ac | CALL@0x7610d0 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 140

## Decompiler AST

Nodes: 901 | Edges: 900

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x760da4 | — |
| block_1 | BlockNode | B1 | 0x760dc4 | — |
| block_2 | BlockNode | B2 | 0x760dd4 | — |
| block_3 | BlockNode | B3 | 0x760de8 | — |
| block_4 | BlockNode | B4 | 0x760ddc | — |
| block_5 | BlockNode | B5 | 0x760e08 | — |
| block_6 | BlockNode | B6 | 0x760e0c | — |
| block_7 | BlockNode | B7 | 0x760e14 | — |
| block_8 | BlockNode | B8 | 0x760fe0 | — |
| block_9 | BlockNode | B9 | 0x760fe8 | — |
| block_10 | BlockNode | B10 | 0x760ff0 | — |
| block_11 | BlockNode | B11 | 0x760e1c | — |
| block_12 | BlockNode | B12 | 0x760e30 | — |
| block_13 | BlockNode | B13 | 0x760e44 | — |
| block_14 | BlockNode | B14 | 0x760e48 | — |
| block_15 | BlockNode | B15 | 0x760e60 | — |
| block_16 | BlockNode | B16 | 0x760e74 | — |
| block_17 | BlockNode | B17 | 0x760e78 | — |
| block_18 | BlockNode | B18 | 0x760e7c | — |
| block_19 | BlockNode | B19 | 0x760ffc | — |
| block_20 | BlockNode | B20 | 0x761004 | — |
| block_21 | BlockNode | B21 | 0x761008 | — |
| block_22 | BlockNode | B22 | 0x760e84 | — |
| block_23 | BlockNode | B23 | 0x760e8c | — |
| block_24 | BlockNode | B24 | 0x760ea0 | — |
| block_25 | BlockNode | B25 | 0x760ea8 | — |
| block_26 | BlockNode | B26 | 0x760ec8 | — |
| block_27 | BlockNode | B27 | 0x760ed4 | — |
| block_28 | BlockNode | B28 | 0x760ee0 | — |
| block_29 | BlockNode | B29 | 0x760ef0 | — |
| block_30 | BlockNode | B30 | 0x760ff4 | — |
| block_31 | BlockNode | B31 | 0x761130 | — |
| block_32 | BlockNode | B32 | 0x760f0c | — |
| block_33 | BlockNode | B33 | 0x761028 | — |
| block_34 | BlockNode | B34 | 0x761038 | — |
| block_35 | BlockNode | B35 | 0x761058 | — |
| block_36 | BlockNode | B36 | 0x761130 | — |
| block_37 | BlockNode | B37 | 0x761130 | — |
| block_38 | BlockNode | B38 | 0x760f14 | — |
| block_39 | BlockNode | B39 | 0x760f24 | — |
| block_40 | BlockNode | B40 | 0x760f40 | — |
| block_41 | BlockNode | B41 | 0x760f5c | — |
| block_42 | BlockNode | B42 | 0x760f68 | — |
| block_43 | BlockNode | B43 | 0x760f9c | — |
| block_44 | BlockNode | B44 | 0x761070 | — |
| block_45 | BlockNode | B45 | 0x761080 | — |
| block_46 | BlockNode | B46 | 0x761088 | — |
| block_47 | BlockNode | B47 | 0x7610a0 | — |
| block_48 | BlockNode | B48 | 0x7610ac | — |
| block_49 | BlockNode | B49 | 0x7610d8 | — |
| block_50 | BlockNode | B50 | 0x7610e4 | — |
| block_51 | BlockNode | B51 | 0x7610f0 | — |
| block_52 | BlockNode | B52 | 0x761110 | — |
| block_53 | BlockNode | B53 | 0x7610f8 | — |
| block_54 | BlockNode | B54 | 0x760fa4 | — |
| block_55 | BlockNode | B55 | 0x760fbc | — |
| block_56 | BlockNode | B56 | 0x760fc8 | — |
| block_57 | BlockNode | B57 | 0x760fd0 | — |
| block_58 | BlockNode | B58 | 0x761118 | — |
| block_59 | BlockNode | B59 | 0x76111c | — |
| block_60 | BlockNode | B60 | 0x761124 | — |
| block_61 | BlockNode | B61 | 0x761130 | — |
| stmt_0 | StmtNode | load | 0x760db8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x760db8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x760dc0 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x760dc0 | 3 |
| expr_7 | ExprNode | None (ram, 0x760dd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x760dc4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x760dc4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x760dcc | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x760dd0 | 7 |
| expr_15 | ExprNode | None (ram, 0x760e14, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x760dd4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x760dd4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x760dd8 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x760dd8 | 11 |
| expr_23 | ExprNode | None (ram, 0x760de8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x760ddc | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x760ddc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_28 | StmtNode | load | 0x760de8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003d9, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x760de8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x760de8 | 16 |
| expr_33 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x760de8 | 17 |
| expr_35 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x760df8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x760df8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x760e00 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_42 | StmtNode | assignment | 0x760e00 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x760e00 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x73, 4) | — | — |
| stmt_46 | StmtNode | load | 0x760e04 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x760e04 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x760e08 | 25 |
| expr_51 | ExprNode | (unique, 0x1000039d, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x760e08 | 26 |
| expr_53 | ExprNode | None (ram, 0x761058, 1), (unique, 0x1000039d, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x760e08 | 27 |
| expr_55 | ExprNode | (unique, 0x1000039e, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x760e08 | 28 |
| expr_57 | ExprNode | (unique, 0x100003a2, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x760e08 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | load | 0x760e14 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x760e14 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x760e18 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x760e18 | 33 |
| expr_67 | ExprNode | None (ram, 0x760fe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x760e1c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x760e1c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x760e20 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x760e24 | 37 |
| expr_75 | ExprNode | (unique, 0x10000461, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x760e24 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x760e24 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x88, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x760e24 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (unique, 0x10000461, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x760e2c | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x760e2c | 42 |
| expr_85 | ExprNode | None (ram, 0x760e48, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x760e30 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x760e30 | 44 |
| expr_89 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x760e30 | 45 |
| expr_91 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x760e30 | 46 |
| expr_93 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003ae, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x760e38 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x760e38 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x760e3c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x760e3c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x760e3c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x93, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x760e40 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19f, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x760e44 | 53 |
| expr_107 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x760e44 | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x760e48 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x760e48 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x760e48 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x760e48 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x760e48 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x760e50 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x760e54 | 61 |
| expr_123 | ExprNode | (unique, 0x10000469, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_124 | StmtNode | assignment | 0x760e54 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x760e54 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xad, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x760e54 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (unique, 0x10000469, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x760e5c | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x760e5c | 66 |
| expr_133 | ExprNode | None (ram, 0x760e78, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x760e60 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e9, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x760e60 | 68 |
| expr_137 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x760e60 | 69 |
| expr_139 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x760e60 | 70 |
| expr_141 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x760e68 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x760e68 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x760e6c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x760e6c | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x760e6c | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x760e70 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19f, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x760e74 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x760e74 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x760e78 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x760e78 | 80 |
| expr_161 | ExprNode | None (ram, 0x760ffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x760e78 | 81 |
| expr_163 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_164 | StmtNode | assignment | 0x760e78 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x760e78 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x760e7c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x760e80 | 85 |
| expr_171 | ExprNode | None (ram, 0x760ffc, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x760e84 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x760e84 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x760e88 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x760e88 | 89 |
| expr_179 | ExprNode | None (ram, 0x760ea0, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x760e98 | 90 |
| expr_181 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000125, 8), (con... | — | — |
| stmt_182 | StmtNode | assignment | 0x760e98 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x760e98 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x760e98 | 93 |
| expr_187 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_188 | StmtNode | store | 0x760e9c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x760e9c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x760e9c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x760e9c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | load | 0x760ea0 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x760ea0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x760ea0 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x760ea0 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x760ea4 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x760ea4 | 103 |
| expr_207 | ExprNode | None (ram, 0x760ec8, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | store | 0x760eac | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x760eac | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x760eac | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x760eac | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_216 | StmtNode | load | 0x760eb4 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x760eb4 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | call | 0x760ec0 | 110 |
| expr_221 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000012d, 8), (con... | — | — |
| stmt_222 | StmtNode | assignment | 0x760ec0 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x760ec0 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xef, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x760ec0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_228 | StmtNode | store | 0x760ec4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x760ec4 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x760ec4 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x760ec4 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x760ec8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x760ec8 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_240 | StmtNode | store | 0x760ecc | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x760ecc | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x760ecc | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x760ecc | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x2a, 8) | — | — |
| stmt_248 | StmtNode | store | 0x760ed0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x760ed0 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x760ed0 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x760ed0 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | load | 0x760ed4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x760ed4 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x760ed4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x760ed4 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_264 | StmtNode | call | 0x760ed8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x760ed8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x760ed8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x760edc | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x760edc | 136 |
| expr_273 | ExprNode | None (ram, 0x760ef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | load | 0x760ee0 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x760ee0 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_278 | StmtNode | call | 0x760ee4 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x760ee4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x103, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x760ee4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x103, 4) | — | — |
| stmt_284 | StmtNode | call | 0x760eec | 142 |
| expr_285 | ExprNode | None (ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x760eec | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x760eec | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x106, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x760ef0 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x760ef0 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x760ef0 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_296 | StmtNode | load | 0x760ef4 | 148 |
| expr_297 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000471, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x760ef4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000471, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x760ef8 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4000000, 8) | — | — |
| stmt_302 | StmtNode | store | 0x760efc | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000479, 8), (register, 0x4048, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x760efc | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x760efc | 153 |
| expr_307 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x112, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x760efc | 154 |
| expr_309 | ExprNode | (unique, 0x10000479, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | store | 0x760f00 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x760f00 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x760f00 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x116, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x760f00 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_318 | StmtNode | load | 0x760f04 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x760f04 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_322 | StmtNode | load | 0x760f0c | 161 |
| expr_323 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x760f0c | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x760f10 | 163 |
| expr_327 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x760f10 | 164 |
| expr_329 | ExprNode | None (ram, 0x761028, 1), (unique, 0x31500, 1) | — | — |
| stmt_330 | StmtNode | load | 0x760f14 | 165 |
| expr_331 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x760f14 | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_334 | StmtNode | store | 0x760f1c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x760f1c | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000040a, 4), (const, 0x127, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x760f1c | 169 |
| expr_339 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x1000040e, 4), (const, 0x127, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x760f1c | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x760f20 | 171 |
| expr_343 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x760f20 | 172 |
| expr_345 | ExprNode | None (ram, 0x760f5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x760f20 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_348 | StmtNode | load | 0x760f2c | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x760f2c | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x760f34 | 176 |
| expr_353 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x760f3c | 177 |
| expr_355 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x760f3c | 178 |
| expr_357 | ExprNode | None (ram, 0x760f5c, 1), (unique, 0x2000, 1) | — | — |
| stmt_358 | StmtNode | load | 0x760f40 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003f1, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x760f40 | 180 |
| expr_361 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x760f40 | 181 |
| expr_363 | ExprNode | (unique, 0x100003be, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x760f40 | 182 |
| expr_365 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | load | 0x760f50 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x760f50 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | call | 0x760f58 | 185 |
| expr_371 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_372 | StmtNode | assignment | 0x760f58 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x151, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x760f58 | 187 |
| expr_375 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x151, 4) | — | — |
| stmt_376 | StmtNode | load | 0x760f5c | 188 |
| expr_377 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x760f5c | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x760f5c | 190 |
| expr_381 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x760f5c | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x760f64 | 192 |
| expr_385 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_386 | StmtNode | branch | 0x760f64 | 193 |
| expr_387 | ExprNode | None (ram, 0x760f9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_388 | StmtNode | load | 0x760f84 | 194 |
| expr_389 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x760f84 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x760f88 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x760f8c | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x760f90 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x760f94 | 199 |
| expr_399 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (unique, 0x100000fd, 2) | — | — |
| stmt_400 | StmtNode | store | 0x760f98 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x760f98 | 201 |
| expr_403 | ExprNode | (unique, 0x100000fd, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x760f98 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x760f98 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x18b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x760f98 | 204 |
| expr_409 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_410 | StmtNode | load | 0x760f9c | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x760f9c | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x760f9c | 207 |
| expr_415 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x760f9c | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x760fa0 | 209 |
| expr_419 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x760fa0 | 210 |
| expr_421 | ExprNode | None (ram, 0x761070, 1), (unique, 0x31600, 1) | — | — |
| stmt_422 | StmtNode | load | 0x760fa4 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x760fa4 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x760fb0 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x760fb8 | 214 |
| expr_429 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f7d70a4, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x760fb8 | 215 |
| expr_431 | ExprNode | None (ram, 0x761118, 1), (unique, 0x2b00, 1) | — | — |
| stmt_432 | StmtNode | load | 0x760fbc | 216 |
| expr_433 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x760fc0 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x760fc4 | 218 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x760db8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x760db8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x760dc0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x760dc0 | if ((unique, 0x31300, 1)) goto (ram, 0x760dd4, 1) |  | (ram, 0x760dd4, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x760dc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x760dc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 6 | 0x760dcc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 7 | 0x760dd0 | if ((register, 0x100, 1)) goto (ram, 0x760e14, 1) |  | (ram, 0x760e14, 1), (register, 0x100, 1) | inferred |
| 8 | 0x760dd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x760dd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 10 | 0x760dd8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x760dd8 | if ((unique, 0x31500, 1)) goto (ram, 0x760de8, 1) |  | (ram, 0x760de8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x760ddc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x760ddc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 14 | 0x760de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d9, 8) | exact |
| 15 | 0x760de8 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x760de8 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x760de8 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 18 | 0x760df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x760df8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 20 | 0x760e00 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 21 | 0x760e00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 22 | 0x760e00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x73, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x73, 4) | inferred |
| 23 | 0x760e04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x760e04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 25 | 0x760e08 | (unique, 0x1000039d, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000039d, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x760e08 | if ((unique, 0x1000039d, 1)) goto (ram, 0x761058, 1) |  | (ram, 0x761058, 1), (unique, 0x1000039d, 1) | inferred |
| 27 | 0x760e08 | (unique, 0x1000039e, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000039e, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 28 | 0x760e08 | (unique, 0x100003a2, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100003a2, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 29 | 0x760e08 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 30 | 0x760e14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x760e14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 32 | 0x760e18 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x760e18 | if ((unique, 0x31500, 1)) goto (ram, 0x760fe0, 1) |  | (ram, 0x760fe0, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x760e1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x760e1c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 36 | 0x760e20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x760e24 | (unique, 0x10000461, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (unique, 0x10000461, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x760e24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 39 | 0x760e24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x88, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x88, 4) | inferred |
| 40 | 0x760e24 | (register, 0x4000, 8) = cast((unique, 0x10000461, 8)) | (register, 0x4000, 8) | (unique, 0x10000461, 8) | inferred |
| 41 | 0x760e2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x760e2c | if ((unique, 0x31600, 1)) goto (ram, 0x760e48, 1) |  | (ram, 0x760e48, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x760e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 44 | 0x760e30 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x760e30 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 46 | 0x760e30 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 47 | 0x760e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x760e38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x760e3c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x760e3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 51 | 0x760e3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x93, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x93, 4) | inferred |
| 52 | 0x760e40 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x19f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19f, 4) | inferred |
| 53 | 0x760e44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 54 | 0x760e44 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x760e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x760e48 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 57 | 0x760e48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 58 | 0x760e48 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 59 | 0x760e48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 60 | 0x760e50 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 61 | 0x760e54 | (unique, 0x10000469, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (unique, 0x10000469, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 62 | 0x760e54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 63 | 0x760e54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xad, 4) | inferred |
| 64 | 0x760e54 | (register, 0x4000, 8) = cast((unique, 0x10000469, 8)) | (register, 0x4000, 8) | (unique, 0x10000469, 8) | inferred |
| 65 | 0x760e5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x760e5c | if ((unique, 0x31600, 1)) goto (ram, 0x760e78, 1) |  | (ram, 0x760e78, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x760e60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e9, 8) | exact |
| 68 | 0x760e60 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x760e60 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 70 | 0x760e60 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 71 | 0x760e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x760e68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 73 | 0x760e6c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x760e6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 75 | 0x760e6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb8, 4) | inferred |
| 76 | 0x760e70 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x19f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19f, 4) | inferred |
| 77 | 0x760e74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x760e74 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x760e78 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x760e78 | if ((unique, 0x31600, 1)) goto (ram, 0x760ffc, 1) |  | (ram, 0x760ffc, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x760e78 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 82 | 0x760e78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 83 | 0x760e78 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 84 | 0x760e7c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x760e80 | if ((register, 0x108, 1)) goto (ram, 0x760ffc, 1) |  | (ram, 0x760ffc, 1), (register, 0x108, 1) | inferred |
| 86 | 0x760e84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x760e84 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 88 | 0x760e88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x760e88 | if ((unique, 0x31600, 1)) goto (ram, 0x760ea0, 1) |  | (ram, 0x760ea0, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x760e98 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000125, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000125, 8),... | inferred |
| 91 | 0x760e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 92 | 0x760e98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdd, 4) | inferred |
| 93 | 0x760e98 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 94 | 0x760e9c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 95 | 0x760e9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 96 | 0x760e9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe0, 4) | inferred |
| 97 | 0x760e9c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 98 | 0x760ea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x760ea0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 100 | 0x760ea0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 101 | 0x760ea0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 102 | 0x760ea4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x760ea4 | if ((unique, 0x31600, 1)) goto (ram, 0x760ec8, 1) |  | (ram, 0x760ec8, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x760eac | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 105 | 0x760eac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 106 | 0x760eac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe7, 4) | inferred |
| 107 | 0x760eac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 108 | 0x760eb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x760eb4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 110 | 0x760ec0 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000012d, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000012d, 8),... | inferred |
| 111 | 0x760ec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 112 | 0x760ec0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xef, 4) | inferred |
| 113 | 0x760ec0 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 114 | 0x760ec4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 115 | 0x760ec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 116 | 0x760ec4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf2, 4) | inferred |
| 117 | 0x760ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 118 | 0x760ec8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 119 | 0x760ec8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 120 | 0x760ecc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 121 | 0x760ecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 122 | 0x760ecc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf6, 4) | inferred |
| 123 | 0x760ecc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x2a, 8) | inferred |
| 124 | 0x760ed0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 125 | 0x760ed0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 126 | 0x760ed0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf9, 4) | inferred |
| 127 | 0x760ed0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 128 | 0x760ed4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x760ed4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 130 | 0x760ed4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 131 | 0x760ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 132 | 0x760ed8 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x760ed8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 134 | 0x760ed8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfd, 4) | inferred |
| 135 | 0x760edc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x760edc | if ((unique, 0x31600, 1)) goto (ram, 0x760ef0, 1) |  | (ram, 0x760ef0, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x760ee0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x760ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 139 | 0x760ee4 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x760ee4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x103, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x103, 4) | inferred |
| 141 | 0x760ee4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x103, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x103, 4) | inferred |
| 142 | 0x760eec | (ram, 0x32d5d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 143 | 0x760eec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 144 | 0x760eec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x106, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x106, 4) | inferred |
| 145 | 0x760ef0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 146 | 0x760ef0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 147 | 0x760ef0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 148 | 0x760ef4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000471, 8) | exact |
| 149 | 0x760ef4 | (unique, 0x10000471, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000471, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x760ef8 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x4000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4000000, 8) | inferred |
| 151 | 0x760efc | *((unique, 0x10000479, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000479, 8), (register, 0x4048, 8) | exact |
| 152 | 0x760efc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 153 | 0x760efc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x112, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x112, 4) | inferred |
| 154 | 0x760efc | (unique, 0x10000479, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000479, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x760f00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 156 | 0x760f00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 157 | 0x760f00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x116, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x116, 4) | inferred |
| 158 | 0x760f00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 159 | 0x760f04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x760f04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 161 | 0x760f0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 162 | 0x760f0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 163 | 0x760f10 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 164 | 0x760f10 | if ((unique, 0x31500, 1)) goto (ram, 0x761028, 1) |  | (ram, 0x761028, 1), (unique, 0x31500, 1) | inferred |
| 165 | 0x760f14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 166 | 0x760f14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 167 | 0x760f1c | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 168 | 0x760f1c | (ram, 0xcdc558, 4) = indirect((unique, 0x1000040a, 4), (const, 0x127, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000040a, 4), (const, 0x127, 4) | inferred |
| 169 | 0x760f1c | (ram, 0xcdc580, 4) = indirect((unique, 0x1000040e, 4), (const, 0x127, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000040e, 4), (const, 0x127, 4) | inferred |
| 170 | 0x760f1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 171 | 0x760f20 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 172 | 0x760f20 | if ((unique, 0x31500, 1)) goto (ram, 0x760f5c, 1) |  | (ram, 0x760f5c, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x760f20 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 174 | 0x760f2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x760f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 176 | 0x760f34 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | exact |
| 177 | 0x760f3c | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x760f3c | if ((unique, 0x2000, 1)) goto (ram, 0x760f5c, 1) |  | (ram, 0x760f5c, 1), (unique, 0x2000, 1) | inferred |
| 179 | 0x760f40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 180 | 0x760f40 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x760f40 | (unique, 0x100003be, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 182 | 0x760f40 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 183 | 0x760f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x760f50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 185 | 0x760f58 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 186 | 0x760f58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x151, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x151, 4) | inferred |
| 187 | 0x760f58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x151, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x151, 4) | inferred |
| 188 | 0x760f5c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 189 | 0x760f5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 190 | 0x760f5c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 191 | 0x760f5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 192 | 0x760f64 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 193 | 0x760f64 | if ((unique, 0x2400, 1)) goto (ram, 0x760f9c, 1) |  | (ram, 0x760f9c, 1), (unique, 0x2400, 1) | inferred |
| 194 | 0x760f84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 195 | 0x760f84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 196 | 0x760f88 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 197 | 0x760f8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 198 | 0x760f90 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 199 | 0x760f94 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) - (unique, 0x100000fd, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (unique, 0x100000fd, 2) | exact |
| 200 | 0x760f98 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 201 | 0x760f98 | (unique, 0x100000fd, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x100000fd, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 202 | 0x760f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18b, 4) | inferred |
| 203 | 0x760f98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18b, 4) | inferred |
| 204 | 0x760f98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 205 | 0x760f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x760f9c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 207 | 0x760f9c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 208 | 0x760f9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 209 | 0x760fa0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x760fa0 | if ((unique, 0x31600, 1)) goto (ram, 0x761070, 1) |  | (ram, 0x761070, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x760fa4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x760fa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 213 | 0x760fb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 214 | 0x760fb8 | (unique, 0x2b00, 1) = float_less((const, 0x3f7d70a4, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f7d70a4, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x760fb8 | if ((unique, 0x2b00, 1)) goto (ram, 0x761118, 1) |  | (ram, 0x761118, 1), (unique, 0x2b00, 1) | inferred |
| 216 | 0x760fbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 217 | 0x760fc0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 218 | 0x760fc4 | if ((register, 0x108, 1)) goto (ram, 0x760fd0, 1) |  | (ram, 0x760fd0, 1), (register, 0x108, 1) | inferred |
| 219 | 0x760fc8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 220 | 0x760fcc | if ((register, 0x108, 1)) goto (ram, 0x76111c, 1) |  | (ram, 0x76111c, 1), (register, 0x108, 1) | inferred |
| 221 | 0x760fd8 | (ram, 0x7611bc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7611bc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 222 | 0x760fd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d0, 4) | inferred |
| 223 | 0x760fd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d0, 4) | inferred |
| 224 | 0x760fdc | branch((ram, 0x761118, 1)) |  | (ram, 0x761118, 1) | inferred |
| 225 | 0x760fe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 226 | 0x760fe0 | (unique, 0x10000265, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000265, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 227 | 0x760fe0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000265, 8), (const, 0x3, 8) | inferred |
| 228 | 0x760fe4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f6, 1), (const, 0x0, 1) | inferred |
| 229 | 0x760fe4 | if ((unique, 0x30c00, 1)) goto (ram, 0x760ff0, 1) |  | (ram, 0x760ff0, 1), (unique, 0x30c00, 1) | inferred |
| 230 | 0x760fe4 | (unique, 0x100000f5, 1) = int_right((unique, 0x10000460, 1), (const, 0x2, 4)) | (unique, 0x100000f5, 1) | (unique, 0x10000460, 1), (const, 0x2, 4) | inferred |
| 231 | 0x760fe4 | (unique, 0x100000f6, 1) = int_and((unique, 0x100000f5, 1), (const, 0x1, 1)) | (unique, 0x100000f6, 1) | (unique, 0x100000f5, 1), (const, 0x1, 1) | inferred |
| 232 | 0x760fe4 | (unique, 0x10000460, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000460, 1) | (unique, 0x4a100, 1) | inferred |
| 233 | 0x760fec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 234 | 0x760fec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ab, 4) | inferred |
| 235 | 0x760fec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ab, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ab, 4) | inferred |
| 236 | 0x760fec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 237 | 0x760ff0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 238 | 0x760ff0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 239 | 0x760ff0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 240 | 0x760ff0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 241 | 0x760ff4 | (unique, 0x10000409, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000409, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 242 | 0x760ff4 | if ((unique, 0x10000409, 1)) goto (ram, 0x761130, 1) |  | (ram, 0x761130, 1), (unique, 0x10000409, 1) | inferred |
| 243 | 0x760ff4 | (unique, 0x1000040a, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000040a, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 244 | 0x760ff4 | (unique, 0x1000040e, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x1000040e, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 245 | 0x760ff4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 246 | 0x760ffc | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x761000 | if ((register, 0x108, 1)) goto (ram, 0x760ed4, 1) |  | (ram, 0x760ed4, 1), (register, 0x108, 1) | inferred |
| 248 | 0x761004 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 249 | 0x761004 | if ((unique, 0x31600, 1)) goto (ram, 0x760ed4, 1) |  | (ram, 0x760ed4, 1), (unique, 0x31600, 1) | inferred |
| 250 | 0x761008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f9, 8) | exact |
| 251 | 0x761008 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x761008 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 253 | 0x761008 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 254 | 0x761018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x761018 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 256 | 0x761020 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 257 | 0x761020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29e, 4) | inferred |
| 258 | 0x761020 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29e, 4) | inferred |
| 259 | 0x761028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x761028 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 261 | 0x76102c | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 262 | 0x761030 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 263 | 0x761030 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000040a, 4), (const, 0x274, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000040a, 4), (const, 0x274, 4) | inferred |
| 264 | 0x761030 | (ram, 0xcdc580, 4) = indirect((unique, 0x1000040e, 4), (const, 0x274, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000040e, 4), (const, 0x274, 4) | inferred |
| 265 | 0x761030 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 266 | 0x761034 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 267 | 0x761034 | if ((unique, 0x31300, 1)) goto (ram, 0x761130, 1) |  | (ram, 0x761130, 1), (unique, 0x31300, 1) | inferred |
| 268 | 0x761038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 269 | 0x761038 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x761038 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 271 | 0x761038 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 272 | 0x761048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x761048 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 274 | 0x761050 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 275 | 0x761050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x281, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x281, 4) | inferred |
| 276 | 0x761050 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x281, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x281, 4) | inferred |
| 277 | 0x761054 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 278 | 0x761054 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 279 | 0x761054 | if ((unique, 0x30c00, 1)) goto (ram, 0x761130, 1) |  | (ram, 0x761130, 1), (unique, 0x30c00, 1) | inferred |
| 280 | 0x761058 | (ram, 0xcdc558, 4) = phi((unique, 0x1000039e, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000039e, 4), (ram, 0xcdc558, 4) | inferred |
| 281 | 0x761058 | (ram, 0xcdc580, 4) = phi((unique, 0x100003a2, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100003a2, 4), (ram, 0xcdc580, 4) | inferred |
| 282 | 0x761058 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 283 | 0x76105c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 284 | 0x76105c | (unique, 0x10000481, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000481, 8) | (unique, 0x23700, 8) | inferred |
| 285 | 0x761064 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffbffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffbffffff, 8) | inferred |
| 286 | 0x761068 | *((unique, 0x10000489, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000489, 8), (register, 0x4048, 8) | exact |
| 287 | 0x761068 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 288 | 0x761068 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x50, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x50, 4) | inferred |
| 289 | 0x761068 | (unique, 0x10000489, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000489, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x761070 | (unique, 0x10000491, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000491, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 291 | 0x761070 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 292 | 0x761070 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 293 | 0x761070 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c5, 8), (const, 0x20, 8) | inferred |
| 294 | 0x761070 | (register, 0x4000, 8) = cast((unique, 0x10000491, 8)) | (register, 0x4000, 8) | (unique, 0x10000491, 8) | inferred |
| 295 | 0x761078 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xa, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xa, 4) | inferred |
| 296 | 0x761078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ee, 4) | inferred |
| 297 | 0x761078 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ee, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ee, 4) | inferred |
| 298 | 0x76107c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x76107c | if ((unique, 0x31600, 1)) goto (ram, 0x761088, 1) |  | (ram, 0x761088, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x761084 | *((unique, 0xc000, 8)) = (const, 0xc0000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4) | exact |
| 301 | 0x761084 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f5, 4) | inferred |
| 302 | 0x761084 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f5, 4) | inferred |
| 303 | 0x761084 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 304 | 0x761088 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 305 | 0x761088 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 306 | 0x76108c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 307 | 0x76108c | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 308 | 0x761090 | (unique, 0x10000499, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000499, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x761090 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 310 | 0x761090 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 311 | 0x761090 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fd, 8), (const, 0x20, 8) | inferred |
| 312 | 0x761090 | (register, 0x4000, 8) = cast((unique, 0x10000499, 8)) | (register, 0x4000, 8) | (unique, 0x10000499, 8) | inferred |
| 313 | 0x76109c | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 314 | 0x7610a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 315 | 0x7610a0 | (register, 0x4050, 4) = copy((const, 0x8d, 4)) | (register, 0x4050, 4) | (const, 0x8d, 4) | inferred |
| 316 | 0x7610a0 | (register, 0x4048, 4) = copy((const, 0x37, 4)) | (register, 0x4048, 4) | (const, 0x37, 4) | inferred |
| 317 | 0x7610a0 | (unique, 0x10000454, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000454, 4) | (register, 0x4048, 4) | inferred |
| 318 | 0x7610a0 | (unique, 0x10000458, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000458, 4) | (register, 0x4050, 4) | inferred |
| 319 | 0x7610ac | (unique, 0x3b200, 4) = copy((const, 0x8d, 4)) | (unique, 0x3b200, 4) | (const, 0x8d, 4) | inferred |
| 320 | 0x7610ac | (unique, 0x3b200, 4) = phi((unique, 0x10000454, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000454, 4), (unique, 0x3b200, 4) | inferred |
| 321 | 0x7610ac | (unique, 0x10000103, 4) = phi((unique, 0x10000458, 4), (unique, 0x1000045c, 4)) | (unique, 0x10000103, 4) | (unique, 0x10000458, 4), (unique, 0x1000045c, 4) | inferred |
| 322 | 0x7610ac | (unique, 0x1000045c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000045c, 4) | (register, 0x4048, 4) | inferred |
| 323 | 0x7610b0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x10000103, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 324 | 0x7610b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x218, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x218, 4) | inferred |
| 325 | 0x7610b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x218, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x218, 4) | inferred |
| 326 | 0x7610b4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 327 | 0x7610b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21a, 4) | inferred |
| 328 | 0x7610b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21a, 4) | inferred |
| 329 | 0x7610b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 330 | 0x7610c4 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000135, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000135, 8),... | inferred |
| 331 | 0x7610c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 332 | 0x7610c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x220, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x220, 4) | inferred |
| 333 | 0x7610c4 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0x761144, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0x761144, 8) | inferred |
| 334 | 0x7610c8 | (unique, 0x100004a1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004a1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x7610c8 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 336 | 0x7610c8 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7610c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8), (const, 0x20, 8) | inferred |
| 338 | 0x7610c8 | (register, 0x4000, 8) = cast((unique, 0x100004a1, 8)) | (register, 0x4000, 8) | (unique, 0x100004a1, 8) | inferred |
| 339 | 0x7610d0 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 340 | 0x7610d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x225, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x225, 4) | inferred |
| 341 | 0x7610d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x225, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x225, 4) | inferred |
| 342 | 0x7610d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x7610d4 | if ((unique, 0x31600, 1)) goto (ram, 0x761118, 1) |  | (ram, 0x761118, 1), (unique, 0x31600, 1) | inferred |
| 344 | 0x7610d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x7610d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 346 | 0x7610e0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 347 | 0x7610e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x761118, 1) |  | (ram, 0x761118, 1), (unique, 0x2b00, 1) | inferred |
| 348 | 0x7610e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 349 | 0x7610e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 350 | 0x7610e8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 351 | 0x7610ec | if ((register, 0x100, 1)) goto (ram, 0x761118, 1) |  | (ram, 0x761118, 1), (register, 0x100, 1) | inferred |
| 352 | 0x7610f0 | (unique, 0x10000452, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000452, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 353 | 0x7610f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 354 | 0x7610f0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000452, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000452, 2), (const, 0x0, 4) | inferred |
| 355 | 0x7610f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f8, 1), (const, 0x0, 1) | inferred |
| 356 | 0x7610f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x761110, 1) |  | (ram, 0x761110, 1), (unique, 0x30c00, 1) | inferred |
| 357 | 0x7610f4 | (unique, 0x100000f7, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000f7, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 358 | 0x7610f4 | (unique, 0x100000f8, 1) = int_and((unique, 0x100000f7, 1), (const, 0x1, 1)) | (unique, 0x100000f8, 1) | (unique, 0x100000f7, 1), (const, 0x1, 1) | inferred |
| 359 | 0x7610f8 | (unique, 0x100004a9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004a9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x7610f8 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7610f8 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 362 | 0x7610f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036d, 8), (const, 0x20, 8) | inferred |
| 363 | 0x7610f8 | (register, 0x4000, 8) = cast((unique, 0x100004a9, 8)) | (register, 0x4000, 8) | (unique, 0x100004a9, 8) | inferred |
| 364 | 0x761108 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 365 | 0x761108 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x268, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x268, 4) | inferred |
| 366 | 0x761108 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x268, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x268, 4) | inferred |
| 367 | 0x76110c | branch((ram, 0x761118, 1)) |  | (ram, 0x761118, 1) | inferred |
| 368 | 0x761114 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 369 | 0x761114 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26c, 4) | inferred |
| 370 | 0x761114 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26c, 4) | inferred |
| 371 | 0x761114 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 372 | 0x761118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 373 | 0x761118 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 374 | 0x761118 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 375 | 0x761118 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 376 | 0x76111c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 377 | 0x76111c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 378 | 0x76111c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 379 | 0x76111c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 380 | 0x761120 | if ((register, 0x108, 1)) goto (ram, 0x761130, 1) |  | (ram, 0x761130, 1), (register, 0x108, 1) | inferred |
| 381 | 0x761128 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 382 | 0x761128 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e6, 4) | inferred |
| 383 | 0x761128 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e6, 4) | inferred |
| 384 | 0x761128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 385 | 0x761134 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 386 | 0x761134 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 387 | 0x761140 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 388 | 0x761140 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 389 | 0x761140 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 390 | 0x761140 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 391 | 0x761140 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 392 | 0x761140 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 393 | 0x761140 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 394 | 0x761140 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 395 | 0x761140 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 396 | 0x761140 | (ram, 0xcdc558, 4) = copy((unique, 0x1000039e, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000039e, 4) | inferred |
| 397 | 0x761140 | (ram, 0xcdc580, 4) = copy((unique, 0x100003a2, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100003a2, 4) | inferred |
| 398 | 0x761140 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 399 | 0x761140 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 400 | 0x761140 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 401 | 0x761140 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 402 | 0x761140 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 403 | 0x761140 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 404 | 0x761140 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 405 | 0x761140 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 406 | 0x761140 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 407 | 0x761140 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 408 | 0x761140 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 409 | 0x761140 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 410 | 0x761140 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 411 | 0x761140 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 412 | 0x761140 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 413 | 0x761140 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 414 | 0x761140 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 415 | 0x761140 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 416 | 0x761140 | (ram, 0xcdc558, 4) = copy((unique, 0x1000040a, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000040a, 4) | inferred |
| 417 | 0x761140 | (ram, 0xcdc580, 4) = copy((unique, 0x1000040e, 4)) | (ram, 0xcdc580, 4) | (unique, 0x1000040e, 4) | inferred |
| 418 | 0x761140 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x760da4\n0x760dc0"]
    BB1["Block 1\n0x760dc4\n0x760dd0"]
    BB2["Block 2\n0x760dd4\n0x760dd8"]
    BB3["Block 3\n0x760de8\n0x760e08"]
    BB4["Block 4\n0x760ddc\n0x760de0"]
    BB5["Block 5\n0x760e08\n0x760e08"]
    BB6["Block 6\n0x760e0c\n0x761140"]
    BB7["Block 7\n0x760e14\n0x760e18"]
    BB8["Block 8\n0x760fe0\n0x760fe4"]
    BB9["Block 9\n0x760fe8\n0x760fec"]
    BB10["Block 10\n0x760ff0\n0x760ff4"]
    BB11["Block 11\n0x760e1c\n0x760e2c"]
    BB12["Block 12\n0x760e30\n0x760e44"]
    BB13["Block 13\n0x760e44\n0x760e44"]
    BB14["Block 14\n0x760e48\n0x760e5c"]
    BB15["Block 15\n0x760e60\n0x760e74"]
    BB16["Block 16\n0x760e74\n0x760e74"]
    BB17["Block 17\n0x760e78\n0x760e78"]
    BB18["Block 18\n0x760e7c\n0x760e80"]
    BB19["Block 19\n0x760ffc\n0x761000"]
    BB20["Block 20\n0x761004\n0x761004"]
    BB21["Block 21\n0x761008\n0x761140"]
    BB22["Block 22\n0x760e84\n0x760e88"]
    BB23["Block 23\n0x760e8c\n0x760e9c"]
    BB24["Block 24\n0x760ea0\n0x760ea4"]
    BB25["Block 25\n0x760ea8\n0x760ec4"]
    BB26["Block 26\n0x760ec8\n0x760ed0"]
    BB27["Block 27\n0x760ed4\n0x760edc"]
    BB28["Block 28\n0x760ee0\n0x760eec"]
    BB29["Block 29\n0x760ef0\n0x760f08"]
    BB30["Block 30\n0x760ff4\n0x760ff4"]
    BB31["Block 31\n0x761130\n0x761140"]
    BB32["Block 32\n0x760f0c\n0x760f10"]
    BB33["Block 33\n0x761028\n0x761034"]
    BB34["Block 34\n0x761038\n0x761054"]
    BB35["Block 35\n0x761058\n0x761140"]
    BB36["Block 36\n0x761130\n0x761140"]
    BB37["Block 37\n0x761130\n0x761140"]
    BB38["Block 38\n0x760f14\n0x760f20"]
    BB39["Block 39\n0x760f24\n0x760f3c"]
    BB40["Block 40\n0x760f40\n0x760f58"]
    BB41["Block 41\n0x760f5c\n0x760f64"]
    BB42["Block 42\n0x760f68\n0x760f98"]
    BB43["Block 43\n0x760f9c\n0x760fa0"]
    BB44["Block 44\n0x761070\n0x76107c"]
    BB45["Block 45\n0x761080\n0x761084"]
    BB46["Block 46\n0x761088\n0x7610a0"]
    BB47["Block 47\n0x7610a0\n0x7610ac"]
    BB48["Block 48\n0x7610ac\n0x7610d4"]
    BB49["Block 49\n0x7610d8\n0x7610e0"]
    BB50["Block 50\n0x7610e4\n0x7610ec"]
    BB51["Block 51\n0x7610f0\n0x7610f4"]
    BB52["Block 52\n0x761110\n0x761114"]
    BB53["Block 53\n0x7610f8\n0x76110c"]
    BB54["Block 54\n0x760fa4\n0x760fb8"]
    BB55["Block 55\n0x760fbc\n0x760fc4"]
    BB56["Block 56\n0x760fc8\n0x760fcc"]
    BB57["Block 57\n0x760fd0\n0x760fdc"]
    BB58["Block 58\n0x761118\n0x761118"]
    BB59["Block 59\n0x76111c\n0x761120"]
    BB60["Block 60\n0x761124\n0x761140"]
    BB61["Block 61\n0x761130\n0x761140"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB35
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB30
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB61
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB61
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB61
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB54
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB58
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB58
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB58
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB58
    BB53 -->|"fallthrough"| BB58
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x760da4 | 0x760dc0 | 0 | 2 |
| 1 | 0x760dc4 | 0x760dd0 | 1 | 2 |
| 2 | 0x760dd4 | 0x760dd8 | 2 | 2 |
| 3 | 0x760de8 | 0x760e08 | 1 | 1 |
| 4 | 0x760ddc | 0x760de0 | 1 | 1 |
| 5 | 0x760e08 | 0x760e08 | 2 | 2 |
| 6 | 0x760e0c | 0x761140 | 1 | 0 |
| 7 | 0x760e14 | 0x760e18 | 1 | 2 |
| 8 | 0x760fe0 | 0x760fe4 | 1 | 2 |
| 9 | 0x760fe8 | 0x760fec | 1 | 1 |
| 10 | 0x760ff0 | 0x760ff4 | 2 | 1 |
| 11 | 0x760e1c | 0x760e2c | 1 | 2 |
| 12 | 0x760e30 | 0x760e44 | 1 | 2 |
| 13 | 0x760e44 | 0x760e44 | 1 | 1 |
| 14 | 0x760e48 | 0x760e5c | 3 | 2 |
| 15 | 0x760e60 | 0x760e74 | 1 | 2 |
| 16 | 0x760e74 | 0x760e74 | 1 | 1 |
| 17 | 0x760e78 | 0x760e78 | 3 | 2 |
| 18 | 0x760e7c | 0x760e80 | 1 | 2 |
| 19 | 0x760ffc | 0x761000 | 2 | 2 |
| 20 | 0x761004 | 0x761004 | 1 | 2 |
| 21 | 0x761008 | 0x761140 | 1 | 0 |
| 22 | 0x760e84 | 0x760e88 | 1 | 2 |
| 23 | 0x760e8c | 0x760e9c | 1 | 1 |
| 24 | 0x760ea0 | 0x760ea4 | 2 | 2 |
| 25 | 0x760ea8 | 0x760ec4 | 1 | 1 |
| 26 | 0x760ec8 | 0x760ed0 | 2 | 1 |
| 27 | 0x760ed4 | 0x760edc | 3 | 2 |
| 28 | 0x760ee0 | 0x760eec | 1 | 1 |
| 29 | 0x760ef0 | 0x760f08 | 2 | 1 |
| 30 | 0x760ff4 | 0x760ff4 | 2 | 2 |
| 31 | 0x761130 | 0x761140 | 1 | 0 |
| 32 | 0x760f0c | 0x760f10 | 1 | 2 |
| 33 | 0x761028 | 0x761034 | 1 | 2 |
| 34 | 0x761038 | 0x761054 | 1 | 2 |
| 35 | 0x761058 | 0x761140 | 2 | 0 |
| 36 | 0x761130 | 0x761140 | 1 | 0 |
| 37 | 0x761130 | 0x761140 | 1 | 0 |
| 38 | 0x760f14 | 0x760f20 | 1 | 2 |
| 39 | 0x760f24 | 0x760f3c | 1 | 2 |
| 40 | 0x760f40 | 0x760f58 | 1 | 1 |
| 41 | 0x760f5c | 0x760f64 | 3 | 2 |
| 42 | 0x760f68 | 0x760f98 | 1 | 1 |
| 43 | 0x760f9c | 0x760fa0 | 2 | 2 |
| 44 | 0x761070 | 0x76107c | 1 | 2 |
| 45 | 0x761080 | 0x761084 | 1 | 1 |
| 46 | 0x761088 | 0x7610a0 | 2 | 2 |
| 47 | 0x7610a0 | 0x7610ac | 1 | 1 |
| 48 | 0x7610ac | 0x7610d4 | 2 | 2 |
| 49 | 0x7610d8 | 0x7610e0 | 1 | 2 |
| 50 | 0x7610e4 | 0x7610ec | 1 | 2 |
| 51 | 0x7610f0 | 0x7610f4 | 1 | 2 |
| 52 | 0x761110 | 0x761114 | 1 | 1 |
| 53 | 0x7610f8 | 0x76110c | 1 | 1 |
| 54 | 0x760fa4 | 0x760fb8 | 1 | 2 |
| 55 | 0x760fbc | 0x760fc4 | 1 | 2 |
| 56 | 0x760fc8 | 0x760fcc | 1 | 2 |
| 57 | 0x760fd0 | 0x760fdc | 2 | 1 |
| 58 | 0x761118 | 0x761118 | 7 | 1 |
| 59 | 0x76111c | 0x761120 | 2 | 2 |
| 60 | 0x761124 | 0x761140 | 1 | 0 |
| 61 | 0x761130 | 0x761140 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x760da4\n0x760dc3"]
    BB1["Block 1\n0x760dc4\n0x760dd3"]
    BB2["Block 2\n0x760dd4\n0x760ddb"]
    BB3["Block 3\n0x760ddc\n0x760de3"]
    BB4["Block 4\n0x760de4\n0x760de7"]
    BB5["Block 5\n0x760de8\n0x760e0b"]
    BB6["Block 6\n0x760e0c\n0x760e13"]
    BB7["Block 7\n0x760e14\n0x760e1b"]
    BB8["Block 8\n0x760e1c\n0x760e2f"]
    BB9["Block 9\n0x760e30\n0x760e47"]
    BB10["Block 10\n0x760e48\n0x760e5f"]
    BB11["Block 11\n0x760e60\n0x760e77"]
    BB12["Block 12\n0x760e78\n0x760e7b"]
    BB13["Block 13\n0x760e7c\n0x760e83"]
    BB14["Block 14\n0x760e84\n0x760e8b"]
    BB15["Block 15\n0x760e8c\n0x760e9f"]
    BB16["Block 16\n0x760ea0\n0x760ea7"]
    BB17["Block 17\n0x760ea8\n0x760ec7"]
    BB18["Block 18\n0x760ec8\n0x760ed3"]
    BB19["Block 19\n0x760ed4\n0x760edf"]
    BB20["Block 20\n0x760ee0\n0x760eef"]
    BB21["Block 21\n0x760ef0\n0x760f0b"]
    BB22["Block 22\n0x760f0c\n0x760f13"]
    BB23["Block 23\n0x760f14\n0x760f23"]
    BB24["Block 24\n0x760f24\n0x760f3f"]
    BB25["Block 25\n0x760f40\n0x760f5b"]
    BB26["Block 26\n0x760f5c\n0x760f67"]
    BB27["Block 27\n0x760f68\n0x760f9b"]
    BB28["Block 28\n0x760f9c\n0x760fa3"]
    BB29["Block 29\n0x760fa4\n0x760fbb"]
    BB30["Block 30\n0x760fbc\n0x760fc7"]
    BB31["Block 31\n0x760fc8\n0x760fcf"]
    BB32["Block 32\n0x760fd0\n0x760fdf"]
    BB33["Block 33\n0x760fe0\n0x760fe7"]
    BB34["Block 34\n0x760fe8\n0x760fef"]
    BB35["Block 35\n0x760ff0\n0x760ff7"]
    BB36["Block 36\n0x760ff8\n0x760ffb"]
    BB37["Block 37\n0x760ffc\n0x761003"]
    BB38["Block 38\n0x761004\n0x761007"]
    BB39["Block 39\n0x761008\n0x761027"]
    BB40["Block 40\n0x761028\n0x761037"]
    BB41["Block 41\n0x761038\n0x761057"]
    BB42["Block 42\n0x761058\n0x76106f"]
    BB43["Block 43\n0x761070\n0x76107f"]
    BB44["Block 44\n0x761080\n0x761087"]
    BB45["Block 45\n0x761088\n0x7610d7"]
    BB46["Block 46\n0x7610d8\n0x7610e3"]
    BB47["Block 47\n0x7610e4\n0x7610ef"]
    BB48["Block 48\n0x7610f0\n0x7610f7"]
    BB49["Block 49\n0x7610f8\n0x76110f"]
    BB50["Block 50\n0x761110\n0x761117"]
    BB51["Block 51\n0x761118\n0x76111b"]
    BB52["Block 52\n0x76111c\n0x761123"]
    BB53["Block 53\n0x761124\n0x76112f"]
    BB54["Block 54\n0x761130\n0x761133"]
    BB55["Block 55\n0x761134\n0x761143"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB42
    BB5 -->|"CONDITIONAL JUMP"| BB42
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB55
    BB7 -->|"CONDITIONAL JUMP"| BB33
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB37
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB37
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB54
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB40
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB43
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB51
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB52
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB51
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB54
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB22
    BB37 -->|"CONDITIONAL JUMP"| BB19
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB19
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB54
    BB40 -->|"CONDITIONAL JUMP"| BB54
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB54
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB55
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x760da4 | 0x760dc3 | 8 |
| 1 | 0x760dc4 | 0x760dd3 | 4 |
| 2 | 0x760dd4 | 0x760ddb | 2 |
| 3 | 0x760ddc | 0x760de3 | 2 |
| 4 | 0x760de4 | 0x760de7 | 1 |
| 5 | 0x760de8 | 0x760e0b | 9 |
| 6 | 0x760e0c | 0x760e13 | 2 |
| 7 | 0x760e14 | 0x760e1b | 2 |
| 8 | 0x760e1c | 0x760e2f | 5 |
| 9 | 0x760e30 | 0x760e47 | 6 |
| 10 | 0x760e48 | 0x760e5f | 6 |
| 11 | 0x760e60 | 0x760e77 | 6 |
| 12 | 0x760e78 | 0x760e7b | 1 |
| 13 | 0x760e7c | 0x760e83 | 2 |
| 14 | 0x760e84 | 0x760e8b | 2 |
| 15 | 0x760e8c | 0x760e9f | 5 |
| 16 | 0x760ea0 | 0x760ea7 | 2 |
| 17 | 0x760ea8 | 0x760ec7 | 8 |
| 18 | 0x760ec8 | 0x760ed3 | 3 |
| 19 | 0x760ed4 | 0x760edf | 3 |
| 20 | 0x760ee0 | 0x760eef | 4 |
| 21 | 0x760ef0 | 0x760f0b | 7 |
| 22 | 0x760f0c | 0x760f13 | 2 |
| 23 | 0x760f14 | 0x760f23 | 4 |
| 24 | 0x760f24 | 0x760f3f | 7 |
| 25 | 0x760f40 | 0x760f5b | 7 |
| 26 | 0x760f5c | 0x760f67 | 3 |
| 27 | 0x760f68 | 0x760f9b | 13 |
| 28 | 0x760f9c | 0x760fa3 | 2 |
| 29 | 0x760fa4 | 0x760fbb | 6 |
| 30 | 0x760fbc | 0x760fc7 | 3 |
| 31 | 0x760fc8 | 0x760fcf | 2 |
| 32 | 0x760fd0 | 0x760fdf | 4 |
| 33 | 0x760fe0 | 0x760fe7 | 2 |
| 34 | 0x760fe8 | 0x760fef | 2 |
| 35 | 0x760ff0 | 0x760ff7 | 2 |
| 36 | 0x760ff8 | 0x760ffb | 1 |
| 37 | 0x760ffc | 0x761003 | 2 |
| 38 | 0x761004 | 0x761007 | 1 |
| 39 | 0x761008 | 0x761027 | 8 |
| 40 | 0x761028 | 0x761037 | 4 |
| 41 | 0x761038 | 0x761057 | 8 |
| 42 | 0x761058 | 0x76106f | 6 |
| 43 | 0x761070 | 0x76107f | 4 |
| 44 | 0x761080 | 0x761087 | 2 |
| 45 | 0x761088 | 0x7610d7 | 20 |
| 46 | 0x7610d8 | 0x7610e3 | 3 |
| 47 | 0x7610e4 | 0x7610ef | 3 |
| 48 | 0x7610f0 | 0x7610f7 | 2 |
| 49 | 0x7610f8 | 0x76110f | 6 |
| 50 | 0x761110 | 0x761117 | 2 |
| 51 | 0x761118 | 0x76111b | 1 |
| 52 | 0x76111c | 0x761123 | 2 |
| 53 | 0x761124 | 0x76112f | 3 |
| 54 | 0x761130 | 0x761133 | 1 |
| 55 | 0x761134 | 0x761143 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 17 | 27 |
| 27 | 28 |
| 27 | 29 |
| 7 | 30 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 0 | 35 |
| 32 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 43 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 43 | 58 |
| 43 | 59 |
| 59 | 60 |
| 30 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x322720, 8) |
| call_arg | callee: (ram, 0x32d5d0, 8) |
| global_write | addr: (unique, 0x10000479, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x7611bc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000489, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessPed -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessPed -->|"call"| GetTaskUseGun_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessPed -->|"call"| GetTaskUseGun_callee
    ClearAnim_callee["ClearAnim"]
    ProcessPed -->|"call"| ClearAnim_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    SetMoveAnim_callee["SetMoveAnim"]
    ProcessPed -->|"call"| SetMoveAnim_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x761700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x760e00` | Yes | No |  |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x760e24` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x760e3c` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x760e54` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x760e6c` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x760e98` | No | Yes | SetFinishCallback |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x760ec0` | No | Yes | SetFinishCallback |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x760ed8` | No | Yes | GetTaskUseGun |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x760ee4` | No | Yes | GetTaskUseGun |
| `ClearAnim` | `CTaskSimpleUseGun` | `0x32d5d0` | `0x760eec` | No | Yes | ClearAnim |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x760f58` | Yes | No |  |
| `SetMoveAnim` | `CTaskSimpleDuck` | `0x7611bc` | `0x760fd8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x761020` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x761050` | Yes | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x761078` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7610b0` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x7610c4` | No | Yes | SetDeleteCallback |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7610d0` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x761108` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884050` | — | — | INDIRECTION | No | Yes |
| `0x9003c0` | — | — | DATA | No | Yes |
| `0x761754` | CTaskSimpleDuckWhileShotsWhizzing::ProcessPed | CTaskSimpleDuckWhileShotsWhizzing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x93b2a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
