# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleRunTimedAnim::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7f58` |
| **Signature** | `bool ProcessPed(CTaskSimpleRunTimedAnim * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleRunTimedAnim` |
| **Class** | `CTaskSimpleRunTimedAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x6d7f58` .. `0x6d804f` |

## Function Metadata

**Comment:**

TaskAnims.cpp:404
DWARF DIE: e87bc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleRunTimedAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7f58
 * Qualified namespace: CTaskSimpleRunTimedAnim
 * Class / struct (namespace): CTaskSimpleRunTimedAnim
 * Signature: bool ProcessPed(CTaskSimpleRunTimedAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: AnimationId | AnimationId
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 */

/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:404
   DWARF DIE: e87bc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleRunTimedAnim * this, CPed * pPed) */

bool __thiscall CTaskSimpleRunTimedAnim::ProcessPed(CTaskSimpleRunTimedAnim *this,CPed *pPed)

{
  AssocGroupId groupId;
  AnimationId animId;
  uint32 uVar1;
  int iVar2;
  uint32 uVar3;
  bool bVar4;
  CAnimBlendAssociation *pCVar5;
  float delta;
  
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if (((this->super_CTaskSimpleAnim).field_0x18 & 1) == 0) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_timer).m_bIsActive != '\0') {
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar1 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar3;
        uVar1 = uVar3;
      }
      if ((this->m_timer).m_iDuration + uVar1 <= uVar3) {
        (*(this->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[7])(this,pPed,0,0)
        ;
      }
    }
    if (((this->super_CTaskSimpleAnim).m_pAnim == (CAnimBlendAssociation *)0x0) &&
       (pCVar5 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            this->m_animID), uVar3 = CTimer::m_snTimeInMilliseconds,
       pCVar5 == (CAnimBlendAssociation *)0x0)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar2 = this->m_iDuration;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
                    /* Begin: inline void StartAnim(CTaskSimpleRunTimedAnim * this, CPed * pPed) */
      groupId = *(AssocGroupId *)&(this->super_CTaskSimpleAnim).field_0x1c;
      animId = this->m_animID;
      (this->m_timer).m_bIsActive = '\x01';
      delta = this->m_fBlendDelta;
      (this->m_timer).m_iStartTime = uVar3;
      (this->m_timer).m_iDuration = iVar2;
      pCVar5 = CAnimManager::BlendAnimation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,groupId,
                          animId,delta);
      (this->super_CTaskSimpleAnim).m_pAnim = pCVar5;
      CAnimBlendAssociation::SetDeleteCallback(pCVar5,CTaskSimpleAnim::FinishRunAnimCB,this);
    }
    bVar4 = (bool)((this->super_CTaskSimpleAnim).field_0x18 & 1);
  }
  else {
    bVar4 = true;
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7f58` | **COPY** | `(unique, 0x10000211, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d7f68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6d7f68` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d7f68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000041, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d7f70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x6d7f70` | **CBRANCH** | `` | `(ram, 0x6d7fa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6d7f70` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x6d7f74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6d7f74` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d7f74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d7f78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6d7f78` | **CBRANCH** | `` | `(ram, 0x6d7fe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d7f7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6d7f7c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d7f7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000061, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d7f80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x6d7f80` | **CBRANCH** | `` | `(ram, 0x6d7fa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d7f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x6d7f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6d7f90` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d7f90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000071, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d7f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000211, 4)` | Store value to memory address |
| 22 | `0x6d7f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6d7f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d7f98` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d7f9c` | **BRANCH** | `` | `(ram, 0x6d7fb8, 1)` | Unconditional jump to target address |
| 26 | `0x6d7f9c` | **COPY** | `(unique, 0x10000219, 4)` | `(unique, 0x10000211, 4)` | Direct copy/assignment of a value |
| 27 | `0x6d7fa0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x6d7fa4` | **BRANCH** | `` | `(ram, 0x6d8044, 1)` | Unconditional jump to target address |
| 29 | `0x6d7fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 30 | `0x6d7fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d7fac` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d7fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6d7fb8` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000219, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6d7fb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6d7fb8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d7fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d7fbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000002c, 4)` | Integer addition |
| 38 | `0x6d7fc4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000211, 4)` | Unsigned integer less-than-or-equal (<=) |
| 39 | `0x6d7fc4` | **CBRANCH** | `` | `(ram, 0x6d7fe4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6d7fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 41 | `0x6d7fc8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d7fc8` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d7fc8` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d7fc8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d7fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6d7fd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6d7fe0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 48 | `0x6d7fe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6d7fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6d7fe4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6d7fe4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d7fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d7fe8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x6d7fe8` | **CBRANCH** | `` | `(ram, 0x6d803c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6d7fec` | **LOAD** | `(unique, 0x1000021d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6d7fec` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d7fec` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d7fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d7fec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 60 | `0x6d7ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x6d7ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d7ff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 63 | `0x6d7ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d7ff4` | **COPY** | `(unique, 0x10000215, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 65 | `0x6d7ff8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x6d7ff8` | **CBRANCH** | `` | `(ram, 0x6d803c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6d8004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6d8004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d800c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 70 | `0x6d800c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 71 | `0x6d800c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d800c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d800c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e9, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d800c` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 75 | `0x6d8014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x6d8014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6d8014` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6d8014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d8018` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x6d8018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d801c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x10000215, 4)` | Store value to memory address |
| 82 | `0x6d801c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x6d801c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6d801c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6d801c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6d801c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d801c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d801c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000129, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d8020` | **LOAD** | `(unique, 0x1000022d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6d8020` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d8020` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d8020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6d8020` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 94 | `0x6d8024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 95 | `0x6d8024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6d8028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 97 | `0x6d8028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6d8028` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6d8028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6d8038` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000039, 8), (...` | Direct function call |
| 101 | `0x6d8038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d8038` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x6d7758, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d803c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x6d803c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6d803c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6d803c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000159, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d8040` | **INT_AND** | `(unique, 0x10000235, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x6d8040` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10000235, 1)` | Type cast without changing bit representation |
| 109 | `0x6d8044` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6d8044` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6d804c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x6d804c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 113 | `0x6d804c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| delta | (register, 0x5000, 4) | ? | — | 122 | 136 | 14 |
| pPed | (register, 0x4008, 8) | ? | — | 86 | 533 | 447 |
| groupId | (unique, 0x47c00, 4) | ? | — | 108 | 136 | 28 |
| this | (register, 0x4000, 8) | ? | — | 86 | 537 | 451 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 167 | 434 | 267 |
| uVar1 | (unique, 0x1000002c, 4) | ? | — | 59 | 434 | 375 |
| uVar1 | (unique, 0x10000219, 4) | ? | — | 434 | 562 | 128 |
| animId | (unique, 0x48000, 4) | ? | — | 111 | 136 | 25 |
| uVar3 | (unique, 0x10000211, 4) | ? | — | 51 | 562 | 511 |
| uVar3 | (unique, 0x10000215, 4) | ? | — | 130 | 561 | 431 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 104 | 132 | 28 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 97 | 98 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 136 | 144 | 8 |
| bVar4 | (unique, 0x24300, 1) | ? | — | 451 | 566 | 115 |
| bVar4 | (register, 0x4000, 1) | ? | — | 316 | 451 | 135 |
| bVar4 | (register, 0x4000, 1) | ? | — | 451 | 452 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleRunTimedAnim * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x1000002c, 4) | 0x6d7fb8 | INT_ADD@0x6d7fbc |
| bVar4 | (register, 0x4000, 1) | 0x6d8044 | COPY@0x6d804c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 55

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7f58 | — |
| block_1 | BlockNode | B1 | 0x6d7fa0 | — |
| block_2 | BlockNode | B2 | 0x6d7f74 | — |
| block_3 | BlockNode | B3 | 0x6d7f7c | — |
| block_4 | BlockNode | B4 | 0x6d7fa8 | — |
| block_5 | BlockNode | B5 | 0x6d7f84 | — |
| block_6 | BlockNode | B6 | 0x6d7fb8 | — |
| block_7 | BlockNode | B7 | 0x6d7fc8 | — |
| block_8 | BlockNode | B8 | 0x6d7fe4 | — |
| block_9 | BlockNode | B9 | 0x6d7fec | — |
| block_10 | BlockNode | B10 | 0x6d7ffc | — |
| block_11 | BlockNode | B11 | 0x6d803c | — |
| block_12 | BlockNode | B12 | 0x6d8044 | — |
| stmt_0 | StmtNode | assignment | 0x6d7f58 | 0 |
| expr_1 | ExprNode | (unique, 0x10000211, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6d7f68 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d7f68 | 2 |
| expr_5 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7f68 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000041, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d7f70 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6d7f70 | 5 |
| expr_11 | ExprNode | None (ram, 0x6d7fa0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d7f70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6d7f74 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7f74 | 8 |
| expr_17 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d7f74 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d7f78 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6d7f78 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d7fe4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6d7f7c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7f7c | 13 |
| expr_27 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d7f7c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000061, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d7f80 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6d7f80 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d7fa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | store | 0x6d7f90 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d7f90 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d7f90 | 19 |
| expr_39 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d7f90 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000071, 8), (const, 0x9, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6d7f98 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000211, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d7f98 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d7f98 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d7f98 | 24 |
| expr_49 | ExprNode | (unique, 0x10000089, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6d7f9c | 25 |
| expr_51 | ExprNode | None (ram, 0x6d7fb8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d7f9c | 26 |
| expr_53 | ExprNode | (unique, 0x10000219, 4) (unique, 0x10000211, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d7fa0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6d7fa4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d8044, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6d7fac | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d7fac | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d7fac | 31 |
| expr_63 | ExprNode | (unique, 0x10000099, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6d7fb8 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d7fb8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x10000219, 4), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d7fb8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d7fb8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d7fb8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d7fbc | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000002c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d7fc4 | 38 |
| expr_77 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000211, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6d7fc4 | 39 |
| expr_79 | ExprNode | None (ram, 0x6d7fe4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6d7fc8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d7fc8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d7fc8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d7fc8 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d7fc8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6d7fd8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d7fd8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6d7fe0 | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_96 | StmtNode | assignment | 0x6d7fe0 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_98 | StmtNode | load | 0x6d7fe4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d7fe4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d7fe4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d7fe4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d7fe8 | 53 |
| expr_107 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6d7fe8 | 54 |
| expr_109 | ExprNode | None (ram, 0x6d803c, 1), (unique, 0x31400, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6d7fec | 55 |
| expr_111 | ExprNode | (unique, 0x1000021d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d7fec | 56 |
| expr_113 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d7fec | 57 |
| expr_115 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d7fec | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a1, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d7fec | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6d7ff0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d7ff0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6d7ff4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_126 | StmtNode | assignment | 0x6d7ff4 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d7ff4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000215, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d7ff8 | 65 |
| expr_131 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6d7ff8 | 66 |
| expr_133 | ExprNode | None (ram, 0x6d803c, 1), (unique, 0x31400, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6d8004 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d8004 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6d800c | 69 |
| expr_139 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6d800c | 70 |
| expr_141 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d800c | 71 |
| expr_143 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d800c | 72 |
| expr_145 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d800c | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e9, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d800c | 74 |
| expr_149 | ExprNode | (unique, 0x10000225, 8) (unique, 0xef00, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6d8014 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d8014 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d8014 | 77 |
| expr_155 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d8014 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6d8018 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d8018 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6d801c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x10000215, 4) | — | — |
| stmt_164 | StmtNode | store | 0x6d801c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d801c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d801c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d801c | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d801c | 86 |
| expr_173 | ExprNode | (unique, 0x10000121, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d801c | 87 |
| expr_175 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d801c | 88 |
| expr_177 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000129, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6d8020 | 89 |
| expr_179 | ExprNode | (unique, 0x1000022d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d8020 | 90 |
| expr_181 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d8020 | 91 |
| expr_183 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d8020 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c9, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d8020 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6d8024 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_190 | StmtNode | assignment | 0x6d8024 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_192 | StmtNode | store | 0x6d8028 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d8028 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d8028 | 98 |
| expr_197 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d8028 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | call | 0x6d8038 | 100 |
| expr_201 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000039, 8), (reg... | — | — |
| stmt_202 | StmtNode | assignment | 0x6d8038 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d8038 | 102 |
| expr_205 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x6d7758, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6d803c | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d803c | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d803c | 105 |
| expr_211 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d803c | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000159, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d8040 | 107 |
| expr_215 | ExprNode | (unique, 0x10000235, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d8040 | 108 |
| expr_217 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000235, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d8044 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 1), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d8044 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_222 | StmtNode | return | 0x6d804c | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d804c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d804c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7f58 | (unique, 0x10000211, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000211, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6d7f68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6d7f68 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d7f68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000041, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6d7f70 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000034, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6d7f70 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d7fa0, 1) |  | (ram, 0x6d7fa0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x6d7f70 | (unique, 0x10000034, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x6d7f74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6d7f74 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x6d7f74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6d7f78 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6d7f78 | if ((unique, 0x31500, 1)) goto (ram, 0x6d7fe4, 1) |  | (ram, 0x6d7fe4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6d7f7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6d7f7c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x6d7f7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000061, 8), (const, 0x9, 8) | inferred |
| 15 | 0x6d7f80 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x6d7f80 | if ((unique, 0x31500, 1)) goto (ram, 0x6d7fa8, 1) |  | (ram, 0x6d7fa8, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x6d7f90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 18 | 0x6d7f90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 19 | 0x6d7f90 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x6d7f90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000071, 8), (const, 0x9, 8) | inferred |
| 21 | 0x6d7f98 | *((unique, 0x10000089, 8)) = (unique, 0x10000211, 4) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (unique, 0x10000211, 4) | exact |
| 22 | 0x6d7f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 23 | 0x6d7f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x6d7f98 | (unique, 0x10000089, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d7f9c | branch((ram, 0x6d7fb8, 1)) |  | (ram, 0x6d7fb8, 1) | inferred |
| 26 | 0x6d7f9c | (unique, 0x10000219, 4) = copy((unique, 0x10000211, 4)) | (unique, 0x10000219, 4) | (unique, 0x10000211, 4) | inferred |
| 27 | 0x6d7fa0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x6d7fa4 | branch((ram, 0x6d8044, 1)) |  | (ram, 0x6d8044, 1) | inferred |
| 29 | 0x6d7fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 30 | 0x6d7fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 31 | 0x6d7fac | (unique, 0x10000099, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d7fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6d7fb8 | (unique, 0x1000002c, 4) = phi((unique, 0x10000219, 4), (unique, 0x48f00, 4)) | (unique, 0x1000002c, 4) | (unique, 0x10000219, 4), (unique, 0x48f00, 4) | inferred |
| 34 | 0x6d7fb8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 35 | 0x6d7fb8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x6d7fb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6d7fbc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000002c, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000002c, 4) | exact |
| 38 | 0x6d7fc4 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000211, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000211, 4) | inferred |
| 39 | 0x6d7fc4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d7fe4, 1) |  | (ram, 0x6d7fe4, 1), (unique, 0x1d00, 1) | inferred |
| 40 | 0x6d7fc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 41 | 0x6d7fc8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6d7fc8 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d7fc8 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6d7fc8 | (unique, 0x10000201, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d7fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6d7fd8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6d7fe0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 48 | 0x6d7fe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 49 | 0x6d7fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6d7fe4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 51 | 0x6d7fe4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d7fe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6d7fe8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d7fe8 | if ((unique, 0x31400, 1)) goto (ram, 0x6d803c, 1) |  | (ram, 0x6d803c, 1), (unique, 0x31400, 1) | inferred |
| 55 | 0x6d7fec | (unique, 0x1000021d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000021d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6d7fec | (unique, 0x100000c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d7fec | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d7fec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a1, 8), (const, 0x20, 8) | inferred |
| 59 | 0x6d7fec | (register, 0x4000, 8) = cast((unique, 0x1000021d, 8)) | (register, 0x4000, 8) | (unique, 0x1000021d, 8) | inferred |
| 60 | 0x6d7ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x6d7ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6d7ff4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 63 | 0x6d7ff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 64 | 0x6d7ff4 | (unique, 0x10000215, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000215, 4) | (ram, 0xcdc558, 4) | inferred |
| 65 | 0x6d7ff8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6d7ff8 | if ((unique, 0x31400, 1)) goto (ram, 0x6d803c, 1) |  | (ram, 0x6d803c, 1), (unique, 0x31400, 1) | inferred |
| 67 | 0x6d8004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6d8004 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 69 | 0x6d800c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 70 | 0x6d800c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 71 | 0x6d800c | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6d800c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 73 | 0x6d800c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e9, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x6d800c | (unique, 0x10000225, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000225, 8) | (unique, 0xef00, 8) | inferred |
| 75 | 0x6d8014 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 76 | 0x6d8014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 77 | 0x6d8014 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 78 | 0x6d8014 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6d8018 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x6d8018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 81 | 0x6d801c | *((unique, 0x10000121, 8)) = (unique, 0x10000215, 4) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (unique, 0x10000215, 4) | exact |
| 82 | 0x6d801c | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x6d801c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 84 | 0x6d801c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 85 | 0x6d801c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 86 | 0x6d801c | (unique, 0x10000121, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6d801c | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 88 | 0x6d801c | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000129, 8), (const, 0x4, 8) | inferred |
| 89 | 0x6d8020 | (unique, 0x1000022d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000022d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6d8020 | (unique, 0x10000139, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6d8020 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6d8020 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c9, 8), (const, 0x20, 8) | inferred |
| 93 | 0x6d8020 | (register, 0x4000, 8) = cast((unique, 0x1000022d, 8)) | (register, 0x4000, 8) | (unique, 0x1000022d, 8) | inferred |
| 94 | 0x6d8024 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (u... | inferred |
| 95 | 0x6d8024 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 96 | 0x6d8028 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 97 | 0x6d8028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 98 | 0x6d8028 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6d8028 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x10, 8) | inferred |
| 100 | 0x6d8038 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000039, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000039, 8),... | inferred |
| 101 | 0x6d8038 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 102 | 0x6d8038 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7758, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x6d7758, 8) | inferred |
| 103 | 0x6d803c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x6d803c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 105 | 0x6d803c | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6d803c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000159, 8), (const, 0x18, 8) | inferred |
| 107 | 0x6d8040 | (unique, 0x10000235, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000235, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 108 | 0x6d8040 | (unique, 0x24300, 1) = cast((unique, 0x10000235, 1)) | (unique, 0x24300, 1) | (unique, 0x10000235, 1) | inferred |
| 109 | 0x6d8044 | (register, 0x4000, 1) = phi((unique, 0x24300, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x24300, 1), (register, 0x4000, 1) | inferred |
| 110 | 0x6d8044 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 111 | 0x6d804c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x6d804c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 113 | 0x6d804c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7f58\n0x6d7f70"]
    BB1["Block 1\n0x6d7fa0\n0x6d7fa4"]
    BB2["Block 2\n0x6d7f74\n0x6d7f78"]
    BB3["Block 3\n0x6d7f7c\n0x6d7f80"]
    BB4["Block 4\n0x6d7fa8\n0x6d7fb4"]
    BB5["Block 5\n0x6d7f84\n0x6d7f9c"]
    BB6["Block 6\n0x6d7fb8\n0x6d7fc4"]
    BB7["Block 7\n0x6d7fc8\n0x6d7fe0"]
    BB8["Block 8\n0x6d7fe4\n0x6d7fe8"]
    BB9["Block 9\n0x6d7fec\n0x6d7ff8"]
    BB10["Block 10\n0x6d7ffc\n0x6d8038"]
    BB11["Block 11\n0x6d803c\n0x6d8040"]
    BB12["Block 12\n0x6d8044\n0x6d804c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7f58 | 0x6d7f70 | 0 | 2 |
| 1 | 0x6d7fa0 | 0x6d7fa4 | 1 | 1 |
| 2 | 0x6d7f74 | 0x6d7f78 | 1 | 2 |
| 3 | 0x6d7f7c | 0x6d7f80 | 1 | 2 |
| 4 | 0x6d7fa8 | 0x6d7fb4 | 1 | 1 |
| 5 | 0x6d7f84 | 0x6d7f9c | 1 | 1 |
| 6 | 0x6d7fb8 | 0x6d7fc4 | 2 | 2 |
| 7 | 0x6d7fc8 | 0x6d7fe0 | 1 | 1 |
| 8 | 0x6d7fe4 | 0x6d7fe8 | 3 | 2 |
| 9 | 0x6d7fec | 0x6d7ff8 | 1 | 2 |
| 10 | 0x6d7ffc | 0x6d8038 | 1 | 1 |
| 11 | 0x6d803c | 0x6d8040 | 3 | 1 |
| 12 | 0x6d8044 | 0x6d804c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7f58\n0x6d7f73"]
    BB1["Block 1\n0x6d7f74\n0x6d7f7b"]
    BB2["Block 2\n0x6d7f7c\n0x6d7f83"]
    BB3["Block 3\n0x6d7f84\n0x6d7f9f"]
    BB4["Block 4\n0x6d7fa0\n0x6d7fa7"]
    BB5["Block 5\n0x6d7fa8\n0x6d7fb7"]
    BB6["Block 6\n0x6d7fb8\n0x6d7fc7"]
    BB7["Block 7\n0x6d7fc8\n0x6d7fe3"]
    BB8["Block 8\n0x6d7fe4\n0x6d7feb"]
    BB9["Block 9\n0x6d7fec\n0x6d7ffb"]
    BB10["Block 10\n0x6d7ffc\n0x6d803b"]
    BB11["Block 11\n0x6d803c\n0x6d8043"]
    BB12["Block 12\n0x6d8044\n0x6d804f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7f58 | 0x6d7f73 | 7 |
| 1 | 0x6d7f74 | 0x6d7f7b | 2 |
| 2 | 0x6d7f7c | 0x6d7f83 | 2 |
| 3 | 0x6d7f84 | 0x6d7f9f | 7 |
| 4 | 0x6d7fa0 | 0x6d7fa7 | 2 |
| 5 | 0x6d7fa8 | 0x6d7fb7 | 4 |
| 6 | 0x6d7fb8 | 0x6d7fc7 | 4 |
| 7 | 0x6d7fc8 | 0x6d7fe3 | 7 |
| 8 | 0x6d7fe4 | 0x6d7feb | 2 |
| 9 | 0x6d7fec | 0x6d7ffb | 4 |
| 10 | 0x6d7ffc | 0x6d803b | 16 |
| 11 | 0x6d803c | 0x6d8043 | 2 |
| 12 | 0x6d8044 | 0x6d804f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleRunTimedAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d7fe0` | Yes | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6d7ff4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6d8024` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6d8038` | No | Yes | SetDeleteCallback |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eae8` | — | — | INDIRECTION | No | Yes |
| `0x8ea430` | — | — | DATA | No | Yes |
| `0x92c238` | — | — | DATA | No | Yes |
| `0x92c0e8` | — | — | DATA | No | Yes |
| `0x9312e8` | — | — | DATA | No | Yes |
| `0x9317b8` | — | — | DATA | No | Yes |
| `0x931828` | — | — | DATA | No | Yes |
| `0x9336a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleRunTimedAnim::ProcessPed | CTaskSimpleRunTimedAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleRunTimedAnim`

```mermaid
classDiagram
    class CTaskSimpleRunTimedAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AssocGroupId m_animGroup
        AnimationId m_animID
        float m_fBlendDelta
        float m_fBlendOutDelta
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        CTaskSimpleRunTimedAnim()
        virtual GetTaskType()
        CTaskSimpleRunTimedAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933648`
