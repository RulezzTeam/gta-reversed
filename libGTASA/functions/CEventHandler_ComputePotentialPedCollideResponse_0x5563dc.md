# Function: `ComputePotentialPedCollideResponse`

> **Qualified Name:** `CEventHandler::ComputePotentialPedCollideResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5563dc` |
| **Signature** | `void ComputePotentialPedCollideResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x5563dc` .. `0x556597` |

## Function Metadata

**Comment:**

EventHandler.cpp:5276
DWARF DIE: 7e9c13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePotentialPedCollideResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5563dc
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePotentialPedCollideResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexPartnerShove @ 0x32cc40 | CTaskComplexPartnerShove
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetMoveStateFromGoToTask @ 0x327a60 | CPedIntelligence
 * CALLEE: CTaskComplexAvoidOtherPedWhileWandering @ 0x320100 | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: _func_int * * | _func_int
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: short | short
 * TYPE: CEventHandler * | CEventHandler
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* EventHandler.cpp:5276
   DWARF DIE: 7e9c13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePotentialPedCollideResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePotentialPedCollideResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  _func_int **pp_Var1;
  CSimpleTransform *pCVar2;
  short sVar3;
  bool8 bVar4;
  int iVar5;
  CTask *pCVar6;
  CTask *pCVar7;
  CTaskComplexAvoidOtherPedWhileWandering *this_00;
  CMatrix *pCVar8;
  CPed *pPartner;
  int iVar9;
  int iMoveState;
  _func_int **pp_Var10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  
                    /* Unresolved local var: CPed * pOtherPed@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: int iTaskType@[???]
                       Unresolved local var: CEventPotentialWalkIntoPed * pEventWalkIntoPed@[???] */
                    /* Begin: inline CPed * GetOtherPed(CEventPotentialWalkIntoPed * this) */
  pPartner = (CPed *)pEvent[2]._vptr_CEvent;
  if (pPartner != (CPed *)0x0) {
    bVar4 = CTask::IsGoToTask(pTaskActiveSimplest);
    if (bVar4 == '\0') {
      iVar9 = 4;
    }
    else {
                    /* Begin: inline int GetMoveState(CEventPotentialWalkIntoPed * this) */
      iVar9 = pEvent[2].m_iAccumulatedTime;
    }
    sVar3 = *(short *)&pEvent->field_0xe;
    if (sVar3 == 0x4b9) {
      pCVar6 = CTask::operator_new(0x88);
      CTaskComplexPartnerShove::CTaskComplexPartnerShove
                ((CTaskComplexPartnerShove *)pCVar6,"CompPotPedCollResp",pPartner,'\x01',0.5,1,
                 (CVector)ZEXT412(0));
      this->m_pTaskEventResponse = pCVar6;
    }
    else if (sVar3 == 0x395) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CTaskComplexGangFollower * pTaskGangFollower@[???]
                       Unresolved local var: CVector * vTarget@[???]
                       Unresolved local var: bool bMovingTarget@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar6 = CTaskManager::FindActiveTaskByType
                         (&this->m_pPed->m_pPedIntelligence->m_taskManager,0x4b7);
      iMoveState = iVar9;
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CPed * pGangLeader@[???] */
                    /* Begin: inline CPed * GetLeader(CTaskComplexGangFollower * this) */
      if ((((4 < iVar9) && (pCVar6 != (CTask *)0x0)) && (pCVar6 != (CTask *)0x0)) &&
         (pp_Var10 = pCVar6[2]._vptr_CTask, pp_Var10 != (_func_int **)0x0)) {
                    /* Begin: lexical_block_3_2_0
                       Unresolved local var: int iLeaderMoveState@[???]
                       Unresolved local var: TTaskComplexSeekEntityBase * pTaskSeekEntity@[???] */
        if (pp_Var10[0xa8] == (_func_int *)0x0) {
          iVar5 = CPedIntelligence::GetMoveStateFromGoToTask((CPedIntelligence *)pp_Var10[0xa7]);
        }
        else {
                    /* Begin: inline eMoveState GetMoveState(CPed * this) */
          iVar5 = *(int *)(pp_Var10 + 0xaa);
        }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        pCVar7 = CTaskManager::FindActiveTaskByType
                           (&this->m_pPed->m_pPedIntelligence->m_taskManager,0x38b);
        if ((iVar5 < 6) && (pCVar7 != (CTask *)0x0)) {
                    /* Begin: lexical_block_3_2_0_5
                       Unresolved local var: float fDistSqr@[???]
                       Unresolved local var: float fSeekSlowDownDistSqr@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pp_Var1 = pp_Var10 + 1;
          if (pp_Var10[3] != (_func_int *)0x0) {
            pp_Var1 = (_func_int **)(pp_Var10[3] + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          pCVar2 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar8->tx;
          }
          uVar13 = (pCVar2->m_translate).super_RwV3d.x;
          uVar15 = (pCVar2->m_translate).super_RwV3d.y;
          fVar11 = SUB84(*pp_Var1,0) - (float)uVar13;
          fVar12 = (float)((ulong)*pp_Var1 >> 0x20) - (float)uVar15;
          fVar14 = *(float *)((long)&pCVar7[2].m_pParent + 4);
          fVar14 = fVar14 * fVar14;
          iMoveState = 4;
          if (fVar14 <= (fVar11 * fVar11 + fVar12 * fVar12 + 0.0) - fVar14) {
            iMoveState = iVar9;
          }
        }
      }
      this_00 = CTask::operator_new(0x70);
      CTaskComplexAvoidOtherPedWhileWandering::CTaskComplexAvoidOtherPedWhileWandering
                (this_00,pPartner,(CVector *)((long)&pEvent[1]._vptr_CEvent + 4),iMoveState);
      this->m_pTaskEventResponse = (CTask *)this_00;
      if (pCVar6 != (CTask *)0x0) {
                    /* Begin: inline void SetMovingTarget(CTaskComplexAvoidOtherPedWhileWandering *
                       this) */
        this_00->field_0x6c = this_00->field_0x6c | 4;
      }
    }
    else if (sVar3 == 200) {
      this->m_pTaskEventResponse = (CTask *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5563f8` | **LOAD** | `(unique, 0x10000292, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 1 | `0x5563f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5563f8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5563f8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 4 | `0x556400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x556400` | **CBRANCH** | `` | `(ram, 0x556580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x556408` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 7 | `0x556410` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x556410` | **CBRANCH** | `` | `(ram, 0x55641c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x556414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x556414` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x556414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x556418` | **BRANCH** | `` | `(ram, 0x556420, 1)` | Unconditional jump to target address |
| 13 | `0x55641c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 14 | `0x556420` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 15 | `0x556420` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x556420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x556420` | **CAST** | `(unique, 0x1000029a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 18 | `0x556424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4b9, 2)` | Integer equality comparison (==) |
| 19 | `0x556428` | **CBRANCH** | `` | `(ram, 0x556444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x55642c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x395, 2)` | Integer equality comparison (==) |
| 21 | `0x556430` | **CBRANCH** | `` | `(ram, 0x556480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x556434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 23 | `0x556438` | **CBRANCH** | `` | `(ram, 0x556580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x55643c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x55643c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x556440` | **BRANCH** | `` | `(ram, 0x556580, 1)` | Unconditional jump to target address |
| 27 | `0x556448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 28 | `0x556474` | **CALL** | `` | `(ram, 0x32cc40, 8), (unique, 0x100002a2, 8), (unique, 0x1000009a, 8),...` | Direct function call |
| 29 | `0x556474` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x556474` | **COPY** | `(unique, 0x1000009a, 8)` | `(const, 0x8457c1, 8)` | Direct copy/assignment of a value |
| 31 | `0x556474` | **CAST** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x556474` | **CAST** | `(unique, 0x100002aa, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 33 | `0x556478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x556478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x55647c` | **BRANCH** | `` | `(ram, 0x556580, 1)` | Unconditional jump to target address |
| 36 | `0x556480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 37 | `0x556480` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x556488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x556488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x55648c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x556490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b7, 4)` | Direct function call |
| 42 | `0x55649c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 43 | `0x55649c` | **CBRANCH** | `` | `(ram, 0x55654c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x55649c` | **COPY** | `(unique, 0x10000272, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 45 | `0x5564a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5564a0` | **CBRANCH** | `` | `(ram, 0x55654c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5564a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x5564a4` | **CBRANCH** | `` | `(ram, 0x55654c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5564a8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 50 | `0x5564a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5564a8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5564ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x5564ac` | **CBRANCH** | `` | `(ram, 0x55654c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5564b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x5564b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0xa8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5564b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x5564b4` | **CBRANCH** | `` | `(ram, 0x5564c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5564b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 59 | `0x5564b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0xaa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5564b8` | **CAST** | `(unique, 0x100002be, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x5564bc` | **BRANCH** | `` | `(ram, 0x5564cc, 1)` | Unconditional jump to target address |
| 62 | `0x5564c0` | **LOAD** | `(unique, 0x100002b6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x5564c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0xa7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5564c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 65 | `0x5564c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327a60, 8), (register, 0x4000, 8)` | Direct function call |
| 66 | `0x5564cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 67 | `0x5564cc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5564cc` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5564d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5564d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5564d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5564dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x38b, 4)` | Direct function call |
| 73 | `0x5564e4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c0, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 74 | `0x5564e4` | **CBRANCH** | `` | `(ram, 0x55654c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5564e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x5564e8` | **CBRANCH** | `` | `(ram, 0x55654c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5564ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x5564ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5564f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 80 | `0x5564f0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5564f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5564fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x556500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x556504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x556504` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x556504` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x556504` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x556504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x556508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x556508` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000262, 8), (unique, 0x1000026a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x556508` | **COPY** | `(unique, 0x10000262, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 92 | `0x556508` | **COPY** | `(unique, 0x1000026a, 8)` | `(unique, 0x100002c6, 8)` | Direct copy/assignment of a value |
| 93 | `0x556508` | **CAST** | `(unique, 0x100002c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x55650c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x55650c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x55650c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x55650c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x556510` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 99 | `0x556514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x556518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x55651c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x55651c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000252, 8), (unique, 0x1000025a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x55651c` | **COPY** | `(unique, 0x10000252, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 104 | `0x55651c` | **COPY** | `(unique, 0x1000025a, 8)` | `(unique, 0x100002ce, 8)` | Direct copy/assignment of a value |
| 105 | `0x55651c` | **CAST** | `(unique, 0x100002ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x556520` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x556520` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x556520` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x556520` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x556520` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x556520` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x556520` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 113 | `0x556520` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 114 | `0x556528` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100002de, 4)` | Floating-point subtraction |
| 115 | `0x556528` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x100002e2, 4)` | Floating-point subtraction |
| 116 | `0x556528` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x556528` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000024a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x556528` | **INT_RIGHT** | `(unique, 0x1000024a, 8)` | `(unique, 0x100002d6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x556528` | **CAST** | `(unique, 0x100002d6, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 120 | `0x556528` | **CAST** | `(unique, 0x100002de, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 121 | `0x556528` | **CAST** | `(unique, 0x100002e2, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 122 | `0x55652c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x55652c` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x55652c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x55652c` | **INT_ADD** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x4, 8)` | Integer addition |
| 126 | `0x55652c` | **CAST** | `(unique, 0x100002e6, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 127 | `0x55652c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ee, 8)` | Type cast without changing bit representation |
| 128 | `0x556530` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 129 | `0x556530` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 130 | `0x556534` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 131 | `0x556538` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 132 | `0x55653c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 133 | `0x556540` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 134 | `0x556544` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 135 | `0x556548` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x556548` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 137 | `0x556548` | **COPY** | `(unique, 0x1000028a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 138 | `0x556548` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 139 | `0x55654c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000272, 4), (unique, 0x10000272, 4), (unique, 0x10000272...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x556550` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x556550` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x556550` | **INT_ADD** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x4, 8)` | Integer addition |
| 143 | `0x556550` | **CAST** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 144 | `0x556550` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 145 | `0x556554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 146 | `0x556568` | **CALL** | `` | `(ram, 0x320100, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (un...` | Direct function call |
| 147 | `0x55656c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000306, 8)` | Store value to memory address |
| 148 | `0x55656c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x55656c` | **CAST** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x556570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x556570` | **CBRANCH** | `` | `(ram, 0x556580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x556574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 153 | `0x556574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x556578` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 155 | `0x55657c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 156 | `0x55657c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x556594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (register, 0x5024, 4) | ? | — | 1212 | 1236 | 24 |
| fVar14 | (register, 0x5020, 4) | ? | — | 299 | 1030 | 731 |
| fVar14 | (register, 0x5020, 4) | ? | — | 279 | 299 | 20 |
| uVar13 | (register, 0x5020, 4) | ? | — | 1211 | 1235 | 24 |
| fVar12 | (register, 0x5004, 4) | ? | — | 274 | 285 | 11 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 1157 | 1172 | 15 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 42 | 42 | 0 |
| pPartner | (register, 0x40a0, 8) | ? | — | 38 | 1226 | 1188 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 229 | 1191 | 962 |
| this_00 | (register, 0x4000, 8) | ? | — | 337 | 1241 | 904 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 177 | 1169 | 992 |
| fVar11 | (register, 0x5000, 4) | ? | — | 273 | 284 | 11 |
| pp_Var10 | (register, 0x40c8, 8) | ? | — | 153 | 1186 | 1033 |
| iMoveState | (unique, 0x10000272, 4) | ? | — | 999 | 1218 | 219 |
| iMoveState | (unique, 0x1000028a, 4) | ? | — | 999 | 1224 | 225 |
| iMoveState | (unique, 0x1000028e, 4) | ? | — | 999 | 1225 | 226 |
| iMoveState | (register, 0x40b0, 4) | ? | — | 343 | 999 | 656 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 48 | 998 | 950 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 146 | 1225 | 1079 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 998 | 1001 | 3 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 478 | 1207 | 729 |
| pCVar2 | (unique, 0x10000252, 8) | ? | — | 478 | 1214 | 736 |
| pCVar2 | (unique, 0x1000025a, 8) | ? | — | 478 | 1215 | 737 |
| pp_Var1 | (unique, 0x3b500, 8) | ? | — | 242 | 480 | 238 |
| pp_Var1 | (unique, 0x10000262, 8) | ? | — | 480 | 1216 | 736 |
| pp_Var1 | (unique, 0x1000026a, 8) | ? | — | 480 | 1217 | 737 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 363 | 1228 | 865 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 134 | 1165 | 1031 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 161 | 1011 | 850 |
| iVar5 | (register, 0x4000, 4) | ? | — | 359 | 1011 | 652 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 190 | 1011 | 821 |
| bVar4 | (register, 0x4000, 1) | ? | — | 42 | 45 | 3 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 52 | 81 | 29 |
| this | (register, 0x4000, 8) | ? | — | 1162 | 1175 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iMoveState | (register, 0x40b0, 4) | 0x55654c | CALL@0x556568 |
| iVar9 | (register, 0x40b0, 4) | 0x556420 | INT_SLESS@0x55649c, COPY@0x55649c, COPY@0x556548 |
| pCVar2 | (unique, 0x3b500, 8) | 0x55651c | PTRSUB@0x556520, PTRSUB@0x556520 |
| pp_Var1 | (unique, 0x3b500, 8) | 0x556508 | LOAD@0x556510 |
| iVar5 | (register, 0x40c0, 4) | 0x5564cc | INT_SLESS@0x5564e4 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 103

## Decompiler AST

Nodes: 344 | Edges: 343

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5563dc | — |
| block_1 | BlockNode | B1 | 0x556404 | — |
| block_2 | BlockNode | B2 | 0x55641c | — |
| block_3 | BlockNode | B3 | 0x556414 | — |
| block_4 | BlockNode | B4 | 0x556420 | — |
| block_5 | BlockNode | B5 | 0x556444 | — |
| block_6 | BlockNode | B6 | 0x55642c | — |
| block_7 | BlockNode | B7 | 0x556480 | — |
| block_8 | BlockNode | B8 | 0x5564a0 | — |
| block_9 | BlockNode | B9 | 0x5564a4 | — |
| block_10 | BlockNode | B10 | 0x5564a8 | — |
| block_11 | BlockNode | B11 | 0x5564b0 | — |
| block_12 | BlockNode | B12 | 0x5564c0 | — |
| block_13 | BlockNode | B13 | 0x5564b8 | — |
| block_14 | BlockNode | B14 | 0x5564cc | — |
| block_15 | BlockNode | B15 | 0x5564e8 | — |
| block_16 | BlockNode | B16 | 0x5564ec | — |
| block_17 | BlockNode | B17 | 0x556508 | — |
| block_18 | BlockNode | B18 | 0x556508 | — |
| block_19 | BlockNode | B19 | 0x55651c | — |
| block_20 | BlockNode | B20 | 0x55651c | — |
| block_21 | BlockNode | B21 | 0x556548 | — |
| block_22 | BlockNode | B22 | 0x55654c | — |
| block_23 | BlockNode | B23 | 0x556574 | — |
| block_24 | BlockNode | B24 | 0x556434 | — |
| block_25 | BlockNode | B25 | 0x55643c | — |
| block_26 | BlockNode | B26 | 0x556580 | — |
| stmt_0 | StmtNode | load | 0x5563f8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000292, 8) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5563f8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5563f8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5563f8 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000292, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x556400 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x556400 | 5 |
| expr_11 | ExprNode | None (ram, 0x556580, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x556408 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x556410 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x556410 | 8 |
| expr_17 | ExprNode | None (ram, 0x55641c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x556414 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x556414 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x556414 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x556418 | 12 |
| expr_25 | ExprNode | None (ram, 0x556420, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x55641c | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 4) (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | load | 0x556420 | 14 |
| expr_29 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x556420 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x556420 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x556420 | 17 |
| expr_35 | ExprNode | (unique, 0x1000029a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x556424 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x4b9, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x556428 | 19 |
| expr_39 | ExprNode | None (ram, 0x556444, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x55642c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x395, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x556430 | 21 |
| expr_43 | ExprNode | None (ram, 0x556480, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x556434 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x556438 | 23 |
| expr_47 | ExprNode | None (ram, 0x556580, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x55643c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55643c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x556440 | 26 |
| expr_53 | ExprNode | None (ram, 0x556580, 1) | — | — |
| stmt_54 | StmtNode | call | 0x556448 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_56 | StmtNode | call | 0x556474 | 28 |
| expr_57 | ExprNode | None (ram, 0x32cc40, 8), (unique, 0x100002a2, 8), (unique, 0x1000009a, 8), (r... | — | — |
| stmt_58 | StmtNode | assignment | 0x556474 | 29 |
| expr_59 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x556474 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009a, 8) (const, 0x8457c1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x556474 | 31 |
| expr_63 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x556474 | 32 |
| expr_65 | ExprNode | (unique, 0x100002aa, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_66 | StmtNode | store | 0x556478 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x556478 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x55647c | 35 |
| expr_71 | ExprNode | None (ram, 0x556580, 1) | — | — |
| stmt_72 | StmtNode | load | 0x556480 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x556480 | 37 |
| expr_75 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x556488 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x556488 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55648c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x556490 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b7... | — | — |
| stmt_84 | StmtNode | assignment | 0x55649c | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (register, 0x40b0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x55649c | 43 |
| expr_87 | ExprNode | None (ram, 0x55654c, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x55649c | 44 |
| expr_89 | ExprNode | (unique, 0x10000272, 4) (register, 0x40b0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5564a0 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5564a0 | 46 |
| expr_93 | ExprNode | None (ram, 0x55654c, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5564a4 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5564a4 | 48 |
| expr_97 | ExprNode | None (ram, 0x55654c, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x5564a8 | 49 |
| expr_99 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5564a8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5564a8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ea, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5564ac | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5564ac | 53 |
| expr_107 | ExprNode | None (ram, 0x55654c, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x5564b0 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5564b0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0xa8, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5564b4 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x5564b4 | 57 |
| expr_115 | ExprNode | None (ram, 0x5564c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x5564b8 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5564b8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0xaa, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5564b8 | 60 |
| expr_121 | ExprNode | (unique, 0x100002be, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5564bc | 61 |
| expr_123 | ExprNode | None (ram, 0x5564cc, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5564c0 | 62 |
| expr_125 | ExprNode | (unique, 0x100002b6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5564c0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0xa7, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5564c0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5564c4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x327a60, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5564cc | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5564cc | 67 |
| expr_135 | ExprNode | (register, 0x40c0, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5564cc | 68 |
| expr_137 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5564d4 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5564d4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5564d8 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x5564dc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x38b... | — | — |
| stmt_146 | StmtNode | assignment | 0x5564e4 | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (register, 0x40c0, 4), (const, 0x6, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5564e4 | 74 |
| expr_149 | ExprNode | None (ram, 0x55654c, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5564e8 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x5564e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x55654c, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x5564ec | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5564ec | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5564f0 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5564f0 | 80 |
| expr_161 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5564f4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5564fc | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x556500 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x556504 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x556504 | 85 |
| expr_171 | ExprNode | (unique, 0x10000192, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x556504 | 86 |
| expr_173 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x556504 | 87 |
| expr_175 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x556504 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ea, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x556508 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x556508 | 90 |
| expr_181 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000262, 8), (unique, 0x1000026a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x556508 | 91 |
| expr_183 | ExprNode | (unique, 0x10000262, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x556508 | 92 |
| expr_185 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x556508 | 93 |
| expr_187 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55650c | 94 |
| expr_189 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x55650c | 95 |
| expr_191 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x55650c | 96 |
| expr_193 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x55650c | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x556510 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x556514 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x556518 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x55651c | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x55651c | 102 |
| expr_205 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000252, 8), (unique, 0x1000025a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x55651c | 103 |
| expr_207 | ExprNode | (unique, 0x10000252, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x55651c | 104 |
| expr_209 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x55651c | 105 |
| expr_211 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x556520 | 106 |
| expr_213 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x556520 | 107 |
| expr_215 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x556520 | 108 |
| expr_217 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x556520 | 109 |
| expr_219 | ExprNode | (unique, 0x10000232, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x556520 | 110 |
| expr_221 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x556520 | 111 |
| expr_223 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | load | 0x556520 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_226 | StmtNode | load | 0x556520 | 113 |
| expr_227 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x556528 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100002de, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x556528 | 115 |
| expr_231 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (unique, 0x100002e2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x556528 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x556528 | 117 |
| expr_235 | ExprNode | (register, 0x5004, 4) (unique, 0x1000024a, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x556528 | 118 |
| expr_237 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100002d6, 8), (const, 0x20, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x556528 | 119 |
| expr_239 | ExprNode | (unique, 0x100002d6, 8) (register, 0x5000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x556528 | 120 |
| expr_241 | ExprNode | (unique, 0x100002de, 4) (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x556528 | 121 |
| expr_243 | ExprNode | (unique, 0x100002e2, 4) (register, 0x5024, 4) | — | — |
| stmt_244 | StmtNode | load | 0x55652c | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x55652c | 123 |
| expr_247 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x55652c | 124 |
| expr_249 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x55652c | 125 |
| expr_251 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x55652c | 126 |
| expr_253 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x55652c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ee, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x556530 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x556530 | 129 |
| expr_259 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x556534 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x556538 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x55653c | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x556540 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x556544 | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x556548 | 135 |
| expr_271 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x556548 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x556548 | 137 |
| expr_275 | ExprNode | (unique, 0x1000028a, 4) (register, 0x4040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x556548 | 138 |
| expr_277 | ExprNode | (unique, 0x1000028e, 4) (register, 0x40b0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x55654c | 139 |
| expr_279 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000272, 4), (unique, 0x10000272, 4), (uniq... | — | — |
| stmt_280 | StmtNode | assignment | 0x556550 | 140 |
| expr_281 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x556550 | 141 |
| expr_283 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x556550 | 142 |
| expr_285 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x556550 | 143 |
| expr_287 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000122, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x556550 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_290 | StmtNode | call | 0x556554 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_292 | StmtNode | call | 0x556568 | 146 |
| expr_293 | ExprNode | None (ram, 0x320100, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (uniqu... | — | — |
| stmt_294 | StmtNode | store | 0x55656c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000306, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x55656c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x55656c | 149 |
| expr_299 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x556570 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x556570 | 151 |
| expr_303 | ExprNode | None (ram, 0x556580, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | load | 0x556574 | 152 |
| expr_305 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x556574 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x556578 | 154 |
| expr_309 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_310 | StmtNode | store | 0x55657c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x55657c | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_314 | StmtNode | return | 0x556594 | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5563f8 | (unique, 0x10000292, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000292, 8) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 1 | 0x5563f8 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5563f8 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5563f8 | (register, 0x40a0, 8) = cast((unique, 0x10000292, 8)) | (register, 0x40a0, 8) | (unique, 0x10000292, 8) | inferred |
| 4 | 0x556400 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x556400 | if ((unique, 0x31600, 1)) goto (ram, 0x556580, 1) |  | (ram, 0x556580, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x556408 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 7 | 0x556410 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 8 | 0x556410 | if ((unique, 0x31500, 1)) goto (ram, 0x55641c, 1) |  | (ram, 0x55641c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x556414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x556414 | (unique, 0x100000b2, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 11 | 0x556414 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x556418 | branch((ram, 0x556420, 1)) |  | (ram, 0x556420, 1) | inferred |
| 13 | 0x55641c | (register, 0x40b0, 4) = copy((const, 0x4, 4)) | (register, 0x40b0, 4) | (const, 0x4, 4) | inferred |
| 14 | 0x556420 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 15 | 0x556420 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | inferred |
| 16 | 0x556420 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 17 | 0x556420 | (unique, 0x1000029a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000029a, 8) | (unique, 0xbe00, 8) | inferred |
| 18 | 0x556424 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x4b9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4b9, 2) | inferred |
| 19 | 0x556428 | if ((register, 0x108, 1)) goto (ram, 0x556444, 1) |  | (ram, 0x556444, 1), (register, 0x108, 1) | inferred |
| 20 | 0x55642c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x395, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x395, 2) | inferred |
| 21 | 0x556430 | if ((register, 0x108, 1)) goto (ram, 0x556480, 1) |  | (ram, 0x556480, 1), (register, 0x108, 1) | inferred |
| 22 | 0x556434 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 23 | 0x556438 | if ((register, 0x108, 1)) goto (ram, 0x556580, 1) |  | (ram, 0x556580, 1), (register, 0x108, 1) | inferred |
| 24 | 0x55643c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x55643c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x556440 | branch((ram, 0x556580, 1)) |  | (ram, 0x556580, 1) | inferred |
| 27 | 0x556448 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 28 | 0x556474 | (ram, 0x32cc40, 8)((unique, 0x100002a2, 8), (unique, 0x1000009a, 8), (register, 0x40a0, 8), (const, 0x1, 1), (const, 0x3f000000, 4), (const, 0x1, 4), (unique, 0x100002aa, 12)) |  | (ram, 0x32cc40, 8), (unique, 0x100002a2, 8), (unique, 0x1000009a, 8... | inferred |
| 29 | 0x556474 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (const, 0x0, 4) | inferred |
| 30 | 0x556474 | (unique, 0x1000009a, 8) = copy((const, 0x8457c1, 8)) | (unique, 0x1000009a, 8) | (const, 0x8457c1, 8) | inferred |
| 31 | 0x556474 | (unique, 0x100002a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x556474 | (unique, 0x100002aa, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100002aa, 12) | (VARIABLE, 0x0, 12) | inferred |
| 33 | 0x556478 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 34 | 0x556478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 35 | 0x55647c | branch((ram, 0x556580, 1)) |  | (ram, 0x556580, 1) | inferred |
| 36 | 0x556480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 37 | 0x556480 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x556488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x556488 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 40 | 0x55648c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 41 | 0x556490 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b7, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b7, 4) | inferred |
| 42 | 0x55649c | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (register, 0x40b0, 4) | inferred |
| 43 | 0x55649c | if ((unique, 0x2400, 1)) goto (ram, 0x55654c, 1) |  | (ram, 0x55654c, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x55649c | (unique, 0x10000272, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000272, 4) | (register, 0x40b0, 4) | inferred |
| 45 | 0x5564a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5564a0 | if ((unique, 0x31600, 1)) goto (ram, 0x55654c, 1) |  | (ram, 0x55654c, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x5564a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5564a4 | if ((unique, 0x31600, 1)) goto (ram, 0x55654c, 1) |  | (ram, 0x55654c, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x5564a8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 50 | 0x5564a8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 51 | 0x5564a8 | (unique, 0x100000ea, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5564ac | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5564ac | if ((unique, 0x31600, 1)) goto (ram, 0x55654c, 1) |  | (ram, 0x55654c, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x5564b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x5564b0 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0xa8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0xa8, 8), (const, 0x8, 8) | inferred |
| 56 | 0x5564b4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5564b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5564c0, 1) |  | (ram, 0x5564c0, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x5564b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 59 | 0x5564b8 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0xaa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0xaa, 8), (const, 0x8, 8) | inferred |
| 60 | 0x5564b8 | (unique, 0x100002be, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002be, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x5564bc | branch((ram, 0x5564cc, 1)) |  | (ram, 0x5564cc, 1) | inferred |
| 62 | 0x5564c0 | (unique, 0x100002b6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002b6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x5564c0 | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0xa7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0xa7, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5564c0 | (register, 0x4000, 8) = cast((unique, 0x100002b6, 8)) | (register, 0x4000, 8) | (unique, 0x100002b6, 8) | inferred |
| 65 | 0x5564c4 | (register, 0x4000, 4) = (ram, 0x327a60, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x327a60, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x5564cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 67 | 0x5564cc | (register, 0x40c0, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x40c0, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x5564cc | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5564d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5564d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 71 | 0x5564d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5564dc | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x38b, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x38b, 4) | inferred |
| 73 | 0x5564e4 | (unique, 0x2800, 1) = int_sless((register, 0x40c0, 4), (const, 0x6, 4)) | (unique, 0x2800, 1) | (register, 0x40c0, 4), (const, 0x6, 4) | inferred |
| 74 | 0x5564e4 | if ((unique, 0x2800, 1)) goto (ram, 0x55654c, 1) |  | (ram, 0x55654c, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x5564e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5564e8 | if ((unique, 0x31600, 1)) goto (ram, 0x55654c, 1) |  | (ram, 0x55654c, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x5564ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x5564ec | (unique, 0xc200, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5564f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 80 | 0x5564f0 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5564f4 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5564fc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 83 | 0x556500 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x556504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x556504 | (unique, 0x10000192, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 86 | 0x556504 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 87 | 0x556504 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 88 | 0x556504 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ea, 8), (const, 0x18, 8) | inferred |
| 89 | 0x556508 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 90 | 0x556508 | (unique, 0x3b500, 8) = phi((unique, 0x10000262, 8), (unique, 0x1000026a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000262, 8), (unique, 0x1000026a, 8) | inferred |
| 91 | 0x556508 | (unique, 0x10000262, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000262, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x556508 | (unique, 0x1000026a, 8) = copy((unique, 0x100002c6, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100002c6, 8) | inferred |
| 93 | 0x556508 | (unique, 0x100002c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002c6, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x55650c | (unique, 0x100001a2, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 95 | 0x55650c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 96 | 0x55650c | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 97 | 0x55650c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 98 | 0x556510 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 99 | 0x556514 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 100 | 0x556518 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x55651c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x55651c | (unique, 0x3b500, 8) = phi((unique, 0x10000252, 8), (unique, 0x1000025a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000252, 8), (unique, 0x1000025a, 8) | inferred |
| 103 | 0x55651c | (unique, 0x10000252, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000252, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x55651c | (unique, 0x1000025a, 8) = copy((unique, 0x100002ce, 8)) | (unique, 0x1000025a, 8) | (unique, 0x100002ce, 8) | inferred |
| 105 | 0x55651c | (unique, 0x100002ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ce, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x556520 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x556520 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 108 | 0x556520 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 109 | 0x556520 | (unique, 0x10000232, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 110 | 0x556520 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 111 | 0x556520 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x4, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x4, 8) | inferred |
| 112 | 0x556520 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 113 | 0x556520 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 114 | 0x556528 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100002de, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100002de, 4) | inferred |
| 115 | 0x556528 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (unique, 0x100002e2, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (unique, 0x100002e2, 4) | inferred |
| 116 | 0x556528 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 117 | 0x556528 | (register, 0x5004, 4) = subpiece((unique, 0x1000024a, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000024a, 8), (const, 0x0, 4) | inferred |
| 118 | 0x556528 | (unique, 0x1000024a, 8) = int_right((unique, 0x100002d6, 8), (const, 0x20, 4)) | (unique, 0x1000024a, 8) | (unique, 0x100002d6, 8), (const, 0x20, 4) | inferred |
| 119 | 0x556528 | (unique, 0x100002d6, 8) = cast((register, 0x5000, 8)) | (unique, 0x100002d6, 8) | (register, 0x5000, 8) | inferred |
| 120 | 0x556528 | (unique, 0x100002de, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002de, 4) | (register, 0x5020, 4) | inferred |
| 121 | 0x556528 | (unique, 0x100002e2, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002e2, 4) | (register, 0x5024, 4) | inferred |
| 122 | 0x55652c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x55652c | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 124 | 0x55652c | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 125 | 0x55652c | (unique, 0x100002ee, 8) = (unique, 0x100002e6, 8) + (const, 0x4, 8) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x4, 8) | exact |
| 126 | 0x55652c | (unique, 0x100002e6, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x100002e6, 8) | (unique, 0x1000010a, 8) | inferred |
| 127 | 0x55652c | (unique, 0xc000, 8) = cast((unique, 0x100002ee, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ee, 8) | inferred |
| 128 | 0x556530 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x556530 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 130 | 0x556534 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 131 | 0x556538 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 132 | 0x55653c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x556540 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x556544 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x556548 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 136 | 0x556548 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 137 | 0x556548 | (unique, 0x1000028a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000028a, 4) | (register, 0x4040, 4) | inferred |
| 138 | 0x556548 | (unique, 0x1000028e, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000028e, 4) | (register, 0x40b0, 4) | inferred |
| 139 | 0x55654c | (register, 0x40b0, 4) = phi((unique, 0x10000272, 4), (unique, 0x10000272, 4), (unique, 0x10000272, 4), (unique, 0x10000272, 4), (unique, 0x10000272, 4), (unique, 0x10000272, 4), (unique, 0x1000028a, 4), (unique, 0x1000028e, 4)) | (register, 0x40b0, 4) | (unique, 0x10000272, 4), (unique, 0x10000272, 4), (unique, 0x100002... | inferred |
| 140 | 0x556550 | (unique, 0x1000011a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 141 | 0x556550 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 142 | 0x556550 | (unique, 0x100002fe, 8) = (unique, 0x100002f6, 8) + (const, 0x4, 8) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x4, 8) | exact |
| 143 | 0x556550 | (unique, 0x100002f6, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000122, 8) | inferred |
| 144 | 0x556550 | (unique, 0x23700, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x23700, 8) | (unique, 0x100002fe, 8) | inferred |
| 145 | 0x556554 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 146 | 0x556568 | (ram, 0x320100, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (register, 0x40b0, 4)) |  | (ram, 0x320100, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 147 | 0x55656c | *((unique, 0xc200, 8)) = (unique, 0x10000306, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000306, 8) | exact |
| 148 | 0x55656c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 149 | 0x55656c | (unique, 0x10000306, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x556570 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x556570 | if ((unique, 0x31600, 1)) goto (ram, 0x556580, 1) |  | (ram, 0x556580, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x556574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 153 | 0x556574 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 154 | 0x556578 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 155 | 0x55657c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 156 | 0x55657c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 157 | 0x556594 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5563dc\n0x556400"]
    BB1["Block 1\n0x556404\n0x556410"]
    BB2["Block 2\n0x55641c\n0x55641c"]
    BB3["Block 3\n0x556414\n0x556418"]
    BB4["Block 4\n0x556420\n0x556428"]
    BB5["Block 5\n0x556444\n0x55647c"]
    BB6["Block 6\n0x55642c\n0x556430"]
    BB7["Block 7\n0x556480\n0x55649c"]
    BB8["Block 8\n0x5564a0\n0x5564a0"]
    BB9["Block 9\n0x5564a4\n0x5564a4"]
    BB10["Block 10\n0x5564a8\n0x5564ac"]
    BB11["Block 11\n0x5564b0\n0x5564b4"]
    BB12["Block 12\n0x5564c0\n0x5564c8"]
    BB13["Block 13\n0x5564b8\n0x5564bc"]
    BB14["Block 14\n0x5564cc\n0x5564e4"]
    BB15["Block 15\n0x5564e8\n0x5564e8"]
    BB16["Block 16\n0x5564ec\n0x556508"]
    BB17["Block 17\n0x556508\n0x556508"]
    BB18["Block 18\n0x556508\n0x55651c"]
    BB19["Block 19\n0x55651c\n0x55651c"]
    BB20["Block 20\n0x55651c\n0x556548"]
    BB21["Block 21\n0x556548\n0x556548"]
    BB22["Block 22\n0x55654c\n0x556570"]
    BB23["Block 23\n0x556574\n0x55657c"]
    BB24["Block 24\n0x556434\n0x556438"]
    BB25["Block 25\n0x55643c\n0x556440"]
    BB26["Block 26\n0x556580\n0x556594"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB26
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5563dc | 0x556400 | 0 | 2 |
| 1 | 0x556404 | 0x556410 | 1 | 2 |
| 2 | 0x55641c | 0x55641c | 1 | 1 |
| 3 | 0x556414 | 0x556418 | 1 | 1 |
| 4 | 0x556420 | 0x556428 | 2 | 2 |
| 5 | 0x556444 | 0x55647c | 1 | 1 |
| 6 | 0x55642c | 0x556430 | 1 | 2 |
| 7 | 0x556480 | 0x55649c | 1 | 2 |
| 8 | 0x5564a0 | 0x5564a0 | 1 | 2 |
| 9 | 0x5564a4 | 0x5564a4 | 1 | 2 |
| 10 | 0x5564a8 | 0x5564ac | 1 | 2 |
| 11 | 0x5564b0 | 0x5564b4 | 1 | 2 |
| 12 | 0x5564c0 | 0x5564c8 | 1 | 1 |
| 13 | 0x5564b8 | 0x5564bc | 1 | 1 |
| 14 | 0x5564cc | 0x5564e4 | 2 | 2 |
| 15 | 0x5564e8 | 0x5564e8 | 1 | 2 |
| 16 | 0x5564ec | 0x556508 | 1 | 2 |
| 17 | 0x556508 | 0x556508 | 1 | 1 |
| 18 | 0x556508 | 0x55651c | 2 | 2 |
| 19 | 0x55651c | 0x55651c | 1 | 1 |
| 20 | 0x55651c | 0x556548 | 2 | 2 |
| 21 | 0x556548 | 0x556548 | 1 | 1 |
| 22 | 0x55654c | 0x556570 | 8 | 2 |
| 23 | 0x556574 | 0x55657c | 1 | 1 |
| 24 | 0x556434 | 0x556438 | 1 | 2 |
| 25 | 0x55643c | 0x556440 | 1 | 1 |
| 26 | 0x556580 | 0x556594 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5563dc\n0x556403"]
    BB1["Block 1\n0x556404\n0x556413"]
    BB2["Block 2\n0x556414\n0x55641b"]
    BB3["Block 3\n0x55641c\n0x55641f"]
    BB4["Block 4\n0x556420\n0x55642b"]
    BB5["Block 5\n0x55642c\n0x556433"]
    BB6["Block 6\n0x556434\n0x55643b"]
    BB7["Block 7\n0x55643c\n0x556443"]
    BB8["Block 8\n0x556444\n0x55647f"]
    BB9["Block 9\n0x556480\n0x55649f"]
    BB10["Block 10\n0x5564a0\n0x5564a3"]
    BB11["Block 11\n0x5564a4\n0x5564a7"]
    BB12["Block 12\n0x5564a8\n0x5564af"]
    BB13["Block 13\n0x5564b0\n0x5564b7"]
    BB14["Block 14\n0x5564b8\n0x5564bf"]
    BB15["Block 15\n0x5564c0\n0x5564cb"]
    BB16["Block 16\n0x5564cc\n0x5564e7"]
    BB17["Block 17\n0x5564e8\n0x5564eb"]
    BB18["Block 18\n0x5564ec\n0x55654b"]
    BB19["Block 19\n0x55654c\n0x556573"]
    BB20["Block 20\n0x556574\n0x55657f"]
    BB21["Block 21\n0x556580\n0x556597"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5563dc | 0x556403 | 10 |
| 1 | 0x556404 | 0x556413 | 4 |
| 2 | 0x556414 | 0x55641b | 2 |
| 3 | 0x55641c | 0x55641f | 1 |
| 4 | 0x556420 | 0x55642b | 3 |
| 5 | 0x55642c | 0x556433 | 2 |
| 6 | 0x556434 | 0x55643b | 2 |
| 7 | 0x55643c | 0x556443 | 2 |
| 8 | 0x556444 | 0x55647f | 15 |
| 9 | 0x556480 | 0x55649f | 8 |
| 10 | 0x5564a0 | 0x5564a3 | 1 |
| 11 | 0x5564a4 | 0x5564a7 | 1 |
| 12 | 0x5564a8 | 0x5564af | 2 |
| 13 | 0x5564b0 | 0x5564b7 | 2 |
| 14 | 0x5564b8 | 0x5564bf | 2 |
| 15 | 0x5564c0 | 0x5564cb | 3 |
| 16 | 0x5564cc | 0x5564e7 | 7 |
| 17 | 0x5564e8 | 0x5564eb | 1 |
| 18 | 0x5564ec | 0x55654b | 24 |
| 19 | 0x55654c | 0x556573 | 10 |
| 20 | 0x556574 | 0x55657f | 3 |
| 21 | 0x556580 | 0x556597 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 20 | 21 |
| 22 | 23 |
| 6 | 24 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32cc40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x327a60, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputePotentialPedCollideResponse["ComputePotentialPedCollideResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputePotentialPedCollideResponse
    IsGoToTask_callee["IsGoToTask"]
    ComputePotentialPedCollideResponse -->|"call"| IsGoToTask_callee
    operator_new_callee["operator_new"]
    ComputePotentialPedCollideResponse -->|"call"| operator_new_callee
    CTaskComplexPartnerShove_callee["CTaskComplexPartnerShove"]
    ComputePotentialPedCollideResponse -->|"call"| CTaskComplexPartnerShove_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ComputePotentialPedCollideResponse -->|"call"| FindActiveTaskByType_callee
    GetMoveStateFromGoToTask_callee["GetMoveStateFromGoToTask"]
    ComputePotentialPedCollideResponse -->|"call"| GetMoveStateFromGoToTask_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ComputePotentialPedCollideResponse -->|"call"| FindActiveTaskByType_callee
    operator_new_callee["operator_new"]
    ComputePotentialPedCollideResponse -->|"call"| operator_new_callee
    CTaskComplexAvoidOtherPedWhileWandering_callee["CTaskComplexAvoidOtherPedWhileWandering"]
    ComputePotentialPedCollideResponse -->|"call"| CTaskComplexAvoidOtherPedWhileWandering_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x556408` | No | Yes | IsGoToTask |
| `operator_new` | `CTask` | `0x32c460` | `0x556448` | No | Yes | operator_new |
| `CTaskComplexPartnerShove` | `CTaskComplexPartnerShove` | `0x32cc40` | `0x556474` | No | Yes | CTaskComplexPartnerShove |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x556490` | No | Yes | FindActiveTaskByType |
| `GetMoveStateFromGoToTask` | `CPedIntelligence` | `0x327a60` | `0x5564c4` | No | Yes | GetMoveStateFromGoToTask |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5564dc` | No | Yes | FindActiveTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x556554` | No | Yes | operator_new |
| `CTaskComplexAvoidOtherPedWhileWandering` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x320100` | `0x556568` | No | Yes | CTaskComplexAvoidOtherPedWhileWandering |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875240` | — | — | INDIRECTION | No | Yes |
| `0x8c2840` | — | — | DATA | No | Yes |
| `0x550fa8` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CEventHandler::ComputePotentialPedCollideResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

