# Function: `ProcessPed`

> **Qualified Name:** `CTaskLeanOnVehicle::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72efc4` |
| **Signature** | `bool ProcessPed(CTaskLeanOnVehicle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskLeanOnVehicle` |
| **Class** | `CTaskLeanOnVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x72efc4` .. `0x72f1a3` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4014
DWARF DIE: f9e889
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskLeanOnVehicle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72efc4
 * Qualified namespace: CTaskLeanOnVehicle
 * Class / struct (namespace): CTaskLeanOnVehicle
 * Signature: bool ProcessPed(CTaskLeanOnVehicle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: AnimationId | AnimationId
 * TYPE: RpClump * | RpClump
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskLeanOnVehicle * | CTaskLeanOnVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4014
   DWARF DIE: f9e889
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskLeanOnVehicle * this, CPed * pPed) */

bool __thiscall CTaskLeanOnVehicle::ProcessPed(CTaskLeanOnVehicle *this,CPed *pPed)

{
  int iVar1;
  uint32 uVar2;
  bool8 bVar3;
  uint32 uVar4;
  CAnimBlendAssociation *pCVar5;
  RpClump *pClump;
  AnimationId animId;
  short sVar6;
  float delta;
  
                    /* Unresolved local var: int32 currAnimId@[???] */
  if (this->m_pEntity == (CEntity *)0x0) {
    this->m_taskAborted = '\x01';
  }
  (pPed->super_CPhysical).m_pNOCollisionVehicle = this->m_pEntity;
  if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
    sVar6 = -1;
    bVar3 = this->m_taskAborted;
  }
  else {
    sVar6 = this->m_pAnim->m_animId;
    bVar3 = this->m_taskAborted;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  if ((bVar3 != '\0') ||
     ((CPed::SetMoveState(pPed,PEDMOVE_STILL), this->m_taskFinished != '\0' &&
      (pCVar5 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x131),
      pCVar5 == (CAnimBlendAssociation *)0x0)))) {
    (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)0x0;
    return true;
  }
  if (this->m_taskAborting == '\0') {
LAB_0072f064:
    pCVar5 = this->m_pAnim;
joined_r0x0072f0b4:
    uVar4 = CTimer::m_snTimeInMilliseconds;
    if (pCVar5 == (CAnimBlendAssociation *)0x0) {
      if (this->m_prevAnimId != ANIM_GANG_CARLEAN_IN) {
        if (this->m_prevAnimId != ~ANIM_STD_WALK) {
          return false;
        }
        if (this->m_doInstantly == '\0') {
          pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
          delta = 4.0;
          animId = ANIM_GANG_CARLEAN_IN;
          goto LAB_0072f164;
        }
      }
      iVar1 = this->m_duration;
      if (-1 < iVar1) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (this->m_taskTimer).m_bIsActive = '\x01';
        (this->m_taskTimer).m_iStartTime = uVar4;
        (this->m_taskTimer).m_iDuration = iVar1;
      }
      pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      delta = 1000.0;
      animId = ANIM_GANG_CARLEAN_LOOP;
      goto LAB_0072f164;
    }
    if ((this->m_taskTimer).m_bIsActive == '\0') {
      return false;
    }
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_taskTimer).m_bIsStopped == '\0') {
      uVar2 = (this->m_taskTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_taskTimer).m_bIsStopped = '\0';
      (this->m_taskTimer).m_iStartTime = uVar4;
      uVar2 = uVar4;
    }
    if (uVar4 < (this->m_taskTimer).m_iDuration + uVar2) {
      return false;
    }
    if (pCVar5->m_animId == 0x131) {
      return false;
    }
  }
  else {
    if (sVar6 == 0x131) {
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
      this->m_pAnim->m_fSpeed = 3.0;
      pCVar5 = this->m_pAnim;
      goto joined_r0x0072f0b4;
    }
    if (sVar6 != 0x130) {
      if (sVar6 == 0x12f) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        this->m_pAnim->m_fBlendDelta = -8.0;
      }
      goto LAB_0072f064;
    }
    pCVar5 = this->m_pAnim;
  }
  CAnimBlendAssociation::SetDeleteCallback(pCVar5,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
  delta = 1000.0;
  animId = ANIM_GANG_CARLEAN_OUT;
LAB_0072f164:
  pCVar5 = CAnimManager::BlendAnimation(pClump,ANIM_GANG_PED,animId,delta);
  this->m_pAnim = pCVar5;
  CAnimBlendAssociation::SetFinishCallback(pCVar5,FinishAnimCB,this);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72efd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72efd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72efe0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x72efe0` | **CBRANCH** | `` | `(ram, 0x72efec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72efe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x72efe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x72efe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72efec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 8 | `0x72efec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x72efec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x72efec` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x72efec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72eff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x72eff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72eff4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x72eff4` | **CBRANCH** | `` | `(ram, 0x72f008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x72eff8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x72eff8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72effc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x72effc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72f008` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 21 | `0x72f00c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x72f00c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72f010` | **INT_NOTEQUAL** | `(unique, 0x10000204, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x72f010` | **CBRANCH** | `` | `(ram, 0x72f098, 1), (unique, 0x10000204, 1)` | Conditional branch based on boolean condition |
| 25 | `0x72f010` | **MULTIEQUAL** | `(unique, 0x10000205, 2)` | `(register, 0x40a8, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x72f010` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x72f01c` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 28 | `0x72f01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x72f020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x72f020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72f024` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x72f024` | **CBRANCH** | `` | `(ram, 0x72f038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x72f028` | **LOAD** | `(unique, 0x100002b9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x72f028` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72f028` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72f028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72f028` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002b9, 8)` | Type cast without changing bit representation |
| 38 | `0x72f030` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x131, 4)` | Direct function call |
| 39 | `0x72f030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x72f034` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x72f034` | **CBRANCH** | `` | `(ram, 0x72f098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x72f038` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x72f038` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x72f038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72f03c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x72f03c` | **CBRANCH** | `` | `(ram, 0x72f064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x72f040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000205, 2), (const, 0x131, 2)` | Integer equality comparison (==) |
| 48 | `0x72f044` | **CBRANCH** | `` | `(ram, 0x72f0a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x72f048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000205, 2), (const, 0x130, 2)` | Integer inequality comparison (!=) |
| 50 | `0x72f04c` | **CBRANCH** | `` | `(ram, 0x72f10c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x72f050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000205, 2), (const, 0x12f, 2)` | Integer equality comparison (==) |
| 52 | `0x72f054` | **CBRANCH** | `` | `(ram, 0x72f064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x72f058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x72f058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72f060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 56 | `0x72f060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x72f060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72f064` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x72f064` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x72f064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72f06c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x72f06c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72f06c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72f070` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x72f070` | **CBRANCH** | `` | `(ram, 0x72f17c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x72f074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x72f074` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72f074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x72f078` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x72f078` | **CBRANCH** | `` | `(ram, 0x72f114, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x72f088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x72f088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x72f088` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x72f088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72f090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x100002b1, 4)` | Store value to memory address |
| 76 | `0x72f090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x72f090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72f090` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72f094` | **BRANCH** | `` | `(ram, 0x72f124, 1)` | Unconditional jump to target address |
| 80 | `0x72f094` | **COPY** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002b1, 4)` | Direct copy/assignment of a value |
| 81 | `0x72f098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x72f098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x72f098` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x72f098` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72f098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x72f0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x72f0a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72f0ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 89 | `0x72f0ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x72f0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x72f0b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x72f0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x72f0b4` | **INT_EQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x72f0b4` | **CBRANCH** | `` | `(ram, 0x72f06c, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 95 | `0x72f0b4` | **MULTIEQUAL** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x72f0b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x72f0b4` | **COPY** | `(unique, 0x100002b1, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 98 | `0x72f0b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x72f0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72f0bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12f, 4)` | Integer inequality comparison (!=) |
| 101 | `0x72f0c0` | **CBRANCH** | `` | `(ram, 0x72f0d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x72f0c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 103 | `0x72f0c8` | **CBRANCH** | `` | `(ram, 0x72f17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x72f0cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x72f0cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72f0d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 107 | `0x72f0d0` | **CBRANCH** | `` | `(ram, 0x72f190, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x72f0d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x72f0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x72f0d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 111 | `0x72f0d8` | **CBRANCH** | `` | `(ram, 0x72f0f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x72f0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 113 | `0x72f0ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x72f0ec` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x72f0ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x72f0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100002b1, 4)` | Store value to memory address |
| 117 | `0x72f0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 118 | `0x72f0f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x72f0f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x72f0f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x72f0f0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x72f0f0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x72f0f0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000018c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x72f0f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x72f0f8` | **LOAD** | `(unique, 0x100002c9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x72f0f8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x72f0f8` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x72f0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x72f0f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 130 | `0x72f0fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 131 | `0x72f104` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x130, 4)` | Direct copy/assignment of a value |
| 132 | `0x72f108` | **BRANCH** | `` | `(ram, 0x72f164, 1)` | Unconditional jump to target address |
| 133 | `0x72f10c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x72f10c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x72f110` | **BRANCH** | `` | `(ram, 0x72f140, 1)` | Unconditional jump to target address |
| 136 | `0x72f118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 137 | `0x72f118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x72f118` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x72f124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x72f124` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x100002b5, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x72f124` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x72f124` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x72f124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x72f128` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000003d, 4)` | Integer addition |
| 145 | `0x72f130` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002b1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 146 | `0x72f130` | **CBRANCH** | `` | `(ram, 0x72f17c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x72f134` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 148 | `0x72f134` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000059, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x72f138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x131, 2)` | Integer equality comparison (==) |
| 150 | `0x72f13c` | **CBRANCH** | `` | `(ram, 0x72f17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x72f140` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000059, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x72f140` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x72f14c` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000064, 8), (...` | Direct function call |
| 154 | `0x72f14c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x72f14c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x72f154` | **LOAD** | `(unique, 0x100002d1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x72f154` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x72f154` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x72f154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x72f154` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d1, 8)` | Type cast without changing bit representation |
| 161 | `0x72f158` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 162 | `0x72f160` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x131, 4)` | Direct copy/assignment of a value |
| 163 | `0x72f164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x34, 4), (registe...` | Direct function call |
| 164 | `0x72f164` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x72f164` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x72f164` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x72f164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x72f164` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x72f168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 170 | `0x72f168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x72f168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x72f178` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8), (...` | Direct function call |
| 173 | `0x72f178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x72f178` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x72f1a4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x72f180` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 176 | `0x72f18c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 177 | `0x72f18c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 178 | `0x72f18c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 179 | `0x72f18c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 180 | `0x72f18c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 181 | `0x72f18c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 182 | `0x72f18c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x72f18c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 184 | `0x72f18c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 185 | `0x72f18c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x72f18c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 187 | `0x72f18c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 188 | `0x72f18c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 189 | `0x72f18c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 190 | `0x72f18c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 191 | `0x72f18c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 192 | `0x72f18c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 193 | `0x72f18c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 194 | `0x72f190` | **LOAD** | `(unique, 0x100002c1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x72f190` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x72f190` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x72f190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000277, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x72f190` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 199 | `0x72f194` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 200 | `0x72f19c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x12f, 4)` | Direct copy/assignment of a value |
| 201 | `0x72f1a0` | **BRANCH** | `` | `(ram, 0x72f164, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| delta | (register, 0x5000, 4) | ? | — | 189 | 784 | 595 |
| delta | (register, 0x5000, 4) | ? | — | 181 | 784 | 603 |
| delta | (register, 0x5000, 4) | ? | — | 285 | 784 | 499 |
| delta | (register, 0x5000, 4) | ? | — | 295 | 784 | 489 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 39 | 1018 | 979 |
| sVar6 | (unique, 0x10000205, 2) | ? | — | 73 | 1018 | 945 |
| sVar6 | (register, 0x40a8, 2) | ? | — | 867 | 1018 | 151 |
| animId | (register, 0x4010, 4) | ? | — | 189 | 860 | 671 |
| animId | (register, 0x4010, 4) | ? | — | 857 | 860 | 3 |
| animId | (register, 0x4010, 4) | ? | — | 858 | 860 | 2 |
| animId | (register, 0x4010, 4) | ? | — | 859 | 860 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 189 | 649 | 460 |
| pClump | (register, 0x4000, 8) | ? | — | 649 | 1080 | 431 |
| pClump | (register, 0x4000, 8) | ? | — | 649 | 1079 | 430 |
| pClump | (register, 0x4000, 8) | ? | — | 649 | 1078 | 429 |
| pCVar5 | (unique, 0x10000059, 8) | ? | — | 313 | 1011 | 698 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 176 | 650 | 474 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 304 | 650 | 346 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 312 | 933 | 621 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 108 | 933 | 825 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 189 | 197 | 8 |
| uVar4 | (unique, 0x100002b1, 4) | ? | — | 133 | 1076 | 943 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 324 | 1019 | 695 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 322 | 1019 | 697 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 42 | 1019 | 977 |
| pPed | (register, 0x4008, 8) | ? | — | 50 | 1015 | 965 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 219 | 849 | 630 |
| uVar2 | (unique, 0x1000003d, 4) | ? | — | 141 | 849 | 708 |
| uVar2 | (unique, 0x100002b5, 4) | ? | — | 849 | 1076 | 227 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 258 | 280 | 22 |
| this | (register, 0x4000, 8) | ? | — | 197 | 1014 | 817 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskLeanOnVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| delta | (register, 0x5000, 4) | 0x72f164 | CALL@0x72f164 |
| sVar6 | (unique, 0x10000205, 2) | 0x72f010 | INT_EQUAL@0x72f040, INT_NOTEQUAL@0x72f048, INT_EQUAL@0x72f050 |
| animId | (register, 0x4010, 4) | 0x72f164 | CALL@0x72f164 |
| pClump | (register, 0x4000, 8) | 0x72f164 | CALL@0x72f164 |
| pCVar5 | (unique, 0x10000059, 8) | 0x72f0b4 | INT_EQUAL@0x72f0b4, PTRSUB@0x72f134, MULTIEQUAL@0x72f140 |
| pCVar5 | (register, 0x4000, 8) | 0x72f140 | CALL@0x72f14c |
| bVar3 | (unique, 0x4a100, 1) | 0x72f010 | INT_NOTEQUAL@0x72f010 |
| uVar2 | (unique, 0x1000003d, 4) | 0x72f124 | INT_ADD@0x72f128 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 102

## Decompiler AST

Nodes: 442 | Edges: 441

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72efc4 | — |
| block_1 | BlockNode | B1 | 0x72efe4 | — |
| block_2 | BlockNode | B2 | 0x72efec | — |
| block_3 | BlockNode | B3 | 0x72f008 | — |
| block_4 | BlockNode | B4 | 0x72eff8 | — |
| block_5 | BlockNode | B5 | 0x72f010 | — |
| block_6 | BlockNode | B6 | 0x72f014 | — |
| block_7 | BlockNode | B7 | 0x72f028 | — |
| block_8 | BlockNode | B8 | 0x72f098 | — |
| block_9 | BlockNode | B9 | 0x72f038 | — |
| block_10 | BlockNode | B10 | 0x72f040 | — |
| block_11 | BlockNode | B11 | 0x72f0a4 | — |
| block_12 | BlockNode | B12 | 0x72f048 | — |
| block_13 | BlockNode | B13 | 0x72f050 | — |
| block_14 | BlockNode | B14 | 0x72f058 | — |
| block_15 | BlockNode | B15 | 0x72f064 | — |
| block_16 | BlockNode | B16 | 0x72f0b4 | — |
| block_17 | BlockNode | B17 | 0x72f06c | — |
| block_18 | BlockNode | B18 | 0x72f17c | — |
| block_19 | BlockNode | B19 | 0x72f074 | — |
| block_20 | BlockNode | B20 | 0x72f114 | — |
| block_21 | BlockNode | B21 | 0x72f07c | — |
| block_22 | BlockNode | B22 | 0x72f124 | — |
| block_23 | BlockNode | B23 | 0x72f17c | — |
| block_24 | BlockNode | B24 | 0x72f134 | — |
| block_25 | BlockNode | B25 | 0x72f17c | — |
| block_26 | BlockNode | B26 | 0x72f0b8 | — |
| block_27 | BlockNode | B27 | 0x72f0c4 | — |
| block_28 | BlockNode | B28 | 0x72f17c | — |
| block_29 | BlockNode | B29 | 0x72f0cc | — |
| block_30 | BlockNode | B30 | 0x72f190 | — |
| block_31 | BlockNode | B31 | 0x72f0d4 | — |
| block_32 | BlockNode | B32 | 0x72f0dc | — |
| block_33 | BlockNode | B33 | 0x72f0f4 | — |
| block_34 | BlockNode | B34 | 0x72f10c | — |
| block_35 | BlockNode | B35 | 0x72f140 | — |
| block_36 | BlockNode | B36 | 0x72f164 | — |
| stmt_0 | StmtNode | load | 0x72efd8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72efd8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72efe0 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72efe0 | 3 |
| expr_7 | ExprNode | None (ram, 0x72efec, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | store | 0x72efe8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x72efe8 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x72efe8 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_14 | StmtNode | store | 0x72efec | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72efec | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72efec | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x72efec | 10 |
| expr_21 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72efec | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x180, 8) | — | — |
| stmt_24 | StmtNode | load | 0x72eff0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72eff0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72eff4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x72eff4 | 15 |
| expr_31 | ExprNode | None (ram, 0x72f008, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x72eff8 | 16 |
| expr_33 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72eff8 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | load | 0x72effc | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72effc | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72f008 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 2) (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | load | 0x72f00c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72f00c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72f010 | 23 |
| expr_47 | ExprNode | (unique, 0x10000204, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x72f010 | 24 |
| expr_49 | ExprNode | None (ram, 0x72f098, 1), (unique, 0x10000204, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x72f010 | 25 |
| expr_51 | ExprNode | (unique, 0x10000205, 2) (register, 0x40a8, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x72f010 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | call | 0x72f01c | 27 |
| expr_55 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x72f01c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | load | 0x72f020 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72f020 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72f024 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x72f024 | 32 |
| expr_65 | ExprNode | None (ram, 0x72f038, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x72f028 | 33 |
| expr_67 | ExprNode | (unique, 0x100002b9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72f028 | 34 |
| expr_69 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72f028 | 35 |
| expr_71 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72f028 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020f, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72f028 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x100002b9, 8) | — | — |
| stmt_76 | StmtNode | call | 0x72f030 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x13... | — | — |
| stmt_78 | StmtNode | assignment | 0x72f030 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x72f034 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x72f034 | 41 |
| expr_83 | ExprNode | None (ram, 0x72f098, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x72f038 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72f038 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x72f038 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72f03c | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x72f03c | 46 |
| expr_93 | ExprNode | None (ram, 0x72f064, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x72f040 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x10000205, 2), (const, 0x131, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x72f044 | 48 |
| expr_97 | ExprNode | None (ram, 0x72f0a4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x72f048 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x10000205, 2), (const, 0x130, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x72f04c | 50 |
| expr_101 | ExprNode | None (ram, 0x72f10c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x72f050 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x10000205, 2), (const, 0x12f, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x72f054 | 52 |
| expr_105 | ExprNode | None (ram, 0x72f064, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x72f058 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72f058 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | store | 0x72f060 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x72f060 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x72f060 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_116 | StmtNode | load | 0x72f064 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72f064 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x72f064 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | load | 0x72f06c | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72f06c | 62 |
| expr_125 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72f06c | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72f070 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x72f070 | 65 |
| expr_131 | ExprNode | None (ram, 0x72f17c, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | load | 0x72f074 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72f074 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72f074 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8), (const, 0x9, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72f078 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x72f078 | 70 |
| expr_141 | ExprNode | None (ram, 0x72f114, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | store | 0x72f088 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x72f088 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x72f088 | 73 |
| expr_147 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72f088 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010c, 8), (const, 0x9, 8) | — | — |
| stmt_150 | StmtNode | store | 0x72f090 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x100002b1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x72f090 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x72f090 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72f090 | 78 |
| expr_157 | ExprNode | (unique, 0x10000124, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x72f094 | 79 |
| expr_159 | ExprNode | None (ram, 0x72f124, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x72f094 | 80 |
| expr_161 | ExprNode | (unique, 0x100002b5, 4) (unique, 0x100002b1, 4) | — | — |
| stmt_162 | StmtNode | store | 0x72f098 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72f098 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x72f098 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x72f098 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72f098 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x180, 8) | — | — |
| stmt_172 | StmtNode | load | 0x72f0a4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72f0a4 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | store | 0x72f0ac | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x72f0ac | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x136, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x72f0ac | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_182 | StmtNode | load | 0x72f0b0 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72f0b0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x72f0b4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000061, 1) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x72f0b4 | 94 |
| expr_189 | ExprNode | None (ram, 0x72f06c, 1), (unique, 0x10000061, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x72f0b4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72f0b4 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x72f0b4 | 97 |
| expr_195 | ExprNode | (unique, 0x100002b1, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | load | 0x72f0b8 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72f0b8 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72f0bc | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12f, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x72f0c0 | 101 |
| expr_203 | ExprNode | None (ram, 0x72f0d4, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x72f0c4 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x72f0c8 | 103 |
| expr_207 | ExprNode | None (ram, 0x72f17c, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x72f0cc | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72f0cc | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72f0d0 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x72f0d0 | 107 |
| expr_215 | ExprNode | None (ram, 0x72f190, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | load | 0x72f0d4 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x72f0d4 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72f0d8 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x72f0d8 | 111 |
| expr_223 | ExprNode | None (ram, 0x72f0f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | store | 0x72f0ec | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x72f0ec | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x72f0ec | 114 |
| expr_229 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72f0ec | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016c, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | store | 0x72f0f0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100002b1, 4) | — | — |
| stmt_234 | StmtNode | store | 0x72f0f0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x72f0f0 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x72f0f0 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x118, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x72f0f0 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72f0f0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000184, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x72f0f0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72f0f0 | 123 |
| expr_247 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000018c, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72f0f4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | load | 0x72f0f8 | 125 |
| expr_251 | ExprNode | (unique, 0x100002c9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x72f0f8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x72f0f8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72f0f8 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72f0f8 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c9, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72f0fc | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x447a0000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x72f104 | 131 |
| expr_263 | ExprNode | (register, 0x4010, 4) (const, 0x130, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x72f108 | 132 |
| expr_265 | ExprNode | None (ram, 0x72f164, 1) | — | — |
| stmt_266 | StmtNode | load | 0x72f10c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x72f10c | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x72f110 | 135 |
| expr_271 | ExprNode | None (ram, 0x72f140, 1) | — | — |
| stmt_272 | StmtNode | load | 0x72f118 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72f118 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x72f118 | 138 |
| expr_277 | ExprNode | (unique, 0x100001bc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x72f124 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x72f124 | 140 |
| expr_281 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x100002b5, 4), (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x72f124 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x72f124 | 142 |
| expr_285 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x72f124 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x72f128 | 144 |
| expr_289 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000003d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x72f130 | 145 |
| expr_291 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100002b1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x72f130 | 146 |
| expr_293 | ExprNode | None (ram, 0x72f17c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_294 | StmtNode | load | 0x72f134 | 147 |
| expr_295 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72f134 | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000059, 8), (const, 0x44, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x72f138 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x131, 2) | — | — |
| stmt_300 | StmtNode | branch | 0x72f13c | 150 |
| expr_301 | ExprNode | None (ram, 0x72f17c, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x72f140 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (unique, 0x10000059, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x72f140 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | call | 0x72f14c | 153 |
| expr_307 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000064, 8), (con... | — | — |
| stmt_308 | StmtNode | assignment | 0x72f14c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x72f14c | 155 |
| expr_311 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_312 | StmtNode | load | 0x72f154 | 156 |
| expr_313 | ExprNode | (unique, 0x100002d1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x72f154 | 157 |
| expr_315 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x72f154 | 158 |
| expr_317 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x72f154 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000267, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x72f154 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x72f158 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x447a0000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x72f160 | 162 |
| expr_325 | ExprNode | (register, 0x4010, 4) (const, 0x131, 4) | — | — |
| stmt_326 | StmtNode | call | 0x72f164 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x34... | — | — |
| stmt_328 | StmtNode | assignment | 0x72f164 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x72f164 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x72f164 | 166 |
| expr_333 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_334 | StmtNode | assignment | 0x72f164 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x72f164 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_338 | StmtNode | store | 0x72f168 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x72f168 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x72f168 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_344 | StmtNode | call | 0x72f178 | 172 |
| expr_345 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8), (reg... | — | — |
| stmt_346 | StmtNode | assignment | 0x72f178 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x72f178 | 174 |
| expr_349 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x72f1a4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x72f180 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_352 | StmtNode | return | 0x72f18c | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x72f18c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x72f18c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x72f18c | 179 |
| expr_359 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x72f18c | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_362 | StmtNode | return | 0x72f18c | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x72f18c | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x72f18c | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_368 | StmtNode | return | 0x72f18c | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x72f18c | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x72f18c | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_374 | StmtNode | return | 0x72f18c | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x72f18c | 188 |
| expr_377 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x72f18c | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_380 | StmtNode | return | 0x72f18c | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x72f18c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x72f18c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_386 | StmtNode | return | 0x72f18c | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_388 | StmtNode | load | 0x72f190 | 194 |
| expr_389 | ExprNode | (unique, 0x100002c1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x72f190 | 195 |
| expr_391 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x72f190 | 196 |
| expr_393 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x72f190 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000277, 8), (const, 0x20, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x72f190 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (unique, 0x100002c1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x72f194 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x40800000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x72f19c | 200 |
| expr_401 | ExprNode | (register, 0x4010, 4) (const, 0x12f, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x72f1a0 | 201 |
| expr_403 | ExprNode | None (ram, 0x72f164, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72efd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72efd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x72efe0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72efe0 | if ((unique, 0x31400, 1)) goto (ram, 0x72efec, 1) |  | (ram, 0x72efec, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x72efe8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 5 | 0x72efe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x72efe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 7 | 0x72efec | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 8 | 0x72efec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 9 | 0x72efec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 10 | 0x72efec | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x72efec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x180, 8) | inferred |
| 12 | 0x72eff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x72eff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x72eff4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72eff4 | if ((unique, 0x31600, 1)) goto (ram, 0x72f008, 1) |  | (ram, 0x72f008, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x72eff8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x72eff8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 18 | 0x72effc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x72effc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 20 | 0x72f008 | (register, 0x40a8, 2) = copy((const, 0xffff, 2)) | (register, 0x40a8, 2) | (const, 0xffff, 2) | inferred |
| 21 | 0x72f00c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x72f00c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 23 | 0x72f010 | (unique, 0x10000204, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000204, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x72f010 | if ((unique, 0x10000204, 1)) goto (ram, 0x72f098, 1) |  | (ram, 0x72f098, 1), (unique, 0x10000204, 1) | inferred |
| 25 | 0x72f010 | (unique, 0x10000205, 2) = phi((register, 0x40a8, 2), (unique, 0x4bb00, 2)) | (unique, 0x10000205, 2) | (register, 0x40a8, 2), (unique, 0x4bb00, 2) | inferred |
| 26 | 0x72f010 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 27 | 0x72f01c | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 28 | 0x72f01c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 29 | 0x72f020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x72f020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 31 | 0x72f024 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x72f024 | if ((unique, 0x31500, 1)) goto (ram, 0x72f038, 1) |  | (ram, 0x72f038, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x72f028 | (unique, 0x100002b9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x72f028 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72f028 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72f028 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020f, 8), (const, 0x20, 8) | inferred |
| 37 | 0x72f028 | (register, 0x4000, 8) = cast((unique, 0x100002b9, 8)) | (register, 0x4000, 8) | (unique, 0x100002b9, 8) | inferred |
| 38 | 0x72f030 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x131, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x131, 4) | inferred |
| 39 | 0x72f030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 40 | 0x72f034 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72f034 | if ((unique, 0x31600, 1)) goto (ram, 0x72f098, 1) |  | (ram, 0x72f098, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x72f038 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x72f038 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 44 | 0x72f038 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 45 | 0x72f03c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x72f03c | if ((unique, 0x31500, 1)) goto (ram, 0x72f064, 1) |  | (ram, 0x72f064, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x72f040 | (register, 0x108, 1) = int_equal((unique, 0x10000205, 2), (const, 0x131, 2)) | (register, 0x108, 1) | (unique, 0x10000205, 2), (const, 0x131, 2) | inferred |
| 48 | 0x72f044 | if ((register, 0x108, 1)) goto (ram, 0x72f0a4, 1) |  | (ram, 0x72f0a4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x72f048 | (register, 0x108, 1) = int_notequal((unique, 0x10000205, 2), (const, 0x130, 2)) | (register, 0x108, 1) | (unique, 0x10000205, 2), (const, 0x130, 2) | inferred |
| 50 | 0x72f04c | if ((register, 0x108, 1)) goto (ram, 0x72f10c, 1) |  | (ram, 0x72f10c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x72f050 | (register, 0x108, 1) = int_equal((unique, 0x10000205, 2), (const, 0x12f, 2)) | (register, 0x108, 1) | (unique, 0x10000205, 2), (const, 0x12f, 2) | inferred |
| 52 | 0x72f054 | if ((register, 0x108, 1)) goto (ram, 0x72f064, 1) |  | (ram, 0x72f064, 1), (register, 0x108, 1) | inferred |
| 53 | 0x72f058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x72f058 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x72f060 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 56 | 0x72f060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 57 | 0x72f060 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 58 | 0x72f064 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x72f064 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 60 | 0x72f064 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x72f06c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x72f06c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 63 | 0x72f06c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 64 | 0x72f070 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 65 | 0x72f070 | if ((unique, 0x31500, 1)) goto (ram, 0x72f17c, 1) |  | (ram, 0x72f17c, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x72f074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x72f074 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 68 | 0x72f074 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8), (const, 0x9, 8) | inferred |
| 69 | 0x72f078 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 70 | 0x72f078 | if ((unique, 0x31500, 1)) goto (ram, 0x72f114, 1) |  | (ram, 0x72f114, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x72f088 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 72 | 0x72f088 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 73 | 0x72f088 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 74 | 0x72f088 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010c, 8), (const, 0x9, 8) | inferred |
| 75 | 0x72f090 | *((unique, 0x10000124, 8)) = (unique, 0x100002b1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (unique, 0x100002b1, 4) | exact |
| 76 | 0x72f090 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 77 | 0x72f090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 78 | 0x72f090 | (unique, 0x10000124, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x72f094 | branch((ram, 0x72f124, 1)) |  | (ram, 0x72f124, 1) | inferred |
| 80 | 0x72f094 | (unique, 0x100002b5, 4) = copy((unique, 0x100002b1, 4)) | (unique, 0x100002b5, 4) | (unique, 0x100002b1, 4) | inferred |
| 81 | 0x72f098 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 82 | 0x72f098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 83 | 0x72f098 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 84 | 0x72f098 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x72f098 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x180, 8) | inferred |
| 86 | 0x72f0a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x72f0a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 88 | 0x72f0ac | *((unique, 0xc000, 8)) = (const, 0x40400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | exact |
| 89 | 0x72f0ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x136, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x136, 4) | inferred |
| 90 | 0x72f0ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 91 | 0x72f0b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x72f0b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 93 | 0x72f0b4 | (unique, 0x10000061, 1) = int_equal((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000061, 1) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 94 | 0x72f0b4 | if ((unique, 0x10000061, 1)) goto (ram, 0x72f06c, 1) |  | (ram, 0x72f06c, 1), (unique, 0x10000061, 1) | inferred |
| 95 | 0x72f0b4 | (unique, 0x10000059, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x72f0b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 97 | 0x72f0b4 | (unique, 0x100002b1, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002b1, 4) | (ram, 0xcdc558, 4) | inferred |
| 98 | 0x72f0b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x72f0b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 100 | 0x72f0bc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x12f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12f, 4) | inferred |
| 101 | 0x72f0c0 | if ((register, 0x108, 1)) goto (ram, 0x72f0d4, 1) |  | (ram, 0x72f0d4, 1), (register, 0x108, 1) | inferred |
| 102 | 0x72f0c4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 103 | 0x72f0c8 | if ((register, 0x108, 1)) goto (ram, 0x72f17c, 1) |  | (ram, 0x72f17c, 1), (register, 0x108, 1) | inferred |
| 104 | 0x72f0cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x72f0cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 106 | 0x72f0d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 107 | 0x72f0d0 | if ((unique, 0x31500, 1)) goto (ram, 0x72f190, 1) |  | (ram, 0x72f190, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x72f0d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x72f0d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 110 | 0x72f0d8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 111 | 0x72f0d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x72f0f4, 1) |  | (ram, 0x72f0f4, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x72f0ec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 113 | 0x72f0ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 114 | 0x72f0ec | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 115 | 0x72f0ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016c, 8), (const, 0x8, 8) | inferred |
| 116 | 0x72f0f0 | *((unique, 0x10000184, 8)) = (unique, 0x100002b1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100002b1, 4) | exact |
| 117 | 0x72f0f0 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 118 | 0x72f0f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 119 | 0x72f0f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x118, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x118, 4) | inferred |
| 120 | 0x72f0f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x72f0f0 | (unique, 0x10000184, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x72f0f0 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 123 | 0x72f0f0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000018c, 8), (const, 0x4, 8) | inferred |
| 124 | 0x72f0f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 125 | 0x72f0f8 | (unique, 0x100002c9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x72f0f8 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 127 | 0x72f0f8 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 128 | 0x72f0f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x20, 8) | inferred |
| 129 | 0x72f0f8 | (register, 0x4000, 8) = cast((unique, 0x100002c9, 8)) | (register, 0x4000, 8) | (unique, 0x100002c9, 8) | inferred |
| 130 | 0x72f0fc | (register, 0x5000, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4) | inferred |
| 131 | 0x72f104 | (register, 0x4010, 4) = copy((const, 0x130, 4)) | (register, 0x4010, 4) | (const, 0x130, 4) | inferred |
| 132 | 0x72f108 | branch((ram, 0x72f164, 1)) |  | (ram, 0x72f164, 1) | inferred |
| 133 | 0x72f10c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x72f10c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 135 | 0x72f110 | branch((ram, 0x72f140, 1)) |  | (ram, 0x72f140, 1) | inferred |
| 136 | 0x72f118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 137 | 0x72f118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x72f118 | (unique, 0x100001bc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x72f124 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x72f124 | (unique, 0x1000003d, 4) = phi((unique, 0x100002b5, 4), (unique, 0x48f00, 4)) | (unique, 0x1000003d, 4) | (unique, 0x100002b5, 4), (unique, 0x48f00, 4) | inferred |
| 141 | 0x72f124 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 142 | 0x72f124 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 143 | 0x72f124 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 144 | 0x72f128 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000003d, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000003d, 4) | exact |
| 145 | 0x72f130 | (unique, 0x1d00, 1) = int_less((unique, 0x100002b1, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (unique, 0x100002b1, 4), (unique, 0x23d00, 4) | inferred |
| 146 | 0x72f130 | if ((unique, 0x1d00, 1)) goto (ram, 0x72f17c, 1) |  | (ram, 0x72f17c, 1), (unique, 0x1d00, 1) | inferred |
| 147 | 0x72f134 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 148 | 0x72f134 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000059, 8), (const, 0x44, 8) | inferred |
| 149 | 0x72f138 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x131, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x131, 2) | inferred |
| 150 | 0x72f13c | if ((register, 0x108, 1)) goto (ram, 0x72f17c, 1) |  | (ram, 0x72f17c, 1), (register, 0x108, 1) | inferred |
| 151 | 0x72f140 | (register, 0x4000, 8) = phi((unique, 0x10000059, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000059, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x72f140 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 153 | 0x72f14c | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000064, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000064, 8),... | inferred |
| 154 | 0x72f14c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 155 | 0x72f14c | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 156 | 0x72f154 | (unique, 0x100002d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002d1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x72f154 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 158 | 0x72f154 | (unique, 0x10000267, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 159 | 0x72f154 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x20, 8) | inferred |
| 160 | 0x72f154 | (register, 0x4000, 8) = cast((unique, 0x100002d1, 8)) | (register, 0x4000, 8) | (unique, 0x100002d1, 8) | inferred |
| 161 | 0x72f158 | (register, 0x5000, 4) = copy((const, 0x447a0000, 4)) | (register, 0x5000, 4) | (const, 0x447a0000, 4) | inferred |
| 162 | 0x72f160 | (register, 0x4010, 4) = copy((const, 0x131, 4)) | (register, 0x4010, 4) | (const, 0x131, 4) | inferred |
| 163 | 0x72f164 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x34, 4), (register, 0x4010, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x34, 4), (regis... | inferred |
| 164 | 0x72f164 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x72f164 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x72f164 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 167 | 0x72f164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 168 | 0x72f164 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 169 | 0x72f168 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 170 | 0x72f168 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbf, 4) | inferred |
| 171 | 0x72f168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 172 | 0x72f178 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000006c, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000006c, 8),... | inferred |
| 173 | 0x72f178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 174 | 0x72f178 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x72f1a4, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x72f1a4, 8) | inferred |
| 175 | 0x72f180 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 176 | 0x72f18c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 177 | 0x72f18c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 178 | 0x72f18c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 179 | 0x72f18c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 180 | 0x72f18c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 181 | 0x72f18c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 182 | 0x72f18c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x72f18c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 184 | 0x72f18c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 185 | 0x72f18c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x72f18c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 187 | 0x72f18c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 188 | 0x72f18c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 189 | 0x72f18c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 190 | 0x72f18c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 191 | 0x72f18c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 192 | 0x72f18c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 193 | 0x72f18c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 194 | 0x72f190 | (unique, 0x100002c1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x72f190 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x72f190 | (unique, 0x10000277, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 197 | 0x72f190 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000277, 8), (const, 0x20, 8) | inferred |
| 198 | 0x72f190 | (register, 0x4000, 8) = cast((unique, 0x100002c1, 8)) | (register, 0x4000, 8) | (unique, 0x100002c1, 8) | inferred |
| 199 | 0x72f194 | (register, 0x5000, 4) = copy((const, 0x40800000, 4)) | (register, 0x5000, 4) | (const, 0x40800000, 4) | inferred |
| 200 | 0x72f19c | (register, 0x4010, 4) = copy((const, 0x12f, 4)) | (register, 0x4010, 4) | (const, 0x12f, 4) | inferred |
| 201 | 0x72f1a0 | branch((ram, 0x72f164, 1)) |  | (ram, 0x72f164, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x72efc4\n0x72efe0"]
    BB1["Block 1\n0x72efe4\n0x72efe8"]
    BB2["Block 2\n0x72efec\n0x72eff4"]
    BB3["Block 3\n0x72f008\n0x72f010"]
    BB4["Block 4\n0x72eff8\n0x72f000"]
    BB5["Block 5\n0x72f010\n0x72f010"]
    BB6["Block 6\n0x72f014\n0x72f024"]
    BB7["Block 7\n0x72f028\n0x72f034"]
    BB8["Block 8\n0x72f098\n0x72f18c"]
    BB9["Block 9\n0x72f038\n0x72f03c"]
    BB10["Block 10\n0x72f040\n0x72f044"]
    BB11["Block 11\n0x72f0a4\n0x72f0b4"]
    BB12["Block 12\n0x72f048\n0x72f04c"]
    BB13["Block 13\n0x72f050\n0x72f054"]
    BB14["Block 14\n0x72f058\n0x72f060"]
    BB15["Block 15\n0x72f064\n0x72f068"]
    BB16["Block 16\n0x72f0b4\n0x72f0b4"]
    BB17["Block 17\n0x72f06c\n0x72f070"]
    BB18["Block 18\n0x72f17c\n0x72f18c"]
    BB19["Block 19\n0x72f074\n0x72f078"]
    BB20["Block 20\n0x72f114\n0x72f120"]
    BB21["Block 21\n0x72f07c\n0x72f094"]
    BB22["Block 22\n0x72f124\n0x72f130"]
    BB23["Block 23\n0x72f17c\n0x72f18c"]
    BB24["Block 24\n0x72f134\n0x72f13c"]
    BB25["Block 25\n0x72f17c\n0x72f18c"]
    BB26["Block 26\n0x72f0b8\n0x72f0c0"]
    BB27["Block 27\n0x72f0c4\n0x72f0c8"]
    BB28["Block 28\n0x72f17c\n0x72f18c"]
    BB29["Block 29\n0x72f0cc\n0x72f0d0"]
    BB30["Block 30\n0x72f190\n0x72f1a0"]
    BB31["Block 31\n0x72f0d4\n0x72f0d8"]
    BB32["Block 32\n0x72f0dc\n0x72f0f0"]
    BB33["Block 33\n0x72f0f4\n0x72f108"]
    BB34["Block 34\n0x72f10c\n0x72f110"]
    BB35["Block 35\n0x72f140\n0x72f160"]
    BB36["Block 36\n0x72f164\n0x72f18c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB34
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB26
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72efc4 | 0x72efe0 | 0 | 2 |
| 1 | 0x72efe4 | 0x72efe8 | 1 | 1 |
| 2 | 0x72efec | 0x72eff4 | 2 | 2 |
| 3 | 0x72f008 | 0x72f010 | 1 | 1 |
| 4 | 0x72eff8 | 0x72f000 | 1 | 1 |
| 5 | 0x72f010 | 0x72f010 | 2 | 2 |
| 6 | 0x72f014 | 0x72f024 | 1 | 2 |
| 7 | 0x72f028 | 0x72f034 | 1 | 2 |
| 8 | 0x72f098 | 0x72f18c | 2 | 0 |
| 9 | 0x72f038 | 0x72f03c | 2 | 2 |
| 10 | 0x72f040 | 0x72f044 | 1 | 2 |
| 11 | 0x72f0a4 | 0x72f0b4 | 1 | 1 |
| 12 | 0x72f048 | 0x72f04c | 1 | 2 |
| 13 | 0x72f050 | 0x72f054 | 1 | 2 |
| 14 | 0x72f058 | 0x72f060 | 1 | 1 |
| 15 | 0x72f064 | 0x72f068 | 3 | 1 |
| 16 | 0x72f0b4 | 0x72f0b4 | 2 | 2 |
| 17 | 0x72f06c | 0x72f070 | 1 | 2 |
| 18 | 0x72f17c | 0x72f18c | 1 | 0 |
| 19 | 0x72f074 | 0x72f078 | 1 | 2 |
| 20 | 0x72f114 | 0x72f120 | 1 | 1 |
| 21 | 0x72f07c | 0x72f094 | 1 | 1 |
| 22 | 0x72f124 | 0x72f130 | 2 | 2 |
| 23 | 0x72f17c | 0x72f18c | 1 | 0 |
| 24 | 0x72f134 | 0x72f13c | 1 | 2 |
| 25 | 0x72f17c | 0x72f18c | 1 | 0 |
| 26 | 0x72f0b8 | 0x72f0c0 | 1 | 2 |
| 27 | 0x72f0c4 | 0x72f0c8 | 1 | 2 |
| 28 | 0x72f17c | 0x72f18c | 1 | 0 |
| 29 | 0x72f0cc | 0x72f0d0 | 1 | 2 |
| 30 | 0x72f190 | 0x72f1a0 | 1 | 1 |
| 31 | 0x72f0d4 | 0x72f0d8 | 2 | 2 |
| 32 | 0x72f0dc | 0x72f0f0 | 1 | 1 |
| 33 | 0x72f0f4 | 0x72f108 | 2 | 1 |
| 34 | 0x72f10c | 0x72f110 | 1 | 1 |
| 35 | 0x72f140 | 0x72f160 | 2 | 1 |
| 36 | 0x72f164 | 0x72f18c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x72efc4\n0x72efe3"]
    BB1["Block 1\n0x72efe4\n0x72efeb"]
    BB2["Block 2\n0x72efec\n0x72eff7"]
    BB3["Block 3\n0x72eff8\n0x72f003"]
    BB4["Block 4\n0x72f004\n0x72f007"]
    BB5["Block 5\n0x72f008\n0x72f013"]
    BB6["Block 6\n0x72f014\n0x72f027"]
    BB7["Block 7\n0x72f028\n0x72f037"]
    BB8["Block 8\n0x72f038\n0x72f03f"]
    BB9["Block 9\n0x72f040\n0x72f047"]
    BB10["Block 10\n0x72f048\n0x72f04f"]
    BB11["Block 11\n0x72f050\n0x72f057"]
    BB12["Block 12\n0x72f058\n0x72f063"]
    BB13["Block 13\n0x72f064\n0x72f06b"]
    BB14["Block 14\n0x72f06c\n0x72f073"]
    BB15["Block 15\n0x72f074\n0x72f07b"]
    BB16["Block 16\n0x72f07c\n0x72f097"]
    BB17["Block 17\n0x72f098\n0x72f0a3"]
    BB18["Block 18\n0x72f0a4\n0x72f0b7"]
    BB19["Block 19\n0x72f0b8\n0x72f0c3"]
    BB20["Block 20\n0x72f0c4\n0x72f0cb"]
    BB21["Block 21\n0x72f0cc\n0x72f0d3"]
    BB22["Block 22\n0x72f0d4\n0x72f0db"]
    BB23["Block 23\n0x72f0dc\n0x72f0f3"]
    BB24["Block 24\n0x72f0f4\n0x72f10b"]
    BB25["Block 25\n0x72f10c\n0x72f113"]
    BB26["Block 26\n0x72f114\n0x72f123"]
    BB27["Block 27\n0x72f124\n0x72f133"]
    BB28["Block 28\n0x72f134\n0x72f13f"]
    BB29["Block 29\n0x72f140\n0x72f163"]
    BB30["Block 30\n0x72f164\n0x72f17b"]
    BB31["Block 31\n0x72f17c\n0x72f17f"]
    BB32["Block 32\n0x72f180\n0x72f18f"]
    BB33["Block 33\n0x72f190\n0x72f1a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB27
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72efc4 | 0x72efe3 | 8 |
| 1 | 0x72efe4 | 0x72efeb | 2 |
| 2 | 0x72efec | 0x72eff7 | 3 |
| 3 | 0x72eff8 | 0x72f003 | 3 |
| 4 | 0x72f004 | 0x72f007 | 1 |
| 5 | 0x72f008 | 0x72f013 | 3 |
| 6 | 0x72f014 | 0x72f027 | 5 |
| 7 | 0x72f028 | 0x72f037 | 4 |
| 8 | 0x72f038 | 0x72f03f | 2 |
| 9 | 0x72f040 | 0x72f047 | 2 |
| 10 | 0x72f048 | 0x72f04f | 2 |
| 11 | 0x72f050 | 0x72f057 | 2 |
| 12 | 0x72f058 | 0x72f063 | 3 |
| 13 | 0x72f064 | 0x72f06b | 2 |
| 14 | 0x72f06c | 0x72f073 | 2 |
| 15 | 0x72f074 | 0x72f07b | 2 |
| 16 | 0x72f07c | 0x72f097 | 7 |
| 17 | 0x72f098 | 0x72f0a3 | 3 |
| 18 | 0x72f0a4 | 0x72f0b7 | 5 |
| 19 | 0x72f0b8 | 0x72f0c3 | 3 |
| 20 | 0x72f0c4 | 0x72f0cb | 2 |
| 21 | 0x72f0cc | 0x72f0d3 | 2 |
| 22 | 0x72f0d4 | 0x72f0db | 2 |
| 23 | 0x72f0dc | 0x72f0f3 | 6 |
| 24 | 0x72f0f4 | 0x72f10b | 6 |
| 25 | 0x72f10c | 0x72f113 | 2 |
| 26 | 0x72f114 | 0x72f123 | 4 |
| 27 | 0x72f124 | 0x72f133 | 4 |
| 28 | 0x72f134 | 0x72f13f | 3 |
| 29 | 0x72f140 | 0x72f163 | 9 |
| 30 | 0x72f164 | 0x72f17b | 6 |
| 31 | 0x72f17c | 0x72f17f | 1 |
| 32 | 0x72f180 | 0x72f18f | 4 |
| 33 | 0x72f190 | 0x72f1a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 9 | 15 |
| 9 | 16 |
| 16 | 17 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 24 |
| 16 | 26 |
| 26 | 27 |
| 16 | 28 |
| 27 | 29 |
| 29 | 30 |
| 26 | 31 |
| 31 | 32 |
| 31 | 33 |
| 12 | 34 |
| 9 | 35 |
| 9 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskLeanOnVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x72f01c` | No | Yes | SetMoveState |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72f030` | No | Yes | RpAnimBlendClumpGetAssociation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x72f14c` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x72f164` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x72f178` | No | Yes | SetFinishCallback |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825f0` | — | — | INDIRECTION | No | Yes |
| `0x8f94e8` | — | — | DATA | No | Yes |
| `0x938c60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskLeanOnVehicle::ProcessPed | CTaskLeanOnVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskLeanOnVehicle`

```mermaid
classDiagram
    class CTaskLeanOnVehicle {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c08`
