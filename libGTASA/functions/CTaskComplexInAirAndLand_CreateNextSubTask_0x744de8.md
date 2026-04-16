# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexInAirAndLand::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x744de8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexInAirAndLand * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInAirAndLand` |
| **Class** | `CTaskComplexInAirAndLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 252 |
| **Body Range** | `0x744de8` .. `0x7451d7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:858
DWARF DIE: ff9f3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexInAirAndLand * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x744de8
 * Qualified namespace: CTaskComplexInAirAndLand
 * Class / struct (namespace): CTaskComplexInAirAndLand
 * Signature: CTask * CreateNextSubTask(CTaskComplexInAirAndLand * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * CALLEE: GetIsWearingBalaclava @ 0x3314d0 | CPedClothesDesc
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetEventGlobalGroup @ 0x325430 | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * TYPE: float | float
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CPad * | CPad
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: int | int
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexInAirAndLand * | CTaskComplexInAirAndLand
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:858
   DWARF DIE: ff9f3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexInAirAndLand * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexInAirAndLand::CreateNextSubTask(CTaskComplexInAirAndLand *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  int16 iVar3;
  int iVar4;
  CAnimBlendAssociation *this_00;
  CPad *this_01;
  CEventGroup *this_02;
  byte bVar5;
  undefined4 uVar6;
  CTask *pCVar7;
  CMatrix *pCVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  CEventEditableResponse local_78;
  CPed *local_60;
  uint local_58;
  uint32 local_54;
  undefined4 uStack_50;
  uint local_4c;
  float fStack_48;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar4 == 0xcf) {
    pCVar7 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleGetUp(CTaskSimpleGetUp * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
    *(undefined2 *)&((CTask *)&pCVar7[1]._vptr_CTask)->_vptr_CTask = 0;
    pCVar7[1].m_pParent = (CTask *)0x0;
    ((CTask *)&pCVar7->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGetUp_0093a180;
    return pCVar7;
  }
  if (iVar4 != 0xf1) {
    return (CTask *)0x0;
  }
  pCVar7 = (this->super_CTaskComplex).m_pSubTask;
  this_00 = (CAnimBlendAssociation *)pCVar7[2].m_pParent;
  if (this->m_bIsFallingToDeath != '\0') {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * anim@[???] */
    if (this_00 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this_00->m_fBlendDelta = -8.0;
      this_00->m_bitsFlag = this_00->m_bitsFlag | 4;
      CAnimBlendAssociation::SetFinishCallback
                (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      (this->super_CTaskComplex).m_pSubTask[2].m_pParent = (CTask *)0x0;
    }
    fVar11 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    pCVar7 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
    ((CTask *)&pCVar7[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    ((CTask *)&pCVar7->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleLand_0093a498;
    if (-0.1 <= fVar11) {
                    /* Begin: inline void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
                        */
      bVar5 = *(byte *)((long)&pCVar7[1].m_pParent + 4);
      *(undefined4 *)&pCVar7[1].m_pParent = 0xffffffff;
      bVar5 = bVar5 & 0xf8 | 2;
    }
    else {
      bVar5 = *(byte *)((long)&pCVar7[1].m_pParent + 4);
      *(undefined4 *)&pCVar7[1].m_pParent = 0x1a;
      bVar5 = bVar5 & 0xf8;
    }
    *(byte *)((long)&pCVar7[1].m_pParent + 4) = bVar5 | 4;
    return pCVar7;
  }
  if ((this_00 != (CAnimBlendAssociation *)0x0) && (this_00->m_animId == 0x78)) {
    if (-0.4 <= *(float *)&pCVar7[3]._vptr_CTask) {
      pCVar7 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
      bVar5 = *(byte *)((long)&pCVar7[1].m_pParent + 4);
      ((CTask *)&pCVar7[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      ((CTask *)&pCVar7->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleLand_0093a498;
      *(undefined4 *)&pCVar7[1].m_pParent = 0x7b;
      *(byte *)((long)&pCVar7[1].m_pParent + 4) = bVar5 & 0xf8 | 4;
    }
    else {
      pCVar7 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleFall(CTaskSimpleFall * this, AnimationId
                       animID, AssocGroupId animGroup, uint32 nPauseTime) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
      *(undefined1 *)&((CTask *)&pCVar7[1]._vptr_CTask)->_vptr_CTask = 0;
      *(undefined8 *)((long)&((CTask *)&pCVar7[1]._vptr_CTask)->_vptr_CTask + 4) = 0x1a;
      ((CTask *)&pCVar7->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleFall_0093a260;
      ((CTask *)&pCVar7[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
      pCVar7[2].m_pParent = (CTask *)0x2bc000002bc;
    }
    CAEPedAudioEntity::AddAudioEvent(&pPed->m_PedAudioEntity,0x3b,0.0,1.0,(CPhysical *)0x0,'\0',0,0)
    ;
    if (pPed->m_pPlayerData == (CPlayerPedData *)0x0) {
      return pCVar7;
    }
                    /* Begin: lexical_block_5
                       Unresolved local var: float vol@[???]
                       Unresolved local var: CEventSoundQuiet eventFootstepNoise@[???] */
    bVar2 = CPedClothesDesc::GetIsWearingBalaclava(pPed->m_pPlayerData->m_pClothes);
    uVar10 = 0x42700000;
    local_58 = 0x42960000;
    goto LAB_00745104;
  }
  bVar2 = CPed::IsPlayer(pPed);
  if (bVar2) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: CPad * pPad@[???] */
    this_01 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
    pCVar7 = (this->super_CTaskComplex).m_pSubTask[2].m_pParent;
    if ((pCVar7 == (CTask *)0x0) || (*(short *)((long)&pCVar7[4]._vptr_CTask + 4) != 9)) {
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
      if (((this_01 == (CPad *)0x0) || (pPed->m_pPlayerData->m_moveBlendRatio <= 1.5)) ||
         ((iVar3 = CPad::GetPedWalkLeftRight(this_01), iVar3 == 0 &&
          (iVar3 = CPad::GetPedWalkUpDown(this_01), iVar3 == 0)))) goto LAB_00745000;
      pCVar7 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
      uVar10 = 0x77;
    }
    else {
      pCVar7 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
      uVar10 = 10;
    }
  }
  else {
LAB_00745000:
    pCVar7 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar7);
    uVar10 = 0x7a;
  }
  bVar5 = *(byte *)((long)&pCVar7[1].m_pParent + 4);
  *(undefined4 *)&pCVar7[1].m_pParent = uVar10;
  ((CTask *)&pCVar7->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleLand_0093a498;
  ((CTask *)&pCVar7[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(byte *)((long)&pCVar7[1].m_pParent + 4) = bVar5 & 0xf8 | 4;
  CAEPedAudioEntity::AddAudioEvent(&pPed->m_PedAudioEntity,0x3a,0.0,1.0,(CPhysical *)0x0,'\0',0,0);
  if (pPed->m_pPlayerData == (CPlayerPedData *)0x0) {
    return pCVar7;
  }
                    /* Begin: lexical_block_10
                       Unresolved local var: float vol@[???]
                       Unresolved local var: CEventSoundQuiet eventFootstepNoise@[???] */
  bVar2 = CPedClothesDesc::GetIsWearingBalaclava(pPed->m_pPlayerData->m_pClothes);
  uVar10 = 0x425c0000;
  local_58 = 0x428c0000;
LAB_00745104:
                    /* Begin: inline void CEventSoundQuiet(CEventSoundQuiet * this, CEntity *
                       pEntityMakingSound, float Volume, int iTimeHeard, CVector *
                       vTargetPosAtHeardTime) */
  if (bVar2 == false) {
    local_58 = uVar10;
  }
  CEventEditableResponse::CEventEditableResponse(&local_78);
  local_54 = 0xffffffff;
  uStack_50 = 0;
  local_4c = 0;
  fStack_48 = 0.0;
  local_78.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
  local_60 = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_60);
  if (local_54 == 0xffffffff) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    local_54 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (local_60->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(local_60->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    fStack_48 = (pCVar1->m_translate).super_RwV3d.z;
    uVar6 = (pCVar1->m_translate).super_RwV3d.x;
    uVar9 = (pCVar1->m_translate).super_RwV3d.y;
    uStack_50 = uVar6;
    local_4c = uVar9;
  }
  this_02 = &GetEventGlobalGroup()->super_CEventGroup;
  CEventGroup::Add(this_02,&local_78.super_CEvent,false);
                    /* Begin: inline void ~CEventSoundQuiet(CEventSoundQuiet * this) */
  local_78.super_CEvent._vptr_CEvent = (_func_int **)&PTR__CEventSoundQuiet_00932228;
  if (local_60 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)local_60,(CEntity **)&local_60);
  }
  CEvent::~CEvent(&local_78.super_CEvent);
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744e04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x744e04` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x744e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x744e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 4 | `0x744e0c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x744e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x744e10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x744e14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x744e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x744e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer equality comparison (==) |
| 10 | `0x744e1c` | **CBRANCH** | `` | `(ram, 0x744eb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x744e20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf1, 4)` | Integer inequality comparison (!=) |
| 12 | `0x744e24` | **CBRANCH** | `` | `(ram, 0x744ee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x744e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x744e28` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x744e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x744e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x744e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x744e30` | **LOAD** | `(unique, 0x1000067c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x744e30` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x744e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x744e30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000067c, 8)` | Type cast without changing bit representation |
| 22 | `0x744e34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x744e34` | **CBRANCH** | `` | `(ram, 0x744ee8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x744e38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x744e38` | **CBRANCH** | `` | `(ram, 0x744e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x744e3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x744e3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x744e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4)` | Store value to memory address |
| 29 | `0x744e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x744e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x744e4c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 32 | `0x744e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 33 | `0x744e50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x744e50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x744e5c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000162, 8), (...` | Direct function call |
| 36 | `0x744e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x744e5c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x744e60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x744e60` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x744e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x744e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 42 | `0x744e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x744e64` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x744e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x744e68` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x744e68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x744e68` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x744e68` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x1000020a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x744e68` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x744e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x744e70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 52 | `0x744e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x744e78` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000684, 8)` | Direct function call |
| 54 | `0x744e78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x744e78` | **CAST** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x744e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x744e8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x744e8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x744e8c` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x744e8c` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x744e8c` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0x1000068c, 8)` | Type cast without changing bit representation |
| 62 | `0x744e90` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbdcccccd, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 63 | `0x744e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ea, 8), (unique, 0x1000069c, 8)` | Store value to memory address |
| 64 | `0x744e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x744e98` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0x93a498, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x744e98` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x744e98` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x744e98` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000694, 8)` | Type cast without changing bit representation |
| 69 | `0x744e98` | **CAST** | `(unique, 0x1000069c, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 70 | `0x744e9c` | **CBRANCH** | `` | `(ram, 0x744f48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x744ea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x744ea0` | **PTRADD** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x744ea0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x744ea0` | **INT_ADD** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006bc, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x744ea0` | **CAST** | `(unique, 0x100006bc, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 76 | `0x744ea0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c4, 8)` | Type cast without changing bit representation |
| 77 | `0x744ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006cc, 8), (const, 0x1a, 4)` | Store value to memory address |
| 78 | `0x744ea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x744ea8` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x744ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x744ea8` | **CAST** | `(unique, 0x100006cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x744eac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 83 | `0x744eb0` | **BRANCH** | `` | `(ram, 0x744f5c, 1)` | Unconditional jump to target address |
| 84 | `0x744eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 85 | `0x744eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x744ec0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000654, 8)` | Direct function call |
| 87 | `0x744ec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x744ec0` | **CAST** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x744ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0x0, 2)` | Store value to memory address |
| 90 | `0x744ecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x744ecc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x744ecc` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x744ecc` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x744ecc` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 95 | `0x744ecc` | **CAST** | `(unique, 0x10000664, 8)` | `(unique, 0x100004f2, 8)` | Type cast without changing bit representation |
| 96 | `0x744ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x744ed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x744ed0` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x744ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x744ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8), (unique, 0x10000674, 8)` | Store value to memory address |
| 101 | `0x744ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x744ed8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0x93a180, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x744ed8` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x744ed8` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x744ed8` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000066c, 8)` | Type cast without changing bit representation |
| 106 | `0x744ed8` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 107 | `0x744ee8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x744ee8` | **CBRANCH** | `` | `(ram, 0x744f68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x744eec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x744eec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x744ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x78, 2)` | Integer equality comparison (==) |
| 112 | `0x744ef4` | **CBRANCH** | `` | `(ram, 0x744f68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x744ef8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000754, 8)` | Load value from memory address |
| 114 | `0x744ef8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x744ef8` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x744ef8` | **CAST** | `(unique, 0x10000754, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 117 | `0x744f04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbecccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 118 | `0x744f08` | **CBRANCH** | `` | `(ram, 0x745084, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 119 | `0x744f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 120 | `0x744f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x744f18` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100007a4, 8)` | Direct function call |
| 122 | `0x744f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x744f18` | **CAST** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x744f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x744f34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x744f34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x744f34` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x744f34` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x744f34` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0x100007ac, 8)` | Type cast without changing bit representation |
| 130 | `0x744f34` | **CAST** | `(unique, 0x100007b4, 8)` | `(unique, 0x10000502, 8)` | Type cast without changing bit representation |
| 131 | `0x744f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1a, 8)` | Store value to memory address |
| 132 | `0x744f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x744f38` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x744f38` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x744f38` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x744f38` | **INT_ADD** | `(unique, 0x100007cc, 8)` | `(unique, 0x100007c4, 8), (const, 0x4, 8)` | Integer addition |
| 137 | `0x744f38` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0x100007bc, 8)` | Type cast without changing bit representation |
| 138 | `0x744f38` | **CAST** | `(unique, 0x100007c4, 8)` | `(unique, 0x1000050a, 8)` | Type cast without changing bit representation |
| 139 | `0x744f38` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007cc, 8)` | Type cast without changing bit representation |
| 140 | `0x744f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x100007dc, 8)` | Store value to memory address |
| 141 | `0x744f3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x744f3c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0x93a260, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x744f3c` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x744f3c` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x744f3c` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0x100007d4, 8)` | Type cast without changing bit representation |
| 146 | `0x744f3c` | **CAST** | `(unique, 0x100007dc, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 147 | `0x744f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 8)` | Store value to memory address |
| 148 | `0x744f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x2bc000002bc, 8)` | Store value to memory address |
| 149 | `0x744f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x744f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x744f40` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x744f40` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x744f40` | **PTRADD** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x744f40` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x744f40` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x744f40` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0x100007e4, 8)` | Type cast without changing bit representation |
| 157 | `0x744f44` | **BRANCH** | `` | `(ram, 0x7450c0, 1)` | Unconditional jump to target address |
| 158 | `0x744f48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x744f48` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x744f48` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x744f48` | **INT_ADD** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x4, 8)` | Integer addition |
| 162 | `0x744f48` | **CAST** | `(unique, 0x100006a4, 8)` | `(unique, 0x100002f2, 8)` | Type cast without changing bit representation |
| 163 | `0x744f48` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ac, 8)` | Type cast without changing bit representation |
| 164 | `0x744f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b4, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 165 | `0x744f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x744f50` | **PTRADD** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x744f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x744f50` | **CAST** | `(unique, 0x100006b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 169 | `0x744f54` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 170 | `0x744f58` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 171 | `0x744f5c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24300, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x744f5c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(register, 0x4040, 1), (const, 0x4, 1)` | Bitwise OR |
| 173 | `0x744f5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x744f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 175 | `0x744f60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x744f60` | **PTRADD** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x744f60` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000312, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x744f60` | **INT_ADD** | `(unique, 0x100006dc, 8)` | `(unique, 0x100006d4, 8), (const, 0x4, 8)` | Integer addition |
| 179 | `0x744f60` | **CAST** | `(unique, 0x100006d4, 8)` | `(unique, 0x1000031a, 8)` | Type cast without changing bit representation |
| 180 | `0x744f60` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006dc, 8)` | Type cast without changing bit representation |
| 181 | `0x744f6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 182 | `0x744f6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x744f70` | **CBRANCH** | `` | `(ram, 0x745000, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 184 | `0x744f78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x100006e4, 8)` | Direct function call |
| 185 | `0x744f78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x744f78` | **CAST** | `(unique, 0x100006e4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 187 | `0x744f7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x744f7c` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x744f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x744f84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x744f84` | **PTRADD** | `(unique, 0x1000033a, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x744f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x744f88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 194 | `0x744f88` | **CBRANCH** | `` | `(ram, 0x744fb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x744f8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x744f8c` | **PTRADD** | `(unique, 0x1000034a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x744f8c` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x744f8c` | **INT_ADD** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006ec, 8), (const, 0x4, 8)` | Integer addition |
| 199 | `0x744f8c` | **CAST** | `(unique, 0x100006ec, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 200 | `0x744f8c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f4, 8)` | Type cast without changing bit representation |
| 201 | `0x744f90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x9, 2)` | Integer inequality comparison (!=) |
| 202 | `0x744f94` | **CBRANCH** | `` | `(ram, 0x744fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x744f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 204 | `0x744f9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x744fa4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000070c, 8)` | Direct function call |
| 206 | `0x744fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x744fa4` | **CAST** | `(unique, 0x1000070c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 208 | `0x744fa8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 209 | `0x744fac` | **BRANCH** | `` | `(ram, 0x745014, 1)` | Unconditional jump to target address |
| 210 | `0x744fb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 211 | `0x744fb0` | **CBRANCH** | `` | `(ram, 0x745000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x744fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x744fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x744fbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x744fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x744fc4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| 217 | `0x744fc4` | **CBRANCH** | `` | `(ram, 0x745000, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x744fcc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 219 | `0x744fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x744fd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 221 | `0x744fd4` | **CBRANCH** | `` | `(ram, 0x744fe8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 222 | `0x744fdc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 223 | `0x744fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x744fe4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 225 | `0x744fe4` | **CBRANCH** | `` | `(ram, 0x745000, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 226 | `0x744fe8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x744fec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 228 | `0x744fec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x744ff4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000704, 8)` | Direct function call |
| 230 | `0x744ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x744ff4` | **CAST** | `(unique, 0x10000704, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 232 | `0x744ff8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 233 | `0x744ffc` | **BRANCH** | `` | `(ram, 0x745014, 1)` | Unconditional jump to target address |
| 234 | `0x745000` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x745004` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 236 | `0x745004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x74500c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100006fc, 8)` | Direct function call |
| 238 | `0x74500c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x74500c` | **CAST** | `(unique, 0x100006fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 240 | `0x745010` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7a, 4)` | Direct copy/assignment of a value |
| 241 | `0x745014` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x745014` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x745014` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x74501c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 245 | `0x74501c` | **PTRADD** | `(unique, 0x10000372, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x74501c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x74501c` | **INT_ADD** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000714, 8), (const, 0x4, 8)` | Integer addition |
| 248 | `0x74501c` | **CAST** | `(unique, 0x10000714, 8)` | `(unique, 0x1000037a, 8)` | Type cast without changing bit representation |
| 249 | `0x74501c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000071c, 8)` | Type cast without changing bit representation |
| 250 | `0x745020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000724, 8), (register, 0x4040, 4)` | Store value to memory address |
| 251 | `0x745020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x745020` | **PTRADD** | `(unique, 0x1000038a, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x745020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x745020` | **CAST** | `(unique, 0x10000724, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 255 | `0x745024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x74502c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000532, 8), (unique, 0x10000734, 8)` | Store value to memory address |
| 257 | `0x74502c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x74502c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0x93a498, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x74502c` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x74502c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x74502c` | **CAST** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000072c, 8)` | Type cast without changing bit representation |
| 262 | `0x74502c` | **CAST** | `(unique, 0x10000734, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 263 | `0x745030` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 264 | `0x745034` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 265 | `0x745054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 8)` | Store value to memory address |
| 266 | `0x745054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x745054` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x745054` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x745054` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x745054` | **CAST** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000073c, 8)` | Type cast without changing bit representation |
| 271 | `0x745058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 272 | `0x745058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x745058` | **PTRADD** | `(unique, 0x100003ba, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x745058` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x745058` | **INT_ADD** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000744, 8), (const, 0x4, 8)` | Integer addition |
| 276 | `0x745058` | **CAST** | `(unique, 0x10000744, 8)` | `(unique, 0x100003c2, 8)` | Type cast without changing bit representation |
| 277 | `0x745058` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000074c, 8)` | Type cast without changing bit representation |
| 278 | `0x74505c` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x3a, 4), (const, 0...` | Direct function call |
| 279 | `0x74505c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x745060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x745060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x745064` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 283 | `0x745064` | **CBRANCH** | `` | `(ram, 0x7451bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 284 | `0x745068` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x745068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x74506c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3314d0, 8), (register, 0x4000, 8)` | Direct function call |
| 287 | `0x74506c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x745078` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| 289 | `0x74507c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 290 | `0x745080` | **BRANCH** | `` | `(ram, 0x745104, 1)` | Unconditional jump to target address |
| 291 | `0x745088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 292 | `0x745088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x745090` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000075c, 8)` | Direct function call |
| 294 | `0x745090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x745090` | **CAST** | `(unique, 0x1000075c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 296 | `0x74509c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 297 | `0x74509c` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x74509c` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x74509c` | **INT_ADD** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000764, 8), (const, 0x4, 8)` | Integer addition |
| 300 | `0x74509c` | **CAST** | `(unique, 0x10000764, 8)` | `(unique, 0x100003ea, 8)` | Type cast without changing bit representation |
| 301 | `0x74509c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000076c, 8)` | Type cast without changing bit representation |
| 302 | `0x7450a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 8)` | Store value to memory address |
| 303 | `0x7450a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7450a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x7450a0` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7450a0` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7450a0` | **CAST** | `(unique, 0x10000402, 8)` | `(unique, 0x10000774, 8)` | Type cast without changing bit representation |
| 308 | `0x7450a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8), (unique, 0x10000784, 8)` | Store value to memory address |
| 309 | `0x7450a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7450a8` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0x93a498, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7450a8` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7450a8` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7450a8` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0x1000077c, 8)` | Type cast without changing bit representation |
| 314 | `0x7450a8` | **CAST** | `(unique, 0x10000784, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 315 | `0x7450b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078c, 8), (const, 0x7b, 4)` | Store value to memory address |
| 316 | `0x7450b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7450b0` | **PTRADD** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x7450b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000412, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7450b0` | **CAST** | `(unique, 0x1000078c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 320 | `0x7450b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 321 | `0x7450b8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 322 | `0x7450bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 323 | `0x7450bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7450bc` | **PTRADD** | `(unique, 0x10000422, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x7450bc` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000422, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7450bc` | **INT_ADD** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000794, 8), (const, 0x4, 8)` | Integer addition |
| 327 | `0x7450bc` | **CAST** | `(unique, 0x10000794, 8)` | `(unique, 0x1000042a, 8)` | Type cast without changing bit representation |
| 328 | `0x7450bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000079c, 8)` | Type cast without changing bit representation |
| 329 | `0x7450c0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7450c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7450c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7450e0` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x3b, 4), (const, 0...` | Direct function call |
| 333 | `0x7450e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7450e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x7450e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7450e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 337 | `0x7450e8` | **CBRANCH** | `` | `(ram, 0x7451bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7450ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x7450ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7450f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3314d0, 8), (register, 0x4000, 8)` | Direct function call |
| 341 | `0x7450f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7450fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42700000, 4)` | Direct copy/assignment of a value |
| 343 | `0x745100` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42960000, 4)` | Direct copy/assignment of a value |
| 344 | `0x745104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 345 | `0x745104` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x745104` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x745104` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x745104` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x745104` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x745108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x74510c` | **CBRANCH** | `` | `(ram, 0x745110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x74510c` | **COPY** | `(unique, 0x10000620, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 353 | `0x74510c` | **COPY** | `(unique, 0x10000624, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 354 | `0x745110` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000620, 4), (unique, 0x10000624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x745114` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 356 | `0x745114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x745120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x74512c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x932228, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x745140` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 360 | `0x745140` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x745144` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 362 | `0x745144` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 363 | `0x745148` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100007f4, 8), (unique, 0x100007fc, 8)` | Direct function call |
| 364 | `0x745148` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000628, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x745148` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000640, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x745148` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000648, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x745148` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x745148` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x745148` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x745148` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x745148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x745148` | **COPY** | `(unique, 0x10000628, 8)` | `(unique, 0x100007ec, 8)` | Direct copy/assignment of a value |
| 373 | `0x745148` | **COPY** | `(unique, 0x10000640, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 374 | `0x745148` | **COPY** | `(unique, 0x10000648, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 375 | `0x745148` | **CAST** | `(unique, 0x100007ec, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 376 | `0x745148` | **CAST** | `(unique, 0x100007f4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 377 | `0x745148` | **CAST** | `(unique, 0x100007fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 378 | `0x745150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 379 | `0x745154` | **CBRANCH** | `` | `(ram, 0x745190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x745164` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 381 | `0x74516c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x74516c` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x74516c` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x10000462, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x74516c` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000552, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x74516c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x745170` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x745170` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x745170` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x745170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x745174` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x745178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 392 | `0x74517c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x74517c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000610, 8), (unique, 0x10000618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x74517c` | **COPY** | `(unique, 0x10000610, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 395 | `0x74517c` | **COPY** | `(unique, 0x10000618, 8)` | `(unique, 0x10000804, 8)` | Direct copy/assignment of a value |
| 396 | `0x74517c` | **CAST** | `(unique, 0x10000804, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 397 | `0x745180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x745180` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x745180` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x745180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000572, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x745188` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x745188` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x745188` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x745188` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x745188` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100005f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x745188` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000600, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x745188` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 408 | `0x745188` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000608, 8)` | Load value from memory address |
| 409 | `0x74518c` | **COPY** | `(unique, 0x1000064c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 410 | `0x74518c` | **COPY** | `(unique, 0x10000650, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 411 | `0x745190` | **CALL** | `(unique, 0x1000080c, 8)` | `(ram, 0x325430, 8)` | Direct function call |
| 412 | `0x745190` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x745190` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x745190` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x745190` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x745190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x745190` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x745190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x1000064c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x745190` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x745190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x10000650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x745190` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x745190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x745190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x745190` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000080c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 425 | `0x745194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x74519c` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000814, 8), (...` | Direct function call |
| 427 | `0x74519c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x74519c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x74519c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x74519c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x74519c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x74519c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x74519c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x74519c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x74519c` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 436 | `0x7451a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 437 | `0x7451a8` | **CBRANCH** | `` | `(ram, 0x7451b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 438 | `0x7451a8` | **COPY** | `(unique, 0x10000638, 8)` | `(unique, 0x1000081c, 8)` | Direct copy/assignment of a value |
| 439 | `0x7451a8` | **CAST** | `(unique, 0x1000081c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 440 | `0x7451b0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000824, 8), (unique, 0x1000082c, 8)` | Direct function call |
| 441 | `0x7451b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000630, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7451b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7451b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7451b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7451b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7451b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7451b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7451b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7451b0` | **COPY** | `(unique, 0x10000630, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 450 | `0x7451b0` | **CAST** | `(unique, 0x10000824, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Type cast without changing bit representation |
| 451 | `0x7451b0` | **CAST** | `(unique, 0x1000082c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 452 | `0x7451b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000638, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7451b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7451b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7451b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7451b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7451b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7451b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7451b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7451b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7451b8` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x10000834, 8)` | Direct function call |
| 462 | `0x7451b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7451b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7451b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7451b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7451b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7451b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7451b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7451b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7451b8` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 471 | `0x7451bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 472 | `0x7451bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 473 | `0x7451bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 474 | `0x7451bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 475 | `0x7451bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 476 | `0x7451bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 477 | `0x7451bc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 478 | `0x7451d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 479 | `0x7451d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 480 | `0x7451d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 481 | `0x7451d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 482 | `0x7451d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 483 | `0x7451d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 484 | `0x7451d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 485 | `0x7451d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 486 | `0x7451d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 487 | `0x7451d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 488 | `0x7451d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 489 | `0x7451d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5100, 4) | ? | — | 96 | 2317 | 2221 |
| local_54 | (unique, 0x48f00, 4) | ? | — | 426 | 2559 | 2133 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2516 | 2544 | 28 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 413 | 2559 | 2146 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2545 | 2546 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2545 | 2559 | 14 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2546 | 2557 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2547 | 2557 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2548 | 2557 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2548 | 2548 | 0 |
| uVar9 | (register, 0x4044, 4) | ? | — | 3206 | 3217 | 11 |
| local_58 | (unique, 0x10000620, 4) | ? | — | 2394 | 3209 | 815 |
| local_58 | (unique, 0x10000624, 4) | ? | — | 2394 | 3210 | 816 |
| local_58 | (unique, 0x10000648, 4) | ? | — | 2500 | 3215 | 715 |
| local_58 | (register, 0x5020, 4) | ? | — | 2009 | 3209 | 1200 |
| local_58 | (register, 0x5020, 4) | ? | — | 329 | 2009 | 1680 |
| local_58 | (register, 0x5020, 4) | ? | — | 647 | 2009 | 1362 |
| local_58 | (register, 0x5100, 4) | ? | — | 2394 | 3215 | 821 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2500 | 2501 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2501 | 2502 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2502 | 2513 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2503 | 2513 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2504 | 2513 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2504 | 2504 | 0 |
| uVar10 | (register, 0x4040, 4) | ? | — | 582 | 2368 | 1786 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2365 | 2368 | 3 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2366 | 2368 | 2 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2367 | 2368 | 1 |
| uVar10 | (register, 0x5000, 4) | ? | — | 1819 | 3210 | 1391 |
| uVar10 | (register, 0x5000, 4) | ? | — | 323 | 1819 | 1496 |
| uVar10 | (register, 0x5000, 4) | ? | — | 641 | 1819 | 1178 |
| local_60 | (unique, 0x10000640, 8) | ? | — | 2462 | 3214 | 752 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2462 | 3122 | 660 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2463 | 2464 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 486 | 3276 | 2790 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2465 | 2475 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2466 | 2475 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2466 | 2466 | 0 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 716 | 3218 | 2502 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 103 | 3224 | 3121 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 249 | 3260 | 3011 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 502 | 3251 | 2749 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 569 | 3241 | 2672 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 699 | 3240 | 2541 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 707 | 3239 | 2532 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 63 | 3061 | 2998 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 549 | 3085 | 2536 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 158 | 1774 | 1616 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 1772 | 3188 | 1416 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 1771 | 3183 | 1412 |
| local_78 | (unique, 0x10000628, 8) | ? | — | 2424 | 3211 | 787 |
| local_78 | (unique, 0x10000630, 8) | ? | — | 2427 | 3212 | 785 |
| local_78 | (unique, 0x10000638, 8) | ? | — | 2437 | 3213 | 776 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2424 | 2425 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2425 | 2426 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2426 | 2426 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2427 | 2437 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2428 | 2437 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2428 | 2428 | 0 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 431 | 3124 | 2693 |
| bVar5 | (unique, 0x24300, 1) | ? | — | 2322 | 2324 | 2 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 144 | 2322 | 2178 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 192 | 2334 | 2142 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 579 | 2358 | 1779 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 510 | 2376 | 1866 |
| bVar5 | (unique, 0x59b00, 1) | ? | — | 2324 | 2331 | 7 |
| bVar5 | (register, 0x4040, 1) | ? | — | 2324 | 2326 | 2 |
| uVar6 | (register, 0x4040, 4) | ? | — | 3205 | 3216 | 11 |
| this_01 | (register, 0x4000, 8) | ? | — | 544 | 692 | 148 |
| local_4c | (unique, 0x10000650, 4) | ? | — | 2637 | 3217 | 580 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2520 | 2622 | 102 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2622 | 2637 | 15 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2623 | 2624 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2623 | 2637 | 14 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2624 | 2635 | 11 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2625 | 2635 | 10 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2626 | 2635 | 9 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 2626 | 2626 | 0 |
| this_02 | (register, 0x4000, 8) | ? | — | 481 | 3273 | 2792 |
| iVar4 | (register, 0x4000, 4) | ? | — | 38 | 55 | 17 |
| this_00 | (register, 0x4000, 8) | ? | — | 71 | 3223 | 3152 |
| bVar2 | (register, 0x4000, 1) | ? | — | 536 | 541 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 336 | 2401 | 2065 |
| bVar2 | (register, 0x4000, 1) | ? | — | 319 | 2401 | 2082 |
| bVar2 | (register, 0x4000, 1) | ? | — | 637 | 2401 | 1764 |
| iVar3 | (register, 0x4000, 2) | ? | — | 685 | 688 | 3 |
| iVar3 | (register, 0x4000, 2) | ? | — | 692 | 695 | 3 |
| fStack_48 | (unique, 0x48f00, 4) | ? | — | 461 | 2676 | 2215 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2521 | 2661 | 140 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2661 | 2676 | 15 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2662 | 2663 | 1 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2662 | 2676 | 14 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2663 | 2674 | 11 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2664 | 2674 | 10 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2665 | 2674 | 9 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2665 | 2665 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 937 | 3201 | 2264 |
| pCVar1 | (unique, 0x10000610, 8) | ? | — | 937 | 3207 | 2270 |
| pCVar1 | (unique, 0x10000618, 8) | ? | — | 937 | 3208 | 2271 |
| pPed | (register, 0x4008, 8) | ? | — | 536 | 3270 | 2734 |
| uStack_50 | (unique, 0x1000064c, 4) | ? | — | 2598 | 3216 | 618 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2517 | 2583 | 66 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2583 | 2598 | 15 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2584 | 2585 | 1 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2584 | 2598 | 14 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2585 | 2596 | 11 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2586 | 2596 | 10 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2587 | 2596 | 9 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2587 | 2587 | 0 |
| this | (register, 0x4000, 8) | ? | — | 3030 | 3081 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexInAirAndLand * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this_01 | CPad * | (register, 0x4000, 8) |
| this_02 | CEventGroup * | (register, 0x4000, 8) |
| this_00 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| this | CTaskComplexInAirAndLand * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x745190 | INDIRECT@0x745190 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x7451b4 | INDIRECT@0x7451b8 |
| local_58 | (register, 0x5020, 4) | 0x745104 | COPY@0x74510c |
| local_58 | (register, 0x5100, 4) | 0x745110 | COPY@0x745148 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x7451b4 | INDIRECT@0x7451b8 |
| uVar10 | (register, 0x4040, 4) | 0x745014 | STORE@0x745020 |
| uVar10 | (register, 0x5000, 4) | 0x745104 | COPY@0x74510c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7451b4 | INDIRECT@0x7451b8 |
| pCVar7 | (register, 0x4098, 8) | 0x745104 | COPY@0x7451bc |
| pCVar7 | (register, 0x4098, 8) | 0x7450c0 | COPY@0x7451bc, MULTIEQUAL@0x745104 |
| pCVar7 | (register, 0x4098, 8) | 0x745014 | PTRADD@0x74501c, PTRADD@0x745020, PTRSUB@0x74502c, PTRADD@0x745054, PTRADD@0x745058, CO... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x7451b4 | INDIRECT@0x7451b8 |
| bVar5 | (register, 0x4040, 1) | 0x744f5c | INT_OR@0x744f5c |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x745190 | INDIRECT@0x745190 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | 0x7451b4 | INDIRECT@0x7451b8 |
| bVar2 | (register, 0x4000, 1) | 0x745104 | INT_EQUAL@0x745104 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x745190 | INDIRECT@0x745190 |
| fStack_48 | (stack, 0xffffffffffffffb8, 4) | 0x7451b4 | INDIRECT@0x7451b8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x74517c | PTRSUB@0x745180, PTRSUB@0x745188, PTRSUB@0x745188 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | 0x745190 | INDIRECT@0x745190 |
| uStack_50 | (stack, 0xffffffffffffffb0, 4) | 0x7451b4 | INDIRECT@0x7451b8 |

### SSA Def-Use Graph

Nodes: 110 | Edges: 282

## Decompiler AST

Nodes: 1022 | Edges: 1021

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x744de8 | — |
| block_1 | BlockNode | B1 | 0x744eb4 | — |
| block_2 | BlockNode | B2 | 0x744e20 | — |
| block_3 | BlockNode | B3 | 0x744ee0 | — |
| block_4 | BlockNode | B4 | 0x744e28 | — |
| block_5 | BlockNode | B5 | 0x744e38 | — |
| block_6 | BlockNode | B6 | 0x744e3c | — |
| block_7 | BlockNode | B7 | 0x744e68 | — |
| block_8 | BlockNode | B8 | 0x744f48 | — |
| block_9 | BlockNode | B9 | 0x744ea0 | — |
| block_10 | BlockNode | B10 | 0x744f5c | — |
| block_11 | BlockNode | B11 | 0x744ee8 | — |
| block_12 | BlockNode | B12 | 0x744eec | — |
| block_13 | BlockNode | B13 | 0x744f68 | — |
| block_14 | BlockNode | B14 | 0x744f74 | — |
| block_15 | BlockNode | B15 | 0x744f8c | — |
| block_16 | BlockNode | B16 | 0x744fb0 | — |
| block_17 | BlockNode | B17 | 0x744fb4 | — |
| block_18 | BlockNode | B18 | 0x744fc8 | — |
| block_19 | BlockNode | B19 | 0x744fd8 | — |
| block_20 | BlockNode | B20 | 0x745000 | — |
| block_21 | BlockNode | B21 | 0x744fe8 | — |
| block_22 | BlockNode | B22 | 0x744f98 | — |
| block_23 | BlockNode | B23 | 0x745014 | — |
| block_24 | BlockNode | B24 | 0x7451bc | — |
| block_25 | BlockNode | B25 | 0x745068 | — |
| block_26 | BlockNode | B26 | 0x744ef8 | — |
| block_27 | BlockNode | B27 | 0x745084 | — |
| block_28 | BlockNode | B28 | 0x744f0c | — |
| block_29 | BlockNode | B29 | 0x7450c0 | — |
| block_30 | BlockNode | B30 | 0x7451bc | — |
| block_31 | BlockNode | B31 | 0x7450ec | — |
| block_32 | BlockNode | B32 | 0x745104 | — |
| block_33 | BlockNode | B33 | 0x74510c | — |
| block_34 | BlockNode | B34 | 0x745110 | — |
| block_35 | BlockNode | B35 | 0x745158 | — |
| block_36 | BlockNode | B36 | 0x74517c | — |
| block_37 | BlockNode | B37 | 0x74517c | — |
| block_38 | BlockNode | B38 | 0x745190 | — |
| block_39 | BlockNode | B39 | 0x7451ac | — |
| block_40 | BlockNode | B40 | 0x7451b4 | — |
| stmt_0 | StmtNode | load | 0x744e04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x744e04 | 1 |
| expr_3 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x744e04 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x744e0c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x744e0c | 4 |
| expr_9 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x744e10 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x744e10 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x744e14 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x744e14 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x744e18 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcf, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x744e1c | 10 |
| expr_21 | ExprNode | None (ram, 0x744eb4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x744e20 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x744e24 | 12 |
| expr_25 | ExprNode | None (ram, 0x744ee0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x744e28 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x744e28 | 14 |
| expr_29 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x744e28 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x744e2c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x744e2c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_36 | StmtNode | load | 0x744e30 | 18 |
| expr_37 | ExprNode | (unique, 0x1000067c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x744e30 | 19 |
| expr_39 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x744e30 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x744e30 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000067c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x744e34 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x744e34 | 23 |
| expr_47 | ExprNode | None (ram, 0x744ee8, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x744e38 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x744e38 | 25 |
| expr_51 | ExprNode | None (ram, 0x744e68, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x744e3c | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x744e3c | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_56 | StmtNode | store | 0x744e44 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x744e44 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x744e44 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x744e4c | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_64 | StmtNode | store | 0x744e50 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x744e50 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x744e50 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_70 | StmtNode | call | 0x744e5c | 35 |
| expr_71 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000162, 8), (con... | — | — |
| stmt_72 | StmtNode | assignment | 0x744e5c | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x744e5c | 37 |
| expr_75 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_76 | StmtNode | load | 0x744e60 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x744e60 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x744e60 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ea, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | store | 0x744e64 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x744e64 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x744e64 | 43 |
| expr_87 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x744e64 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x744e68 | 45 |
| expr_91 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x744e68 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x744e68 | 47 |
| expr_95 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x744e68 | 48 |
| expr_97 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x1000020a, 8), (const, 0x68, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x744e68 | 49 |
| expr_99 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x744e68 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000058e, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x744e70 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x744e70 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | call | 0x744e78 | 53 |
| expr_107 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000684, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x744e78 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x744e78 | 55 |
| expr_111 | ExprNode | (unique, 0x10000684, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | store | 0x744e8c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x744e8c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x744e8c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x744e8c | 59 |
| expr_119 | ExprNode | (unique, 0x1000068c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x744e8c | 60 |
| expr_121 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x744e8c | 61 |
| expr_123 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000068c, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x744e90 | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (const, 0xbdcccccd, 4), (register, 0x5100, 4) | — | — |
| stmt_126 | StmtNode | store | 0x744e98 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ea, 8), (unique, 0x1000069c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x744e98 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x744e98 | 65 |
| expr_131 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0x93a498, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x744e98 | 66 |
| expr_133 | ExprNode | (unique, 0x10000694, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x744e98 | 67 |
| expr_135 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x744e98 | 68 |
| expr_137 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000694, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x744e98 | 69 |
| expr_139 | ExprNode | (unique, 0x1000069c, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x744e9c | 70 |
| expr_141 | ExprNode | None (ram, 0x744f48, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | load | 0x744ea0 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x744ea0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x744ea0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x744ea0 | 74 |
| expr_149 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x100006bc, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x744ea0 | 75 |
| expr_151 | ExprNode | (unique, 0x100006bc, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x744ea0 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006c4, 8) | — | — |
| stmt_154 | StmtNode | store | 0x744ea8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006cc, 8), (const, 0x1a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x744ea8 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x744ea8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x744ea8 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x744ea8 | 81 |
| expr_163 | ExprNode | (unique, 0x100006cc, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x744eac | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x744eb0 | 83 |
| expr_167 | ExprNode | None (ram, 0x744f5c, 1) | — | — |
| stmt_168 | StmtNode | call | 0x744eb8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x744eb8 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2cc, 4) | — | — |
| stmt_172 | StmtNode | call | 0x744ec0 | 86 |
| expr_173 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000654, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x744ec0 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2cf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x744ec0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000654, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | store | 0x744ecc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x744ecc | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x744ecc | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x744ecc | 92 |
| expr_185 | ExprNode | (unique, 0x1000065c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x744ecc | 93 |
| expr_187 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x744ecc | 94 |
| expr_189 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000065c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x744ecc | 95 |
| expr_191 | ExprNode | (unique, 0x10000664, 8) (unique, 0x100004f2, 8) | — | — |
| stmt_192 | StmtNode | store | 0x744ed0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x744ed0 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x744ed0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x744ed0 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026a, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | store | 0x744ed8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fa, 8), (unique, 0x10000674, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x744ed8 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x744ed8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0x93a180, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x744ed8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000066c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x744ed8 | 104 |
| expr_209 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x744ed8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000066c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x744ed8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000674, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x744ee8 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x744ee8 | 108 |
| expr_217 | ExprNode | None (ram, 0x744f68, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | load | 0x744eec | 109 |
| expr_219 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x744eec | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x744ef0 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x78, 2) | — | — |
| stmt_224 | StmtNode | branch | 0x744ef4 | 112 |
| expr_225 | ExprNode | None (ram, 0x744f68, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x744ef8 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000754, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x744ef8 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x744ef8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000292, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x744ef8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000754, 8) (unique, 0x10000292, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x744f04 | 117 |
| expr_235 | ExprNode | (register, 0x100, 1) (const, 0xbecccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x744f08 | 118 |
| expr_237 | ExprNode | None (ram, 0x745084, 1), (register, 0x100, 1) | — | — |
| stmt_238 | StmtNode | call | 0x744f10 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x744f10 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf9, 4) | — | — |
| stmt_242 | StmtNode | call | 0x744f18 | 121 |
| expr_243 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100007a4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x744f18 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x744f18 | 123 |
| expr_247 | ExprNode | (unique, 0x100007a4, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | store | 0x744f34 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x744f34 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x744f34 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x744f34 | 127 |
| expr_255 | ExprNode | (unique, 0x100007ac, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x744f34 | 128 |
| expr_257 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x744f34 | 129 |
| expr_259 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100007ac, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x744f34 | 130 |
| expr_261 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x10000502, 8) | — | — |
| stmt_262 | StmtNode | store | 0x744f38 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1a, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x744f38 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x111, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x744f38 | 133 |
| expr_267 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x744f38 | 134 |
| expr_269 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x744f38 | 135 |
| expr_271 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x744f38 | 136 |
| expr_273 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x100007c4, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x744f38 | 137 |
| expr_275 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100007bc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x744f38 | 138 |
| expr_277 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x1000050a, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x744f38 | 139 |
| expr_279 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007cc, 8) | — | — |
| stmt_280 | StmtNode | store | 0x744f3c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x100007dc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x744f3c | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x113, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x744f3c | 142 |
| expr_285 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0x93a260, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x744f3c | 143 |
| expr_287 | ExprNode | (unique, 0x100007d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x744f3c | 144 |
| expr_289 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x744f3c | 145 |
| expr_291 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100007d4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x744f3c | 146 |
| expr_293 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x10000172, 8) | — | — |
| stmt_294 | StmtNode | store | 0x744f40 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x744f40 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x2bc000002bc, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x744f40 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x118, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x744f40 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x744f40 | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x744f40 | 152 |
| expr_305 | ExprNode | (unique, 0x100007e4, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x744f40 | 153 |
| expr_307 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x744f40 | 154 |
| expr_309 | ExprNode | (unique, 0x74100, 8) (unique, 0x100002da, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x744f40 | 155 |
| expr_311 | ExprNode | (unique, 0x10000522, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x744f40 | 156 |
| expr_313 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100007e4, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x744f44 | 157 |
| expr_315 | ExprNode | None (ram, 0x7450c0, 1) | — | — |
| stmt_316 | StmtNode | load | 0x744f48 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x744f48 | 159 |
| expr_319 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x744f48 | 160 |
| expr_321 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x744f48 | 161 |
| expr_323 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x100006a4, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x744f48 | 162 |
| expr_325 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x100002f2, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x744f48 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006ac, 8) | — | — |
| stmt_328 | StmtNode | store | 0x744f50 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b4, 8), (const, 0xffffffff, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x744f50 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x744f50 | 166 |
| expr_333 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x744f50 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x744f50 | 168 |
| expr_337 | ExprNode | (unique, 0x100006b4, 8) (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x744f54 | 169 |
| expr_339 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x744f58 | 170 |
| expr_341 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x744f5c | 171 |
| expr_343 | ExprNode | (register, 0x4040, 1) (unique, 0x24300, 1), (unique, 0x59b00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x744f5c | 172 |
| expr_345 | ExprNode | (unique, 0x59b00, 1) (register, 0x4040, 1), (const, 0x4, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x744f5c | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_348 | StmtNode | store | 0x744f60 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x744f60 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x744f60 | 176 |
| expr_353 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x744f60 | 177 |
| expr_355 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000312, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x744f60 | 178 |
| expr_357 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x100006d4, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x744f60 | 179 |
| expr_359 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x1000031a, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x744f60 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006dc, 8) | — | — |
| stmt_362 | StmtNode | call | 0x744f6c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x744f6c | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x218, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x744f70 | 183 |
| expr_367 | ExprNode | None (ram, 0x745000, 1), (register, 0x4000, 1) | — | — |
| stmt_368 | StmtNode | call | 0x744f78 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (unique, 0x100006e4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x744f78 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x220, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x744f78 | 186 |
| expr_373 | ExprNode | (unique, 0x100006e4, 8) (register, 0x4008, 8) | — | — |
| stmt_374 | StmtNode | load | 0x744f7c | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x744f7c | 188 |
| expr_377 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x744f7c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032a, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | load | 0x744f84 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x744f84 | 191 |
| expr_383 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x744f84 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033a, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x744f88 | 193 |
| expr_387 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x744f88 | 194 |
| expr_389 | ExprNode | None (ram, 0x744fb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_390 | StmtNode | load | 0x744f8c | 195 |
| expr_391 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x744f8c | 196 |
| expr_393 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x744f8c | 197 |
| expr_395 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x744f8c | 198 |
| expr_397 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x100006ec, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x744f8c | 199 |
| expr_399 | ExprNode | (unique, 0x100006ec, 8) (unique, 0x10000352, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x744f8c | 200 |
| expr_401 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006f4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x744f90 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x9, 2) | — | — |
| stmt_404 | StmtNode | branch | 0x744f94 | 202 |
| expr_405 | ExprNode | None (ram, 0x744fb0, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | call | 0x744f9c | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x744f9c | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x239, 4) | — | — |
| stmt_410 | StmtNode | call | 0x744fa4 | 205 |
| expr_411 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000070c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x744fa4 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23c, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x744fa4 | 207 |
| expr_415 | ExprNode | (unique, 0x1000070c, 8) (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x744fa8 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 4) (const, 0xa, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x744fac | 209 |
| expr_419 | ExprNode | None (ram, 0x745014, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x744fb0 | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x744fb0 | 211 |
| expr_423 | ExprNode | None (ram, 0x745000, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | load | 0x744fb4 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x744fb4 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_428 | StmtNode | load | 0x744fbc | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x744fbc | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x744fc4 | 216 |
| expr_433 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x744fc4 | 217 |
| expr_435 | ExprNode | None (ram, 0x745000, 1), (unique, 0x2b00, 1) | — | — |
| stmt_436 | StmtNode | call | 0x744fcc | 218 |
| expr_437 | ExprNode | (register, 0x4000, 2) (ram, 0x321a40, 8), (register, 0x4000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x744fcc | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2ad, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x744fd4 | 220 |
| expr_441 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_442 | StmtNode | branch | 0x744fd4 | 221 |
| expr_443 | ExprNode | None (ram, 0x744fe8, 1), (unique, 0x31300, 1) | — | — |
| stmt_444 | StmtNode | call | 0x744fdc | 222 |
| expr_445 | ExprNode | (register, 0x4000, 2) (ram, 0x31fc20, 8), (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x744fdc | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x744fe4 | 224 |
| expr_449 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_450 | StmtNode | branch | 0x744fe4 | 225 |
| expr_451 | ExprNode | None (ram, 0x745000, 1), (unique, 0x31500, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x744fe8 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_454 | StmtNode | call | 0x744fec | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x744fec | 228 |
| expr_457 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2bb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x744e04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x744e04 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x744e04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x10, 8) | inferred |
| 3 | 0x744e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 4 | 0x744e0c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x744e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x744e10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x744e14 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x744e14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26, 4) | inferred |
| 9 | 0x744e18 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 10 | 0x744e1c | if ((register, 0x108, 1)) goto (ram, 0x744eb4, 1) |  | (ram, 0x744eb4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x744e20 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf1, 4) | inferred |
| 12 | 0x744e24 | if ((register, 0x108, 1)) goto (ram, 0x744ee0, 1) |  | (ram, 0x744ee0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x744e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x744e28 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x744e28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0x10, 8) | inferred |
| 16 | 0x744e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x744e2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 18 | 0x744e30 | (unique, 0x1000067c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000067c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x744e30 | (unique, 0x100001c2, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001c2, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x744e30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 21 | 0x744e30 | (register, 0x4000, 8) = cast((unique, 0x1000067c, 8)) | (register, 0x4000, 8) | (unique, 0x1000067c, 8) | inferred |
| 22 | 0x744e34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x744e34 | if ((unique, 0x31500, 1)) goto (ram, 0x744ee8, 1) |  | (ram, 0x744ee8, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x744e38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x744e38 | if ((unique, 0x31600, 1)) goto (ram, 0x744e68, 1) |  | (ram, 0x744e68, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x744e3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x744e3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 28 | 0x744e44 | *((unique, 0xc000, 8)) = (const, 0xc1000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1000000, 4) | exact |
| 29 | 0x744e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 30 | 0x744e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 31 | 0x744e4c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 32 | 0x744e50 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 33 | 0x744e50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 34 | 0x744e50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 35 | 0x744e5c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000162, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000162, 8),... | inferred |
| 36 | 0x744e5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 37 | 0x744e5c | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 38 | 0x744e60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x744e60 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x744e60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ea, 8), (const, 0x10, 8) | inferred |
| 41 | 0x744e64 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 42 | 0x744e64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 43 | 0x744e64 | (unique, 0x100001fa, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001fa, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x744e64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 45 | 0x744e68 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x744e68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 47 | 0x744e68 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x744e68 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x68, 8)) | (unique, 0x100004d2, 8) | (unique, 0x1000020a, 8), (const, 0x68, 8) | inferred |
| 49 | 0x744e68 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 50 | 0x744e68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058e, 8), (const, 0x8, 8) | inferred |
| 51 | 0x744e70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 52 | 0x744e70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 53 | 0x744e78 | (ram, 0x32b7f0, 8)((unique, 0x10000684, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000684, 8) | inferred |
| 54 | 0x744e78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 55 | 0x744e78 | (unique, 0x10000684, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000684, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x744e8c | *((unique, 0x100004e2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004e2, 8), (const, 0x0, 8) | exact |
| 57 | 0x744e8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 58 | 0x744e8c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 59 | 0x744e8c | (unique, 0x1000068c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000068c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 60 | 0x744e8c | (unique, 0x100004e2, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 61 | 0x744e8c | (unique, 0x10000222, 8) = cast((unique, 0x1000068c, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000068c, 8) | inferred |
| 62 | 0x744e90 | (register, 0x100, 1) = float_lessequal((const, 0xbdcccccd, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0xbdcccccd, 4), (register, 0x5100, 4) | inferred |
| 63 | 0x744e98 | *((unique, 0x100004ea, 8)) = (unique, 0x1000069c, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ea, 8), (unique, 0x1000069c, 8) | exact |
| 64 | 0x744e98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 65 | 0x744e98 | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0x93a498, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0x93a498, 8) | inferred |
| 66 | 0x744e98 | (unique, 0x10000694, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x744e98 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 68 | 0x744e98 | (unique, 0x1000022a, 8) = cast((unique, 0x10000694, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000694, 8) | inferred |
| 69 | 0x744e98 | (unique, 0x1000069c, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x1000069c, 8) | (unique, 0x1000017a, 8) | inferred |
| 70 | 0x744e9c | if ((register, 0x100, 1)) goto (ram, 0x744f48, 1) |  | (ram, 0x744f48, 1), (register, 0x100, 1) | inferred |
| 71 | 0x744ea0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x744ea0 | (unique, 0x10000232, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 73 | 0x744ea0 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 74 | 0x744ea0 | (unique, 0x100006c4, 8) = (unique, 0x100006bc, 8) + (const, 0x4, 8) | (unique, 0x100006c4, 8) | (unique, 0x100006bc, 8), (const, 0x4, 8) | exact |
| 75 | 0x744ea0 | (unique, 0x100006bc, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x100006bc, 8) | (unique, 0x1000023a, 8) | inferred |
| 76 | 0x744ea0 | (unique, 0xbc00, 8) = cast((unique, 0x100006c4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c4, 8) | inferred |
| 77 | 0x744ea8 | *((unique, 0x100006cc, 8)) = (const, 0x1a, 4) |  | (const, 0x1b1, 4), (unique, 0x100006cc, 8), (const, 0x1a, 4) | exact |
| 78 | 0x744ea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 79 | 0x744ea8 | (unique, 0x1000024a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 80 | 0x744ea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 81 | 0x744ea8 | (unique, 0x100006cc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006cc, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x744eac | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 83 | 0x744eb0 | branch((ram, 0x744f5c, 1)) |  | (ram, 0x744f5c, 1) | inferred |
| 84 | 0x744eb8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 85 | 0x744eb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cc, 4) | inferred |
| 86 | 0x744ec0 | (ram, 0x32b7f0, 8)((unique, 0x10000654, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000654, 8) | inferred |
| 87 | 0x744ec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cf, 4) | inferred |
| 88 | 0x744ec0 | (unique, 0x10000654, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000654, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x744ecc | *((unique, 0x10000664, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0x0, 2) | exact |
| 90 | 0x744ecc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d6, 4) | inferred |
| 91 | 0x744ecc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 92 | 0x744ecc | (unique, 0x1000065c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000065c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x744ecc | (unique, 0x100004f2, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 94 | 0x744ecc | (unique, 0x10000262, 8) = cast((unique, 0x1000065c, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000065c, 8) | inferred |
| 95 | 0x744ecc | (unique, 0x10000664, 8) = cast((unique, 0x100004f2, 8)) | (unique, 0x10000664, 8) | (unique, 0x100004f2, 8) | inferred |
| 96 | 0x744ed0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 97 | 0x744ed0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d9, 4) | inferred |
| 98 | 0x744ed0 | (unique, 0x1000026a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 99 | 0x744ed0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026a, 8), (const, 0x8, 8) | inferred |
| 100 | 0x744ed8 | *((unique, 0x100004fa, 8)) = (unique, 0x10000674, 8) |  | (const, 0x1b1, 4), (unique, 0x100004fa, 8), (unique, 0x10000674, 8) | exact |
| 101 | 0x744ed8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e2, 4) | inferred |
| 102 | 0x744ed8 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0x93a180, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0x93a180, 8) | inferred |
| 103 | 0x744ed8 | (unique, 0x1000066c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x744ed8 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x744ed8 | (unique, 0x1000027a, 8) = cast((unique, 0x1000066c, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000066c, 8) | inferred |
| 106 | 0x744ed8 | (unique, 0x10000674, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x10000674, 8) | (unique, 0x1000016a, 8) | inferred |
| 107 | 0x744ee8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x744ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x744f68, 1) |  | (ram, 0x744f68, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x744eec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x744eec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 111 | 0x744ef0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x78, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x78, 2) | inferred |
| 112 | 0x744ef4 | if ((register, 0x108, 1)) goto (ram, 0x744f68, 1) |  | (ram, 0x744f68, 1), (register, 0x108, 1) | inferred |
| 113 | 0x744ef8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000754, 8) | exact |
| 114 | 0x744ef8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 115 | 0x744ef8 | (unique, 0x10000292, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x744ef8 | (unique, 0x10000754, 8) = cast((unique, 0x10000292, 8)) | (unique, 0x10000754, 8) | (unique, 0x10000292, 8) | inferred |
| 117 | 0x744f04 | (register, 0x100, 1) = float_lessequal((const, 0xbecccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbecccccd, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x744f08 | if ((register, 0x100, 1)) goto (ram, 0x745084, 1) |  | (ram, 0x745084, 1), (register, 0x100, 1) | inferred |
| 119 | 0x744f10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 120 | 0x744f10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 121 | 0x744f18 | (ram, 0x32b7f0, 8)((unique, 0x100007a4, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100007a4, 8) | inferred |
| 122 | 0x744f18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 123 | 0x744f18 | (unique, 0x100007a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007a4, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x744f34 | *((unique, 0x100007b4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 1) | exact |
| 125 | 0x744f34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 126 | 0x744f34 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 127 | 0x744f34 | (unique, 0x100007ac, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100007ac, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 128 | 0x744f34 | (unique, 0x10000502, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 129 | 0x744f34 | (unique, 0x100002a2, 8) = cast((unique, 0x100007ac, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100007ac, 8) | inferred |
| 130 | 0x744f34 | (unique, 0x100007b4, 8) = cast((unique, 0x10000502, 8)) | (unique, 0x100007b4, 8) | (unique, 0x10000502, 8) | inferred |
| 131 | 0x744f38 | *((unique, 0xcb00, 8)) = (const, 0x1a, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1a, 8) | exact |
| 132 | 0x744f38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 133 | 0x744f38 | (unique, 0x100002aa, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 134 | 0x744f38 | (unique, 0x100007bc, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 135 | 0x744f38 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 136 | 0x744f38 | (unique, 0x100007cc, 8) = (unique, 0x100007c4, 8) + (const, 0x4, 8) | (unique, 0x100007cc, 8) | (unique, 0x100007c4, 8), (const, 0x4, 8) | exact |
| 137 | 0x744f38 | (unique, 0x100002b2, 8) = cast((unique, 0x100007bc, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100007bc, 8) | inferred |
| 138 | 0x744f38 | (unique, 0x100007c4, 8) = cast((unique, 0x1000050a, 8)) | (unique, 0x100007c4, 8) | (unique, 0x1000050a, 8) | inferred |
| 139 | 0x744f38 | (unique, 0xcb00, 8) = cast((unique, 0x100007cc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007cc, 8) | inferred |
| 140 | 0x744f3c | *((unique, 0x1000051a, 8)) = (unique, 0x100007dc, 8) |  | (const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x100007dc, 8) | exact |
| 141 | 0x744f3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113, 4) | inferred |
| 142 | 0x744f3c | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0x93a260, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0x93a260, 8) | inferred |
| 143 | 0x744f3c | (unique, 0x100007d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x744f3c | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 145 | 0x744f3c | (unique, 0x100002c2, 8) = cast((unique, 0x100007d4, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100007d4, 8) | inferred |
| 146 | 0x744f3c | (unique, 0x100007dc, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x100007dc, 8) | (unique, 0x10000172, 8) | inferred |
| 147 | 0x744f40 | *((unique, 0x10000522, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000522, 8), (const, 0x0, 8) | exact |
| 148 | 0x744f40 | *((unique, 0x74100, 8)) = (const, 0x2bc000002bc, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x2bc000002bc, 8) | exact |
| 149 | 0x744f40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x118, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x118, 4) | inferred |
| 150 | 0x744f40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 151 | 0x744f40 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 152 | 0x744f40 | (unique, 0x100007e4, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100007e4, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 153 | 0x744f40 | (unique, 0x100002da, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 154 | 0x744f40 | (unique, 0x74100, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100002da, 8), (const, 0x8, 8) | inferred |
| 155 | 0x744f40 | (unique, 0x10000522, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 156 | 0x744f40 | (unique, 0x100002d2, 8) = cast((unique, 0x100007e4, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100007e4, 8) | inferred |
| 157 | 0x744f44 | branch((ram, 0x7450c0, 1)) |  | (ram, 0x7450c0, 1) | inferred |
| 158 | 0x744f48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x744f48 | (unique, 0x100002ea, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 160 | 0x744f48 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x8, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x8, 8) | inferred |
| 161 | 0x744f48 | (unique, 0x100006ac, 8) = (unique, 0x100006a4, 8) + (const, 0x4, 8) | (unique, 0x100006ac, 8) | (unique, 0x100006a4, 8), (const, 0x4, 8) | exact |
| 162 | 0x744f48 | (unique, 0x100006a4, 8) = cast((unique, 0x100002f2, 8)) | (unique, 0x100006a4, 8) | (unique, 0x100002f2, 8) | inferred |
| 163 | 0x744f48 | (unique, 0xbc00, 8) = cast((unique, 0x100006ac, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ac, 8) | inferred |
| 164 | 0x744f50 | *((unique, 0x100006b4, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b4, 8), (const, 0xffffffff, 4) | exact |
| 165 | 0x744f50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 166 | 0x744f50 | (unique, 0x10000302, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 167 | 0x744f50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 168 | 0x744f50 | (unique, 0x100006b4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006b4, 8) | (unique, 0xc000, 8) | inferred |
| 169 | 0x744f54 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 170 | 0x744f58 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 171 | 0x744f5c | (register, 0x4040, 1) = phi((unique, 0x24300, 1), (unique, 0x59b00, 1)) | (register, 0x4040, 1) | (unique, 0x24300, 1), (unique, 0x59b00, 1) | inferred |
| 172 | 0x744f5c | (unique, 0x59b00, 1) = int_or((register, 0x4040, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (register, 0x4040, 1), (const, 0x4, 1) | inferred |
| 173 | 0x744f5c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 174 | 0x744f60 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 175 | 0x744f60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 176 | 0x744f60 | (unique, 0x10000312, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 177 | 0x744f60 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x8, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000312, 8), (const, 0x8, 8) | inferred |
| 178 | 0x744f60 | (unique, 0x100006dc, 8) = (unique, 0x100006d4, 8) + (const, 0x4, 8) | (unique, 0x100006dc, 8) | (unique, 0x100006d4, 8), (const, 0x4, 8) | exact |
| 179 | 0x744f60 | (unique, 0x100006d4, 8) = cast((unique, 0x1000031a, 8)) | (unique, 0x100006d4, 8) | (unique, 0x1000031a, 8) | inferred |
| 180 | 0x744f60 | (unique, 0xbc00, 8) = cast((unique, 0x100006dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006dc, 8) | inferred |
| 181 | 0x744f6c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 182 | 0x744f6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x218, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x218, 4) | inferred |
| 183 | 0x744f70 | if ((register, 0x4000, 1)) goto (ram, 0x745000, 1) |  | (ram, 0x745000, 1), (register, 0x4000, 1) | inferred |
| 184 | 0x744f78 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((unique, 0x100006e4, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (unique, 0x100006e4, 8) | inferred |
| 185 | 0x744f78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 186 | 0x744f78 | (unique, 0x100006e4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006e4, 8) | (register, 0x4008, 8) | inferred |
| 187 | 0x744f7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x744f7c | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x744f7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032a, 8), (const, 0x10, 8) | inferred |
| 190 | 0x744f84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x744f84 | (unique, 0x1000033a, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000033a, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 192 | 0x744f84 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033a, 8), (const, 0x8, 8) | inferred |
| 193 | 0x744f88 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x744f88 | if ((unique, 0x31600, 1)) goto (ram, 0x744fb0, 1) |  | (ram, 0x744fb0, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x744f8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x744f8c | (unique, 0x1000034a, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000034a, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 197 | 0x744f8c | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 198 | 0x744f8c | (unique, 0x100006f4, 8) = (unique, 0x100006ec, 8) + (const, 0x4, 8) | (unique, 0x100006f4, 8) | (unique, 0x100006ec, 8), (const, 0x4, 8) | exact |
| 199 | 0x744f8c | (unique, 0x100006ec, 8) = cast((unique, 0x10000352, 8)) | (unique, 0x100006ec, 8) | (unique, 0x10000352, 8) | inferred |
| 200 | 0x744f8c | (unique, 0xbe00, 8) = cast((unique, 0x100006f4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006f4, 8) | inferred |
| 201 | 0x744f90 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x9, 2) | inferred |
| 202 | 0x744f94 | if ((register, 0x108, 1)) goto (ram, 0x744fb0, 1) |  | (ram, 0x744fb0, 1), (register, 0x108, 1) | inferred |
| 203 | 0x744f9c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 204 | 0x744f9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x239, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x239, 4) | inferred |
| 205 | 0x744fa4 | (ram, 0x32b7f0, 8)((unique, 0x1000070c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000070c, 8) | inferred |
| 206 | 0x744fa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23c, 4) | inferred |
| 207 | 0x744fa4 | (unique, 0x1000070c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000070c, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x744fa8 | (register, 0x4040, 4) = copy((const, 0xa, 4)) | (register, 0x4040, 4) | (const, 0xa, 4) | inferred |
| 209 | 0x744fac | branch((ram, 0x745014, 1)) |  | (ram, 0x745014, 1) | inferred |
| 210 | 0x744fb0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x744fb0 | if ((unique, 0x31600, 1)) goto (ram, 0x745000, 1) |  | (ram, 0x745000, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x744fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x744fb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 214 | 0x744fbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x744fbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 216 | 0x744fc4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 217 | 0x744fc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x745000, 1) |  | (ram, 0x745000, 1), (unique, 0x2b00, 1) | inferred |
| 218 | 0x744fcc | (register, 0x4000, 2) = (ram, 0x321a40, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x321a40, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x744fcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ad, 4) | inferred |
| 220 | 0x744fd4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 221 | 0x744fd4 | if ((unique, 0x31300, 1)) goto (ram, 0x744fe8, 1) |  | (ram, 0x744fe8, 1), (unique, 0x31300, 1) | inferred |
| 222 | 0x744fdc | (register, 0x4000, 2) = (ram, 0x31fc20, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31fc20, 8), (register, 0x4000, 8) | inferred |
| 223 | 0x744fdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b4, 4) | inferred |
| 224 | 0x744fe4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 225 | 0x744fe4 | if ((unique, 0x31500, 1)) goto (ram, 0x745000, 1) |  | (ram, 0x745000, 1), (unique, 0x31500, 1) | inferred |
| 226 | 0x744fe8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 227 | 0x744fec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 228 | 0x744fec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bb, 4) | inferred |
| 229 | 0x744ff4 | (ram, 0x32b7f0, 8)((unique, 0x10000704, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000704, 8) | inferred |
| 230 | 0x744ff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2be, 4) | inferred |
| 231 | 0x744ff4 | (unique, 0x10000704, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000704, 8) | (register, 0x4000, 8) | inferred |
| 232 | 0x744ff8 | (register, 0x4040, 4) = copy((const, 0x77, 4)) | (register, 0x4040, 4) | (const, 0x77, 4) | inferred |
| 233 | 0x744ffc | branch((ram, 0x745014, 1)) |  | (ram, 0x745014, 1) | inferred |
| 234 | 0x745000 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 235 | 0x745004 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 236 | 0x745004 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c3, 4) | inferred |
| 237 | 0x74500c | (ram, 0x32b7f0, 8)((unique, 0x100006fc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100006fc, 8) | inferred |
| 238 | 0x74500c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c6, 4) | inferred |
| 239 | 0x74500c | (unique, 0x100006fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006fc, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x745010 | (register, 0x4040, 4) = copy((const, 0x7a, 4)) | (register, 0x4040, 4) | (const, 0x7a, 4) | inferred |
| 241 | 0x745014 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 242 | 0x745014 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 243 | 0x745014 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 244 | 0x74501c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 245 | 0x74501c | (unique, 0x10000372, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000372, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 246 | 0x74501c | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x8, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x8, 8) | inferred |
| 247 | 0x74501c | (unique, 0x1000071c, 8) = (unique, 0x10000714, 8) + (const, 0x4, 8) | (unique, 0x1000071c, 8) | (unique, 0x10000714, 8), (const, 0x4, 8) | exact |
| 248 | 0x74501c | (unique, 0x10000714, 8) = cast((unique, 0x1000037a, 8)) | (unique, 0x10000714, 8) | (unique, 0x1000037a, 8) | inferred |
| 249 | 0x74501c | (unique, 0xbc00, 8) = cast((unique, 0x1000071c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000071c, 8) | inferred |
| 250 | 0x745020 | *((unique, 0x10000724, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000724, 8), (register, 0x4040, 4) | exact |
| 251 | 0x745020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x246, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x246, 4) | inferred |
| 252 | 0x745020 | (unique, 0x1000038a, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000038a, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 253 | 0x745020 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038a, 8), (const, 0x8, 8) | inferred |
| 254 | 0x745020 | (unique, 0x10000724, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000724, 8) | (unique, 0xc000, 8) | inferred |
| 255 | 0x745024 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 256 | 0x74502c | *((unique, 0x10000532, 8)) = (unique, 0x10000734, 8) |  | (const, 0x1b1, 4), (unique, 0x10000532, 8), (unique, 0x10000734, 8) | exact |
| 257 | 0x74502c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x256, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x256, 4) | inferred |
| 258 | 0x74502c | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0x93a498, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0x93a498, 8) | inferred |
| 259 | 0x74502c | (unique, 0x1000072c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 260 | 0x74502c | (unique, 0x10000532, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 261 | 0x74502c | (unique, 0x100003a2, 8) = cast((unique, 0x1000072c, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000072c, 8) | inferred |
| 262 | 0x74502c | (unique, 0x10000734, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x10000734, 8) | (unique, 0x10000182, 8) | inferred |
| 263 | 0x745030 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 264 | 0x745034 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 265 | 0x745054 | *((unique, 0x1000053a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 8) | exact |
| 266 | 0x745054 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x270, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x270, 4) | inferred |
| 267 | 0x745054 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 268 | 0x745054 | (unique, 0x1000073c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 269 | 0x745054 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 270 | 0x745054 | (unique, 0x100003b2, 8) = cast((unique, 0x1000073c, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000073c, 8) | inferred |
| 271 | 0x745058 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 272 | 0x745058 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x273, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x273, 4) | inferred |
| 273 | 0x745058 | (unique, 0x100003ba, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003ba, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 274 | 0x745058 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 275 | 0x745058 | (unique, 0x1000074c, 8) = (unique, 0x10000744, 8) + (const, 0x4, 8) | (unique, 0x1000074c, 8) | (unique, 0x10000744, 8), (const, 0x4, 8) | exact |
| 276 | 0x745058 | (unique, 0x10000744, 8) = cast((unique, 0x100003c2, 8)) | (unique, 0x10000744, 8) | (unique, 0x100003c2, 8) | inferred |
| 277 | 0x745058 | (unique, 0xbc00, 8) = cast((unique, 0x1000074c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000074c, 8) | inferred |
| 278 | 0x74505c | (ram, 0x324910, 8)((unique, 0x23700, 8), (const, 0x3a, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x3a, 4), (const,... | inferred |
| 279 | 0x74505c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x275, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x275, 4) | inferred |
| 280 | 0x745060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x745060 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 282 | 0x745064 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x745064 | if ((unique, 0x31600, 1)) goto (ram, 0x7451bc, 1) |  | (ram, 0x7451bc, 1), (unique, 0x31600, 1) | inferred |
| 284 | 0x745068 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x745068 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 286 | 0x74506c | (register, 0x4000, 1) = (ram, 0x3314d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3314d0, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x74506c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27d, 4) | inferred |
| 288 | 0x745078 | (register, 0x5000, 4) = copy((const, 0x425c0000, 4)) | (register, 0x5000, 4) | (const, 0x425c0000, 4) | inferred |
| 289 | 0x74507c | (register, 0x5020, 4) = copy((const, 0x428c0000, 4)) | (register, 0x5020, 4) | (const, 0x428c0000, 4) | inferred |
| 290 | 0x745080 | branch((ram, 0x745104, 1)) |  | (ram, 0x745104, 1) | inferred |
| 291 | 0x745088 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 292 | 0x745088 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f6, 4) | inferred |
| 293 | 0x745090 | (ram, 0x32b7f0, 8)((unique, 0x1000075c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000075c, 8) | inferred |
| 294 | 0x745090 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 295 | 0x745090 | (unique, 0x1000075c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000075c, 8) | (register, 0x4000, 8) | inferred |
| 296 | 0x74509c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 297 | 0x74509c | (unique, 0x100003e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 298 | 0x74509c | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 299 | 0x74509c | (unique, 0x1000076c, 8) = (unique, 0x10000764, 8) + (const, 0x4, 8) | (unique, 0x1000076c, 8) | (unique, 0x10000764, 8), (const, 0x4, 8) | exact |
| 300 | 0x74509c | (unique, 0x10000764, 8) = cast((unique, 0x100003ea, 8)) | (unique, 0x10000764, 8) | (unique, 0x100003ea, 8) | inferred |
| 301 | 0x74509c | (unique, 0xbc00, 8) = cast((unique, 0x1000076c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000076c, 8) | inferred |
| 302 | 0x7450a0 | *((unique, 0x10000542, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 8) | exact |
| 303 | 0x7450a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x202, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x202, 4) | inferred |
| 304 | 0x7450a0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 305 | 0x7450a0 | (unique, 0x10000774, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000774, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7450a0 | (unique, 0x10000542, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7450a0 | (unique, 0x10000402, 8) = cast((unique, 0x10000774, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000774, 8) | inferred |
| 308 | 0x7450a8 | *((unique, 0x1000054a, 8)) = (unique, 0x10000784, 8) |  | (const, 0x1b1, 4), (unique, 0x1000054a, 8), (unique, 0x10000784, 8) | exact |
| 309 | 0x7450a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20b, 4) | inferred |
| 310 | 0x7450a8 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0x93a498, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0x93a498, 8) | inferred |
| 311 | 0x7450a8 | (unique, 0x1000077c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x7450a8 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 313 | 0x7450a8 | (unique, 0x1000040a, 8) = cast((unique, 0x1000077c, 8)) | (unique, 0x1000040a, 8) | (unique, 0x1000077c, 8) | inferred |
| 314 | 0x7450a8 | (unique, 0x10000784, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0x10000784, 8) | (unique, 0x1000018a, 8) | inferred |
| 315 | 0x7450b0 | *((unique, 0x1000078c, 8)) = (const, 0x7b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000078c, 8), (const, 0x7b, 4) | exact |
| 316 | 0x7450b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20e, 4) | inferred |
| 317 | 0x7450b0 | (unique, 0x10000412, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000412, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 318 | 0x7450b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000412, 8), (const, 0x8, 8) | inferred |
| 319 | 0x7450b0 | (unique, 0x1000078c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000078c, 8) | (unique, 0xc000, 8) | inferred |
| 320 | 0x7450b4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 321 | 0x7450b8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 322 | 0x7450bc | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 323 | 0x7450bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x215, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x215, 4) | inferred |
| 324 | 0x7450bc | (unique, 0x10000422, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000422, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 325 | 0x7450bc | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x8, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000422, 8), (const, 0x8, 8) | inferred |
| 326 | 0x7450bc | (unique, 0x1000079c, 8) = (unique, 0x10000794, 8) + (const, 0x4, 8) | (unique, 0x1000079c, 8) | (unique, 0x10000794, 8), (const, 0x4, 8) | exact |
| 327 | 0x7450bc | (unique, 0x10000794, 8) = cast((unique, 0x1000042a, 8)) | (unique, 0x10000794, 8) | (unique, 0x1000042a, 8) | inferred |
| 328 | 0x7450bc | (unique, 0xbc00, 8) = cast((unique, 0x1000079c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000079c, 8) | inferred |
| 329 | 0x7450c0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 330 | 0x7450c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 331 | 0x7450c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 332 | 0x7450e0 | (ram, 0x324910, 8)((unique, 0x23700, 8), (const, 0x3b, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x3b, 4), (const,... | inferred |
| 333 | 0x7450e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 334 | 0x7450e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x7450e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 336 | 0x7450e8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7450e8 | if ((unique, 0x31600, 1)) goto (ram, 0x7451bc, 1) |  | (ram, 0x7451bc, 1), (unique, 0x31600, 1) | inferred |
| 338 | 0x7450ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x7450ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 340 | 0x7450f0 | (register, 0x4000, 1) = (ram, 0x3314d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3314d0, 8), (register, 0x4000, 8) | inferred |
| 341 | 0x7450f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 342 | 0x7450fc | (register, 0x5000, 4) = copy((const, 0x42700000, 4)) | (register, 0x5000, 4) | (const, 0x42700000, 4) | inferred |
| 343 | 0x745100 | (register, 0x5020, 4) = copy((const, 0x42960000, 4)) | (register, 0x5020, 4) | (const, 0x42960000, 4) | inferred |
| 344 | 0x745104 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 345 | 0x745104 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 346 | 0x745104 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 347 | 0x745104 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 348 | 0x745104 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 349 | 0x745104 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 350 | 0x745108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 351 | 0x74510c | if ((register, 0x108, 1)) goto (ram, 0x745110, 1) |  | (ram, 0x745110, 1), (register, 0x108, 1) | inferred |
| 352 | 0x74510c | (unique, 0x10000620, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000620, 4) | (register, 0x5020, 4) | inferred |
| 353 | 0x74510c | (unique, 0x10000624, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000624, 4) | (register, 0x5000, 4) | inferred |
| 354 | 0x745110 | (register, 0x5100, 4) = phi((unique, 0x10000620, 4), (unique, 0x10000624, 4)) | (register, 0x5100, 4) | (unique, 0x10000620, 4), (unique, 0x10000624, 4) | inferred |
| 355 | 0x745114 | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 356 | 0x745114 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 357 | 0x745120 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 358 | 0x74512c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x932228, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x932228, 8) | inferred |
| 359 | 0x745140 | (stack, 0xffffffffffffffac, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0xffffffff, 4) | inferred |
| 360 | 0x745140 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 361 | 0x745144 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 362 | 0x745144 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 363 | 0x745148 | (ram, 0x325aa0, 8)((unique, 0x100007f4, 8), (unique, 0x100007fc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100007f4, 8), (unique, 0x100007fc, 8) | inferred |
| 364 | 0x745148 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000628, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000628, 8), (const, 0x194, 4) | inferred |
| 365 | 0x745148 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x10000640, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x10000640, 8), (const, 0x194, 4) | inferred |
| 366 | 0x745148 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000648, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000648, 4), (const, 0x194, 4) | inferred |
| 367 | 0x745148 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x194, 4) | inferred |
| 368 | 0x745148 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x194, 4) | inferred |
| 369 | 0x745148 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x194, 4) | inferred |
| 370 | 0x745148 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x194, 4) | inferred |
| 371 | 0x745148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x194, 4) | inferred |
| 372 | 0x745148 | (unique, 0x10000628, 8) = copy((unique, 0x100007ec, 8)) | (unique, 0x10000628, 8) | (unique, 0x100007ec, 8) | inferred |
| 373 | 0x745148 | (unique, 0x10000640, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000640, 8) | (register, 0x4008, 8) | inferred |
| 374 | 0x745148 | (unique, 0x10000648, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000648, 4) | (register, 0x5100, 4) | inferred |
| 375 | 0x745148 | (unique, 0x100007ec, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ec, 8) | (unique, 0x23700, 8) | inferred |
| 376 | 0x745148 | (unique, 0x100007f4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007f4, 8) | (register, 0x4008, 8) | inferred |
| 377 | 0x745148 | (unique, 0x100007fc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007fc, 8) | (unique, 0x23700, 8) | inferred |
| 378 | 0x745150 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4) | inferred |
| 379 | 0x745154 | if ((register, 0x108, 1)) goto (ram, 0x745190, 1) |  | (ram, 0x745190, 1), (register, 0x108, 1) | inferred |
| 380 | 0x745164 | (unique, 0x48f00, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x48f00, 4) | (ram, 0xcdc558, 4) | inferred |
| 381 | 0x74516c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x74516c | (unique, 0x10000462, 8) = ptrsub((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 383 | 0x74516c | (unique, 0x10000552, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x10000462, 8), (const, 0x0, 8) | inferred |
| 384 | 0x74516c | (unique, 0x1000059e, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000552, 8), (const, 0x0, 8) | inferred |
| 385 | 0x74516c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000059e, 8), (const, 0x18, 8) | inferred |
| 386 | 0x745170 | (unique, 0x10000472, 8) = ptrsub((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 387 | 0x745170 | (unique, 0x10000562, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 388 | 0x745170 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 389 | 0x745170 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005ae, 8), (const, 0x8, 8) | inferred |
| 390 | 0x745174 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 391 | 0x745178 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 392 | 0x74517c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 393 | 0x74517c | (unique, 0x3b500, 8) = phi((unique, 0x10000610, 8), (unique, 0x10000618, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000610, 8), (unique, 0x10000618, 8) | inferred |
| 394 | 0x74517c | (unique, 0x10000610, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000610, 8) | (unique, 0x23700, 8) | inferred |
| 395 | 0x74517c | (unique, 0x10000618, 8) = copy((unique, 0x10000804, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000804, 8) | inferred |
| 396 | 0x74517c | (unique, 0x10000804, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000804, 8) | (unique, 0x23700, 8) | inferred |
| 397 | 0x745180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x745180 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 399 | 0x745180 | (unique, 0x10000572, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 400 | 0x745180 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000572, 8), (const, 0x8, 8) | inferred |
| 401 | 0x745188 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 402 | 0x745188 | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005e0, 8), (const, 0x0, 8) | inferred |
| 403 | 0x745188 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100005e8, 8), (const, 0x0, 8) | inferred |
| 404 | 0x745188 | (unique, 0x100005f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 405 | 0x745188 | (unique, 0x10000600, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (unique, 0x100005f8, 8), (const, 0x0, 8) | inferred |
| 406 | 0x745188 | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x4, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000600, 8), (const, 0x4, 8) | inferred |
| 407 | 0x745188 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 408 | 0x745188 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000608, 8) | exact |
| 409 | 0x74518c | (unique, 0x1000064c, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000064c, 4) | (register, 0x4040, 4) | inferred |
| 410 | 0x74518c | (unique, 0x10000650, 4) = copy((register, 0x4044, 4)) | (unique, 0x10000650, 4) | (register, 0x4044, 4) | inferred |
| 411 | 0x745190 | (unique, 0x1000080c, 8) = (ram, 0x325430, 8)() | (unique, 0x1000080c, 8) | (ram, 0x325430, 8) | inferred |
| 412 | 0x745190 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1d6, 4) | inferred |
| 413 | 0x745190 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1d6, 4) | inferred |
| 414 | 0x745190 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1d6, 4) | inferred |
| 415 | 0x745190 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1d6, 4) | inferred |
| 416 | 0x745190 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (unique, 0x48f00, 4) | inferred |
| 417 | 0x745190 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1d6, 4) | inferred |
| 418 | 0x745190 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (unique, 0x1000064c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (unique, 0x1000064c, 4) | inferred |
| 419 | 0x745190 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1d6, 4) | inferred |
| 420 | 0x745190 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (unique, 0x10000650, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (unique, 0x10000650, 4) | inferred |
| 421 | 0x745190 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d6, 4) | inferred |
| 422 | 0x745190 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (unique, 0x48f00, 4) | inferred |
| 423 | 0x745190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d6, 4) | inferred |
| 424 | 0x745190 | (register, 0x4000, 8) = ptrsub((unique, 0x1000080c, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (unique, 0x1000080c, 8), (const, 0x0, 4) | inferred |
| 425 | 0x745194 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 426 | 0x74519c | (ram, 0x3196e0, 8)((register, 0x4000, 8), (unique, 0x10000814, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x4000, 8), (unique, 0x10000814, 8),... | inferred |
| 427 | 0x74519c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1e1, 4) | inferred |
| 428 | 0x74519c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1e1, 4) | inferred |
| 429 | 0x74519c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e1, 4) | inferred |
| 430 | 0x74519c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1e1, 4) | inferred |
| 431 | 0x74519c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1e1, 4) | inferred |
| 432 | 0x74519c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1e1, 4) | inferred |
| 433 | 0x74519c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e1, 4) | inferred |
| 434 | 0x74519c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e1, 4) | inferred |
| 435 | 0x74519c | (unique, 0x10000814, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000814, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 436 | 0x7451a8 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 8) | inferred |
| 437 | 0x7451a8 | if ((unique, 0x31600, 1)) goto (ram, 0x7451b4, 1) |  | (ram, 0x7451b4, 1), (unique, 0x31600, 1) | inferred |
| 438 | 0x7451a8 | (unique, 0x10000638, 8) = copy((unique, 0x1000081c, 8)) | (unique, 0x10000638, 8) | (unique, 0x1000081c, 8) | inferred |
| 439 | 0x7451a8 | (unique, 0x1000081c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000081c, 8) | (unique, 0x23700, 8) | inferred |
| 440 | 0x7451b0 | (ram, 0x32e120, 8)((unique, 0x10000824, 8), (unique, 0x1000082c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000824, 8), (unique, 0x1000082c, 8) | inferred |
| 441 | 0x7451b0 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000630, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000630, 8), (const, 0x1ea, 4) | inferred |
| 442 | 0x7451b0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1ea, 4) | inferred |
| 443 | 0x7451b0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ea, 4) | inferred |
| 444 | 0x7451b0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1ea, 4) | inferred |
| 445 | 0x7451b0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ea, 4) | inferred |
| 446 | 0x7451b0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1ea, 4) | inferred |
| 447 | 0x7451b0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4) | inferred |
| 448 | 0x7451b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ea, 4) | inferred |
| 449 | 0x7451b0 | (unique, 0x10000630, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000630, 8) | (unique, 0x23700, 8) | inferred |
| 450 | 0x7451b0 | (unique, 0x10000824, 8) = cast((stack, 0xffffffffffffffa0, 8)) | (unique, 0x10000824, 8) | (stack, 0xffffffffffffffa0, 8) | inferred |
| 451 | 0x7451b0 | (unique, 0x1000082c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000082c, 8) | (unique, 0x23700, 8) | inferred |
| 452 | 0x7451b4 | (stack, 0xffffffffffffff88, 8) = phi((unique, 0x10000638, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000638, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 453 | 0x7451b4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 454 | 0x7451b4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 455 | 0x7451b4 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 456 | 0x7451b4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 457 | 0x7451b4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 458 | 0x7451b4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 459 | 0x7451b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 460 | 0x7451b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 461 | 0x7451b8 | (ram, 0x31d840, 8)((unique, 0x10000834, 8)) |  | (ram, 0x31d840, 8), (unique, 0x10000834, 8) | inferred |
| 462 | 0x7451b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1f3, 4) | inferred |
| 463 | 0x7451b8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1f3, 4) | inferred |
| 464 | 0x7451b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f3, 4) | inferred |
| 465 | 0x7451b8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1f3, 4) | inferred |
| 466 | 0x7451b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1f3, 4) | inferred |
| 467 | 0x7451b8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1f3, 4) | inferred |
| 468 | 0x7451b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1f3, 4) | inferred |
| 469 | 0x7451b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f3, 4) | inferred |
| 470 | 0x7451b8 | (unique, 0x10000834, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000834, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 471 | 0x7451bc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 472 | 0x7451bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 473 | 0x7451bc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 474 | 0x7451bc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 475 | 0x7451bc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 476 | 0x7451bc | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 477 | 0x7451bc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 478 | 0x7451d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 479 | 0x7451d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 480 | 0x7451d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 481 | 0x7451d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 482 | 0x7451d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 483 | 0x7451d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 484 | 0x7451d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 485 | 0x7451d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 486 | 0x7451d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 487 | 0x7451d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 488 | 0x7451d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 489 | 0x7451d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined8 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x744de8\n0x744e1c"]
    BB1["Block 1\n0x744eb4\n0x7451d4"]
    BB2["Block 2\n0x744e20\n0x744e24"]
    BB3["Block 3\n0x744ee0\n0x7451d4"]
    BB4["Block 4\n0x744e28\n0x744e34"]
    BB5["Block 5\n0x744e38\n0x744e38"]
    BB6["Block 6\n0x744e3c\n0x744e64"]
    BB7["Block 7\n0x744e68\n0x744e9c"]
    BB8["Block 8\n0x744f48\n0x744f58"]
    BB9["Block 9\n0x744ea0\n0x744eb0"]
    BB10["Block 10\n0x744f5c\n0x7451d4"]
    BB11["Block 11\n0x744ee8\n0x744ee8"]
    BB12["Block 12\n0x744eec\n0x744ef4"]
    BB13["Block 13\n0x744f68\n0x744f70"]
    BB14["Block 14\n0x744f74\n0x744f88"]
    BB15["Block 15\n0x744f8c\n0x744f94"]
    BB16["Block 16\n0x744fb0\n0x744fb0"]
    BB17["Block 17\n0x744fb4\n0x744fc4"]
    BB18["Block 18\n0x744fc8\n0x744fd4"]
    BB19["Block 19\n0x744fd8\n0x744fe4"]
    BB20["Block 20\n0x745000\n0x745010"]
    BB21["Block 21\n0x744fe8\n0x744ffc"]
    BB22["Block 22\n0x744f98\n0x744fac"]
    BB23["Block 23\n0x745014\n0x745064"]
    BB24["Block 24\n0x7451bc\n0x7451d4"]
    BB25["Block 25\n0x745068\n0x745080"]
    BB26["Block 26\n0x744ef8\n0x744f08"]
    BB27["Block 27\n0x745084\n0x7450bc"]
    BB28["Block 28\n0x744f0c\n0x744f44"]
    BB29["Block 29\n0x7450c0\n0x7450e8"]
    BB30["Block 30\n0x7451bc\n0x7451d4"]
    BB31["Block 31\n0x7450ec\n0x745100"]
    BB32["Block 32\n0x745104\n0x74510c"]
    BB33["Block 33\n0x74510c\n0x74510c"]
    BB34["Block 34\n0x745110\n0x745154"]
    BB35["Block 35\n0x745158\n0x74517c"]
    BB36["Block 36\n0x74517c\n0x74517c"]
    BB37["Block 37\n0x74517c\n0x74518c"]
    BB38["Block 38\n0x745190\n0x7451a8"]
    BB39["Block 39\n0x7451ac\n0x7451b0"]
    BB40["Block 40\n0x7451b4\n0x7451d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB30
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x744de8 | 0x744e1c | 0 | 2 |
| 1 | 0x744eb4 | 0x7451d4 | 1 | 0 |
| 2 | 0x744e20 | 0x744e24 | 1 | 2 |
| 3 | 0x744ee0 | 0x7451d4 | 1 | 0 |
| 4 | 0x744e28 | 0x744e34 | 1 | 2 |
| 5 | 0x744e38 | 0x744e38 | 1 | 2 |
| 6 | 0x744e3c | 0x744e64 | 1 | 1 |
| 7 | 0x744e68 | 0x744e9c | 2 | 2 |
| 8 | 0x744f48 | 0x744f58 | 1 | 1 |
| 9 | 0x744ea0 | 0x744eb0 | 1 | 1 |
| 10 | 0x744f5c | 0x7451d4 | 2 | 0 |
| 11 | 0x744ee8 | 0x744ee8 | 1 | 2 |
| 12 | 0x744eec | 0x744ef4 | 1 | 2 |
| 13 | 0x744f68 | 0x744f70 | 2 | 2 |
| 14 | 0x744f74 | 0x744f88 | 1 | 2 |
| 15 | 0x744f8c | 0x744f94 | 1 | 2 |
| 16 | 0x744fb0 | 0x744fb0 | 2 | 2 |
| 17 | 0x744fb4 | 0x744fc4 | 1 | 2 |
| 18 | 0x744fc8 | 0x744fd4 | 1 | 2 |
| 19 | 0x744fd8 | 0x744fe4 | 1 | 2 |
| 20 | 0x745000 | 0x745010 | 4 | 1 |
| 21 | 0x744fe8 | 0x744ffc | 2 | 1 |
| 22 | 0x744f98 | 0x744fac | 1 | 1 |
| 23 | 0x745014 | 0x745064 | 3 | 2 |
| 24 | 0x7451bc | 0x7451d4 | 1 | 0 |
| 25 | 0x745068 | 0x745080 | 1 | 1 |
| 26 | 0x744ef8 | 0x744f08 | 1 | 2 |
| 27 | 0x745084 | 0x7450bc | 1 | 1 |
| 28 | 0x744f0c | 0x744f44 | 1 | 1 |
| 29 | 0x7450c0 | 0x7450e8 | 2 | 2 |
| 30 | 0x7451bc | 0x7451d4 | 1 | 0 |
| 31 | 0x7450ec | 0x745100 | 1 | 1 |
| 32 | 0x745104 | 0x74510c | 2 | 2 |
| 33 | 0x74510c | 0x74510c | 1 | 1 |
| 34 | 0x745110 | 0x745154 | 2 | 2 |
| 35 | 0x745158 | 0x74517c | 1 | 2 |
| 36 | 0x74517c | 0x74517c | 1 | 1 |
| 37 | 0x74517c | 0x74518c | 2 | 1 |
| 38 | 0x745190 | 0x7451a8 | 2 | 2 |
| 39 | 0x7451ac | 0x7451b0 | 1 | 1 |
| 40 | 0x7451b4 | 0x7451d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x744de8\n0x744e1f"]
    BB1["Block 1\n0x744e20\n0x744e27"]
    BB2["Block 2\n0x744e28\n0x744e37"]
    BB3["Block 3\n0x744e38\n0x744e3b"]
    BB4["Block 4\n0x744e3c\n0x744e67"]
    BB5["Block 5\n0x744e68\n0x744e9f"]
    BB6["Block 6\n0x744ea0\n0x744eb3"]
    BB7["Block 7\n0x744eb4\n0x744edf"]
    BB8["Block 8\n0x744ee0\n0x744ee7"]
    BB9["Block 9\n0x744ee8\n0x744eeb"]
    BB10["Block 10\n0x744eec\n0x744ef7"]
    BB11["Block 11\n0x744ef8\n0x744f0b"]
    BB12["Block 12\n0x744f0c\n0x744f47"]
    BB13["Block 13\n0x744f48\n0x744f5b"]
    BB14["Block 14\n0x744f5c\n0x744f67"]
    BB15["Block 15\n0x744f68\n0x744f73"]
    BB16["Block 16\n0x744f74\n0x744f8b"]
    BB17["Block 17\n0x744f8c\n0x744f97"]
    BB18["Block 18\n0x744f98\n0x744faf"]
    BB19["Block 19\n0x744fb0\n0x744fb3"]
    BB20["Block 20\n0x744fb4\n0x744fc7"]
    BB21["Block 21\n0x744fc8\n0x744fd7"]
    BB22["Block 22\n0x744fd8\n0x744fe7"]
    BB23["Block 23\n0x744fe8\n0x744fff"]
    BB24["Block 24\n0x745000\n0x745013"]
    BB25["Block 25\n0x745014\n0x745067"]
    BB26["Block 26\n0x745068\n0x745083"]
    BB27["Block 27\n0x745084\n0x7450bf"]
    BB28["Block 28\n0x7450c0\n0x7450eb"]
    BB29["Block 29\n0x7450ec\n0x745103"]
    BB30["Block 30\n0x745104\n0x745157"]
    BB31["Block 31\n0x745158\n0x74518f"]
    BB32["Block 32\n0x745190\n0x7451ab"]
    BB33["Block 33\n0x7451ac\n0x7451b3"]
    BB34["Block 34\n0x7451b4\n0x7451bb"]
    BB35["Block 35\n0x7451bc\n0x7451d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"UNCONDITIONAL JUMP"| BB35
    BB8 -->|"UNCONDITIONAL JUMP"| BB35
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB35
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x744de8 | 0x744e1f | 14 |
| 1 | 0x744e20 | 0x744e27 | 2 |
| 2 | 0x744e28 | 0x744e37 | 4 |
| 3 | 0x744e38 | 0x744e3b | 1 |
| 4 | 0x744e3c | 0x744e67 | 11 |
| 5 | 0x744e68 | 0x744e9f | 14 |
| 6 | 0x744ea0 | 0x744eb3 | 5 |
| 7 | 0x744eb4 | 0x744edf | 11 |
| 8 | 0x744ee0 | 0x744ee7 | 2 |
| 9 | 0x744ee8 | 0x744eeb | 1 |
| 10 | 0x744eec | 0x744ef7 | 3 |
| 11 | 0x744ef8 | 0x744f0b | 5 |
| 12 | 0x744f0c | 0x744f47 | 15 |
| 13 | 0x744f48 | 0x744f5b | 5 |
| 14 | 0x744f5c | 0x744f67 | 3 |
| 15 | 0x744f68 | 0x744f73 | 3 |
| 16 | 0x744f74 | 0x744f8b | 6 |
| 17 | 0x744f8c | 0x744f97 | 3 |
| 18 | 0x744f98 | 0x744faf | 6 |
| 19 | 0x744fb0 | 0x744fb3 | 1 |
| 20 | 0x744fb4 | 0x744fc7 | 5 |
| 21 | 0x744fc8 | 0x744fd7 | 4 |
| 22 | 0x744fd8 | 0x744fe7 | 4 |
| 23 | 0x744fe8 | 0x744fff | 6 |
| 24 | 0x745000 | 0x745013 | 5 |
| 25 | 0x745014 | 0x745067 | 21 |
| 26 | 0x745068 | 0x745083 | 7 |
| 27 | 0x745084 | 0x7450bf | 15 |
| 28 | 0x7450c0 | 0x7450eb | 11 |
| 29 | 0x7450ec | 0x745103 | 6 |
| 30 | 0x745104 | 0x745157 | 21 |
| 31 | 0x745158 | 0x74518f | 14 |
| 32 | 0x745190 | 0x7451ab | 7 |
| 33 | 0x7451ac | 0x7451b3 | 2 |
| 34 | 0x7451b4 | 0x7451bb | 2 |
| 35 | 0x7451bc | 0x7451d7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 13 | 20 |
| 18 | 21 |
| 15 | 22 |
| 13 | 23 |
| 23 | 25 |
| 12 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 11 | 30 |
| 29 | 31 |
| 11 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 38 | 39 |
| 38 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexInAirAndLand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100004e2, 8) |
| global_write | addr: (unique, 0x100004ea, 8) |
| global_write | addr: (unique, 0x100006cc, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000664, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004fa, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100007b4, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000051a, 8) |
| global_write | addr: (unique, 0x10000522, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100006b4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x321a40, 8) |
| call_arg | callee: (ram, 0x31fc20, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    SetFinishCallback_callee["SetFinishCallback"]
    CreateNextSubTask -->|"call"| SetFinishCallback_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    CreateNextSubTask -->|"call"| GetPadFromPlayer_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    GetPedWalkLeftRight_callee["GetPedWalkLeftRight"]
    CreateNextSubTask -->|"call"| GetPedWalkLeftRight_callee
    GetPedWalkUpDown_callee["GetPedWalkUpDown"]
    CreateNextSubTask -->|"call"| GetPedWalkUpDown_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    AddAudioEvent_callee["AddAudioEvent"]
    CreateNextSubTask -->|"call"| AddAudioEvent_callee
    GetIsWearingBalaclava_callee["GetIsWearingBalaclava"]
    CreateNextSubTask -->|"call"| GetIsWearingBalaclava_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    AddAudioEvent_callee["AddAudioEvent"]
    CreateNextSubTask -->|"call"| AddAudioEvent_callee
    GetIsWearingBalaclava_callee["GetIsWearingBalaclava"]
    CreateNextSubTask -->|"call"| GetIsWearingBalaclava_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    CreateNextSubTask -->|"call"| CEventEditableResponse_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    GetEventGlobalGroup_callee["GetEventGlobalGroup"]
    CreateNextSubTask -->|"call"| GetEventGlobalGroup_callee
    Add_callee["Add"]
    CreateNextSubTask -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateNextSubTask -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    CreateNextSubTask -->|"call"| _CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x744e14` | Yes | No |  |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x744e5c` | No | Yes | SetFinishCallback |
| `operator_new` | `CTask` | `0x32c460` | `0x744e70` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x744e78` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x744eb8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x744ec0` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x744f10` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x744f18` | No | Yes | CTaskSimple |
| `IsPlayer` | `CPed` | `0x328750` | `0x744f6c` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x744f78` | No | Yes | GetPadFromPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x744f9c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x744fa4` | No | Yes | CTaskSimple |
| `GetPedWalkLeftRight` | `CPad` | `0x321a40` | `0x744fcc` | No | Yes | GetPedWalkLeftRight |
| `GetPedWalkUpDown` | `CPad` | `0x31fc20` | `0x744fdc` | No | Yes | GetPedWalkUpDown |
| `operator_new` | `CTask` | `0x32c460` | `0x744fec` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x744ff4` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x745004` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x74500c` | No | Yes | CTaskSimple |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x74505c` | No | Yes | AddAudioEvent |
| `GetIsWearingBalaclava` | `CPedClothesDesc` | `0x3314d0` | `0x74506c` | No | Yes | GetIsWearingBalaclava |
| `operator_new` | `CTask` | `0x32c460` | `0x745088` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x745090` | No | Yes | CTaskSimple |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x7450e0` | No | Yes | AddAudioEvent |
| `GetIsWearingBalaclava` | `CPedClothesDesc` | `0x3314d0` | `0x7450f0` | No | Yes | GetIsWearingBalaclava |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x745114` | No | Yes | CEventEditableResponse |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x745148` | No | Yes | RegisterReference |
| `GetEventGlobalGroup` | `—` | `0x325430` | `0x745190` | No | Yes | GetEventGlobalGroup |
| `Add` | `CEventGroup` | `0x3196e0` | `0x74519c` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7451b0` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x31d840` | `0x7451b8` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8834e8` | — | — | INDIRECTION | No | Yes |
| `0x8fd218` | — | — | DATA | No | Yes |
| `0x93a408` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexInAirAndLand`

```mermaid
classDiagram
    class CTaskComplexInAirAndLand {
        CTaskComplex super_CTaskComplex
        uint8 m_bIsJumping
        uint8 m_bIsFallingToDeath
        uint8 m_bDisableClimb
        CTaskComplexInAirAndLand()
        CreateTask()
        CreateTask()
        CTaskComplexInAirAndLand()
        virtual ~CTaskComplexInAirAndLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a3a8`
