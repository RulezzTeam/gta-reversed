# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleJump::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746cbc` |
| **Signature** | `bool ProcessPed(CTaskSimpleJump * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleJump` |
| **Class** | `CTaskSimpleJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x746cbc` .. `0x746e73` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1890
DWARF DIE: ffc137
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleJump * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x746cbc
 * Qualified namespace: CTaskSimpleJump
 * Class / struct (namespace): CTaskSimpleJump
 * Signature: bool ProcessPed(CTaskSimpleJump * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: TestForClimb @ 0x745c20 | CTaskSimpleClimb
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * CALLEE: HasPedHitHead @ 0x746e74 | CTaskSimpleJump
 * CALLEE: Launch @ 0x747078 | CTaskSimpleJump
 * CALLEE: StartLaunchAnim @ 0x74746c | CTaskSimpleJump
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEve | /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEvent   13   super_CEvent   ""
   13   bool   1   m_bWitnessedFirstHand   ""
   14   int16   2   m_iTaskType   ""
   16   int16   2   m_iFacialTaskType   ""
}
Length: 24 Alignment: 1
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleJump * | CTaskSimpleJump
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:1890
   DWARF DIE: ffc137
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleJump * this, CPed * pPed) */

bool __thiscall CTaskSimpleJump::ProcessPed(CTaskSimpleJump *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  bool bVar3;
  CEntity *pCVar4;
  CEventGroup *this_00;
  undefined4 uVar5;
  CMatrix *pCVar6;
  undefined4 uVar7;
  CEventEditableResponse local_68;
  CPed *local_50;
  undefined8 uStack_48;
  undefined1[12] local_40;
  undefined4 uStack_3c;
  RwReal RStack_38;
  
  if (this->m_bIsFinished == false) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
      return false;
    }
    bVar3 = StartLaunchAnim(this,pPed);
    if (!bVar3) {
      this->m_bHasPedJumped = false;
      return true;
    }
    this->m_bHasPedJumped = true;
    return this->m_bIsFinished != false;
  }
  bVar3 = CPed::IsPlayer(pPed);
  if (((bVar3) || (this->m_bForceEdgeSearch != false)) && (CGame::currArea == AREA_MAIN_MAP)) {
    pCVar4 = CTaskSimpleClimb::TestForClimb
                       (pPed,&this->m_vecEdge,&this->m_fEdgeHeading,&this->m_nEdgeSurfaceType,true);
    this->m_pClimbEnt = pCVar4;
  }
  if (this->m_pClimbEnt == (CEntity *)0x0) {
    HasPedHitHead(this,pPed);
    cVar2 = this->m_bHasHitHead;
  }
  else {
    cVar2 = this->m_bHasHitHead;
  }
  if (cVar2 == '\0') {
    Launch(this,pPed);
    return true;
  }
  bVar3 = CPed::IsPlayer(pPed);
  if (!bVar3) {
    return true;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventSoundQuiet eventFootstepNoise@[???]
                       Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
  CEventEditableResponse::CEventEditableResponse(&local_68);
  local_68.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
  uStack_48 = 0xffffffff42340000;
  local_40 = 0;
  uStack_3c = 0;
  RStack_38 = 0.0;
  local_50 = pPed;
  if (pPed != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_50);
    if (uStack_48._4_4_ != -1) goto LAB_00746dc8;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  uStack_48 = CONCAT44(CTimer::m_snTimeInMilliseconds,(undefined4)uStack_48);
  pCVar6 = (local_50->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(local_50->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  RStack_38 = (pCVar1->m_translate).super_RwV3d.z;
  uVar5 = (pCVar1->m_translate).super_RwV3d.x;
  uVar7 = (pCVar1->m_translate).super_RwV3d.y;
  local_40 = uVar5;
  uStack_3c = uVar7;
LAB_00746dc8:
  this_00 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(this_00,&local_68.super_CEvent,false);
                    /* Begin: inline void ~CEventSoundQuiet(CEventSoundQuiet * this) */
  local_68.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
  if (local_50 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)local_50,(CEntity **)&local_50);
  }
  CEvent::~CEvent(&local_68.super_CEvent);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x746cd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x746cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x746cdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x746cdc` | **CBRANCH** | `` | `(ram, 0x746dfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x746ce4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x746ce4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x746ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x746ce8` | **CBRANCH** | `` | `(ram, 0x746cf4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x746cec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x746cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x746cf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x746cf0` | **CBRANCH** | `` | `(ram, 0x746d20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x746d00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x746d00` | **CBRANCH** | `` | `(ram, 0x746d20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x746d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x746d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x746d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x746d18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x745c20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 18 | `0x746d18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x746d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x746d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 21 | `0x746d1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x746d1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x746d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x746d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x746d20` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x746d20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x746d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x746d24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x746d24` | **CBRANCH** | `` | `(ram, 0x746e0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x746d28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x746d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x746d34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x746d34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x746d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x746d38` | **CBRANCH** | `` | `(ram, 0x746e5c, 1), (unique, 0x100001d2, 1)` | Conditional branch based on boolean condition |
| 36 | `0x746d38` | **BOOL_NEGATE** | `(unique, 0x100001d2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 37 | `0x746d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x746d44` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x746d44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x746d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x746d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x746d5c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x746d5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 44 | `0x746d64` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0xffffffff42340000, 8)` | Direct copy/assignment of a value |
| 45 | `0x746d68` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x746d6c` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x746d6c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x746d70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x746d70` | **CBRANCH** | `` | `(ram, 0x746d90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x746d70` | **COPY** | `(unique, 0x1000021e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 51 | `0x746d7c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000236, 8), (unique, 0x1000023e, 8)` | Direct function call |
| 52 | `0x746d7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x23700, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x746d7c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000021e, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x746d7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x746d7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x746d7c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x746d7c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x746d7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x746d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x746d7c` | **CAST** | `(unique, 0x10000236, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 61 | `0x746d7c` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x746d80` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x746d84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 64 | `0x746d88` | **CBRANCH** | `` | `(ram, 0x746dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x746d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x746d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000021e, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x746d90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x746d90` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x746d90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x746d98` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x746d98` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x746d98` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x746d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x746da0` | **SUBPIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x746da0` | **PIECE** | `(stack, 0xffffffffffffffb8, 8)` | `(ram, 0xcdc558, 4), (stack, 0xffffffffffffffb8, 4)` | Concatenate two values into a larger one |
| 76 | `0x746da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x746da4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x746da4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x746da4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x746da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x746da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x746dac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x746db0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x746db0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000206, 8), (unique, 0x1000020e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x746db0` | **COPY** | `(unique, 0x10000206, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x746db0` | **COPY** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000246, 8)` | Direct copy/assignment of a value |
| 87 | `0x746db0` | **CAST** | `(unique, 0x10000246, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x746db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x746db4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x746db4` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x746db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000182, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x746dc0` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x746dc0` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x746dc0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x746dc0` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x746dc0` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x746dc0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x746dc0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 99 | `0x746dc0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 100 | `0x746dc4` | **COPY** | `(unique, 0x10000226, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 101 | `0x746dc4` | **COPY** | `(unique, 0x1000022a, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 102 | `0x746dc8` | **CALL** | `(unique, 0x1000024e, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 103 | `0x746dc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x746dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x746dc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x746dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x746dc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x746dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x746dc8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x746dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10000226, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x746dc8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x746dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x746dc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x746dc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x746dc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x746dc8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x746dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x746dc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x746dc8` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000024e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x746dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x746dd4` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000256, 8), (...` | Direct function call |
| 122 | `0x746dd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x746dd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x746dd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x746dd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x746dd4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x746dd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x746dd4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x746dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x746dd4` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x746ddc` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x746ddc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 133 | `0x746de4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x746de4` | **CBRANCH** | `` | `(ram, 0x746df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x746dec` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000266, 8), (unique, 0x1000026e, 8)` | Direct function call |
| 136 | `0x746dec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x23700, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x746dec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x746dec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x746dec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x746dec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x746dec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x746dec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x746dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x746dec` | **CAST** | `(unique, 0x10000266, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Type cast without changing bit representation |
| 145 | `0x746dec` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 146 | `0x746df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x746df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x746df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x746df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x746df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x746df0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x746df0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x746df0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x746df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x746df4` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x10000276, 8)` | Direct function call |
| 156 | `0x746df4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x746df4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x746df4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x746df4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x746df4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x746df4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x746df4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x746df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x746df4` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x746dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x746dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x746e00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x746e00` | **CBRANCH** | `` | `(ram, 0x746e30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x746e14` | **CALL** | `` | `(ram, 0x746e74, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 170 | `0x746e14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x746e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x746e18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x746e18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x746e1c` | **INT_EQUAL** | `(unique, 0x10000099, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 175 | `0x746e1c` | **CBRANCH** | `` | `(ram, 0x746d30, 1), (unique, 0x10000099, 1)` | Conditional branch based on boolean condition |
| 176 | `0x746e1c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x746e1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x746e1c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x746e28` | **CALL** | `` | `(ram, 0x747078, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 180 | `0x746e28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x746e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x746e38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x74746c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 183 | `0x746e38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x746e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x746e3c` | **CBRANCH** | `` | `(ram, 0x746e58, 1), (unique, 0x100001d5, 1)` | Conditional branch based on boolean condition |
| 186 | `0x746e3c` | **BOOL_NEGATE** | `(unique, 0x100001d5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 187 | `0x746e40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x746e40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x746e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 190 | `0x746e48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x746e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x746e48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x746e4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 194 | `0x746e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 195 | `0x746e58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x746e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x746e58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x746e60` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 199 | `0x746e60` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 200 | `0x746e70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 201 | `0x746e70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 202 | `0x746e70` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 203 | `0x746e70` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 204 | `0x746e70` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 205 | `0x746e70` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 206 | `0x746e70` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 207 | `0x746e70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 208 | `0x746e70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 209 | `0x746e70` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 210 | `0x746e70` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 211 | `0x746e70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 212 | `0x746e70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 213 | `0x746e70` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 214 | `0x746e70` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 215 | `0x746e70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 216 | `0x746e70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 217 | `0x746e70` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 218 | `0x746e70` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 219 | `0x746e70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 220 | `0x746e70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 221 | `0x746e70` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 222 | `0x746e70` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 223 | `0x746e70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4040, 8) | ? | — | 188 | 1209 | 1021 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1283 | 1289 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 238 | 1295 | 1057 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 78 | 80 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 317 | 1275 | 958 |
| bVar3 | (register, 0x4000, 1) | ? | — | 35 | 40 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 92 | 1248 | 1156 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 305 | 1194 | 889 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 303 | 1194 | 891 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 86 | 1194 | 1108 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 455 | 1279 | 824 |
| pCVar1 | (unique, 0x10000206, 8) | ? | — | 455 | 1285 | 830 |
| pCVar1 | (unique, 0x1000020e, 8) | ? | — | 455 | 1286 | 831 |
| RStack_38 | (unique, 0x48f00, 4) | ? | — | 211 | 1008 | 797 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 953 | 1001 | 48 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1001 | 1008 | 7 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1002 | 1003 | 1 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1002 | 1008 | 6 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1003 | 1007 | 4 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1004 | 1007 | 3 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1005 | 1007 | 2 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1005 | 1005 | 0 |
| uStack_3c | (unique, 0x1000022a, 4) | ? | — | 988 | 1290 | 302 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 952 | 981 | 29 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 981 | 988 | 7 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 982 | 983 | 1 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 982 | 988 | 6 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 983 | 987 | 4 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 984 | 987 | 3 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 985 | 987 | 2 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 985 | 985 | 0 |
| local_40 | (unique, 0x10000226, 4) | ? | — | 968 | 1289 | 321 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 144 | 961 | 817 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 961 | 968 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 962 | 963 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 962 | 968 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 963 | 967 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 964 | 967 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 965 | 967 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 965 | 965 | 0 |
| local_68 | (unique, 0x23700, 8) | ? | — | 897 | 1297 | 400 |
| local_68 | (unique, 0x23700, 8) | ? | — | 894 | 1291 | 397 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 894 | 902 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 901 | 902 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 895 | 896 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 895 | 901 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 896 | 896 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 897 | 900 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 898 | 900 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 898 | 898 | 0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 141 | 945 | 804 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 927 | 945 | 18 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 928 | 945 | 17 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 929 | 944 | 15 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 938 | 939 | 1 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 938 | 944 | 6 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 939 | 943 | 4 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 940 | 943 | 3 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 941 | 943 | 2 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 941 | 941 | 0 |
| local_50 | (unique, 0x1000021e, 8) | ? | — | 914 | 1288 | 374 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 914 | 922 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 921 | 1207 | 286 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 915 | 916 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 915 | 921 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 250 | 1298 | 1048 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 917 | 920 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 918 | 920 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 918 | 918 | 0 |
| this | (register, 0x4000, 8) | ? | — | 296 | 1219 | 923 |
| pPed | (register, 0x4008, 8) | ? | — | 35 | 1292 | 1257 |
| uVar7 | (register, 0x4044, 4) | ? | — | 1284 | 1290 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJump * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x4a100, 1) | 0x746e1c | INT_EQUAL@0x746e1c |
| pCVar1 | (unique, 0x3b500, 8) | 0x746db0 | PTRSUB@0x746db4, PTRSUB@0x746dc0, PTRSUB@0x746dc0 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | 0x746dc8 | INDIRECT@0x746dc8 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | 0x746df0 | INDIRECT@0x746df4 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x746dc8 | INDIRECT@0x746dc8 |
| uStack_3c | (stack, 0xffffffffffffffc4, 4) | 0x746df0 | INDIRECT@0x746df4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x746dc8 | INDIRECT@0x746dc8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x746df0 | INDIRECT@0x746df4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x746d90 | MULTIEQUAL@0x746dc8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x746dc8 | INDIRECT@0x746dc8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x746df0 | INDIRECT@0x746df4 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x746d90 | SUBPIECE@0x746da0 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x746dc8 | INDIRECT@0x746dc8 |
| uStack_48 | (stack, 0xffffffffffffffb8, 8) | 0x746df0 | INDIRECT@0x746df4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x746d90 | PTRSUB@0x746d98, PTRSUB@0x746da4, MULTIEQUAL@0x746dc8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x746dc8 | INDIRECT@0x746dc8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x746df0 | INDIRECT@0x746df4 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 178

## Decompiler AST

Nodes: 474 | Edges: 473

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x746cbc | — |
| block_1 | BlockNode | B1 | 0x746dfc | — |
| block_2 | BlockNode | B2 | 0x746e04 | — |
| block_3 | BlockNode | B3 | 0x746e30 | — |
| block_4 | BlockNode | B4 | 0x746e40 | — |
| block_5 | BlockNode | B5 | 0x746e58 | — |
| block_6 | BlockNode | B6 | 0x746ce0 | — |
| block_7 | BlockNode | B7 | 0x746cec | — |
| block_8 | BlockNode | B8 | 0x746cf4 | — |
| block_9 | BlockNode | B9 | 0x746d04 | — |
| block_10 | BlockNode | B10 | 0x746d20 | — |
| block_11 | BlockNode | B11 | 0x746e0c | — |
| block_12 | BlockNode | B12 | 0x746d28 | — |
| block_13 | BlockNode | B13 | 0x746e1c | — |
| block_14 | BlockNode | B14 | 0x746e20 | — |
| block_15 | BlockNode | B15 | 0x746d30 | — |
| block_16 | BlockNode | B16 | 0x746e5c | — |
| block_17 | BlockNode | B17 | 0x746d3c | — |
| block_18 | BlockNode | B18 | 0x746d74 | — |
| block_19 | BlockNode | B19 | 0x746d90 | — |
| block_20 | BlockNode | B20 | 0x746db0 | — |
| block_21 | BlockNode | B21 | 0x746db0 | — |
| block_22 | BlockNode | B22 | 0x746dc8 | — |
| block_23 | BlockNode | B23 | 0x746de8 | — |
| block_24 | BlockNode | B24 | 0x746df0 | — |
| stmt_0 | StmtNode | load | 0x746cd4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x746cd4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x746cdc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x746cdc | 3 |
| expr_7 | ExprNode | None (ram, 0x746dfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x746ce4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x746ce4 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x746ce4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x746ce8 | 7 |
| expr_15 | ExprNode | None (ram, 0x746cf4, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x746cec | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x746cec | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x746cf0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x746cf0 | 11 |
| expr_23 | ExprNode | None (ram, 0x746d20, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x746d00 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x746d00 | 13 |
| expr_27 | ExprNode | None (ram, 0x746d20, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x746d04 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x746d08 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x746d0c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | call | 0x746d18 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x745c20, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_36 | StmtNode | assignment | 0x746d18 | 18 |
| expr_37 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x746d18 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | store | 0x746d1c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x746d1c | 21 |
| expr_43 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x746d1c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x746d1c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x746d20 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x746d20 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x746d20 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x746d20 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x746d24 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x746d24 | 29 |
| expr_59 | ExprNode | None (ram, 0x746e0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x746d28 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x746d28 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_64 | StmtNode | call | 0x746d34 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x746d34 | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x746d34 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x746d38 | 35 |
| expr_71 | ExprNode | None (ram, 0x746e5c, 1), (unique, 0x100001d2, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x746d38 | 36 |
| expr_73 | ExprNode | (unique, 0x100001d2, 1) (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x746d3c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_76 | StmtNode | call | 0x746d44 | 38 |
| expr_77 | ExprNode | None (ram, 0x319300, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x746d44 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x71, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x746d44 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x746d54 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x746d5c | 42 |
| expr_85 | ExprNode | (unique, 0x1000022e, 8) (const, 0x0, 8), (const, 0x932228, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x746d5c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x746d64 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0xffffffff42340000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x746d68 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x746d6c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x746d6c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x746d70 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x746d70 | 49 |
| expr_99 | ExprNode | None (ram, 0x746d90, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x746d70 | 50 |
| expr_101 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | call | 0x746d7c | 51 |
| expr_103 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000236, 8), (unique, 0x1000023e, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x746d7c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x23700, 8), (const, 0x9a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x746d7c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x1000021e, 8), (const, 0x9a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x746d7c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x746d7c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x746d7c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x746d7c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x746d7c | 58 |
| expr_117 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x9a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x746d7c | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x746d7c | 60 |
| expr_121 | ExprNode | (unique, 0x10000236, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x746d7c | 61 |
| expr_123 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x746d80 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x746d84 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x746d88 | 64 |
| expr_129 | ExprNode | None (ram, 0x746dc8, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x746d90 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x23700, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x746d90 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x1000021e, 8), (stack, 0xfffffffffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x746d90 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x746d90 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x746d90 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x746d98 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ea, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x746d98 | 71 |
| expr_143 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x746d98 | 72 |
| expr_145 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x746d98 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019a, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x746da0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x746da0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 8) (ram, 0xcdc558, 4), (stack, 0xffffffffffffffb8... | — | — |
| stmt_152 | StmtNode | load | 0x746da4 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x746da4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000fa, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x746da4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x746da4 | 79 |
| expr_159 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x746da4 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x746da8 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x746dac | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x746db0 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x746db0 | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000206, 8), (unique, 0x1000020e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x746db0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000206, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x746db0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000246, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x746db0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000246, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | load | 0x746db4 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x746db4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000112, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x746db4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x746db4 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000182, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x746dc0 | 92 |
| expr_185 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x746dc0 | 93 |
| expr_187 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x746dc0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x746dc0 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x746dc0 | 96 |
| expr_193 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x746dc0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x746dc0 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_198 | StmtNode | load | 0x746dc0 | 99 |
| expr_199 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x746dc4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000226, 4) (register, 0x4040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x746dc4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000022a, 4) (register, 0x4044, 4) | — | — |
| stmt_204 | StmtNode | call | 0x746dc8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000024e, 8) (ram, 0x325430, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x746dc8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x746dc8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x746dc8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x746dc8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x746dc8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x746dc8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x746dc8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xe3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x746dc8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (unique, 0x100... | — | — |
| stmt_222 | StmtNode | assignment | 0x746dc8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xe3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x746dc8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (unique, 0x100... | — | — |
| stmt_226 | StmtNode | assignment | 0x746dc8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x746dc8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (unique, 0x48f... | — | — |
| stmt_230 | StmtNode | assignment | 0x746dc8 | 115 |
| expr_231 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x746dc8 | 116 |
| expr_233 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x746dc8 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x746dc8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x746dc8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (unique, 0x1000024e, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x746dcc | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_242 | StmtNode | call | 0x746dd4 | 121 |
| expr_243 | ExprNode | None (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000256, 8), (con... | — | — |
| stmt_244 | StmtNode | assignment | 0x746dd4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x746dd4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xee, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x746dd4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xee, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x746dd4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xee, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x746dd4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xee, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x746dd4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xee, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x746dd4 | 128 |
| expr_257 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xee, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x746dd4 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x746dd4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000256, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x746ddc | 131 |
| expr_263 | ExprNode | (unique, 0x1000025e, 8) (const, 0x0, 8), (const, 0x932228, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x746ddc | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x746de4 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x746de4 | 134 |
| expr_269 | ExprNode | None (ram, 0x746df0, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | call | 0x746dec | 135 |
| expr_271 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000266, 8), (unique, 0x1000026e, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x746dec | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x23700, 8), (const, 0xfe, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x746dec | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xfe, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x746dec | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xfe, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x746dec | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xfe, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x746dec | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xfe, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x746dec | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x746dec | 142 |
| expr_285 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xfe, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x746dec | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x746dec | 144 |
| expr_289 | ExprNode | (unique, 0x10000266, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x746dec | 145 |
| expr_291 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x746df0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x23700, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x746df0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x746df0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x746df0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x746df0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x746df0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x746df0 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x746df0 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x746df0 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_310 | StmtNode | call | 0x746df4 | 155 |
| expr_311 | ExprNode | None (ram, 0x31d840, 8), (unique, 0x10000276, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x746df4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x107, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x746df4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x107, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x746df4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x107, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x746df4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x107, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x746df4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x107, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x746df4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x107, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x746df4 | 162 |
| expr_325 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x107, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x746df4 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x746df4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000276, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | load | 0x746dfc | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x746dfc | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x746e00 | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x746e00 | 168 |
| expr_337 | ExprNode | None (ram, 0x746e30, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | call | 0x746e14 | 169 |
| expr_339 | ExprNode | None (ram, 0x746e74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x746e14 | 170 |
| expr_341 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x12d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x746e14 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12d, 4) | — | — |
| stmt_344 | StmtNode | load | 0x746e18 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x746e18 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x746e1c | 174 |
| expr_349 | ExprNode | (unique, 0x10000099, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x746e1c | 175 |
| expr_351 | ExprNode | None (ram, 0x746d30, 1), (unique, 0x10000099, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x746e1c | 176 |
| expr_353 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x746e1c | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x746e1c | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_358 | StmtNode | call | 0x746e28 | 179 |
| expr_359 | ExprNode | None (ram, 0x747078, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x746e28 | 180 |
| expr_361 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x128, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x746e28 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_364 | StmtNode | call | 0x746e38 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (ram, 0x74746c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_366 | StmtNode | assignment | 0x746e38 | 183 |
| expr_367 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x13d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x746e38 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x746e3c | 185 |
| expr_371 | ExprNode | None (ram, 0x746e58, 1), (unique, 0x100001d5, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x746e3c | 186 |
| expr_373 | ExprNode | (unique, 0x100001d5, 1) (register, 0x4000, 1) | — | — |
| stmt_374 | StmtNode | load | 0x746e40 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x746e40 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_378 | StmtNode | store | 0x746e48 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x746e48 | 190 |
| expr_381 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x149, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x746e48 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x149, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x746e48 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x746e4c | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | store | 0x746e58 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x746e58 | 195 |
| expr_391 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x15a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x746e58 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x746e58 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x746e60 | 198 |
| expr_397 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x746e60 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | return | 0x746e70 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x746e70 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x746e70 | 202 |
| expr_405 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x746e70 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x746e70 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x746e70 | 205 |
| expr_411 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x746e70 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_414 | StmtNode | return | 0x746e70 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x746e70 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x746e70 | 209 |
| expr_419 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x746e70 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_422 | StmtNode | return | 0x746e70 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x746e70 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x746e70 | 213 |
| expr_427 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x746e70 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_430 | StmtNode | return | 0x746e70 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x746e70 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x746e70 | 217 |
| expr_435 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x746e70 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_438 | StmtNode | return | 0x746e70 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x746e70 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x746e70 | 221 |
| expr_443 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x746e70 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_446 | StmtNode | return | 0x746e70 | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x746cd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x746cd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x746cdc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x746cdc | if ((unique, 0x31500, 1)) goto (ram, 0x746dfc, 1) |  | (ram, 0x746dfc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x746ce4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x746ce4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x23, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x23, 4) | inferred |
| 6 | 0x746ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 7 | 0x746ce8 | if ((register, 0x4000, 1)) goto (ram, 0x746cf4, 1) |  | (ram, 0x746cf4, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x746cec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x746cec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 10 | 0x746cf0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x746cf0 | if ((unique, 0x31500, 1)) goto (ram, 0x746d20, 1) |  | (ram, 0x746d20, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x746d00 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 13 | 0x746d00 | if ((unique, 0x31300, 1)) goto (ram, 0x746d20, 1) |  | (ram, 0x746d20, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x746d04 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x746d08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x746d0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x746d18 | (register, 0x4000, 8) = (ram, 0x745c20, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x745c20, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 18 | 0x746d18 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4e, 4) | inferred |
| 19 | 0x746d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 20 | 0x746d1c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 21 | 0x746d1c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x50, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x50, 4) | inferred |
| 22 | 0x746d1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 23 | 0x746d1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x746d20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x746d20 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 26 | 0x746d20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 27 | 0x746d20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x746d24 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x746d24 | if ((unique, 0x31600, 1)) goto (ram, 0x746e0c, 1) |  | (ram, 0x746e0c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x746d28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x746d28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 32 | 0x746d34 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x746d34 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5c, 4) | inferred |
| 34 | 0x746d34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 35 | 0x746d38 | if ((unique, 0x100001d2, 1)) goto (ram, 0x746e5c, 1) |  | (ram, 0x746e5c, 1), (unique, 0x100001d2, 1) | inferred |
| 36 | 0x746d38 | (unique, 0x100001d2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001d2, 1) | (register, 0x4000, 1) | inferred |
| 37 | 0x746d3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 38 | 0x746d44 | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x746d44 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x71, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x71, 4) | inferred |
| 40 | 0x746d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 41 | 0x746d54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 42 | 0x746d5c | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 43 | 0x746d5c | (unique, 0x23700, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000022e, 8) | inferred |
| 44 | 0x746d64 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0xffffffff42340000, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0xffffffff42340000, 8) | inferred |
| 45 | 0x746d68 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x746d6c | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x746d6c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x746d70 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x746d70 | if ((unique, 0x31600, 1)) goto (ram, 0x746d90, 1) |  | (ram, 0x746d90, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x746d70 | (unique, 0x1000021e, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000021e, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x746d7c | (ram, 0x325aa0, 8)((unique, 0x10000236, 8), (unique, 0x1000023e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000236, 8), (unique, 0x1000023e, 8) | inferred |
| 52 | 0x746d7c | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x23700, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x23700, 8), (const, 0x9a, 4) | inferred |
| 53 | 0x746d7c | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x1000021e, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x1000021e, 8), (const, 0x9a, 4) | inferred |
| 54 | 0x746d7c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9a, 4) | inferred |
| 55 | 0x746d7c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4) | inferred |
| 56 | 0x746d7c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4) | inferred |
| 57 | 0x746d7c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | inferred |
| 58 | 0x746d7c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9a, 4) | inferred |
| 59 | 0x746d7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 60 | 0x746d7c | (unique, 0x10000236, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000236, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x746d7c | (unique, 0x1000023e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000023e, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x746d80 | (stack, 0xffffffffffffffbc, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x4, 8) | inferred |
| 63 | 0x746d84 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4) | inferred |
| 64 | 0x746d88 | if ((register, 0x108, 1)) goto (ram, 0x746dc8, 1) |  | (ram, 0x746dc8, 1), (register, 0x108, 1) | inferred |
| 65 | 0x746d90 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 66 | 0x746d90 | (stack, 0xffffffffffffffb0, 8) = phi((unique, 0x1000021e, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x1000021e, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 67 | 0x746d90 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 68 | 0x746d90 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 69 | 0x746d90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 70 | 0x746d98 | (unique, 0x100000ea, 8) = ptrsub((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x746d98 | (unique, 0x10000162, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 72 | 0x746d98 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 73 | 0x746d98 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019a, 8), (const, 0x8, 8) | inferred |
| 74 | 0x746da0 | (stack, 0xffffffffffffffb8, 4) = subpiece((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x746da0 | (stack, 0xffffffffffffffb8, 8) = piece((ram, 0xcdc558, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 8) | (ram, 0xcdc558, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 76 | 0x746da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x746da4 | (unique, 0x100000fa, 8) = ptrsub((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x746da4 | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 79 | 0x746da4 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 80 | 0x746da4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0x18, 8) | inferred |
| 81 | 0x746da8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 82 | 0x746dac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x746db0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x746db0 | (unique, 0x3b500, 8) = phi((unique, 0x10000206, 8), (unique, 0x1000020e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000206, 8), (unique, 0x1000020e, 8) | inferred |
| 85 | 0x746db0 | (unique, 0x10000206, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000206, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x746db0 | (unique, 0x1000020e, 8) = copy((unique, 0x10000246, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000246, 8) | inferred |
| 87 | 0x746db0 | (unique, 0x10000246, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000246, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x746db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x746db4 | (unique, 0x10000112, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x746db4 | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 91 | 0x746db4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000182, 8), (const, 0x8, 8) | inferred |
| 92 | 0x746dc0 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x746dc0 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 94 | 0x746dc0 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 95 | 0x746dc0 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x746dc0 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 97 | 0x746dc0 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x4, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x4, 8) | inferred |
| 98 | 0x746dc0 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 99 | 0x746dc0 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 100 | 0x746dc4 | (unique, 0x10000226, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000226, 4) | (register, 0x4040, 4) | inferred |
| 101 | 0x746dc4 | (unique, 0x1000022a, 4) = copy((register, 0x4044, 4)) | (unique, 0x1000022a, 4) | (register, 0x4044, 4) | inferred |
| 102 | 0x746dc8 | (unique, 0x1000024e, 8) = (ram, 0x325430, 8)() | (unique, 0x1000024e, 8) | (ram, 0x325430, 8) | inferred |
| 103 | 0x746dc8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe3, 4) | inferred |
| 104 | 0x746dc8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 105 | 0x746dc8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe3, 4) | inferred |
| 106 | 0x746dc8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 107 | 0x746dc8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xe3, 4) | inferred |
| 108 | 0x746dc8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 109 | 0x746dc8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xe3, 4) | inferred |
| 110 | 0x746dc8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (unique, 0x10000226, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (unique, 0x10000226, 4) | inferred |
| 111 | 0x746dc8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xe3, 4) | inferred |
| 112 | 0x746dc8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (unique, 0x1000022a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (unique, 0x1000022a, 4) | inferred |
| 113 | 0x746dc8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe3, 4) | inferred |
| 114 | 0x746dc8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (unique, 0x48f00, 4) | inferred |
| 115 | 0x746dc8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe3, 4) | inferred |
| 116 | 0x746dc8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 117 | 0x746dc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 118 | 0x746dc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 119 | 0x746dc8 | (register, 0x4000, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x1000024e, 8), (const, 0x0, 4) | inferred |
| 120 | 0x746dcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 121 | 0x746dd4 | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x10000256, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000256, 8),... | inferred |
| 122 | 0x746dd4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | inferred |
| 123 | 0x746dd4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xee, 4) | inferred |
| 124 | 0x746dd4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xee, 4) | inferred |
| 125 | 0x746dd4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xee, 4) | inferred |
| 126 | 0x746dd4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xee, 4) | inferred |
| 127 | 0x746dd4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xee, 4) | inferred |
| 128 | 0x746dd4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xee, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xee, 4) | inferred |
| 129 | 0x746dd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 130 | 0x746dd4 | (unique, 0x10000256, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000256, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 131 | 0x746ddc | (unique, 0x1000025e, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (unique, 0x1000025e, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 132 | 0x746ddc | (unique, 0x23700, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025e, 8) | inferred |
| 133 | 0x746de4 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 134 | 0x746de4 | if ((unique, 0x31600, 1)) goto (ram, 0x746df0, 1) |  | (ram, 0x746df0, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x746dec | (ram, 0x32e120, 8)((unique, 0x10000266, 8), (unique, 0x1000026e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000266, 8), (unique, 0x1000026e, 8) | inferred |
| 136 | 0x746dec | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x23700, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x23700, 8), (const, 0xfe, 4) | inferred |
| 137 | 0x746dec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xfe, 4) | inferred |
| 138 | 0x746dec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xfe, 4) | inferred |
| 139 | 0x746dec | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xfe, 4) | inferred |
| 140 | 0x746dec | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xfe, 4) | inferred |
| 141 | 0x746dec | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xfe, 4) | inferred |
| 142 | 0x746dec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xfe, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xfe, 4) | inferred |
| 143 | 0x746dec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 144 | 0x746dec | (unique, 0x10000266, 8) = cast((stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000266, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 145 | 0x746dec | (unique, 0x1000026e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026e, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x746df0 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 147 | 0x746df0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 148 | 0x746df0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 149 | 0x746df0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 150 | 0x746df0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 151 | 0x746df0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 152 | 0x746df0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 153 | 0x746df0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 154 | 0x746df0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 155 | 0x746df4 | (ram, 0x31d840, 8)((unique, 0x10000276, 8)) |  | (ram, 0x31d840, 8), (unique, 0x10000276, 8) | inferred |
| 156 | 0x746df4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x107, 4) | inferred |
| 157 | 0x746df4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x107, 4) | inferred |
| 158 | 0x746df4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x107, 4) | inferred |
| 159 | 0x746df4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x107, 4) | inferred |
| 160 | 0x746df4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x107, 4) | inferred |
| 161 | 0x746df4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x107, 4) | inferred |
| 162 | 0x746df4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x107, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x107, 4) | inferred |
| 163 | 0x746df4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 164 | 0x746df4 | (unique, 0x10000276, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000276, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 165 | 0x746dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x746dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 167 | 0x746e00 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 168 | 0x746e00 | if ((unique, 0x31600, 1)) goto (ram, 0x746e30, 1) |  | (ram, 0x746e30, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x746e14 | (ram, 0x746e74, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x746e74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 170 | 0x746e14 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12d, 4) | inferred |
| 171 | 0x746e14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 172 | 0x746e18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x746e18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 174 | 0x746e1c | (unique, 0x10000099, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000099, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 175 | 0x746e1c | if ((unique, 0x10000099, 1)) goto (ram, 0x746d30, 1) |  | (ram, 0x746d30, 1), (unique, 0x10000099, 1) | inferred |
| 176 | 0x746e1c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 177 | 0x746e1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x746e1c | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 179 | 0x746e28 | (ram, 0x747078, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x747078, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 180 | 0x746e28 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x128, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x128, 4) | inferred |
| 181 | 0x746e28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 182 | 0x746e38 | (register, 0x4000, 1) = (ram, 0x74746c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x74746c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 183 | 0x746e38 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x13d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x13d, 4) | inferred |
| 184 | 0x746e38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 185 | 0x746e3c | if ((unique, 0x100001d5, 1)) goto (ram, 0x746e58, 1) |  | (ram, 0x746e58, 1), (unique, 0x100001d5, 1) | inferred |
| 186 | 0x746e3c | (unique, 0x100001d5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001d5, 1) | (register, 0x4000, 1) | inferred |
| 187 | 0x746e40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x746e40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 189 | 0x746e48 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 190 | 0x746e48 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x149, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x149, 4) | inferred |
| 191 | 0x746e48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 192 | 0x746e48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 193 | 0x746e4c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 194 | 0x746e58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 195 | 0x746e58 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15a, 4) | inferred |
| 196 | 0x746e58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 197 | 0x746e58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 198 | 0x746e60 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 199 | 0x746e60 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 200 | 0x746e70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 201 | 0x746e70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 202 | 0x746e70 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 203 | 0x746e70 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 204 | 0x746e70 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 205 | 0x746e70 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 206 | 0x746e70 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 207 | 0x746e70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 208 | 0x746e70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 209 | 0x746e70 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 210 | 0x746e70 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 211 | 0x746e70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 212 | 0x746e70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 213 | 0x746e70 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 214 | 0x746e70 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 215 | 0x746e70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 216 | 0x746e70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 217 | 0x746e70 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 218 | 0x746e70 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 219 | 0x746e70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 220 | 0x746e70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 221 | 0x746e70 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 222 | 0x746e70 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 223 | 0x746e70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[12] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x746cbc\n0x746cdc"]
    BB1["Block 1\n0x746dfc\n0x746e00"]
    BB2["Block 2\n0x746e04\n0x746e70"]
    BB3["Block 3\n0x746e30\n0x746e3c"]
    BB4["Block 4\n0x746e40\n0x746e70"]
    BB5["Block 5\n0x746e58\n0x746e70"]
    BB6["Block 6\n0x746ce0\n0x746ce8"]
    BB7["Block 7\n0x746cec\n0x746cf0"]
    BB8["Block 8\n0x746cf4\n0x746d00"]
    BB9["Block 9\n0x746d04\n0x746d1c"]
    BB10["Block 10\n0x746d20\n0x746d24"]
    BB11["Block 11\n0x746e0c\n0x746e1c"]
    BB12["Block 12\n0x746d28\n0x746d2c"]
    BB13["Block 13\n0x746e1c\n0x746e1c"]
    BB14["Block 14\n0x746e20\n0x746e70"]
    BB15["Block 15\n0x746d30\n0x746d38"]
    BB16["Block 16\n0x746e5c\n0x746e70"]
    BB17["Block 17\n0x746d3c\n0x746d70"]
    BB18["Block 18\n0x746d74\n0x746d88"]
    BB19["Block 19\n0x746d90\n0x746db0"]
    BB20["Block 20\n0x746db0\n0x746db0"]
    BB21["Block 21\n0x746db0\n0x746dc4"]
    BB22["Block 22\n0x746dc8\n0x746de4"]
    BB23["Block 23\n0x746de8\n0x746dec"]
    BB24["Block 24\n0x746df0\n0x746e70"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746cbc | 0x746cdc | 0 | 2 |
| 1 | 0x746dfc | 0x746e00 | 1 | 2 |
| 2 | 0x746e04 | 0x746e70 | 1 | 0 |
| 3 | 0x746e30 | 0x746e3c | 1 | 2 |
| 4 | 0x746e40 | 0x746e70 | 1 | 0 |
| 5 | 0x746e58 | 0x746e70 | 1 | 0 |
| 6 | 0x746ce0 | 0x746ce8 | 1 | 2 |
| 7 | 0x746cec | 0x746cf0 | 1 | 2 |
| 8 | 0x746cf4 | 0x746d00 | 2 | 2 |
| 9 | 0x746d04 | 0x746d1c | 1 | 1 |
| 10 | 0x746d20 | 0x746d24 | 3 | 2 |
| 11 | 0x746e0c | 0x746e1c | 1 | 1 |
| 12 | 0x746d28 | 0x746d2c | 1 | 1 |
| 13 | 0x746e1c | 0x746e1c | 2 | 2 |
| 14 | 0x746e20 | 0x746e70 | 1 | 0 |
| 15 | 0x746d30 | 0x746d38 | 1 | 2 |
| 16 | 0x746e5c | 0x746e70 | 1 | 0 |
| 17 | 0x746d3c | 0x746d70 | 1 | 2 |
| 18 | 0x746d74 | 0x746d88 | 1 | 2 |
| 19 | 0x746d90 | 0x746db0 | 2 | 2 |
| 20 | 0x746db0 | 0x746db0 | 1 | 1 |
| 21 | 0x746db0 | 0x746dc4 | 2 | 1 |
| 22 | 0x746dc8 | 0x746de4 | 2 | 2 |
| 23 | 0x746de8 | 0x746dec | 1 | 1 |
| 24 | 0x746df0 | 0x746e70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x746cbc\n0x746cdf"]
    BB1["Block 1\n0x746ce0\n0x746ceb"]
    BB2["Block 2\n0x746cec\n0x746cf3"]
    BB3["Block 3\n0x746cf4\n0x746d03"]
    BB4["Block 4\n0x746d04\n0x746d1f"]
    BB5["Block 5\n0x746d20\n0x746d27"]
    BB6["Block 6\n0x746d28\n0x746d2f"]
    BB7["Block 7\n0x746d30\n0x746d3b"]
    BB8["Block 8\n0x746d3c\n0x746d73"]
    BB9["Block 9\n0x746d74\n0x746d8b"]
    BB10["Block 10\n0x746d8c\n0x746d8f"]
    BB11["Block 11\n0x746d90\n0x746dc7"]
    BB12["Block 12\n0x746dc8\n0x746de7"]
    BB13["Block 13\n0x746de8\n0x746def"]
    BB14["Block 14\n0x746df0\n0x746dfb"]
    BB15["Block 15\n0x746dfc\n0x746e03"]
    BB16["Block 16\n0x746e04\n0x746e0b"]
    BB17["Block 17\n0x746e0c\n0x746e1f"]
    BB18["Block 18\n0x746e20\n0x746e2f"]
    BB19["Block 19\n0x746e30\n0x746e3f"]
    BB20["Block 20\n0x746e40\n0x746e57"]
    BB21["Block 21\n0x746e58\n0x746e5b"]
    BB22["Block 22\n0x746e5c\n0x746e5f"]
    BB23["Block 23\n0x746e60\n0x746e73"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x746cbc | 0x746cdf | 9 |
| 1 | 0x746ce0 | 0x746ceb | 3 |
| 2 | 0x746cec | 0x746cf3 | 2 |
| 3 | 0x746cf4 | 0x746d03 | 4 |
| 4 | 0x746d04 | 0x746d1f | 7 |
| 5 | 0x746d20 | 0x746d27 | 2 |
| 6 | 0x746d28 | 0x746d2f | 2 |
| 7 | 0x746d30 | 0x746d3b | 3 |
| 8 | 0x746d3c | 0x746d73 | 14 |
| 9 | 0x746d74 | 0x746d8b | 6 |
| 10 | 0x746d8c | 0x746d8f | 1 |
| 11 | 0x746d90 | 0x746dc7 | 14 |
| 12 | 0x746dc8 | 0x746de7 | 8 |
| 13 | 0x746de8 | 0x746def | 2 |
| 14 | 0x746df0 | 0x746dfb | 3 |
| 15 | 0x746dfc | 0x746e03 | 2 |
| 16 | 0x746e04 | 0x746e0b | 2 |
| 17 | 0x746e0c | 0x746e1f | 5 |
| 18 | 0x746e20 | 0x746e2f | 4 |
| 19 | 0x746e30 | 0x746e3f | 4 |
| 20 | 0x746e40 | 0x746e57 | 6 |
| 21 | 0x746e58 | 0x746e5b | 1 |
| 22 | 0x746e5c | 0x746e5f | 1 |
| 23 | 0x746e60 | 0x746e73 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJump * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x745c20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325430, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31d840, 8) |
| call_arg | callee: (ram, 0x746e74, 8) |
| call_arg | callee: (ram, 0x747078, 8) |
| call_arg | callee: (ram, 0x74746c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    TestForClimb_callee["TestForClimb"]
    ProcessPed -->|"call"| TestForClimb_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    ProcessPed -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    ProcessPed -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    ProcessPed -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    ProcessPed -->|"call"| _CEvent_callee
    HasPedHitHead_callee["HasPedHitHead"]
    ProcessPed -->|"call"| HasPedHitHead_callee
    Launch_callee["Launch"]
    ProcessPed -->|"call"| Launch_callee
    StartLaunchAnim_callee["StartLaunchAnim"]
    ProcessPed -->|"call"| StartLaunchAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x746ce4` | No | Yes | IsPlayer |
| `TestForClimb` | `CTaskSimpleClimb` | `0x745c20` | `0x746d18` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x746d34` | No | Yes | IsPlayer |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x746d44` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x746d7c` | No | Yes | RegisterReference |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x746dc8` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x746dd4` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x746dec` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x31d840` | `0x746df4` | No | Yes | ~CEvent |
| `HasPedHitHead` | `CTaskSimpleJump` | `0x746e74` | `0x746e14` | No | No |  |
| `Launch` | `CTaskSimpleJump` | `0x747078` | `0x746e28` | No | No |  |
| `StartLaunchAnim` | `CTaskSimpleJump` | `0x74746c` | `0x746e38` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8835d8` | — | — | INDIRECTION | No | Yes |
| `0x8fd608` | — | — | DATA | No | Yes |
| `0x93a5c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleJump`

```mermaid
classDiagram
    class CTaskSimpleJump {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CEntity * m_pClimbEnt
        CTaskSimpleJump()
        CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual ~CTaskSimpleJump()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a568`
