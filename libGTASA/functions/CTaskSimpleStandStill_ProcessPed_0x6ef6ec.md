# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleStandStill::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef6ec` |
| **Signature** | `bool ProcessPed(CTaskSimpleStandStill * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleStandStill` |
| **Class** | `CTaskSimpleStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x6ef6ec` .. `0x6ef893` |

## Function Metadata

**Comment:**

TaskBasic.cpp:98
DWARF DIE: ed0f5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleStandStill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef6ec
 * Qualified namespace: CTaskSimpleStandStill
 * Class / struct (namespace): CTaskSimpleStandStill
 * Signature: bool ProcessPed(CTaskSimpleStandStill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: ControlDuckMove @ 0x31c560 | CTaskSimpleDuck
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:98
   DWARF DIE: ed0f5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleStandStill * this, CPed * pPed) */

bool __thiscall CTaskSimpleStandStill::ProcessPed(CTaskSimpleStandStill *this,CPed *pPed)

{
  int iVar1;
  uint32 uVar2;
  byte bVar3;
  char cVar4;
  uint32 uVar5;
  bool bVar6;
  CTaskSimpleDuck *pCVar7;
  CAnimBlendAssociation *pCVar8;
  CPlayerPedData *pCVar9;
  
  uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsSet(CTaskTimer * this) */
  if (((this->m_timer).m_bIsActive == '\0') && (iVar1 = this->m_iDuration, -1 < iVar1)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar5;
    (this->m_timer).m_iDuration = iVar1;
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
      CPed::SetMoveState(pPed,PEDMOVE_STILL);
      pPed->m_eMoveStateAnim = PEDMOVE_STILL;
      if ((((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) ||
         (pCVar7 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,false),
         pCVar7 == (CTaskSimpleDuck *)0x0)) {
        CAnimManager::BlendAnimation
                  ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                   pPed->m_motionAnimGroup,ANIM_STD_IDLE,this->m_fIdleBlendDelta);
        pCVar9 = pPed->m_pPlayerData;
      }
      else {
        pCVar7 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,false);
        CTaskSimpleDuck::ControlDuckMove(pCVar7,(CVector2D)0x0);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
        pCVar9 = pPed->m_pPlayerData;
      }
      if (pCVar9 != (CPlayerPedData *)0x0) {
        pCVar9->m_moveBlendRatio = 0.0;
        bVar3 = (pPed->m_nPedFlags).field_0x3;
        goto joined_r0x006ef710;
      }
    }
  }
  bVar3 = (pPed->m_nPedFlags).field_0x3;
joined_r0x006ef710:
  if (((bVar3 >> 2 & 1) == 0) ||
     (pCVar7 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,false),
     pCVar7 == (CTaskSimpleDuck *)0x0)) {
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
    cVar4 = this->m_bTillStopped;
  }
  else {
    pCVar7 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,false);
    CTaskSimpleDuck::ControlDuckMove(pCVar7,(CVector2D)0x0);
    cVar4 = this->m_bTillStopped;
  }
                    /* Begin: lexical_block_8
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  if (((cVar4 == '\0') ||
      (pCVar8 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,3),
      pCVar8 == (CAnimBlendAssociation *)0x0)) || (pCVar8->m_fBlendAmount <= 0.99)) {
    uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_bForever == false) && ((this->m_timer).m_bIsActive != '\0')) {
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar2 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar5;
        uVar2 = uVar5;
      }
      bVar6 = (this->m_timer).m_iDuration + uVar2 <= uVar5;
    }
    else {
      bVar6 = false;
    }
  }
  else {
    bVar6 = true;
  }
  return bVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef6ec` | **COPY** | `(unique, 0x100002aa, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6ef700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6ef700` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ef700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ef708` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x6ef708` | **CBRANCH** | `` | `(ram, 0x6ef748, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ef70c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6ef70c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6ef70c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ef70c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000095, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ef710` | **INT_EQUAL** | `(unique, 0x1000029d, 1)` | `(unique, 0x100002a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x6ef710` | **CBRANCH** | `` | `(ram, 0x6ef7e8, 1), (unique, 0x1000029d, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6ef710` | **INT_RIGHT** | `(unique, 0x100002a3, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x6ef710` | **INT_AND** | `(unique, 0x100002a2, 1)` | `(unique, 0x100002a3, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x6ef710` | **MULTIEQUAL** | `(unique, 0x1000029e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6ef710` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6ef714` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6ef714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ef71c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 19 | `0x6ef71c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000029e, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6ef720` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x6ef720` | **CBRANCH** | `` | `(ram, 0x6ef7e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6ef724` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6ef724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ef72c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 25 | `0x6ef72c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6ef738` | **CALL** | `` | `(ram, 0x31c560, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 27 | `0x6ef738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6ef73c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6ef73c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ef740` | **INT_EQUAL** | `(unique, 0x100001fd, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x6ef740` | **CBRANCH** | `` | `(ram, 0x6ef7fc, 1), (unique, 0x100001fd, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6ef740` | **MULTIEQUAL** | `(unique, 0x100001fe, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6ef740` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6ef748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6ef748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ef74c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 37 | `0x6ef74c` | **CBRANCH** | `` | `(ram, 0x6ef70c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6ef760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 39 | `0x6ef760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6ef760` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ef760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ef764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x100002aa, 4)` | Store value to memory address |
| 43 | `0x6ef764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x6ef764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6ef764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6ef764` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ef764` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ef764` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ef764` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ef768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x6ef768` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ef768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ef76c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000076, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x6ef76c` | **CBRANCH** | `` | `(ram, 0x6ef70c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6ef76c` | **INT_AND** | `(unique, 0x10000076, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x6ef77c` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 57 | `0x6ef77c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6ef780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 59 | `0x6ef780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6ef780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ef784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x6ef784` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ef784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ef788` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000078, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x6ef788` | **CBRANCH** | `` | `(ram, 0x6ef7c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6ef788` | **INT_RIGHT** | `(unique, 0x10000077, 1)` | `(unique, 0x100002b6, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x6ef788` | **INT_AND** | `(unique, 0x10000078, 1)` | `(unique, 0x10000077, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x6ef788` | **CAST** | `(unique, 0x100002b6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 69 | `0x6ef78c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6ef78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ef794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 72 | `0x6ef794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6ef798` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x6ef798` | **CBRANCH** | `` | `(ram, 0x6ef7c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6ef79c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6ef79c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6ef7a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 78 | `0x6ef7a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6ef7b0` | **CALL** | `` | `(ram, 0x31c560, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 80 | `0x6ef7b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6ef7b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6ef7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ef7c0` | **LOAD** | `(unique, 0x100002b7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6ef7c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6ef7c0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6ef7c0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6ef7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6ef7c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 89 | `0x6ef7c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x6ef7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6ef7c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x6ef7c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ef7d0` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 94 | `0x6ef7d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6ef7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x6ef7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ef7d8` | **INT_NOTEQUAL** | `(unique, 0x10000283, 1)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x6ef7d8` | **CBRANCH** | `` | `(ram, 0x6ef70c, 1), (unique, 0x10000283, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6ef7d8` | **MULTIEQUAL** | `(unique, 0x1000027b, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6ef7d8` | **MULTIEQUAL** | `(unique, 0x10000284, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6ef7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x6ef7dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000284, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6ef7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6ef7e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x6ef7e0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ef7e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000165, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ef7e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000029e, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6ef7f0` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 109 | `0x6ef7f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6ef7f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x6ef7f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6ef7fc` | **LOAD** | `(unique, 0x100002bf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x6ef7fc` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ef7fc` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6ef7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ef7fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 117 | `0x6ef804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 118 | `0x6ef804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100001fe, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6ef808` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 120 | `0x6ef808` | **CBRANCH** | `` | `(ram, 0x6ef828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6ef810` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x6ef810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6ef81c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 124 | `0x6ef81c` | **CBRANCH** | `` | `(ram, 0x6ef828, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6ef820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 126 | `0x6ef824` | **BRANCH** | `` | `(ram, 0x6ef884, 1)` | Unconditional jump to target address |
| 127 | `0x6ef828` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x6ef828` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6ef828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ef828` | **COPY** | `(unique, 0x100002ae, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 131 | `0x6ef82c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 132 | `0x6ef82c` | **CBRANCH** | `` | `(ram, 0x6ef838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6ef830` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x6ef834` | **BRANCH** | `` | `(ram, 0x6ef884, 1)` | Unconditional jump to target address |
| 135 | `0x6ef838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x6ef838` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6ef838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ef83c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x6ef83c` | **CBRANCH** | `` | `(ram, 0x6ef830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x6ef840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x6ef840` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ef840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ad, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ef844` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x6ef844` | **CBRANCH** | `` | `(ram, 0x6ef864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6ef854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 146 | `0x6ef854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6ef854` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ef854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bd, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6ef85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100002ae, 4)` | Store value to memory address |
| 150 | `0x6ef85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6ef85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6ef85c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6ef860` | **BRANCH** | `` | `(ram, 0x6ef874, 1)` | Unconditional jump to target address |
| 154 | `0x6ef860` | **COPY** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002ae, 4)` | Direct copy/assignment of a value |
| 155 | `0x6ef868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 156 | `0x6ef868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6ef868` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6ef874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x6ef874` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(unique, 0x100002b2, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6ef874` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6ef874` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6ef874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6ef878` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000068, 4)` | Integer addition |
| 164 | `0x6ef880` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(unique, 0x23d00, 4), (unique, 0x100002ae, 4)` | Unsigned integer less-than-or-equal (<=) |
| 165 | `0x6ef884` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x5200, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6ef884` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6ef890` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 168 | `0x6ef890` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 169 | `0x6ef890` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 151 | 1072 | 921 |
| uVar2 | (unique, 0x10000068, 4) | ? | — | 133 | 1072 | 939 |
| uVar2 | (unique, 0x100002b2, 4) | ? | — | 1072 | 1321 | 249 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1075 | 1312 | 237 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 33 | 1312 | 1279 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 296 | 1312 | 1016 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 71 | 1281 | 1210 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 69 | 1281 | 1212 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 202 | 1281 | 1079 |
| uVar5 | (unique, 0x100002aa, 4) | ? | — | 227 | 1319 | 1092 |
| uVar5 | (unique, 0x100002ae, 4) | ? | — | 125 | 1321 | 1196 |
| bVar6 | (unique, 0x5200, 1) | ? | — | 147 | 1202 | 1055 |
| bVar6 | (register, 0x4000, 1) | ? | — | 698 | 1202 | 504 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1202 | 1204 | 2 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1202 | 1203 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 264 | 265 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 272 | 286 | 14 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 45 | 46 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 53 | 67 | 14 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 164 | 1265 | 1101 |
| pCVar9 | (unique, 0x1000027b, 8) | ? | — | 321 | 1298 | 977 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 320 | 1298 | 978 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 288 | 1298 | 1010 |
| this | (register, 0x4000, 8) | ? | — | 1232 | 1277 | 45 |
| pPed | (register, 0x4008, 8) | ? | — | 200 | 1263 | 1063 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 207 | 229 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStandStill * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x10000068, 4) | 0x6ef874 | INT_ADD@0x6ef878 |
| bVar3 | (unique, 0x4a100, 1) | 0x6ef710 | INT_RIGHT@0x6ef710 |
| cVar4 | (unique, 0x4a100, 1) | 0x6ef740 | INT_EQUAL@0x6ef740 |
| bVar6 | (register, 0x4000, 1) | 0x6ef884 | COPY@0x6ef890 |
| pCVar9 | (unique, 0x1000027b, 8) | 0x6ef7d8 | INT_NOTEQUAL@0x6ef7d8, PTRSUB@0x6ef7dc |

### SSA Def-Use Graph

Nodes: 26 | Edges: 84

## Decompiler AST

Nodes: 367 | Edges: 366

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef6ec | — |
| block_1 | BlockNode | B1 | 0x6ef748 | — |
| block_2 | BlockNode | B2 | 0x6ef750 | — |
| block_3 | BlockNode | B3 | 0x6ef770 | — |
| block_4 | BlockNode | B4 | 0x6ef78c | — |
| block_5 | BlockNode | B5 | 0x6ef7c0 | — |
| block_6 | BlockNode | B6 | 0x6ef79c | — |
| block_7 | BlockNode | B7 | 0x6ef7d8 | — |
| block_8 | BlockNode | B8 | 0x6ef70c | — |
| block_9 | BlockNode | B9 | 0x6ef7dc | — |
| block_10 | BlockNode | B10 | 0x6ef710 | — |
| block_11 | BlockNode | B11 | 0x6ef714 | — |
| block_12 | BlockNode | B12 | 0x6ef724 | — |
| block_13 | BlockNode | B13 | 0x6ef7e8 | — |
| block_14 | BlockNode | B14 | 0x6ef740 | — |
| block_15 | BlockNode | B15 | 0x6ef7fc | — |
| block_16 | BlockNode | B16 | 0x6ef80c | — |
| block_17 | BlockNode | B17 | 0x6ef828 | — |
| block_18 | BlockNode | B18 | 0x6ef838 | — |
| block_19 | BlockNode | B19 | 0x6ef830 | — |
| block_20 | BlockNode | B20 | 0x6ef840 | — |
| block_21 | BlockNode | B21 | 0x6ef864 | — |
| block_22 | BlockNode | B22 | 0x6ef848 | — |
| block_23 | BlockNode | B23 | 0x6ef874 | — |
| block_24 | BlockNode | B24 | 0x6ef820 | — |
| block_25 | BlockNode | B25 | 0x6ef884 | — |
| stmt_0 | StmtNode | assignment | 0x6ef6ec | 0 |
| expr_1 | ExprNode | (unique, 0x100002aa, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6ef700 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ef700 | 2 |
| expr_5 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ef700 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ef708 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6ef708 | 5 |
| expr_11 | ExprNode | None (ram, 0x6ef748, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6ef70c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ef70c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_16 | StmtNode | assignment | 0x6ef70c | 8 |
| expr_17 | ExprNode | (unique, 0x10000095, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ef70c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000095, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ef710 | 10 |
| expr_21 | ExprNode | (unique, 0x1000029d, 1) (unique, 0x100002a2, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6ef710 | 11 |
| expr_23 | ExprNode | None (ram, 0x6ef7e8, 1), (unique, 0x1000029d, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ef710 | 12 |
| expr_25 | ExprNode | (unique, 0x100002a3, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ef710 | 13 |
| expr_27 | ExprNode | (unique, 0x100002a2, 1) (unique, 0x100002a3, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ef710 | 14 |
| expr_29 | ExprNode | (unique, 0x1000029e, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ef710 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6ef714 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ef714 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6ef71c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ef71c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000029e, 4), (const, 0x2d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ef720 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6ef720 | 21 |
| expr_43 | ExprNode | None (ram, 0x6ef7e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6ef724 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ef724 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6ef72c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ef72c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_52 | StmtNode | call | 0x6ef738 | 26 |
| expr_53 | ExprNode | None (ram, 0x31c560, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ef738 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | load | 0x6ef73c | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ef73c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ef740 | 30 |
| expr_61 | ExprNode | (unique, 0x100001fd, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x6ef740 | 31 |
| expr_63 | ExprNode | None (ram, 0x6ef7fc, 1), (unique, 0x100001fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ef740 | 32 |
| expr_65 | ExprNode | (unique, 0x100001fe, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ef740 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | load | 0x6ef748 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ef748 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ef74c | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6ef74c | 37 |
| expr_75 | ExprNode | None (ram, 0x6ef70c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | store | 0x6ef760 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ef760 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ef760 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ef760 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6ef764 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x100002aa, 4) | — | — |
| stmt_86 | StmtNode | store | 0x6ef764 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ef764 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ef764 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ef764 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ef764 | 47 |
| expr_95 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ef764 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ef764 | 49 |
| expr_99 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000e5, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6ef768 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ef768 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ef768 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f5, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ef76c | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000076, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x6ef76c | 54 |
| expr_109 | ExprNode | None (ram, 0x6ef70c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ef76c | 55 |
| expr_111 | ExprNode | (unique, 0x10000076, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | call | 0x6ef77c | 56 |
| expr_113 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ef77c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf8, 4) | — | — |
| stmt_116 | StmtNode | store | 0x6ef780 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ef780 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ef780 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6ef784 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ef784 | 62 |
| expr_125 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ef784 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010d, 8), (const, 0x3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ef788 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000078, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6ef788 | 65 |
| expr_131 | ExprNode | None (ram, 0x6ef7c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ef788 | 66 |
| expr_133 | ExprNode | (unique, 0x10000077, 1) (unique, 0x100002b6, 1), (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ef788 | 67 |
| expr_135 | ExprNode | (unique, 0x10000078, 1) (unique, 0x10000077, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ef788 | 68 |
| expr_137 | ExprNode | (unique, 0x100002b6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6ef78c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ef78c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6ef794 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ef794 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ef798 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x6ef798 | 74 |
| expr_149 | ExprNode | None (ram, 0x6ef7c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x6ef79c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ef79c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6ef7a4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ef7a4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x110, 4) | — | — |
| stmt_158 | StmtNode | call | 0x6ef7b0 | 79 |
| expr_159 | ExprNode | None (ram, 0x31c560, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ef7b0 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11e, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6ef7b4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ef7b4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6ef7c0 | 83 |
| expr_167 | ExprNode | (unique, 0x100002b7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ef7c0 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ef7c0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ef7c0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ef7c0 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ef7c0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6ef7c4 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ef7c4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6ef7c8 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ef7c8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6ef7d0 | 93 |
| expr_187 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_188 | StmtNode | assignment | 0x6ef7d0 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13e, 4) | — | — |
| stmt_190 | StmtNode | load | 0x6ef7d4 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ef7d4 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ef7d8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000283, 1) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6ef7d8 | 98 |
| expr_197 | ExprNode | None (ram, 0x6ef70c, 1), (unique, 0x10000283, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ef7d8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ef7d8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000284, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | store | 0x6ef7dc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ef7dc | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000284, 4), (const, 0x126, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ef7dc | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027b, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6ef7e0 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ef7e0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ef7e0 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000165, 8), (const, 0x3, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ef7e8 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000029e, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | call | 0x6ef7f0 | 108 |
| expr_217 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ef7f0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_220 | StmtNode | load | 0x6ef7f4 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ef7f4 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6ef7fc | 112 |
| expr_225 | ExprNode | (unique, 0x100002bf, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ef7fc | 113 |
| expr_227 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ef7fc | 114 |
| expr_229 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ef7fc | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024b, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ef7fc | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (unique, 0x100002bf, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6ef804 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ef804 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100001fe, 4), (const, 0xa4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ef808 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x6ef808 | 120 |
| expr_241 | ExprNode | None (ram, 0x6ef828, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | load | 0x6ef810 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ef810 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ef81c | 123 |
| expr_247 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f7d70a4, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x6ef81c | 124 |
| expr_249 | ExprNode | None (ram, 0x6ef828, 1), (unique, 0x2b00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ef820 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x6ef824 | 126 |
| expr_253 | ExprNode | None (ram, 0x6ef884, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6ef828 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ef828 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001f... | — | — |
| stmt_258 | StmtNode | assignment | 0x6ef828 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ef828 | 130 |
| expr_261 | ExprNode | (unique, 0x100002ae, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ef82c | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x6ef82c | 132 |
| expr_265 | ExprNode | None (ram, 0x6ef838, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ef830 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x6ef834 | 134 |
| expr_269 | ExprNode | None (ram, 0x6ef884, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6ef838 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ef838 | 136 |
| expr_273 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ef838 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ef83c | 138 |
| expr_277 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x6ef83c | 139 |
| expr_279 | ExprNode | None (ram, 0x6ef830, 1), (unique, 0x31500, 1) | — | — |
| stmt_280 | StmtNode | load | 0x6ef840 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ef840 | 141 |
| expr_283 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ef840 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ad, 8), (const, 0x9, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ef844 | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x6ef844 | 144 |
| expr_289 | ExprNode | None (ram, 0x6ef864, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | store | 0x6ef854 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ef854 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ef854 | 147 |
| expr_295 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ef854 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bd, 8), (const, 0x9, 8) | — | — |
| stmt_298 | StmtNode | store | 0x6ef85c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100002ae, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ef85c | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ef85c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ef85c | 152 |
| expr_305 | ExprNode | (unique, 0x100001d5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x6ef860 | 153 |
| expr_307 | ExprNode | None (ram, 0x6ef874, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ef860 | 154 |
| expr_309 | ExprNode | (unique, 0x100002b2, 4) (unique, 0x100002ae, 4) | — | — |
| stmt_310 | StmtNode | load | 0x6ef868 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ef868 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ef868 | 157 |
| expr_315 | ExprNode | (unique, 0x100001e5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6ef874 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ef874 | 159 |
| expr_319 | ExprNode | (unique, 0x10000068, 4) (unique, 0x100002b2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ef874 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ef874 | 161 |
| expr_323 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ef874 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ef878 | 163 |
| expr_327 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000068, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ef880 | 164 |
| expr_329 | ExprNode | (unique, 0x5200, 1) (unique, 0x23d00, 4), (unique, 0x100002ae, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ef884 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x5200, 1), (register, ... | — | — |
| stmt_332 | StmtNode | assignment | 0x6ef884 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_334 | StmtNode | return | 0x6ef890 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ef890 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ef890 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef6ec | (unique, 0x100002aa, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002aa, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6ef700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6ef700 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x6ef700 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ef708 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6ef708 | if ((unique, 0x31500, 1)) goto (ram, 0x6ef748, 1) |  | (ram, 0x6ef748, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6ef70c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6ef70c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000284, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique... | inferred |
| 8 | 0x6ef70c | (unique, 0x10000095, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000095, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 9 | 0x6ef70c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000095, 8), (const, 0x3, 8) | inferred |
| 10 | 0x6ef710 | (unique, 0x1000029d, 1) = int_equal((unique, 0x100002a2, 1), (const, 0x0, 1)) | (unique, 0x1000029d, 1) | (unique, 0x100002a2, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6ef710 | if ((unique, 0x1000029d, 1)) goto (ram, 0x6ef7e8, 1) |  | (ram, 0x6ef7e8, 1), (unique, 0x1000029d, 1) | inferred |
| 12 | 0x6ef710 | (unique, 0x100002a3, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100002a3, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 13 | 0x6ef710 | (unique, 0x100002a2, 1) = int_and((unique, 0x100002a3, 1), (const, 0x1, 1)) | (unique, 0x100002a2, 1) | (unique, 0x100002a3, 1), (const, 0x1, 1) | inferred |
| 14 | 0x6ef710 | (unique, 0x1000029e, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000029e, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 15 | 0x6ef710 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 16 | 0x6ef714 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6ef714 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 18 | 0x6ef71c | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 19 | 0x6ef71c | (ram, 0xcdc558, 4) = indirect((unique, 0x1000029e, 4), (const, 0x2d, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000029e, 4), (const, 0x2d, 4) | inferred |
| 20 | 0x6ef720 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ef720 | if ((unique, 0x31600, 1)) goto (ram, 0x6ef7e8, 1) |  | (ram, 0x6ef7e8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6ef724 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6ef724 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 24 | 0x6ef72c | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 25 | 0x6ef72c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 26 | 0x6ef738 | (ram, 0x31c560, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x31c560, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ef738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 28 | 0x6ef73c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6ef73c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 30 | 0x6ef740 | (unique, 0x100001fd, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100001fd, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x6ef740 | if ((unique, 0x100001fd, 1)) goto (ram, 0x6ef7fc, 1) |  | (ram, 0x6ef7fc, 1), (unique, 0x100001fd, 1) | inferred |
| 32 | 0x6ef740 | (unique, 0x100001fe, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100001fe, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x6ef740 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 34 | 0x6ef748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6ef748 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x6ef74c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x6ef74c | if ((unique, 0x30c00, 1)) goto (ram, 0x6ef70c, 1) |  | (ram, 0x6ef70c, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x6ef760 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 39 | 0x6ef760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 40 | 0x6ef760 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 41 | 0x6ef760 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6ef764 | *((unique, 0x100000dd, 8)) = (unique, 0x100002aa, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (unique, 0x100002aa, 4) | exact |
| 43 | 0x6ef764 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x6ef764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 45 | 0x6ef764 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 46 | 0x6ef764 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 47 | 0x6ef764 | (unique, 0x100000dd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ef764 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 49 | 0x6ef764 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000e5, 8), (const, 0x4, 8) | inferred |
| 50 | 0x6ef768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x6ef768 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 52 | 0x6ef768 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f5, 8), (const, 0x1, 8) | inferred |
| 53 | 0x6ef76c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000076, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000076, 1), (const, 0x0, 1) | inferred |
| 54 | 0x6ef76c | if ((unique, 0x30c00, 1)) goto (ram, 0x6ef70c, 1) |  | (ram, 0x6ef70c, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x6ef76c | (unique, 0x10000076, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000076, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 56 | 0x6ef77c | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 57 | 0x6ef77c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 58 | 0x6ef780 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 59 | 0x6ef780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 60 | 0x6ef780 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 61 | 0x6ef784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x6ef784 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 63 | 0x6ef784 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010d, 8), (const, 0x3, 8) | inferred |
| 64 | 0x6ef788 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000078, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000078, 1), (const, 0x0, 1) | inferred |
| 65 | 0x6ef788 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ef7c0, 1) |  | (ram, 0x6ef7c0, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x6ef788 | (unique, 0x10000077, 1) = int_right((unique, 0x100002b6, 1), (const, 0x2, 4)) | (unique, 0x10000077, 1) | (unique, 0x100002b6, 1), (const, 0x2, 4) | inferred |
| 67 | 0x6ef788 | (unique, 0x10000078, 1) = int_and((unique, 0x10000077, 1), (const, 0x1, 1)) | (unique, 0x10000078, 1) | (unique, 0x10000077, 1), (const, 0x1, 1) | inferred |
| 68 | 0x6ef788 | (unique, 0x100002b6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002b6, 1) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x6ef78c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6ef78c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 71 | 0x6ef794 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 72 | 0x6ef794 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 73 | 0x6ef798 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6ef798 | if ((unique, 0x31600, 1)) goto (ram, 0x6ef7c0, 1) |  | (ram, 0x6ef7c0, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x6ef79c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6ef79c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 77 | 0x6ef7a4 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 78 | 0x6ef7a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x110, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x110, 4) | inferred |
| 79 | 0x6ef7b0 | (ram, 0x31c560, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x31c560, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6ef7b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 81 | 0x6ef7b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6ef7b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 83 | 0x6ef7c0 | (unique, 0x100002b7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6ef7c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 85 | 0x6ef7c0 | (unique, 0x10000135, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6ef7c0 | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6ef7c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x20, 8) | inferred |
| 88 | 0x6ef7c0 | (register, 0x4000, 8) = cast((unique, 0x100002b7, 8)) | (register, 0x4000, 8) | (unique, 0x100002b7, 8) | inferred |
| 89 | 0x6ef7c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x6ef7c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 91 | 0x6ef7c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x6ef7c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 93 | 0x6ef7d0 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (register, 0x5000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 94 | 0x6ef7d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 95 | 0x6ef7d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x6ef7d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 97 | 0x6ef7d8 | (unique, 0x10000283, 1) = int_notequal((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x10000283, 1) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ef7d8 | if ((unique, 0x10000283, 1)) goto (ram, 0x6ef70c, 1) |  | (ram, 0x6ef70c, 1), (unique, 0x10000283, 1) | inferred |
| 99 | 0x6ef7d8 | (unique, 0x1000027b, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000027b, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 100 | 0x6ef7d8 | (unique, 0x10000284, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000284, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 101 | 0x6ef7dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 102 | 0x6ef7dc | (ram, 0xcdc558, 4) = indirect((unique, 0x10000284, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000284, 4), (const, 0x126, 4) | inferred |
| 103 | 0x6ef7dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8), (const, 0x20, 8) | inferred |
| 104 | 0x6ef7e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x6ef7e0 | (unique, 0x10000165, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 106 | 0x6ef7e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000165, 8), (const, 0x3, 8) | inferred |
| 107 | 0x6ef7e8 | (ram, 0xcdc558, 4) = phi((unique, 0x1000029e, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000029e, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x6ef7f0 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 109 | 0x6ef7f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 110 | 0x6ef7f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x6ef7f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 112 | 0x6ef7fc | (unique, 0x100002bf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002bf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x6ef7fc | (unique, 0x1000017d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6ef7fc | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6ef7fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024b, 8), (const, 0x20, 8) | inferred |
| 116 | 0x6ef7fc | (register, 0x4000, 8) = cast((unique, 0x100002bf, 8)) | (register, 0x4000, 8) | (unique, 0x100002bf, 8) | inferred |
| 117 | 0x6ef804 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 118 | 0x6ef804 | (ram, 0xcdc558, 4) = indirect((unique, 0x100001fe, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100001fe, 4), (const, 0xa4, 4) | inferred |
| 119 | 0x6ef808 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6ef808 | if ((unique, 0x31600, 1)) goto (ram, 0x6ef828, 1) |  | (ram, 0x6ef828, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x6ef810 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x6ef810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 123 | 0x6ef81c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f7d70a4, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f7d70a4, 4) | inferred |
| 124 | 0x6ef81c | if ((unique, 0x2b00, 1)) goto (ram, 0x6ef828, 1) |  | (ram, 0x6ef828, 1), (unique, 0x2b00, 1) | inferred |
| 125 | 0x6ef820 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 126 | 0x6ef824 | branch((ram, 0x6ef884, 1)) |  | (ram, 0x6ef884, 1) | inferred |
| 127 | 0x6ef828 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x6ef828 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001fe, 4) | inferred |
| 129 | 0x6ef828 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 130 | 0x6ef828 | (unique, 0x100002ae, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002ae, 4) | (ram, 0xcdc558, 4) | inferred |
| 131 | 0x6ef82c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 132 | 0x6ef82c | if ((unique, 0x31500, 1)) goto (ram, 0x6ef838, 1) |  | (ram, 0x6ef838, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x6ef830 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x6ef834 | branch((ram, 0x6ef884, 1)) |  | (ram, 0x6ef884, 1) | inferred |
| 135 | 0x6ef838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x6ef838 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 137 | 0x6ef838 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 138 | 0x6ef83c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 139 | 0x6ef83c | if ((unique, 0x31500, 1)) goto (ram, 0x6ef830, 1) |  | (ram, 0x6ef830, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x6ef840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x6ef840 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 142 | 0x6ef840 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ad, 8), (const, 0x9, 8) | inferred |
| 143 | 0x6ef844 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 144 | 0x6ef844 | if ((unique, 0x31500, 1)) goto (ram, 0x6ef864, 1) |  | (ram, 0x6ef864, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x6ef854 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 146 | 0x6ef854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 147 | 0x6ef854 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 148 | 0x6ef854 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bd, 8), (const, 0x9, 8) | inferred |
| 149 | 0x6ef85c | *((unique, 0x100001d5, 8)) = (unique, 0x100002ae, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100002ae, 4) | exact |
| 150 | 0x6ef85c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 151 | 0x6ef85c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 152 | 0x6ef85c | (unique, 0x100001d5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6ef860 | branch((ram, 0x6ef874, 1)) |  | (ram, 0x6ef874, 1) | inferred |
| 154 | 0x6ef860 | (unique, 0x100002b2, 4) = copy((unique, 0x100002ae, 4)) | (unique, 0x100002b2, 4) | (unique, 0x100002ae, 4) | inferred |
| 155 | 0x6ef868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 156 | 0x6ef868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 157 | 0x6ef868 | (unique, 0x100001e5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6ef874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x6ef874 | (unique, 0x10000068, 4) = phi((unique, 0x100002b2, 4), (unique, 0x48f00, 4)) | (unique, 0x10000068, 4) | (unique, 0x100002b2, 4), (unique, 0x48f00, 4) | inferred |
| 160 | 0x6ef874 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 161 | 0x6ef874 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 162 | 0x6ef874 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x4, 8) | inferred |
| 163 | 0x6ef878 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000068, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000068, 4) | exact |
| 164 | 0x6ef880 | (unique, 0x5200, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100002ae, 4)) | (unique, 0x5200, 1) | (unique, 0x23d00, 4), (unique, 0x100002ae, 4) | inferred |
| 165 | 0x6ef884 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x5200, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x5200, 1), (register, 0x4000, 1) | inferred |
| 166 | 0x6ef884 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 167 | 0x6ef890 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 168 | 0x6ef890 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 169 | 0x6ef890 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef6ec\n0x6ef708"]
    BB1["Block 1\n0x6ef748\n0x6ef74c"]
    BB2["Block 2\n0x6ef750\n0x6ef76c"]
    BB3["Block 3\n0x6ef770\n0x6ef788"]
    BB4["Block 4\n0x6ef78c\n0x6ef798"]
    BB5["Block 5\n0x6ef7c0\n0x6ef7d8"]
    BB6["Block 6\n0x6ef79c\n0x6ef7b8"]
    BB7["Block 7\n0x6ef7d8\n0x6ef7d8"]
    BB8["Block 8\n0x6ef70c\n0x6ef710"]
    BB9["Block 9\n0x6ef7dc\n0x6ef7e4"]
    BB10["Block 10\n0x6ef710\n0x6ef710"]
    BB11["Block 11\n0x6ef714\n0x6ef720"]
    BB12["Block 12\n0x6ef724\n0x6ef740"]
    BB13["Block 13\n0x6ef7e8\n0x6ef7f8"]
    BB14["Block 14\n0x6ef740\n0x6ef740"]
    BB15["Block 15\n0x6ef7fc\n0x6ef808"]
    BB16["Block 16\n0x6ef80c\n0x6ef81c"]
    BB17["Block 17\n0x6ef828\n0x6ef82c"]
    BB18["Block 18\n0x6ef838\n0x6ef83c"]
    BB19["Block 19\n0x6ef830\n0x6ef834"]
    BB20["Block 20\n0x6ef840\n0x6ef844"]
    BB21["Block 21\n0x6ef864\n0x6ef870"]
    BB22["Block 22\n0x6ef848\n0x6ef860"]
    BB23["Block 23\n0x6ef874\n0x6ef880"]
    BB24["Block 24\n0x6ef820\n0x6ef824"]
    BB25["Block 25\n0x6ef884\n0x6ef890"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef6ec | 0x6ef708 | 0 | 2 |
| 1 | 0x6ef748 | 0x6ef74c | 1 | 2 |
| 2 | 0x6ef750 | 0x6ef76c | 1 | 2 |
| 3 | 0x6ef770 | 0x6ef788 | 1 | 2 |
| 4 | 0x6ef78c | 0x6ef798 | 1 | 2 |
| 5 | 0x6ef7c0 | 0x6ef7d8 | 2 | 1 |
| 6 | 0x6ef79c | 0x6ef7b8 | 1 | 1 |
| 7 | 0x6ef7d8 | 0x6ef7d8 | 2 | 2 |
| 8 | 0x6ef70c | 0x6ef710 | 4 | 1 |
| 9 | 0x6ef7dc | 0x6ef7e4 | 1 | 1 |
| 10 | 0x6ef710 | 0x6ef710 | 2 | 2 |
| 11 | 0x6ef714 | 0x6ef720 | 1 | 2 |
| 12 | 0x6ef724 | 0x6ef740 | 1 | 1 |
| 13 | 0x6ef7e8 | 0x6ef7f8 | 2 | 1 |
| 14 | 0x6ef740 | 0x6ef740 | 2 | 2 |
| 15 | 0x6ef7fc | 0x6ef808 | 1 | 2 |
| 16 | 0x6ef80c | 0x6ef81c | 1 | 2 |
| 17 | 0x6ef828 | 0x6ef82c | 3 | 2 |
| 18 | 0x6ef838 | 0x6ef83c | 1 | 2 |
| 19 | 0x6ef830 | 0x6ef834 | 2 | 1 |
| 20 | 0x6ef840 | 0x6ef844 | 1 | 2 |
| 21 | 0x6ef864 | 0x6ef870 | 1 | 1 |
| 22 | 0x6ef848 | 0x6ef860 | 1 | 1 |
| 23 | 0x6ef874 | 0x6ef880 | 2 | 1 |
| 24 | 0x6ef820 | 0x6ef824 | 1 | 1 |
| 25 | 0x6ef884 | 0x6ef890 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef6ec\n0x6ef70b"]
    BB1["Block 1\n0x6ef70c\n0x6ef713"]
    BB2["Block 2\n0x6ef714\n0x6ef723"]
    BB3["Block 3\n0x6ef724\n0x6ef743"]
    BB4["Block 4\n0x6ef744\n0x6ef747"]
    BB5["Block 5\n0x6ef748\n0x6ef74f"]
    BB6["Block 6\n0x6ef750\n0x6ef76f"]
    BB7["Block 7\n0x6ef770\n0x6ef78b"]
    BB8["Block 8\n0x6ef78c\n0x6ef79b"]
    BB9["Block 9\n0x6ef79c\n0x6ef7bb"]
    BB10["Block 10\n0x6ef7bc\n0x6ef7bf"]
    BB11["Block 11\n0x6ef7c0\n0x6ef7db"]
    BB12["Block 12\n0x6ef7dc\n0x6ef7e7"]
    BB13["Block 13\n0x6ef7e8\n0x6ef7fb"]
    BB14["Block 14\n0x6ef7fc\n0x6ef80b"]
    BB15["Block 15\n0x6ef80c\n0x6ef81f"]
    BB16["Block 16\n0x6ef820\n0x6ef827"]
    BB17["Block 17\n0x6ef828\n0x6ef82f"]
    BB18["Block 18\n0x6ef830\n0x6ef837"]
    BB19["Block 19\n0x6ef838\n0x6ef83f"]
    BB20["Block 20\n0x6ef840\n0x6ef847"]
    BB21["Block 21\n0x6ef848\n0x6ef863"]
    BB22["Block 22\n0x6ef864\n0x6ef873"]
    BB23["Block 23\n0x6ef874\n0x6ef883"]
    BB24["Block 24\n0x6ef884\n0x6ef893"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB1
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef6ec | 0x6ef70b | 8 |
| 1 | 0x6ef70c | 0x6ef713 | 2 |
| 2 | 0x6ef714 | 0x6ef723 | 4 |
| 3 | 0x6ef724 | 0x6ef743 | 8 |
| 4 | 0x6ef744 | 0x6ef747 | 1 |
| 5 | 0x6ef748 | 0x6ef74f | 2 |
| 6 | 0x6ef750 | 0x6ef76f | 8 |
| 7 | 0x6ef770 | 0x6ef78b | 7 |
| 8 | 0x6ef78c | 0x6ef79b | 4 |
| 9 | 0x6ef79c | 0x6ef7bb | 8 |
| 10 | 0x6ef7bc | 0x6ef7bf | 1 |
| 11 | 0x6ef7c0 | 0x6ef7db | 7 |
| 12 | 0x6ef7dc | 0x6ef7e7 | 3 |
| 13 | 0x6ef7e8 | 0x6ef7fb | 5 |
| 14 | 0x6ef7fc | 0x6ef80b | 4 |
| 15 | 0x6ef80c | 0x6ef81f | 5 |
| 16 | 0x6ef820 | 0x6ef827 | 2 |
| 17 | 0x6ef828 | 0x6ef82f | 2 |
| 18 | 0x6ef830 | 0x6ef837 | 2 |
| 19 | 0x6ef838 | 0x6ef83f | 2 |
| 20 | 0x6ef840 | 0x6ef847 | 2 |
| 21 | 0x6ef848 | 0x6ef863 | 7 |
| 22 | 0x6ef864 | 0x6ef873 | 4 |
| 23 | 0x6ef874 | 0x6ef883 | 4 |
| 24 | 0x6ef884 | 0x6ef893 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 3 | 7 |
| 0 | 8 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 16 | 24 |
| 14 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStandStill * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c560, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000dd, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x31c560, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    ControlDuckMove_callee["ControlDuckMove"]
    ProcessPed -->|"call"| ControlDuckMove_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    ControlDuckMove_callee["ControlDuckMove"]
    ProcessPed -->|"call"| ControlDuckMove_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6f9360` |
| `ProcessPed` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6f93dc` |
| `CreateFirstSubTask` | `CTaskComplexUseMobilePhone` | `0x6f87e0` |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` |
| `ProcessPed` | `CTaskSimpleOnEscalator` | `0x6ef894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6ef71c` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6ef72c` | No | Yes | GetTaskDuck |
| `ControlDuckMove` | `CTaskSimpleDuck` | `0x31c560` | `0x6ef738` | No | Yes | ControlDuckMove |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6ef77c` | No | Yes | SetMoveState |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6ef794` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6ef7a4` | No | Yes | GetTaskDuck |
| `ControlDuckMove` | `CTaskSimpleDuck` | `0x31c560` | `0x6ef7b0` | No | Yes | ControlDuckMove |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6ef7d0` | No | Yes | BlendAnimation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6ef7f0` | No | Yes | SetMoveState |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6ef804` | No | Yes | RpAnimBlendClumpGetAssociation |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485b8` | — | — | DATA | No | Yes |
| `0x32ea1c` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | COMPUTED_CALL | Yes | Yes |
| `0x87f510` | — | — | INDIRECTION | No | Yes |
| `0x8ed020` | — | — | DATA | No | Yes |
| `0x6ef8a4` | CTaskSimpleOnEscalator::ProcessPed | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f88a4` | CTaskComplexUseMobilePhone::CreateFirstSubTask | CTaskComplexUseMobilePhone | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f942c` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9380` | CTaskSimpleWaitUntilAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f93ac` | CTaskSimpleWaitUntilAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x934450` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleStandStill`

```mermaid
classDiagram
    class CTaskSimpleStandStill {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CTaskSimpleStandStill()
        CTaskSimpleStandStill()
        ProcessPed()
        CTaskSimpleStandStill()
        CTaskSimpleStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9343f8`
