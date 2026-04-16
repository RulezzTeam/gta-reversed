# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleRunAnimLoopedMiddle::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8218` |
| **Signature** | `bool ProcessPed(CTaskSimpleRunAnimLoopedMiddle * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleRunAnimLoopedMiddle` |
| **Class** | `CTaskSimpleRunAnimLoopedMiddle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x6d8218` .. `0x6d8387` |

## Function Metadata

**Comment:**

TaskAnims.cpp:479
DWARF DIE: e88028
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleRunAnimLoopedMiddle * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8218
 * Qualified namespace: CTaskSimpleRunAnimLoopedMiddle
 * Class / struct (namespace): CTaskSimpleRunAnimLoopedMiddle
 * Signature: bool ProcessPed(CTaskSimpleRunAnimLoopedMiddle * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x325ee0 | CAnimManager
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleRunAnimLoopedMiddle * | CTaskSimpleRunAnimLoopedMiddle
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Struct "CTaskSimpleRunAnimLoopedMiddle": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:479
   DWARF DIE: e88028
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleRunAnimLoopedMiddle * this, CPed * pPed) */

bool __thiscall
CTaskSimpleRunAnimLoopedMiddle::ProcessPed(CTaskSimpleRunAnimLoopedMiddle *this,CPed *pPed)

{
  int32 iVar1;
  uint32 uVar2;
  uint32 uVar3;
  CAnimBlendAssociation *pCVar4;
  RpClump *pClump;
  
  if (((this->super_CTaskSimpleAnim).field_0x18 & 1) != 0) {
    return true;
  }
  if (((this->super_CTaskSimpleAnim).m_pAnim == (CAnimBlendAssociation *)0x0) ||
     (pCVar4 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                          (uint)(this->m_animID == ANIM_STD_WALK)),
     uVar3 = CTimer::m_snTimeInMilliseconds, pCVar4 != (CAnimBlendAssociation *)0x0)) {
                    /* Begin: inline void StartAnim(CTaskSimpleRunAnimLoopedMiddle * this, CPed *
                       pPed) */
    pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    if (this->m_pAnimHierarchy == (CAnimBlendHierarchy *)0x0) {
      pCVar4 = CAnimManager::BlendAnimation
                         (pClump,*(AssocGroupId *)&(this->super_CTaskSimpleAnim).field_0x1c,
                          this->m_animID,this->m_fBlendDelta);
    }
    else {
      pCVar4 = CAnimManager::BlendAnimation
                         (pClump,this->m_pAnimHierarchy,this->m_flags,this->m_fBlendDelta);
    }
    (this->super_CTaskSimpleAnim).m_pAnim = pCVar4;
    CAnimBlendAssociation::SetFinishCallback(pCVar4,CTaskSimpleAnim::FinishRunAnimCB,this);
    pCVar4 = (this->super_CTaskSimpleAnim).m_pAnim;
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    this->m_loopStartTime = this->m_loopStartRatio * pCVar4->m_pAnimBlendHierarchy->m_fTotalTime;
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    iVar1 = this->m_loopTime;
    this->m_loopEndTime = this->m_loopEndRatio * pCVar4->m_pAnimBlendHierarchy->m_fTotalTime;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
    (this->m_timer).m_iDuration = iVar1;
    (this->m_timer).m_bIsActive = '\x01';
    return false;
  }
  if ((this->m_timer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar2 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar3;
      uVar2 = uVar3;
    }
    if ((this->m_timer).m_iDuration + uVar2 <= uVar3) {
      return false;
    }
  }
  pCVar4 = (this->super_CTaskSimpleAnim).m_pAnim;
  if (pCVar4 == (CAnimBlendAssociation *)0x0) {
    return false;
  }
  if ((this->m_loopEndTime < pCVar4->m_fCurrentTime) &&
     (pCVar4->m_fCurrentTime - pCVar4->m_fTimeStep <= this->m_loopEndTime)) {
    CAnimBlendAssociation::SetCurrentTime(pCVar4,this->m_loopStartTime);
    pCVar4 = (this->super_CTaskSimpleAnim).m_pAnim;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pCVar4->m_bitsFlag = pCVar4->m_bitsFlag | 1;
    return false;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6d8228` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d8228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000067, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d8230` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6d8230` | **CBRANCH** | `` | `(ram, 0x6d8270, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d8230` | **INT_AND** | `(unique, 0x1000004d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x6d8234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6d8234` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d8234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d8238` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x6d8238` | **CBRANCH** | `` | `(ram, 0x6d8254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d823c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6d823c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d8240` | **LOAD** | `(unique, 0x100002d1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6d8240` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d8240` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d8240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d8240` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d1, 8)` | Type cast without changing bit representation |
| 18 | `0x6d8244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x6d824c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 20 | `0x6d824c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x6d824c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6d824c` | **COPY** | `(unique, 0x100002c9, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 23 | `0x6d8250` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6d8250` | **CBRANCH** | `` | `(ram, 0x6d82ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6d8254` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6d8254` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6d8254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d8258` | **LOAD** | `(unique, 0x100002d9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6d8258` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d8258` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d8258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d8258` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 33 | `0x6d825c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x6d825c` | **CBRANCH** | `` | `(ram, 0x6d8278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6d8260` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6d8260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d8264` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6d8264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d8268` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 40 | `0x6d8268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6d826c` | **BRANCH** | `` | `(ram, 0x6d8284, 1)` | Unconditional jump to target address |
| 42 | `0x6d8278` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 43 | `0x6d8278` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 44 | `0x6d8278` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d8278` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d8278` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d8278` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 48 | `0x6d827c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x6d827c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d8280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 51 | `0x6d8280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d8284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 53 | `0x6d8284` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6d8284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d8284` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6d8284` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d8284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d8294` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8), (...` | Direct function call |
| 59 | `0x6d8294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d8294` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x6d7758, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d8298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6d8298` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d8298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d829c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 65 | `0x6d829c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x6d829c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d829c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d82a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6d82a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d82a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x6d82a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d82ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x6d82b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x6d82b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6d82b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d82b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6d82b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6d82b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x6d82b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6d82c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x6d82c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6d82c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 83 | `0x6d82cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 84 | `0x6d82cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d82cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6d82d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 87 | `0x6d82d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x6d82d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6d82d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d82d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d82d4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d82d4` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6d82d4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6d82dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x6d82dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d82dc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d82dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d82e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 99 | `0x6d82e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 100 | `0x6d82e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x6d82e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 102 | `0x6d82e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x6d82e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 104 | `0x6d82e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 105 | `0x6d82e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x6d82e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 107 | `0x6d82e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 108 | `0x6d82e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x6d82e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 110 | `0x6d82e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 111 | `0x6d82e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x6d82e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 113 | `0x6d82e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x6d82e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x6d82e8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 116 | `0x6d82e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 117 | `0x6d82ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x6d82ec` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d82ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d82f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x6d82f0` | **CBRANCH** | `` | `(ram, 0x6d8338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6d82f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x6d82f4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6d82f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6d82f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 126 | `0x6d82f8` | **CBRANCH** | `` | `(ram, 0x6d8318, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6d8308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x6d8308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6d8308` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6d8308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6d8310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x100002c9, 4)` | Store value to memory address |
| 132 | `0x6d8310` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d8310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6d8310` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6d8314` | **BRANCH** | `` | `(ram, 0x6d8328, 1)` | Unconditional jump to target address |
| 136 | `0x6d8314` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002c9, 4)` | Direct copy/assignment of a value |
| 137 | `0x6d831c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 138 | `0x6d831c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6d831c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6d8328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x6d8328` | **MULTIEQUAL** | `(unique, 0x10000039, 4)` | `(unique, 0x100002cd, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6d8328` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6d8328` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6d8328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6d832c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000039, 4)` | Integer addition |
| 146 | `0x6d8334` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x100002c9, 4)` | Unsigned integer less-than-or-equal (<=) |
| 147 | `0x6d8334` | **CBRANCH** | `` | `(ram, 0x6d8360, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 148 | `0x6d8338` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x6d8338` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6d8338` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6d8338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6d833c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 153 | `0x6d833c` | **CBRANCH** | `` | `(ram, 0x6d82e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6d8340` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x6d8340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6d8344` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x6d8344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6d834c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 159 | `0x6d834c` | **CBRANCH** | `` | `(ram, 0x6d8360, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6d8350` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x6d8350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6d8354` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 163 | `0x6d835c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 164 | `0x6d835c` | **CBRANCH** | `` | `(ram, 0x6d8368, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6d8368` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x6d8368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6d836c` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 168 | `0x6d836c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6d8370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x6d8370` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6d8370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6d8378` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 173 | `0x6d8378` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6d837c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 175 | `0x6d8380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 176 | `0x6d8380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6d8380` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 304 | 751 | 447 |
| uVar2 | (unique, 0x10000039, 4) | ? | — | 205 | 751 | 546 |
| uVar2 | (unique, 0x100002cd, 4) | ? | — | 751 | 952 | 201 |
| pPed | (register, 0x4008, 8) | ? | — | 853 | 856 | 3 |
| uVar3 | (unique, 0x100002c9, 4) | ? | — | 197 | 952 | 755 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 122 | 139 | 17 |
| this | (register, 0x4000, 8) | ? | — | 78 | 901 | 823 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 50 | 51 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 72 | 519 | 447 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 69 | 519 | 450 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 174 | 519 | 345 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 222 | 899 | 677 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 80 | 873 | 793 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 290 | 904 | 614 |
| pClump | (register, 0x4000, 8) | ? | — | 69 | 954 | 885 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleRunAnimLoopedMiddle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x10000039, 4) | 0x6d8328 | INT_ADD@0x6d832c |
| pCVar4 | (register, 0x4000, 8) | 0x6d8284 | STORE@0x6d8284, CALL@0x6d8294 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 67

## Decompiler AST

Nodes: 377 | Edges: 376

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8218 | — |
| block_1 | BlockNode | B1 | 0x6d8270 | — |
| block_2 | BlockNode | B2 | 0x6d8234 | — |
| block_3 | BlockNode | B3 | 0x6d823c | — |
| block_4 | BlockNode | B4 | 0x6d8254 | — |
| block_5 | BlockNode | B5 | 0x6d8278 | — |
| block_6 | BlockNode | B6 | 0x6d8260 | — |
| block_7 | BlockNode | B7 | 0x6d8284 | — |
| block_8 | BlockNode | B8 | 0x6d82ec | — |
| block_9 | BlockNode | B9 | 0x6d82f4 | — |
| block_10 | BlockNode | B10 | 0x6d8318 | — |
| block_11 | BlockNode | B11 | 0x6d82fc | — |
| block_12 | BlockNode | B12 | 0x6d8328 | — |
| block_13 | BlockNode | B13 | 0x6d82e0 | — |
| block_14 | BlockNode | B14 | 0x6d8338 | — |
| block_15 | BlockNode | B15 | 0x6d82e0 | — |
| block_16 | BlockNode | B16 | 0x6d8340 | — |
| block_17 | BlockNode | B17 | 0x6d8350 | — |
| block_18 | BlockNode | B18 | 0x6d82e0 | — |
| block_19 | BlockNode | B19 | 0x6d82e0 | — |
| stmt_0 | StmtNode | load | 0x6d8228 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8228 | 1 |
| expr_3 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d8228 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000067, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d8230 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004d, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6d8230 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d8270, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d8230 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6d8234 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d8234 | 7 |
| expr_15 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d8234 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d8238 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6d8238 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d8254, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6d823c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d823c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6d8240 | 13 |
| expr_27 | ExprNode | (unique, 0x100002d1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d8240 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d8240 | 15 |
| expr_31 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d8240 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023f, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d8240 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d8244 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6d824c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x6d824c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d824c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d824c | 22 |
| expr_45 | ExprNode | (unique, 0x100002c9, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d8250 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6d8250 | 24 |
| expr_49 | ExprNode | None (ram, 0x6d82ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6d8254 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d8254 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d8254 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6d8258 | 28 |
| expr_57 | ExprNode | (unique, 0x100002d9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d8258 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d8258 | 30 |
| expr_61 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d8258 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024f, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d8258 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d825c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6d825c | 34 |
| expr_69 | ExprNode | None (ram, 0x6d8278, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6d8260 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d8260 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6d8264 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d8264 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6d8268 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x6d8268 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6d826c | 41 |
| expr_83 | ExprNode | None (ram, 0x6d8284, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6d8278 | 42 |
| expr_85 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100002e1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6d8278 | 43 |
| expr_87 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d8278 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d8278 | 45 |
| expr_91 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d8278 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c7, 8), (const, 0x1c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d8278 | 47 |
| expr_95 | ExprNode | (unique, 0x100002e1, 8) (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6d827c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d827c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6d8280 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_102 | StmtNode | assignment | 0x6d8280 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_104 | StmtNode | store | 0x6d8284 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d8284 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d8284 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d8284 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d8284 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d8284 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6d8294 | 58 |
| expr_117 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8), (reg... | — | — |
| stmt_118 | StmtNode | assignment | 0x6d8294 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d8294 | 60 |
| expr_121 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x6d7758, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6d8298 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d8298 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d8298 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f7, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6d829c | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6d829c | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d829c | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d829c | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6d82a4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d82a4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6d82a8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d82a8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d82ac | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x6d82b0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d82b0 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d82b0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6d82b4 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d82b4 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6d82b8 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d82b8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6d82c4 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d82c4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d82c8 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | store | 0x6d82cc | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d82cc | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d82cc | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6d82d4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_174 | StmtNode | store | 0x6d82d4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d82d4 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d82d4 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d82d4 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d82d4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000157, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d82d4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d82d4 | 93 |
| expr_187 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6d82dc | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d82dc | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d82dc | 96 |
| expr_193 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d82dc | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016f, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d82e0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_198 | StmtNode | return | 0x6d82e8 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d82e8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d82e8 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d82e8 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d82e8 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | return | 0x6d82e8 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d82e8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d82e8 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | return | 0x6d82e8 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d82e8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d82e8 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | return | 0x6d82e8 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d82e8 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d82e8 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | return | 0x6d82e8 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d82e8 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d82e8 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_232 | StmtNode | return | 0x6d82e8 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_234 | StmtNode | load | 0x6d82ec | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d82ec | 118 |
| expr_237 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d82ec | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d82f0 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x6d82f0 | 121 |
| expr_243 | ExprNode | None (ram, 0x6d8338, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6d82f4 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d82f4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d82f4 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018f, 8), (const, 0x9, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d82f8 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x6d82f8 | 126 |
| expr_253 | ExprNode | None (ram, 0x6d8318, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | store | 0x6d8308 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d8308 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d8308 | 129 |
| expr_259 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d8308 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019f, 8), (const, 0x9, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6d8310 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x100002c9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d8310 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d8310 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d8310 | 134 |
| expr_269 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x6d8314 | 135 |
| expr_271 | ExprNode | None (ram, 0x6d8328, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d8314 | 136 |
| expr_273 | ExprNode | (unique, 0x100002cd, 4) (unique, 0x100002c9, 4) | — | — |
| stmt_274 | StmtNode | load | 0x6d831c | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d831c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d831c | 139 |
| expr_279 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6d8328 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d8328 | 141 |
| expr_283 | ExprNode | (unique, 0x10000039, 4) (unique, 0x100002cd, 4), (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d8328 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d8328 | 143 |
| expr_287 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d8328 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d832c | 145 |
| expr_291 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000039, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d8334 | 146 |
| expr_293 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x100002c9, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x6d8334 | 147 |
| expr_295 | ExprNode | None (ram, 0x6d8360, 1), (unique, 0x2000, 1) | — | — |
| stmt_296 | StmtNode | load | 0x6d8338 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d8338 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d8338 | 150 |
| expr_301 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d8338 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001df, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d833c | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x6d833c | 153 |
| expr_307 | ExprNode | None (ram, 0x6d82e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | load | 0x6d8340 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d8340 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6d8344 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d8344 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d834c | 158 |
| expr_317 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x6d834c | 159 |
| expr_319 | ExprNode | None (ram, 0x6d8360, 1), (unique, 0x2b00, 1) | — | — |
| stmt_320 | StmtNode | load | 0x6d8350 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d8350 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d8354 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d835c | 163 |
| expr_327 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x6d835c | 164 |
| expr_329 | ExprNode | None (ram, 0x6d8368, 1), (unique, 0x2b00, 1) | — | — |
| stmt_330 | StmtNode | load | 0x6d8368 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d8368 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_334 | StmtNode | call | 0x6d836c | 167 |
| expr_335 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d836c | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x120, 4) | — | — |
| stmt_338 | StmtNode | load | 0x6d8370 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d8370 | 170 |
| expr_341 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d8370 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020f, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6d8378 | 172 |
| expr_345 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d8378 | 173 |
| expr_347 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d837c | 174 |
| expr_349 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_350 | StmtNode | store | 0x6d8380 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d8380 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d8380 | 177 |
| expr_355 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8228 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6d8228 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d8228 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000067, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6d8230 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000004d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004d, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6d8230 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8270, 1) |  | (ram, 0x6d8270, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6d8230 | (unique, 0x1000004d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000004d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x6d8234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6d8234 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d8234 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6d8238 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d8238 | if ((unique, 0x31600, 1)) goto (ram, 0x6d8254, 1) |  | (ram, 0x6d8254, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x6d823c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6d823c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6d8240 | (unique, 0x100002d1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002d1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6d8240 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d8240 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d8240 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023f, 8), (const, 0x20, 8) | inferred |
| 17 | 0x6d8240 | (register, 0x4000, 8) = cast((unique, 0x100002d1, 8)) | (register, 0x4000, 8) | (unique, 0x100002d1, 8) | inferred |
| 18 | 0x6d8244 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x6d824c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 20 | 0x6d824c | (register, 0x4008, 4) = int_zext((register, 0x108, 1)) | (register, 0x4008, 4) | (register, 0x108, 1) | inferred |
| 21 | 0x6d824c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 22 | 0x6d824c | (unique, 0x100002c9, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002c9, 4) | (ram, 0xcdc558, 4) | inferred |
| 23 | 0x6d8250 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d8250 | if ((unique, 0x31600, 1)) goto (ram, 0x6d82ec, 1) |  | (ram, 0x6d82ec, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x6d8254 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6d8254 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 27 | 0x6d8254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 28 | 0x6d8258 | (unique, 0x100002d9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002d9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6d8258 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6d8258 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d8258 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024f, 8), (const, 0x20, 8) | inferred |
| 32 | 0x6d8258 | (register, 0x4000, 8) = cast((unique, 0x100002d9, 8)) | (register, 0x4000, 8) | (unique, 0x100002d9, 8) | inferred |
| 33 | 0x6d825c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d825c | if ((unique, 0x31600, 1)) goto (ram, 0x6d8278, 1) |  | (ram, 0x6d8278, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x6d8260 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6d8260 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 37 | 0x6d8264 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6d8264 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 39 | 0x6d8268 | (register, 0x4000, 8) = (ram, 0x325ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x325ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 40 | 0x6d8268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 41 | 0x6d826c | branch((ram, 0x6d8284, 1)) |  | (ram, 0x6d8284, 1) | inferred |
| 42 | 0x6d8278 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 43 | 0x6d8278 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 44 | 0x6d8278 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d8278 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 46 | 0x6d8278 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c7, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x6d8278 | (unique, 0x100002e1, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002e1, 8) | (unique, 0xef00, 8) | inferred |
| 48 | 0x6d827c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x6d827c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 50 | 0x6d8280 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 51 | 0x6d8280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 52 | 0x6d8284 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 53 | 0x6d8284 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x6d8284 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 55 | 0x6d8284 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 56 | 0x6d8284 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d8284 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6d8294 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000005f, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8),... | inferred |
| 59 | 0x6d8294 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 60 | 0x6d8294 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7758, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x6d7758, 8) | inferred |
| 61 | 0x6d8298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6d8298 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6d8298 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f7, 8), (const, 0x10, 8) | inferred |
| 64 | 0x6d829c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 65 | 0x6d829c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x6d829c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 67 | 0x6d829c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 68 | 0x6d82a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6d82a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 70 | 0x6d82a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x6d82a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 72 | 0x6d82ac | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x6d82b0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x6d82b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 75 | 0x6d82b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 76 | 0x6d82b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6d82b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 78 | 0x6d82b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x6d82b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 80 | 0x6d82c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x6d82c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 82 | 0x6d82c8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x6d82cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 84 | 0x6d82cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 85 | 0x6d82cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 86 | 0x6d82d4 | *((unique, 0x10000157, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (ram, 0xcdc558, 4) | exact |
| 87 | 0x6d82d4 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x6d82d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 89 | 0x6d82d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 90 | 0x6d82d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 91 | 0x6d82d4 | (unique, 0x10000157, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6d82d4 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 93 | 0x6d82d4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6d82dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 95 | 0x6d82dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 96 | 0x6d82dc | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 97 | 0x6d82dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016f, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6d82e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 99 | 0x6d82e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 100 | 0x6d82e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x6d82e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 102 | 0x6d82e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x6d82e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 104 | 0x6d82e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 105 | 0x6d82e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x6d82e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 107 | 0x6d82e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 108 | 0x6d82e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x6d82e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 110 | 0x6d82e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 111 | 0x6d82e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x6d82e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 113 | 0x6d82e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x6d82e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x6d82e8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 116 | 0x6d82e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 117 | 0x6d82ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x6d82ec | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 119 | 0x6d82ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 120 | 0x6d82f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 121 | 0x6d82f0 | if ((unique, 0x31500, 1)) goto (ram, 0x6d8338, 1) |  | (ram, 0x6d8338, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x6d82f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x6d82f4 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 124 | 0x6d82f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018f, 8), (const, 0x9, 8) | inferred |
| 125 | 0x6d82f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 126 | 0x6d82f8 | if ((unique, 0x31500, 1)) goto (ram, 0x6d8318, 1) |  | (ram, 0x6d8318, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x6d8308 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 128 | 0x6d8308 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 129 | 0x6d8308 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 130 | 0x6d8308 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019f, 8), (const, 0x9, 8) | inferred |
| 131 | 0x6d8310 | *((unique, 0x100001b7, 8)) = (unique, 0x100002c9, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x100002c9, 4) | exact |
| 132 | 0x6d8310 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 133 | 0x6d8310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 134 | 0x6d8310 | (unique, 0x100001b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6d8314 | branch((ram, 0x6d8328, 1)) |  | (ram, 0x6d8328, 1) | inferred |
| 136 | 0x6d8314 | (unique, 0x100002cd, 4) = copy((unique, 0x100002c9, 4)) | (unique, 0x100002cd, 4) | (unique, 0x100002c9, 4) | inferred |
| 137 | 0x6d831c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 138 | 0x6d831c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 139 | 0x6d831c | (unique, 0x100001c7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6d8328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x6d8328 | (unique, 0x10000039, 4) = phi((unique, 0x100002cd, 4), (unique, 0x48f00, 4)) | (unique, 0x10000039, 4) | (unique, 0x100002cd, 4), (unique, 0x48f00, 4) | inferred |
| 142 | 0x6d8328 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 143 | 0x6d8328 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 144 | 0x6d8328 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x4, 8) | inferred |
| 145 | 0x6d832c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000039, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000039, 4) | exact |
| 146 | 0x6d8334 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100002c9, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x100002c9, 4) | inferred |
| 147 | 0x6d8334 | if ((unique, 0x2000, 1)) goto (ram, 0x6d8360, 1) |  | (ram, 0x6d8360, 1), (unique, 0x2000, 1) | inferred |
| 148 | 0x6d8338 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x6d8338 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 150 | 0x6d8338 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6d8338 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001df, 8), (const, 0x10, 8) | inferred |
| 152 | 0x6d833c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6d833c | if ((unique, 0x31600, 1)) goto (ram, 0x6d82e0, 1) |  | (ram, 0x6d82e0, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x6d8340 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x6d8340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 156 | 0x6d8344 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x6d8344 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 158 | 0x6d834c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x6d834c | if ((unique, 0x2b00, 1)) goto (ram, 0x6d8360, 1) |  | (ram, 0x6d8360, 1), (unique, 0x2b00, 1) | inferred |
| 160 | 0x6d8350 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x6d8350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 162 | 0x6d8354 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 163 | 0x6d835c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x6d835c | if ((unique, 0x2b00, 1)) goto (ram, 0x6d8368, 1) |  | (ram, 0x6d8368, 1), (unique, 0x2b00, 1) | inferred |
| 165 | 0x6d8368 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x6d8368 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 167 | 0x6d836c | (ram, 0x321230, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 168 | 0x6d836c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 169 | 0x6d8370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x6d8370 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6d8370 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020f, 8), (const, 0x10, 8) | inferred |
| 172 | 0x6d8378 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 173 | 0x6d8378 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 174 | 0x6d837c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 175 | 0x6d8380 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 176 | 0x6d8380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 177 | 0x6d8380 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8218\n0x6d8230"]
    BB1["Block 1\n0x6d8270\n0x6d82e8"]
    BB2["Block 2\n0x6d8234\n0x6d8238"]
    BB3["Block 3\n0x6d823c\n0x6d8250"]
    BB4["Block 4\n0x6d8254\n0x6d825c"]
    BB5["Block 5\n0x6d8278\n0x6d8280"]
    BB6["Block 6\n0x6d8260\n0x6d826c"]
    BB7["Block 7\n0x6d8284\n0x6d82e8"]
    BB8["Block 8\n0x6d82ec\n0x6d82f0"]
    BB9["Block 9\n0x6d82f4\n0x6d82f8"]
    BB10["Block 10\n0x6d8318\n0x6d8324"]
    BB11["Block 11\n0x6d82fc\n0x6d8314"]
    BB12["Block 12\n0x6d8328\n0x6d8334"]
    BB13["Block 13\n0x6d82e0\n0x6d8364"]
    BB14["Block 14\n0x6d8338\n0x6d833c"]
    BB15["Block 15\n0x6d82e0\n0x6d82e8"]
    BB16["Block 16\n0x6d8340\n0x6d834c"]
    BB17["Block 17\n0x6d8350\n0x6d835c"]
    BB18["Block 18\n0x6d82e0\n0x6d8384"]
    BB19["Block 19\n0x6d82e0\n0x6d8364"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8218 | 0x6d8230 | 0 | 2 |
| 1 | 0x6d8270 | 0x6d82e8 | 1 | 0 |
| 2 | 0x6d8234 | 0x6d8238 | 1 | 2 |
| 3 | 0x6d823c | 0x6d8250 | 1 | 2 |
| 4 | 0x6d8254 | 0x6d825c | 2 | 2 |
| 5 | 0x6d8278 | 0x6d8280 | 1 | 1 |
| 6 | 0x6d8260 | 0x6d826c | 1 | 1 |
| 7 | 0x6d8284 | 0x6d82e8 | 2 | 0 |
| 8 | 0x6d82ec | 0x6d82f0 | 1 | 2 |
| 9 | 0x6d82f4 | 0x6d82f8 | 1 | 2 |
| 10 | 0x6d8318 | 0x6d8324 | 1 | 1 |
| 11 | 0x6d82fc | 0x6d8314 | 1 | 1 |
| 12 | 0x6d8328 | 0x6d8334 | 2 | 2 |
| 13 | 0x6d82e0 | 0x6d8364 | 1 | 0 |
| 14 | 0x6d8338 | 0x6d833c | 2 | 2 |
| 15 | 0x6d82e0 | 0x6d82e8 | 1 | 0 |
| 16 | 0x6d8340 | 0x6d834c | 1 | 2 |
| 17 | 0x6d8350 | 0x6d835c | 1 | 2 |
| 18 | 0x6d82e0 | 0x6d8384 | 1 | 0 |
| 19 | 0x6d82e0 | 0x6d8364 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8218\n0x6d8233"]
    BB1["Block 1\n0x6d8234\n0x6d823b"]
    BB2["Block 2\n0x6d823c\n0x6d8253"]
    BB3["Block 3\n0x6d8254\n0x6d825f"]
    BB4["Block 4\n0x6d8260\n0x6d826f"]
    BB5["Block 5\n0x6d8270\n0x6d8277"]
    BB6["Block 6\n0x6d8278\n0x6d8283"]
    BB7["Block 7\n0x6d8284\n0x6d82df"]
    BB8["Block 8\n0x6d82e0\n0x6d82eb"]
    BB9["Block 9\n0x6d82ec\n0x6d82f3"]
    BB10["Block 10\n0x6d82f4\n0x6d82fb"]
    BB11["Block 11\n0x6d82fc\n0x6d8317"]
    BB12["Block 12\n0x6d8318\n0x6d8327"]
    BB13["Block 13\n0x6d8328\n0x6d8337"]
    BB14["Block 14\n0x6d8338\n0x6d833f"]
    BB15["Block 15\n0x6d8340\n0x6d834f"]
    BB16["Block 16\n0x6d8350\n0x6d835f"]
    BB17["Block 17\n0x6d8360\n0x6d8367"]
    BB18["Block 18\n0x6d8368\n0x6d8387"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB8
    BB18 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8218 | 0x6d8233 | 7 |
| 1 | 0x6d8234 | 0x6d823b | 2 |
| 2 | 0x6d823c | 0x6d8253 | 6 |
| 3 | 0x6d8254 | 0x6d825f | 3 |
| 4 | 0x6d8260 | 0x6d826f | 4 |
| 5 | 0x6d8270 | 0x6d8277 | 2 |
| 6 | 0x6d8278 | 0x6d8283 | 3 |
| 7 | 0x6d8284 | 0x6d82df | 23 |
| 8 | 0x6d82e0 | 0x6d82eb | 3 |
| 9 | 0x6d82ec | 0x6d82f3 | 2 |
| 10 | 0x6d82f4 | 0x6d82fb | 2 |
| 11 | 0x6d82fc | 0x6d8317 | 7 |
| 12 | 0x6d8318 | 0x6d8327 | 4 |
| 13 | 0x6d8328 | 0x6d8337 | 4 |
| 14 | 0x6d8338 | 0x6d833f | 2 |
| 15 | 0x6d8340 | 0x6d834f | 4 |
| 16 | 0x6d8350 | 0x6d835f | 4 |
| 17 | 0x6d8360 | 0x6d8367 | 2 |
| 18 | 0x6d8368 | 0x6d8387 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 8 | 14 |
| 14 | 16 |
| 16 | 17 |
| 8 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleRunAnimLoopedMiddle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x325ee0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    ProcessPed -->|"call"| SetFinishCallback_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessPed -->|"call"| SetCurrentTime_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d824c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x325ee0` | `0x6d8268` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6d8280` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d8294` | No | Yes | SetFinishCallback |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6d836c` | No | Yes | SetCurrentTime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb08` | — | — | INDIRECTION | No | Yes |
| `0x8ea4d0` | — | — | DATA | No | Yes |
| `0x933708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleRunAnimLoopedMiddle::ProcessPed | CTaskSimpleRunAnimLoopedMiddle | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunAnimLoopedMiddle`

```mermaid
classDiagram
    class CTaskSimpleRunAnimLoopedMiddle {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        int32 m_flags
        char[24] m_animName
        CTaskSimpleRunAnimLoopedMiddle()
        CTaskSimpleRunAnimLoopedMiddle()
        virtual ProcessPed()
        StartAnim()
        virtual ~CTaskSimpleRunAnimLoopedMiddle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9336b0`
