# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexUseAttractor::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f443c` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexUseAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseAttractor` |
| **Class** | `CTaskComplexUseAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 269 |
| **Body Range** | `0x6f443c` .. `0x6f486f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3304
DWARF DIE: edd432
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f443c
 * Qualified namespace: CTaskComplexUseAttractor
 * Class / struct (namespace): CTaskComplexUseAttractor
 * Signature: CTask * CreateFirstSubTask(CTaskComplexUseAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: HasAttractorScriptBrainWithThisNameLoaded @ 0x31d5f0 | CScriptsForBrains
 * CALLEE: StartAttractorScriptBrainWithThisName @ 0x31a210 | CScriptsForBrains
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: BroadcastDeparture @ 0x325190 | CPedAttractorManager
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: undefined1 * | undefined1
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: CScriptedBrainTaskStoreEntry * | CScriptedBrainTaskStoreEntry
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplexUseAttractor * | CTaskComplexUseAttractor
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:3304
   DWARF DIE: edd432
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexUseAttractor * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexUseAttractor::CreateFirstSubTask(CTaskComplexUseAttractor *this,CPed *pPed)

{
  Bool8 BVar1;
  int iVar2;
  uint uVar3;
  int32 iVar4;
  int iVar5;
  CPedAttractorManager *this_00;
  CAnimBlock *pCVar6;
  CPed *this_01;
  long lVar7;
  undefined1 *puVar8;
  CTask *pCVar9;
  CEntity *pCVar10;
  CScriptedBrainTaskStoreEntry *ppAddress;
  CTaskSimpleRunAnim *this_02;
  CPedAttractor *pCVar11;
  
                    /* Unresolved local var: int32 timeToDo@[???]
                       Unresolved local var: CTask * pFirstSubTask@[???] */
  CInterestingEvents::Add(&g_InterestingEvents,EPedUsingAttractor,(CEntity *)pPed);
  iVar2 = (**this->m_pAttractor->_vptr_CPedAttractor)();
  switch(iVar2) {
  case 0:
    this_02 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleUseAtm(CTaskSimpleUseAtm * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_02,ANIM_STD_PED,ANIM_STD_ATM,4.0,0x1a4,"UseAtm",false);
    puVar8 = &CTaskSimpleUseAtm::vtable;
    break;
  case 1:
  case 9:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 timeToSit@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    if ((int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 100.0) < 0x29) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar3 = rand();
      iVar2 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 45000.0) + 15000;
    }
    else {
      iVar2 = 9999999;
    }
    this_02 = CTask::operator_new(0x20);
    iVar5 = (**this->m_pAttractor->_vptr_CPedAttractor)(this->m_pAttractor);
    uVar3 = *(uint *)&(pPed->m_nPedFlags).field_0x8;
                    /* Begin: inline void
                       CTaskComplexSitDownThenIdleThenStandUp(CTaskComplexSitDownThenIdleThenStandUp
                       * this, int iDuration, bool8 sitOnStep, bool8 doInstantly) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_02);
    *(int *)&(this_02->super_CTaskSimpleAnim).field_0x18 = iVar2;
    (this_02->super_CTaskSimpleAnim).field_0x1c = iVar5 == 9;
    (this_02->super_CTaskSimpleAnim).field_0x1d = (byte)(uVar3 >> 0x15) & 1;
    (this_02->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSitDownThenIdleThenStandUp_00934a40;
    (this_02->super_CTaskSimpleAnim).field_0x1e = 0;
    goto joined_r0x006f467c;
  case 2:
    this_02 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexWaitForBus(CTaskComplexWaitForBus * this) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_02);
    puVar8 = &CTaskComplexWaitForBus::vtable;
    *(undefined8 *)&(this_02->super_CTaskSimpleAnim).field_0x18 = 0;
    break;
  case 3:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    iVar2 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 6000.0) + 6000;
    goto LAB_006f4644;
  case 4:
    this_02 = CTask::operator_new(0x18);
                    /* Begin: inline void
                       CTaskComplexWaitForDryWeather(CTaskComplexWaitForDryWeather * this) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_02);
    puVar8 = &CTaskComplexWaitForDryWeather::vtable;
    break;
  case 5:
    if (((char)(pPed->m_nPedFlags).field_0xa < '\0') ||
       (BVar1 = CScriptsForBrains::HasAttractorScriptBrainWithThisNameLoaded
                          (&CTheScripts::ScriptsForBrains,(Char *)this->m_pAttractor->m_scriptName),
       BVar1 == '\0')) goto switchD_006f449c_default;
    pCVar10 = this->m_pAttractor->m_pEntity;
    if (pCVar10 == (CEntity *)0x0) goto switchD_006f449c_default;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((((byte)pCVar10->m_info & 7) != 4) ||
       (((ulong)pCVar10[4].m_pRwObject & 0x100000000000000) != 0)) {
      CScriptsForBrains::StartAttractorScriptBrainWithThisName
                (&CTheScripts::ScriptsForBrains,(Char *)this->m_pAttractor->m_scriptName,
                 (CEntity *)pPed,(byte)(*(uint *)&(pPed->m_nPedFlags).field_0x8 >> 0x15) & 1);
    }
    ppAddress = CScriptedBrainTaskStore::ms_entries;
    lVar7 = -1;
    do {
                    /* Begin: inline void Clear(CPed * pPed) */
      if (ppAddress->m_pPed == pPed) {
        pCVar9 = ppAddress->m_pTask;
        this_01 = pPed;
        if (pCVar9 != (CTask *)0x0) {
          (*pCVar9->_vptr_CTask[1])(pCVar9);
          this_01 = ppAddress->m_pPed;
        }
        ppAddress->m_pTask = (CTask *)0x0;
        if (this_01 != (CPed *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)this_01,(CEntity **)ppAddress);
          ppAddress->m_pPed = (CPed *)0x0;
        }
        break;
      }
      lVar7 = lVar7 + 1;
      ppAddress = ppAddress + 1;
    } while (lVar7 < 0x2f);
    this_02 = CTask::operator_new(0x30);
    pCVar11 = this->m_pAttractor;
                    /* Begin: inline void CTaskComplexUseScriptedBrain(CTaskComplexUseScriptedBrain
                       * this, char * pName) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_02);
    (this_02->super_CTaskSimpleAnim).field_0x18 = 0;
    *(undefined8 *)&this_02->m_iTaskType = 0;
    (this_02->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexUseScriptedBrain_00935a10;
    strcpy(&(this_02->super_CTaskSimpleAnim).field_0x19,pCVar11->m_scriptName);
    goto joined_r0x006f4868;
  case 6:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar3 = rand();
    iVar2 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 3000.0) + 3000;
LAB_006f4644:
    this_02 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int
                       iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_02);
    *(int *)&(this_02->super_CTaskSimpleAnim).m_pAnim = iVar2;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&(this_02->super_CTaskSimpleAnim).field_0x1c = 0;
    *(undefined8 *)((long)&(this_02->super_CTaskSimpleAnim).m_pAnim + 4) = 0;
    *(undefined2 *)&this_02->m_animID = ANIM_STD_WALK;
    (this_02->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleStandStill_00934408;
    this_02->m_fBlendDelta = 8.0;
    goto joined_r0x006f467c;
  case 7:
    this_02 = CTask::operator_new(0x20);
    pCVar11 = this->m_pAttractor;
                    /* Begin: inline void
                       CTaskComplexUseScriptedAttractor(CTaskComplexUseScriptedAttractor * this,
                       CPedAttractor * pPedAttractor) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_02);
    puVar8 = &CTaskComplexUseScriptedAttractor::vtable;
    *(CPedAttractor **)&(this_02->super_CTaskSimpleAnim).field_0x18 = pCVar11;
    break;
  case 8:
    this_02 = CTask::operator_new(0x50);
                    /* Begin: inline void CTaskComplexSunbathe(CTaskComplexSunbathe * this, CObject
                       * pTowel, bool bStartStanding) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_02);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    this_02->m_iTaskType = 0;
    this_02->m_animID = ANIM_STD_WALK;
    this_02->m_fBlendDelta = 0.0;
    *(undefined4 *)&(this_02->super_CTaskSimpleAnim).field_0x19 = 0;
    (this_02->super_CTaskSimpleAnim).field_0x18 = 1;
    (this_02->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSunbathe_00934d78;
    *(undefined8 *)&this_02[1].super_CTaskSimpleAnim.field_0x18 = 0;
    pCVar6 = CAnimManager::GetAnimationBlock("beach");
    this_02[1].super_CTaskSimpleAnim.super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)pCVar6;
    iVar4 = CAnimManager::GetAnimationBlockIndex("beach");
    *(int32 *)&this_02[1].super_CTaskSimpleAnim.m_pAnim = iVar4;
    pCVar6 = CAnimManager::GetAnimationBlock("sunbathe");
    this_02[1].super_CTaskSimpleAnim.super_CTaskSimple.super_CTask.m_pParent = (CTask *)pCVar6;
    iVar4 = CAnimManager::GetAnimationBlockIndex("sunbathe");
    *(int32 *)((long)&this_02[1].super_CTaskSimpleAnim.m_pAnim + 4) = iVar4;
joined_r0x006f467c:
    if (this_02 != (CTaskSimpleRunAnim *)0x0) goto LAB_006f46c4;
  default:
    goto switchD_006f449c_default;
  }
  (this_02->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)(puVar8 + 0x10);
joined_r0x006f4868:
  if (this_02 == (CTaskSimpleRunAnim *)0x0) {
switchD_006f449c_default:
    this_00 = GetPedAttractorManager();
    CPedAttractorManager::BroadcastDeparture(this_00,pPed,this->m_pAttractor);
    this_02 = (CTaskSimpleRunAnim *)0x0;
  }
LAB_006f46c4:
  puVar8 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar8 = *(ulong *)puVar8 & 0xffffffffffdfffff;
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f446c` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x100001cf, 8), (const, 0x3, 4), (unique...` | Direct function call |
| 1 | `0x6f446c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f446c` | **CAST** | `(unique, 0x1000062e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x6f4470` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6f4470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f4474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 6 | `0x6f4474` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f4478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 8 | `0x6f447c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x6f449c` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x6f44a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 11 | `0x6f44b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 12 | `0x6f44b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 13 | `0x6f44bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 14 | `0x6f44c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 15 | `0x6f44c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x6f44cc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x29, 4)` | Signed integer less-than (<) |
| 17 | `0x6f44cc` | **CBRANCH** | `` | `(ram, 0x6f4770, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f44d4` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x98967f, 4)` | Direct copy/assignment of a value |
| 19 | `0x6f44d8` | **BRANCH** | `` | `(ram, 0x6f4798, 1)` | Unconditional jump to target address |
| 20 | `0x6f44e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 21 | `0x6f4504` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 22 | `0x6f4504` | **COPY** | `(unique, 0x10000177, 8)` | `(const, 0x843c7d, 8)` | Direct copy/assignment of a value |
| 23 | `0x6f450c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c100, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f4510` | **BRANCH** | `` | `(ram, 0x6f46a4, 1)` | Unconditional jump to target address |
| 25 | `0x6f4518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 26 | `0x6f4520` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000720, 8)` | Direct function call |
| 27 | `0x6f4520` | **CAST** | `(unique, 0x10000720, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x6f4528` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x934fc0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f452c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x6f452c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f452c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f452c` | **CAST** | `(unique, 0x10000728, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 33 | `0x6f4530` | **BRANCH** | `` | `(ram, 0x6f46a4, 1)` | Unconditional jump to target address |
| 34 | `0x6f4534` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 35 | `0x6f4548` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 36 | `0x6f454c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 37 | `0x6f4550` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 38 | `0x6f4554` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x45bb8000, 4)` | Floating-point multiplication |
| 39 | `0x6f4558` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 40 | `0x6f4560` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x1770, 4)` | Integer addition |
| 41 | `0x6f4564` | **BRANCH** | `` | `(ram, 0x6f4644, 1)` | Unconditional jump to target address |
| 42 | `0x6f456c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 43 | `0x6f4574` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100006e0, 8)` | Direct function call |
| 44 | `0x6f4574` | **CAST** | `(unique, 0x100006e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x6f457c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x934f48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f4580` | **BRANCH** | `` | `(ram, 0x6f46a4, 1)` | Unconditional jump to target address |
| 47 | `0x6f4584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x6f4584` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f4584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f7, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6f4588` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000068e, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 51 | `0x6f4588` | **CBRANCH** | `` | `(ram, 0x6f46b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6f4588` | **CAST** | `(unique, 0x1000068e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 53 | `0x6f458c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6f458c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f4598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f459c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5f0, 8), (unique, 0x100001bf, 8), (unique, 0x1000068f, 8)` | Direct function call |
| 57 | `0x6f459c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f459c` | **CAST** | `(unique, 0x1000068f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x6f45a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 60 | `0x6f45a4` | **CBRANCH** | `` | `(ram, 0x6f46b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6f45a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6f45a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f45ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6f45ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f45b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x6f45b0` | **CBRANCH** | `` | `(ram, 0x6f46b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6f45b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x6f45b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f45b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000697, 1), (const, 0x7, 1)` | Bitwise AND |
| 70 | `0x6f45b8` | **CAST** | `(unique, 0x10000697, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 71 | `0x6f45bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 72 | `0x6f45c0` | **CBRANCH** | `` | `(ram, 0x6f45cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6f45c4` | **LOAD** | `(unique, 0x1000060e, 8)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 74 | `0x6f45c4` | **PTRADD** | `(unique, 0x1000022f, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6f45c4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f45c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000164, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x6f45c8` | **CBRANCH** | `` | `(ram, 0x6f45ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6f45c8` | **INT_AND** | `(unique, 0x10000164, 1)` | `(unique, 0x10000698, 8), (const, 0x100000000000000, 8)` | Bitwise AND |
| 79 | `0x6f45c8` | **CAST** | `(unique, 0x10000698, 8)` | `(unique, 0x1000060e, 8)` | Type cast without changing bit representation |
| 80 | `0x6f45d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a0, 8)` | Load value from memory address |
| 81 | `0x6f45d0` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6f45d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000247, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f45d0` | **CAST** | `(unique, 0x100006a0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 84 | `0x6f45dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f45e0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x6f45e0` | **INT_AND** | `(unique, 0x1000016d, 1)` | `(unique, 0x10000167, 1), (const, 0x1, 1)` | Bitwise AND |
| 87 | `0x6f45e8` | **CALL** | `` | `(ram, 0x31a210, 8), (unique, 0x100001c7, 8), (unique, 0x100006a8, 8),...` | Direct function call |
| 88 | `0x6f45e8` | **SUBPIECE** | `(unique, 0x10000167, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x6f45e8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6f45e8` | **CAST** | `(unique, 0x100006a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x6f45e8` | **CAST** | `(unique, 0x100006b0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 92 | `0x6f45f0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f45f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 94 | `0x6f45f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000479, 8)` | Load value from memory address |
| 95 | `0x6f45f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6f45f8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6f45f8` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6f45fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 99 | `0x6f4600` | **CBRANCH** | `` | `(ram, 0x6f47f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6f4604` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 101 | `0x6f460c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6f4610` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x2f, 8)` | Signed integer less-than (<) |
| 103 | `0x6f4610` | **CBRANCH** | `` | `(ram, 0x6f45f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6f4618` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 105 | `0x6f462c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 106 | `0x6f4630` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 107 | `0x6f4634` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 108 | `0x6f4638` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 109 | `0x6f463c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 110 | `0x6f4640` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 111 | `0x6f4644` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6f4648` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 113 | `0x6f4650` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100006e8, 8)` | Direct function call |
| 114 | `0x6f4650` | **CAST** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x6f4660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 116 | `0x6f4660` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6f4660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000267, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6f4660` | **CAST** | `(unique, 0x100006f0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 119 | `0x6f4664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 2)` | Store value to memory address |
| 120 | `0x6f4664` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6f4664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000277, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6f4664` | **CAST** | `(unique, 0x100006f8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 123 | `0x6f466c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 124 | `0x6f466c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6f466c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000287, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6f466c` | **INT_ADD** | `(unique, 0x10000708, 8)` | `(unique, 0x10000700, 8), (const, 0x4, 8)` | Integer addition |
| 127 | `0x6f466c` | **CAST** | `(unique, 0x10000700, 8)` | `(unique, 0x10000499, 8)` | Type cast without changing bit representation |
| 128 | `0x6f466c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000708, 8)` | Type cast without changing bit representation |
| 129 | `0x6f4670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 2)` | Store value to memory address |
| 130 | `0x6f4670` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6f4670` | **CAST** | `(unique, 0x10000710, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 132 | `0x6f4674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8), (unique, 0x10000718, 8)` | Store value to memory address |
| 133 | `0x6f4674` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0x934408, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6f4674` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6f4674` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6f4674` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6f4674` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x10000596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6f4674` | **CAST** | `(unique, 0x10000718, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 139 | `0x6f4678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 140 | `0x6f4678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6f467c` | **INT_NOTEQUAL** | `(unique, 0x10000589, 1)` | `(unique, 0x1000058a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x6f467c` | **CBRANCH** | `` | `(ram, 0x6f46c4, 1), (unique, 0x10000589, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6f467c` | **MULTIEQUAL** | `(unique, 0x1000058a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x6f4688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 145 | `0x6f468c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x6f468c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6f4694` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x1000067e, 8)` | Direct function call |
| 148 | `0x6f4694` | **CAST** | `(unique, 0x1000067e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x6f469c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935360, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6f46a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000686, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 151 | `0x6f46a0` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6f46a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6f46a0` | **CAST** | `(unique, 0x10000686, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 154 | `0x6f46a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6f46a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6f46a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6f46a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005de, 8), (unique, 0x10000750, 8)` | Store value to memory address |
| 158 | `0x6f46a8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6f46a8` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6f46a8` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6f46a8` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x1000059e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6f46a8` | **CAST** | `(unique, 0x10000750, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x6f46b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 164 | `0x6f46b4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x6f46b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6f46bc` | **CALL** | `` | `(ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 167 | `0x6f46c0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x6f46c4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x1000058a, 8), (unique, 0x10000459, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6f46c4` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6f46c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6f46c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000758, 8)` | Load value from memory address |
| 172 | `0x6f46c8` | **CAST** | `(unique, 0x10000758, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x6f46cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 174 | `0x6f46d0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffdfffff, 8)` | Bitwise AND |
| 175 | `0x6f46d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000760, 8), (register, 0x4048, 8)` | Store value to memory address |
| 176 | `0x6f46d4` | **CAST** | `(unique, 0x10000760, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 177 | `0x6f46ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000768, 8)` | Return from current function |
| 178 | `0x6f46ec` | **CAST** | `(unique, 0x10000768, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 179 | `0x6f46f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 180 | `0x6f46fc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000636, 8)` | Direct function call |
| 181 | `0x6f46fc` | **CAST** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 182 | `0x6f471c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 183 | `0x6f471c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6f4720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000616, 8), (const, 0x0, 4)` | Store value to memory address |
| 185 | `0x6f4720` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6f4720` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6f4720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8), (const, 0x0, 4)` | Store value to memory address |
| 188 | `0x6f4724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063e, 8), (const, 0x0, 4)` | Store value to memory address |
| 189 | `0x6f4724` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6f4724` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002f7, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6f4724` | **CAST** | `(unique, 0x1000063e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 192 | `0x6f4728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 193 | `0x6f4728` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6f4728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000307, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6f472c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8), (unique, 0x10000646, 8)` | Store value to memory address |
| 196 | `0x6f472c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0x934d78, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6f472c` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6f472c` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6f472c` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6f472c` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6f472c` | **CAST** | `(unique, 0x10000646, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 202 | `0x6f4730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064e, 8), (const, 0x0, 8)` | Store value to memory address |
| 203 | `0x6f4730` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x6f4730` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6f4730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6f4730` | **CAST** | `(unique, 0x1000064e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 207 | `0x6f4734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (unique, 0x1000017f, 8)` | Direct function call |
| 208 | `0x6f4734` | **COPY** | `(unique, 0x1000017f, 8)` | `(const, 0x85f127, 8)` | Direct copy/assignment of a value |
| 209 | `0x6f4738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8), (unique, 0x10000656, 8)` | Store value to memory address |
| 210 | `0x6f4738` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6f4738` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6f4738` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6f4738` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6f4738` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6f4738` | **CAST** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 216 | `0x6f4740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000187, 8)` | Direct function call |
| 217 | `0x6f4740` | **COPY** | `(unique, 0x10000187, 8)` | `(const, 0x85f127, 8)` | Direct copy/assignment of a value |
| 218 | `0x6f474c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8), (register, 0x4000, 4)` | Store value to memory address |
| 219 | `0x6f474c` | **PTRADD** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x6f474c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6f474c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6f474c` | **CAST** | `(unique, 0x1000065e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 223 | `0x6f4754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (unique, 0x1000018f, 8)` | Direct function call |
| 224 | `0x6f4754` | **COPY** | `(unique, 0x1000018f, 8)` | `(const, 0x85f12d, 8)` | Direct copy/assignment of a value |
| 225 | `0x6f4758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000666, 8)` | Store value to memory address |
| 226 | `0x6f4758` | **PTRADD** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x6f4758` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6f4758` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6f4758` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100004f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6f4758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6f4758` | **CAST** | `(unique, 0x10000666, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 232 | `0x6f4760` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000197, 8)` | Direct function call |
| 233 | `0x6f4760` | **COPY** | `(unique, 0x10000197, 8)` | `(const, 0x85f12d, 8)` | Direct copy/assignment of a value |
| 234 | `0x6f4764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 235 | `0x6f4764` | **PTRADD** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x6f4764` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6f4764` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x1000037f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6f4764` | **INT_ADD** | `(unique, 0x10000676, 8)` | `(unique, 0x1000066e, 8), (const, 0x4, 8)` | Integer addition |
| 239 | `0x6f4764` | **CAST** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000509, 8)` | Type cast without changing bit representation |
| 240 | `0x6f4764` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000676, 8)` | Type cast without changing bit representation |
| 241 | `0x6f4770` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 242 | `0x6f477c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 243 | `0x6f4780` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 244 | `0x6f4784` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 245 | `0x6f4788` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x472fc800, 4)` | Floating-point multiplication |
| 246 | `0x6f478c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 247 | `0x6f4794` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x3a98, 4)` | Integer addition |
| 248 | `0x6f4798` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x53700, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x6f479c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 250 | `0x6f47a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x6f47a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6f47a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 253 | `0x6f47a8` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6f47b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 255 | `0x6f47b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 256 | `0x6f47b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000730, 8)` | Load value from memory address |
| 257 | `0x6f47b8` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6f47b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6f47b8` | **CAST** | `(unique, 0x10000730, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 260 | `0x6f47bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 261 | `0x6f47c8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 262 | `0x6f47c8` | **INT_AND** | `(unique, 0x1000016f, 1)` | `(unique, 0x1000016b, 1), (const, 0x1, 1)` | Bitwise AND |
| 263 | `0x6f47cc` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000738, 8)` | Direct function call |
| 264 | `0x6f47cc` | **CAST** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 265 | `0x6f47d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000740, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 266 | `0x6f47d8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6f47d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6f47d8` | **CAST** | `(unique, 0x10000740, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 269 | `0x6f47dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 270 | `0x6f47dc` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6f47dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bf, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6f47e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000016f, 1)` | Store value to memory address |
| 273 | `0x6f47e0` | **SUBPIECE** | `(unique, 0x1000016b, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x6f47e0` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6f47e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cf, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6f47e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8), (unique, 0x10000748, 8)` | Store value to memory address |
| 277 | `0x6f47e8` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0x934a40, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6f47e8` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6f47e8` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6f47e8` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6f47e8` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6f47e8` | **CAST** | `(unique, 0x10000748, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 283 | `0x6f47ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 284 | `0x6f47ec` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6f47ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e7, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6f47f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x6f47f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6f4800` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 289 | `0x6f4800` | **CBRANCH** | `` | `(ram, 0x6f4818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6f4800` | **COPY** | `(unique, 0x10000626, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 291 | `0x6f4804` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8)` | Load value from memory address |
| 292 | `0x6f4804` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6f480c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x6f480c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x6f4810` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 296 | `0x6f4814` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000559, 8)` | Load value from memory address |
| 297 | `0x6f4814` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6f4818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 299 | `0x6f4818` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000626, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6f4818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6f481c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 302 | `0x6f481c` | **CBRANCH** | `` | `(ram, 0x6f482c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 303 | `0x6f4824` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100006b8, 8), (unique, 0x100006c0, 8)` | Direct function call |
| 304 | `0x6f4824` | **CAST** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 305 | `0x6f4824` | **CAST** | `(unique, 0x100006c0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 306 | `0x6f4828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000569, 8), (const, 0x0, 8)` | Store value to memory address |
| 307 | `0x6f4828` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6f4830` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 309 | `0x6f4834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x6f4834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6f483c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6f4840` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100006c8, 8)` | Direct function call |
| 313 | `0x6f4840` | **CAST** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 314 | `0x6f484c` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6f484c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000041f, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6f4854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 317 | `0x6f4854` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6f4854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6f485c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x0, 8)` | Store value to memory address |
| 320 | `0x6f485c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6f485c` | **CAST** | `(unique, 0x100006d0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 322 | `0x6f4860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000606, 8), (unique, 0x100006d8, 8)` | Store value to memory address |
| 323 | `0x6f4860` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0x935a10, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6f4860` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6f4860` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6f4860` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6f4860` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6f4860` | **CAST** | `(unique, 0x100006d8, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 329 | `0x6f4864` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 330 | `0x6f4868` | **INT_EQUAL** | `(unique, 0x10000458, 1)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 331 | `0x6f4868` | **CBRANCH** | `` | `(ram, 0x6f46c4, 1), (unique, 0x10000458, 1)` | Conditional branch based on boolean condition |
| 332 | `0x6f4868` | **MULTIEQUAL** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar8 | (unique, 0x23700, 8) | ? | — | 3252 | 3342 | 90 |
| puVar8 | (register, 0x4040, 8) | ? | — | 389 | 1794 | 1405 |
| puVar8 | (register, 0x4040, 8) | ? | — | 383 | 1794 | 1411 |
| puVar8 | (register, 0x4040, 8) | ? | — | 694 | 1794 | 1100 |
| puVar8 | (register, 0x4040, 8) | ? | — | 748 | 1794 | 1046 |
| puVar8 | (register, 0x4040, 8) | ? | — | 782 | 1794 | 1012 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 659 | 3226 | 2567 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 506 | 3168 | 2662 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 1894 | 3244 | 1350 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 1894 | 3322 | 1428 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 567 | 1894 | 1327 |
| this_00 | (register, 0x4000, 8) | ? | — | 91 | 96 | 5 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 344 | 3307 | 2963 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 362 | 3309 | 2947 |
| this_01 | (unique, 0x10000626, 8) | ? | — | 1495 | 3301 | 1806 |
| this_01 | (register, 0x4000, 8) | ? | — | 676 | 3321 | 2645 |
| this_01 | (register, 0x4000, 8) | ? | — | 672 | 1495 | 823 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 584 | 1791 | 1207 |
| lVar7 | (register, 0x4040, 8) | ? | — | 584 | 1791 | 1207 |
| lVar7 | (register, 0x4040, 8) | ? | — | 568 | 1791 | 1223 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 435 | 2706 | 2271 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 735 | 2706 | 1971 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 294 | 2696 | 2402 |
| iVar2 | (unique, 0x53700, 4) | ? | — | 193 | 2696 | 2503 |
| iVar2 | (register, 0x4000, 4) | ? | — | 52 | 89 | 37 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 450 | 2706 | 2256 |
| iVar2 | (register, 0x40b0, 4) | ? | — | 239 | 2696 | 2457 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 211 | 226 | 15 |
| uVar3 | (register, 0x4000, 4) | ? | — | 398 | 413 | 15 |
| uVar3 | (register, 0x4000, 4) | ? | — | 697 | 712 | 15 |
| uVar3 | (register, 0x4000, 4) | ? | — | 144 | 159 | 15 |
| uVar3 | (register, 0x4000, 4) | ? | — | 263 | 271 | 8 |
| iVar4 | (register, 0x4000, 4) | ? | — | 349 | 359 | 10 |
| iVar4 | (register, 0x4000, 4) | ? | — | 367 | 369 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 209 | 218 | 9 |
| this | (register, 0x4000, 8) | ? | — | 3157 | 3228 | 71 |
| BVar1 | (register, 0x4000, 1) | ? | — | 498 | 501 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 96 | 3320 | 3224 |
| this_02 | (unique, 0x10000459, 8) | ? | — | 655 | 3239 | 2584 |
| this_02 | (unique, 0x1000058a, 8) | ? | — | 474 | 3278 | 2804 |
| this_02 | (register, 0x4000, 8) | ? | — | 613 | 3323 | 2710 |
| this_02 | (register, 0x4000, 8) | ? | — | 375 | 3312 | 2937 |
| this_02 | (register, 0x4000, 8) | ? | — | 688 | 3326 | 2638 |
| this_02 | (register, 0x4000, 8) | ? | — | 742 | 3334 | 2592 |
| this_02 | (register, 0x4000, 8) | ? | — | 757 | 1896 | 1139 |
| this_02 | (register, 0x4000, 8) | ? | — | 441 | 3327 | 2886 |
| this_02 | (register, 0x4000, 8) | ? | — | 300 | 3303 | 3003 |
| this_02 | (register, 0x4000, 8) | ? | — | 198 | 3337 | 3139 |
| this_02 | (register, 0x40a8, 8) | ? | — | 107 | 1892 | 1785 |
| this_02 | (register, 0x40a8, 8) | ? | — | 97 | 1892 | 1795 |
| this_02 | (register, 0x40a8, 8) | ? | — | 1896 | 3239 | 1343 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 615 | 3229 | 2614 |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 377 | 385 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar8 | (register, 0x4040, 8) | 0x6f46a4 | PTRADD@0x6f46a4 |
| ppAddress | (register, 0x40a8, 8) | 0x6f45f8 | PTRSUB@0x6f45f8, PTRSUB@0x6f47f8, PTRSUB@0x6f4814, PTRSUB@0x6f4818, CAST@0x6f4824, PTRS... |
| this_01 | (register, 0x4000, 8) | 0x6f4818 | INT_NOTEQUAL@0x6f481c, CAST@0x6f4824 |
| lVar7 | (register, 0x4040, 8) | 0x6f45f8 | INT_ADD@0x6f4604 |
| iVar2 | (register, 0x40b0, 4) | 0x6f4644 | STORE@0x6f4660 |
| iVar2 | (register, 0x40b0, 4) | 0x6f4798 | STORE@0x6f47d8 |
| this_02 | (unique, 0x10000459, 8) | 0x6f4868 | INT_EQUAL@0x6f4868, MULTIEQUAL@0x6f46c4 |
| this_02 | (unique, 0x1000058a, 8) | 0x6f467c | INT_NOTEQUAL@0x6f467c, MULTIEQUAL@0x6f46c4 |
| this_02 | (register, 0x40a8, 8) | 0x6f46c4 | COPY@0x6f46cc |
| this_02 | (register, 0x40a8, 8) | 0x6f46a4 | PTRSUB@0x6f46a8, MULTIEQUAL@0x6f4868 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 170

## Decompiler AST

Nodes: 699 | Edges: 698

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f443c | — |
| block_1 | BlockNode | B1 | 0x6f46f0 | — |
| block_2 | BlockNode | B2 | 0x6f4684 | — |
| block_3 | BlockNode | B3 | 0x6f4618 | — |
| block_4 | BlockNode | B4 | 0x6f4584 | — |
| block_5 | BlockNode | B5 | 0x6f458c | — |
| block_6 | BlockNode | B6 | 0x6f45a8 | — |
| block_7 | BlockNode | B7 | 0x6f45b4 | — |
| block_8 | BlockNode | B8 | 0x6f45c4 | — |
| block_9 | BlockNode | B9 | 0x6f45cc | — |
| block_10 | BlockNode | B10 | 0x6f45ec | — |
| block_11 | BlockNode | B11 | 0x6f45f8 | — |
| block_12 | BlockNode | B12 | 0x6f47f8 | — |
| block_13 | BlockNode | B13 | 0x6f4804 | — |
| block_14 | BlockNode | B14 | 0x6f4818 | — |
| block_15 | BlockNode | B15 | 0x6f4820 | — |
| block_16 | BlockNode | B16 | 0x6f4604 | — |
| block_17 | BlockNode | B17 | 0x6f482c | — |
| block_18 | BlockNode | B18 | 0x6f4568 | — |
| block_19 | BlockNode | B19 | 0x6f4534 | — |
| block_20 | BlockNode | B20 | 0x6f4644 | — |
| block_21 | BlockNode | B21 | 0x6f4514 | — |
| block_22 | BlockNode | B22 | 0x6f44a0 | — |
| block_23 | BlockNode | B23 | 0x6f4770 | — |
| block_24 | BlockNode | B24 | 0x6f44d0 | — |
| block_25 | BlockNode | B25 | 0x6f4798 | — |
| block_26 | BlockNode | B26 | 0x6f467c | — |
| block_27 | BlockNode | B27 | 0x6f44dc | — |
| block_28 | BlockNode | B28 | 0x6f46a4 | — |
| block_29 | BlockNode | B29 | 0x6f4868 | — |
| block_30 | BlockNode | B30 | 0x6f46b0 | — |
| block_31 | BlockNode | B31 | 0x6f46c4 | — |
| stmt_0 | StmtNode | call | 0x6f446c | 0 |
| expr_1 | ExprNode | None (ram, 0x329860, 8), (unique, 0x100001cf, 8), (const, 0x3, 4), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x6f446c | 1 |
| expr_3 | ExprNode | (unique, 0x100001cf, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f446c | 2 |
| expr_5 | ExprNode | (unique, 0x1000062e, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f4470 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f4470 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f4474 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f4474 | 6 |
| expr_13 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f4478 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6f447c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f449c | 9 |
| expr_19 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x6f44a0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f44b4 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f44b8 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f44bc | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f44c0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f44c4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f44cc | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6f44cc | 17 |
| expr_35 | ExprNode | None (ram, 0x6f4770, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f44d4 | 18 |
| expr_37 | ExprNode | (unique, 0x53700, 4) (const, 0x98967f, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6f44d8 | 19 |
| expr_39 | ExprNode | None (ram, 0x6f4798, 1) | — | — |
| stmt_40 | StmtNode | call | 0x6f44e0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6f4504 | 21 |
| expr_43 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x97... | — | — |
| stmt_44 | StmtNode | assignment | 0x6f4504 | 22 |
| expr_45 | ExprNode | (unique, 0x10000177, 8) (const, 0x843c7d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f450c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c100, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6f4510 | 24 |
| expr_49 | ExprNode | None (ram, 0x6f46a4, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6f4518 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6f4520 | 26 |
| expr_53 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000720, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f4520 | 27 |
| expr_55 | ExprNode | (unique, 0x10000720, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f4528 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x934fc0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6f452c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f452c | 30 |
| expr_61 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f452c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e7, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f452c | 32 |
| expr_65 | ExprNode | (unique, 0x10000728, 8) (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6f4530 | 33 |
| expr_67 | ExprNode | None (ram, 0x6f46a4, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6f4534 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f4548 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f454c | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f4550 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f4554 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x45bb8000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f4558 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f4560 | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x1770, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6f4564 | 41 |
| expr_83 | ExprNode | None (ram, 0x6f4644, 1) | — | — |
| stmt_84 | StmtNode | call | 0x6f456c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6f4574 | 43 |
| expr_87 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100006e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f4574 | 44 |
| expr_89 | ExprNode | (unique, 0x100006e0, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f457c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x934f48, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6f4580 | 46 |
| expr_93 | ExprNode | None (ram, 0x6f46a4, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6f4584 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f4584 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f4584 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f7, 8), (const, 0xa, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f4588 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000068e, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x6f4588 | 51 |
| expr_103 | ExprNode | None (ram, 0x6f46b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f4588 | 52 |
| expr_105 | ExprNode | (unique, 0x1000068e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6f458c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f458c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f4598 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6f459c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x31d5f0, 8), (unique, 0x100001bf, 8), (unique, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x6f459c | 57 |
| expr_115 | ExprNode | (unique, 0x100001bf, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f459c | 58 |
| expr_117 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f45a4 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6f45a4 | 60 |
| expr_121 | ExprNode | None (ram, 0x6f46b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6f45a8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f45a8 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6f45ac | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f45ac | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f45b0 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6f45b0 | 66 |
| expr_133 | ExprNode | None (ram, 0x6f46b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6f45b4 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f45b4 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f45b8 | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000697, 1), (const, 0x7, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f45b8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000697, 1) (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f45bc | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x6f45c0 | 72 |
| expr_145 | ExprNode | None (ram, 0x6f45cc, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6f45c4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000060e, 8) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f45c4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f45c4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f45c8 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000164, 1), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6f45c8 | 77 |
| expr_155 | ExprNode | None (ram, 0x6f45ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f45c8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000164, 1) (unique, 0x10000698, 8), (const, 0x100000000000000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f45c8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000698, 8) (unique, 0x1000060e, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6f45d0 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006a0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f45d0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000247, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f45d0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000247, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f45d0 | 83 |
| expr_167 | ExprNode | (unique, 0x100006a0, 8) (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f45dc | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f45e0 | 85 |
| expr_171 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x15, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f45e0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000016d, 1) (unique, 0x10000167, 1), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | call | 0x6f45e8 | 87 |
| expr_175 | ExprNode | None (ram, 0x31a210, 8), (unique, 0x100001c7, 8), (unique, 0x100006a8, 8), (u... | — | — |
| stmt_176 | StmtNode | assignment | 0x6f45e8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000167, 1) (unique, 0x81900, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f45e8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001c7, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f45e8 | 90 |
| expr_181 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f45e8 | 91 |
| expr_183 | ExprNode | (unique, 0x100006b0, 8) (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f45f0 | 92 |
| expr_185 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f45f4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6f45f8 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000479, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f45f8 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f45f8 | 96 |
| expr_193 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f45f8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000479, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f45fc | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6f4600 | 99 |
| expr_199 | ExprNode | None (ram, 0x6f47f8, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f4604 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f460c | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f4610 | 102 |
| expr_205 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x2f, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x6f4610 | 103 |
| expr_207 | ExprNode | None (ram, 0x6f45f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_208 | StmtNode | call | 0x6f4618 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f462c | 105 |
| expr_211 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f4630 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f4634 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f4638 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f463c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f4640 | 110 |
| expr_221 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f4644 | 111 |
| expr_223 | ExprNode | (register, 0x40b0, 4) (unique, 0x22f00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_224 | StmtNode | call | 0x6f4648 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | call | 0x6f4650 | 113 |
| expr_227 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100006e8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f4650 | 114 |
| expr_229 | ExprNode | (unique, 0x100006e8, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | store | 0x6f4660 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f0, 8), (register, 0x40b0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f4660 | 116 |
| expr_233 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f4660 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000267, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f4660 | 118 |
| expr_237 | ExprNode | (unique, 0x100006f0, 8) (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | store | 0x6f4664 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f4664 | 120 |
| expr_241 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f4664 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000277, 8), (const, 0x1c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f4664 | 122 |
| expr_245 | ExprNode | (unique, 0x100006f8, 8) (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | store | 0x6f466c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f466c | 124 |
| expr_249 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f466c | 125 |
| expr_251 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000287, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f466c | 126 |
| expr_253 | ExprNode | (unique, 0x10000708, 8) (unique, 0x10000700, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f466c | 127 |
| expr_255 | ExprNode | (unique, 0x10000700, 8) (unique, 0x10000499, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f466c | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000708, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6f4670 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f4670 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f4670 | 131 |
| expr_263 | ExprNode | (unique, 0x10000710, 8) (unique, 0xbe00, 8) | — | — |
| stmt_264 | StmtNode | store | 0x6f4674 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005d6, 8), (unique, 0x10000718, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f4674 | 133 |
| expr_267 | ExprNode | (unique, 0x1000019f, 8) (const, 0x0, 8), (const, 0x934408, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f4674 | 134 |
| expr_269 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f4674 | 135 |
| expr_271 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f4674 | 136 |
| expr_273 | ExprNode | (unique, 0x10000596, 8) (unique, 0x100004a9, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f4674 | 137 |
| expr_275 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x10000596, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f4674 | 138 |
| expr_277 | ExprNode | (unique, 0x10000718, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6f4678 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f4678 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f467c | 141 |
| expr_283 | ExprNode | (unique, 0x10000589, 1) (unique, 0x1000058a, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6f467c | 142 |
| expr_285 | ExprNode | None (ram, 0x6f46c4, 1), (unique, 0x10000589, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f467c | 143 |
| expr_287 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4000, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_288 | StmtNode | call | 0x6f4688 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | load | 0x6f468c | 145 |
| expr_291 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f468c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | call | 0x6f4694 | 147 |
| expr_295 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x1000067e, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f4694 | 148 |
| expr_297 | ExprNode | (unique, 0x1000067e, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f469c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935360, 8) | — | — |
| stmt_300 | StmtNode | store | 0x6f46a0 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000686, 8), (register, 0x40b0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f46a0 | 151 |
| expr_303 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f46a0 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b7, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f46a0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000686, 8) (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f46a4 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f46a4 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_312 | StmtNode | assignment | 0x6f46a4 | 156 |
| expr_313 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_314 | StmtNode | store | 0x6f46a8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005de, 8), (unique, 0x10000750, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f46a8 | 158 |
| expr_317 | ExprNode | (unique, 0x100002c7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f46a8 | 159 |
| expr_319 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f46a8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f46a8 | 161 |
| expr_323 | ExprNode | (unique, 0x100005de, 8) (unique, 0x1000059e, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f46a8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000750, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | call | 0x6f46b0 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6f46b4 | 164 |
| expr_329 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f46b4 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | call | 0x6f46bc | 166 |
| expr_333 | ExprNode | None (ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_334 | StmtNode | assignment | 0x6f46c0 | 167 |
| expr_335 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f46c4 | 168 |
| expr_337 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x1000058a, 8), (unique... | — | — |
| stmt_338 | StmtNode | assignment | 0x6f46c4 | 169 |
| expr_339 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6f46c4 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d7, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6f46c8 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000758, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f46c8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000758, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6f46cc | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6f46d0 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffdfffff, 8) | — | — |
| stmt_350 | StmtNode | store | 0x6f46d4 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000760, 8), (register, 0x4048, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f46d4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000760, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | return | 0x6f46ec | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (unique, 0x10000768, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6f46ec | 178 |
| expr_357 | ExprNode | (unique, 0x10000768, 8) (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6f46f4 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_360 | StmtNode | call | 0x6f46fc | 180 |
| expr_361 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000636, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6f46fc | 181 |
| expr_363 | ExprNode | (unique, 0x10000636, 8) (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | store | 0x6f471c | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x6f471c | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | store | 0x6f4720 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000616, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6f4720 | 185 |
| expr_371 | ExprNode | (unique, 0x10000616, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f4720 | 186 |
| expr_373 | ExprNode | (unique, 0x1000061e, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_374 | StmtNode | store | 0x6f4720 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061e, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | store | 0x6f4724 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000063e, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6f4724 | 189 |
| expr_379 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6f4724 | 190 |
| expr_381 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002f7, 8), (const, 0x19, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6f4724 | 191 |
| expr_383 | ExprNode | (unique, 0x1000063e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_384 | StmtNode | store | 0x6f4728 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6f4728 | 193 |
| expr_387 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6f4728 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000307, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | store | 0x6f472c | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e6, 8), (unique, 0x10000646, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6f472c | 196 |
| expr_393 | ExprNode | (unique, 0x100001af, 8) (const, 0x0, 8), (const, 0x934d78, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6f472c | 197 |
| expr_395 | ExprNode | (unique, 0x10000317, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6f472c | 198 |
| expr_397 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6f472c | 199 |
| expr_399 | ExprNode | (unique, 0x100005a6, 8) (unique, 0x100004d9, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6f472c | 200 |
| expr_401 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100005a6, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6f472c | 201 |
| expr_403 | ExprNode | (unique, 0x10000646, 8) (unique, 0x100001af, 8) | — | — |
| stmt_404 | StmtNode | store | 0x6f4730 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064e, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6f4730 | 203 |
| expr_407 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6f4730 | 204 |
| expr_409 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000031f, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6f4730 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000327, 8), (const, 0x18, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6f4730 | 206 |
| expr_413 | ExprNode | (unique, 0x1000064e, 8) (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | call | 0x6f4734 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (unique, 0x1000017f, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6f4734 | 208 |
| expr_417 | ExprNode | (unique, 0x1000017f, 8) (const, 0x85f127, 8) | — | — |
| stmt_418 | StmtNode | store | 0x6f4738 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ee, 8), (unique, 0x10000656, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6f4738 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6f4738 | 211 |
| expr_423 | ExprNode | (unique, 0x1000033f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6f4738 | 212 |
| expr_425 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6f4738 | 213 |
| expr_427 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x100004e9, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6f4738 | 214 |
| expr_429 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x100005ae, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6f4738 | 215 |
| expr_431 | ExprNode | (unique, 0x10000656, 8) (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | call | 0x6f4740 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000187, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6f4740 | 217 |
| expr_435 | ExprNode | (unique, 0x10000187, 8) (const, 0x85f127, 8) | — | — |
| stmt_436 | StmtNode | store | 0x6f474c | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065e, 8), (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6f474c | 219 |
| expr_439 | ExprNode | (unique, 0x10000347, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6f474c | 220 |
| expr_441 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6f474c | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034f, 8), (const, 0x10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6f474c | 222 |
| expr_445 | ExprNode | (unique, 0x1000065e, 8) (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | call | 0x6f4754 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (unique, 0x1000018f, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6f4754 | 224 |
| expr_449 | ExprNode | (unique, 0x1000018f, 8) (const, 0x85f12d, 8) | — | — |
| stmt_450 | StmtNode | store | 0x6f4758 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000666, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6f4758 | 226 |
| expr_453 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6f4758 | 227 |
| expr_455 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6f4758 | 228 |
| expr_457 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x10000367, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6f4758 | 229 |
| expr_459 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x100004f9, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6f4758 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005b6, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6f4758 | 231 |
| expr_463 | ExprNode | (unique, 0x10000666, 8) (register, 0x4000, 8) | — | — |
| stmt_464 | StmtNode | call | 0x6f4760 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000197, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6f4760 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f446c | (ram, 0x329860, 8)((unique, 0x100001cf, 8), (const, 0x3, 4), (unique, 0x1000062e, 8)) |  | (ram, 0x329860, 8), (unique, 0x100001cf, 8), (const, 0x3, 4), (uniq... | inferred |
| 1 | 0x6f446c | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 2 | 0x6f446c | (unique, 0x1000062e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000062e, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x6f4470 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6f4470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6f4474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 6 | 0x6f4474 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f4478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 8 | 0x6f447c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 9 | 0x6f449c | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 10 | 0x6f44a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 11 | 0x6f44b4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 12 | 0x6f44b8 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 13 | 0x6f44bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 14 | 0x6f44c0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 15 | 0x6f44c4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x6f44cc | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x29, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x29, 4) | inferred |
| 17 | 0x6f44cc | if ((unique, 0x2b00, 1)) goto (ram, 0x6f4770, 1) |  | (ram, 0x6f4770, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x6f44d4 | (unique, 0x53700, 4) = copy((const, 0x98967f, 4)) | (unique, 0x53700, 4) | (const, 0x98967f, 4) | inferred |
| 19 | 0x6f44d8 | branch((ram, 0x6f4798, 1)) |  | (ram, 0x6f4798, 1) | inferred |
| 20 | 0x6f44e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 21 | 0x6f4504 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x97, 4), (const, 0x40800000, 4), (const, 0x1a4, 4), (unique, 0x10000177, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 22 | 0x6f4504 | (unique, 0x10000177, 8) = copy((const, 0x843c7d, 8)) | (unique, 0x10000177, 8) | (const, 0x843c7d, 8) | inferred |
| 23 | 0x6f450c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c100, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c100, 8) | inferred |
| 24 | 0x6f4510 | branch((ram, 0x6f46a4, 1)) |  | (ram, 0x6f46a4, 1) | inferred |
| 25 | 0x6f4518 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6f4520 | (ram, 0x329ba0, 8)((unique, 0x10000720, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000720, 8) | inferred |
| 27 | 0x6f4520 | (unique, 0x10000720, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000720, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x6f4528 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x934fc0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x934fc0, 8) | inferred |
| 29 | 0x6f452c | *((unique, 0x10000728, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 8) | exact |
| 30 | 0x6f452c | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6f452c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e7, 8), (const, 0x18, 8) | inferred |
| 32 | 0x6f452c | (unique, 0x10000728, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000728, 8) | (unique, 0xc200, 8) | inferred |
| 33 | 0x6f4530 | branch((ram, 0x6f46a4, 1)) |  | (ram, 0x6f46a4, 1) | inferred |
| 34 | 0x6f4534 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 35 | 0x6f4548 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 36 | 0x6f454c | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 37 | 0x6f4550 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 38 | 0x6f4554 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x45bb8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x45bb8000, 4) | inferred |
| 39 | 0x6f4558 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x6f4560 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x1770, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x1770, 4) | exact |
| 41 | 0x6f4564 | branch((ram, 0x6f4644, 1)) |  | (ram, 0x6f4644, 1) | inferred |
| 42 | 0x6f456c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6f4574 | (ram, 0x329ba0, 8)((unique, 0x100006e0, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100006e0, 8) | inferred |
| 44 | 0x6f4574 | (unique, 0x100006e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e0, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x6f457c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x934f48, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x934f48, 8) | inferred |
| 46 | 0x6f4580 | branch((ram, 0x6f46a4, 1)) |  | (ram, 0x6f46a4, 1) | inferred |
| 47 | 0x6f4584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x6f4584 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001f7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 49 | 0x6f4584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f7, 8), (const, 0xa, 8) | inferred |
| 50 | 0x6f4588 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000068e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000068e, 1), (const, 0x0, 1) | inferred |
| 51 | 0x6f4588 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f46b0, 1) |  | (ram, 0x6f46b0, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x6f4588 | (unique, 0x1000068e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000068e, 1) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x6f458c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6f458c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6f4598 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 56 | 0x6f459c | (register, 0x4000, 1) = (ram, 0x31d5f0, 8)((unique, 0x100001bf, 8), (unique, 0x1000068f, 8)) | (register, 0x4000, 1) | (ram, 0x31d5f0, 8), (unique, 0x100001bf, 8), (unique, 0x1000068f, 8) | inferred |
| 57 | 0x6f459c | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 58 | 0x6f459c | (unique, 0x1000068f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068f, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x6f45a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 60 | 0x6f45a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f46b0, 1) |  | (ram, 0x6f46b0, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x6f45a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6f45a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x6f45ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6f45ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6f45b0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6f45b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f46b0, 1) |  | (ram, 0x6f46b0, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x6f45b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x6f45b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 69 | 0x6f45b8 | (unique, 0x24300, 1) = int_and((unique, 0x10000697, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000697, 1), (const, 0x7, 1) | inferred |
| 70 | 0x6f45b8 | (unique, 0x10000697, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000697, 1) | (unique, 0x4a100, 1) | inferred |
| 71 | 0x6f45bc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 72 | 0x6f45c0 | if ((register, 0x108, 1)) goto (ram, 0x6f45cc, 1) |  | (ram, 0x6f45cc, 1), (register, 0x108, 1) | inferred |
| 73 | 0x6f45c4 | (unique, 0x1000060e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000060e, 8) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 74 | 0x6f45c4 | (unique, 0x1000022f, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x1000022f, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 75 | 0x6f45c4 | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x20, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x20, 8) | inferred |
| 76 | 0x6f45c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000164, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000164, 1), (const, 0x0, 8) | inferred |
| 77 | 0x6f45c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f45ec, 1) |  | (ram, 0x6f45ec, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x6f45c8 | (unique, 0x10000164, 1) = int_and((unique, 0x10000698, 8), (const, 0x100000000000000, 8)) | (unique, 0x10000164, 1) | (unique, 0x10000698, 8), (const, 0x100000000000000, 8) | inferred |
| 79 | 0x6f45c8 | (unique, 0x10000698, 8) = cast((unique, 0x1000060e, 8)) | (unique, 0x10000698, 8) | (unique, 0x1000060e, 8) | inferred |
| 80 | 0x6f45d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006a0, 8) | exact |
| 81 | 0x6f45d0 | (unique, 0x10000247, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000247, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 82 | 0x6f45d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000247, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6f45d0 | (unique, 0x100006a0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006a0, 8) | (unique, 0xc000, 8) | inferred |
| 84 | 0x6f45dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 85 | 0x6f45e0 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x15, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x15, 4) | inferred |
| 86 | 0x6f45e0 | (unique, 0x1000016d, 1) = int_and((unique, 0x10000167, 1), (const, 0x1, 1)) | (unique, 0x1000016d, 1) | (unique, 0x10000167, 1), (const, 0x1, 1) | inferred |
| 87 | 0x6f45e8 | (ram, 0x31a210, 8)((unique, 0x100001c7, 8), (unique, 0x100006a8, 8), (unique, 0x100006b0, 8), (unique, 0x1000016d, 1)) |  | (ram, 0x31a210, 8), (unique, 0x100001c7, 8), (unique, 0x100006a8, 8... | inferred |
| 88 | 0x6f45e8 | (unique, 0x10000167, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x10000167, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 89 | 0x6f45e8 | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 90 | 0x6f45e8 | (unique, 0x100006a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a8, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x6f45e8 | (unique, 0x100006b0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100006b0, 8) | (register, 0x4008, 8) | inferred |
| 92 | 0x6f45f0 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 93 | 0x6f45f4 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 94 | 0x6f45f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000479, 8) | exact |
| 95 | 0x6f45f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 96 | 0x6f45f8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x6f45f8 | (unique, 0x10000479, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6f45fc | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 99 | 0x6f4600 | if ((register, 0x108, 1)) goto (ram, 0x6f47f8, 1) |  | (ram, 0x6f47f8, 1), (register, 0x108, 1) | inferred |
| 100 | 0x6f4604 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 101 | 0x6f460c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 102 | 0x6f4610 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x2f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x2f, 8) | inferred |
| 103 | 0x6f4610 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f45f8, 1) |  | (ram, 0x6f45f8, 1), (unique, 0x2b00, 1) | inferred |
| 104 | 0x6f4618 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 105 | 0x6f462c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 106 | 0x6f4630 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 107 | 0x6f4634 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 108 | 0x6f4638 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 109 | 0x6f463c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x6f4640 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 111 | 0x6f4644 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 112 | 0x6f4648 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 113 | 0x6f4650 | (ram, 0x32b7f0, 8)((unique, 0x100006e8, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100006e8, 8) | inferred |
| 114 | 0x6f4650 | (unique, 0x100006e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x6f4660 | *((unique, 0x100006f0, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f0, 8), (register, 0x40b0, 4) | exact |
| 116 | 0x6f4660 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6f4660 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000267, 8), (const, 0x10, 8) | inferred |
| 118 | 0x6f4660 | (unique, 0x100006f0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006f0, 8) | (unique, 0xc000, 8) | inferred |
| 119 | 0x6f4664 | *((unique, 0x100006f8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 2) | exact |
| 120 | 0x6f4664 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6f4664 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000277, 8), (const, 0x1c, 8) | inferred |
| 122 | 0x6f4664 | (unique, 0x100006f8, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100006f8, 8) | (unique, 0xbe00, 8) | inferred |
| 123 | 0x6f466c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 124 | 0x6f466c | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6f466c | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x10, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000287, 8), (const, 0x10, 8) | inferred |
| 126 | 0x6f466c | (unique, 0x10000708, 8) = (unique, 0x10000700, 8) + (const, 0x4, 8) | (unique, 0x10000708, 8) | (unique, 0x10000700, 8), (const, 0x4, 8) | exact |
| 127 | 0x6f466c | (unique, 0x10000700, 8) = cast((unique, 0x10000499, 8)) | (unique, 0x10000700, 8) | (unique, 0x10000499, 8) | inferred |
| 128 | 0x6f466c | (unique, 0xcb00, 8) = cast((unique, 0x10000708, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000708, 8) | inferred |
| 129 | 0x6f4670 | *((unique, 0x10000710, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 2) | exact |
| 130 | 0x6f4670 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 131 | 0x6f4670 | (unique, 0x10000710, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000710, 8) | (unique, 0xbe00, 8) | inferred |
| 132 | 0x6f4674 | *((unique, 0x100005d6, 8)) = (unique, 0x10000718, 8) |  | (const, 0x1b1, 4), (unique, 0x100005d6, 8), (unique, 0x10000718, 8) | exact |
| 133 | 0x6f4674 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0x934408, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0x934408, 8) | inferred |
| 134 | 0x6f4674 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6f4674 | (unique, 0x100004a9, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6f4674 | (unique, 0x10000596, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6f4674 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x10000596, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6f4674 | (unique, 0x10000718, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x10000718, 8) | (unique, 0x1000019f, 8) | inferred |
| 139 | 0x6f4678 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 140 | 0x6f4678 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 141 | 0x6f467c | (unique, 0x10000589, 1) = int_notequal((unique, 0x1000058a, 8), (const, 0x0, 8)) | (unique, 0x10000589, 1) | (unique, 0x1000058a, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6f467c | if ((unique, 0x10000589, 1)) goto (ram, 0x6f46c4, 1) |  | (ram, 0x6f46c4, 1), (unique, 0x10000589, 1) | inferred |
| 143 | 0x6f467c | (unique, 0x1000058a, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000058a, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x6f4688 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 145 | 0x6f468c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x6f468c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 147 | 0x6f4694 | (ram, 0x329ba0, 8)((unique, 0x1000067e, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x1000067e, 8) | inferred |
| 148 | 0x6f4694 | (unique, 0x1000067e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000067e, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x6f469c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935360, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935360, 8) | inferred |
| 150 | 0x6f46a0 | *((unique, 0x10000686, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000686, 8), (register, 0x40b0, 8) | exact |
| 151 | 0x6f46a0 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6f46a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b7, 8), (const, 0x18, 8) | inferred |
| 153 | 0x6f46a0 | (unique, 0x10000686, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000686, 8) | (unique, 0xc200, 8) | inferred |
| 154 | 0x6f46a4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 155 | 0x6f46a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 156 | 0x6f46a4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 157 | 0x6f46a8 | *((unique, 0x100005de, 8)) = (unique, 0x10000750, 8) |  | (const, 0x1b1, 4), (unique, 0x100005de, 8), (unique, 0x10000750, 8) | exact |
| 158 | 0x6f46a8 | (unique, 0x100002c7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6f46a8 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6f46a8 | (unique, 0x1000059e, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6f46a8 | (unique, 0x100005de, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x1000059e, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6f46a8 | (unique, 0x10000750, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000750, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x6f46b0 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 164 | 0x6f46b4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x6f46b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 166 | 0x6f46bc | (ram, 0x325190, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 167 | 0x6f46c0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x6f46c4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x1000058a, 8), (unique, 0x10000459, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x1000058a, 8), (unique, 0x10000459... | inferred |
| 169 | 0x6f46c4 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002d7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 170 | 0x6f46c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d7, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6f46c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000758, 8) | exact |
| 172 | 0x6f46c8 | (unique, 0x10000758, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000758, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x6f46cc | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 174 | 0x6f46d0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffdfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffdfffff, 8) | inferred |
| 175 | 0x6f46d4 | *((unique, 0x10000760, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000760, 8), (register, 0x4048, 8) | exact |
| 176 | 0x6f46d4 | (unique, 0x10000760, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000760, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x6f46ec | return (unique, 0x10000768, 8) |  | (const, 0x0, 8), (unique, 0x10000768, 8) | inferred |
| 178 | 0x6f46ec | (unique, 0x10000768, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000768, 8) | (register, 0x4000, 8) | inferred |
| 179 | 0x6f46f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 180 | 0x6f46fc | (ram, 0x329ba0, 8)((unique, 0x10000636, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000636, 8) | inferred |
| 181 | 0x6f46fc | (unique, 0x10000636, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000636, 8) | (register, 0x4000, 8) | inferred |
| 182 | 0x6f471c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 183 | 0x6f471c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 184 | 0x6f4720 | *((unique, 0x10000616, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000616, 8), (const, 0x0, 4) | exact |
| 185 | 0x6f4720 | (unique, 0x10000616, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000616, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 186 | 0x6f4720 | (unique, 0x1000061e, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000061e, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 187 | 0x6f4720 | *((unique, 0x1000061e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061e, 8), (const, 0x0, 4) | exact |
| 188 | 0x6f4724 | *((unique, 0x1000063e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000063e, 8), (const, 0x0, 4) | exact |
| 189 | 0x6f4724 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6f4724 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x19, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002f7, 8), (const, 0x19, 8) | inferred |
| 191 | 0x6f4724 | (unique, 0x1000063e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000063e, 8) | (unique, 0xcb00, 8) | inferred |
| 192 | 0x6f4728 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 193 | 0x6f4728 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6f4728 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000307, 8), (const, 0x18, 8) | inferred |
| 195 | 0x6f472c | *((unique, 0x100005e6, 8)) = (unique, 0x10000646, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e6, 8), (unique, 0x10000646, 8) | exact |
| 196 | 0x6f472c | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0x934d78, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0x934d78, 8) | inferred |
| 197 | 0x6f472c | (unique, 0x10000317, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6f472c | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6f472c | (unique, 0x100005a6, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6f472c | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6f472c | (unique, 0x10000646, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x10000646, 8) | (unique, 0x100001af, 8) | inferred |
| 202 | 0x6f4730 | *((unique, 0x1000064e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000064e, 8), (const, 0x0, 8) | exact |
| 203 | 0x6f4730 | (unique, 0x1000031f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 204 | 0x6f4730 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000031f, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6f4730 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x18, 8) | inferred |
| 206 | 0x6f4730 | (unique, 0x1000064e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000064e, 8) | (unique, 0xc200, 8) | inferred |
| 207 | 0x6f4734 | (register, 0x4000, 8) = (ram, 0x329840, 8)((unique, 0x1000017f, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (unique, 0x1000017f, 8) | inferred |
| 208 | 0x6f4734 | (unique, 0x1000017f, 8) = copy((const, 0x85f127, 8)) | (unique, 0x1000017f, 8) | (const, 0x85f127, 8) | inferred |
| 209 | 0x6f4738 | *((unique, 0x100005ee, 8)) = (unique, 0x10000656, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ee, 8), (unique, 0x10000656, 8) | exact |
| 210 | 0x6f4738 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 211 | 0x6f4738 | (unique, 0x1000033f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6f4738 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6f4738 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6f4738 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6f4738 | (unique, 0x10000656, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000656, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x6f4740 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000187, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000187, 8) | inferred |
| 217 | 0x6f4740 | (unique, 0x10000187, 8) = copy((const, 0x85f127, 8)) | (unique, 0x10000187, 8) | (const, 0x85f127, 8) | inferred |
| 218 | 0x6f474c | *((unique, 0x1000065e, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065e, 8), (register, 0x4000, 4) | exact |
| 219 | 0x6f474c | (unique, 0x10000347, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000347, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 220 | 0x6f474c | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6f474c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034f, 8), (const, 0x10, 8) | inferred |
| 222 | 0x6f474c | (unique, 0x1000065e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000065e, 8) | (unique, 0xc000, 8) | inferred |
| 223 | 0x6f4754 | (register, 0x4000, 8) = (ram, 0x329840, 8)((unique, 0x1000018f, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (unique, 0x1000018f, 8) | inferred |
| 224 | 0x6f4754 | (unique, 0x1000018f, 8) = copy((const, 0x85f12d, 8)) | (unique, 0x1000018f, 8) | (const, 0x85f12d, 8) | inferred |
| 225 | 0x6f4758 | *((unique, 0xc200, 8)) = (unique, 0x10000666, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000666, 8) | exact |
| 226 | 0x6f4758 | (unique, 0x1000035f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 227 | 0x6f4758 | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6f4758 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6f4758 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100004f9, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6f4758 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b6, 8), (const, 0x8, 8) | inferred |
| 231 | 0x6f4758 | (unique, 0x10000666, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000666, 8) | (register, 0x4000, 8) | inferred |
| 232 | 0x6f4760 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000197, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000197, 8) | inferred |
| 233 | 0x6f4760 | (unique, 0x10000197, 8) = copy((const, 0x85f12d, 8)) | (unique, 0x10000197, 8) | (const, 0x85f12d, 8) | inferred |
| 234 | 0x6f4764 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 235 | 0x6f4764 | (unique, 0x10000377, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 236 | 0x6f4764 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6f4764 | (unique, 0x10000509, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x10, 8)) | (unique, 0x10000509, 8) | (unique, 0x1000037f, 8), (const, 0x10, 8) | inferred |
| 238 | 0x6f4764 | (unique, 0x10000676, 8) = (unique, 0x1000066e, 8) + (const, 0x4, 8) | (unique, 0x10000676, 8) | (unique, 0x1000066e, 8), (const, 0x4, 8) | exact |
| 239 | 0x6f4764 | (unique, 0x1000066e, 8) = cast((unique, 0x10000509, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000509, 8) | inferred |
| 240 | 0x6f4764 | (unique, 0xc000, 8) = cast((unique, 0x10000676, 8)) | (unique, 0xc000, 8) | (unique, 0x10000676, 8) | inferred |
| 241 | 0x6f4770 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 242 | 0x6f477c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 243 | 0x6f4780 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 244 | 0x6f4784 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 245 | 0x6f4788 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x472fc800, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x472fc800, 4) | inferred |
| 246 | 0x6f478c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 247 | 0x6f4794 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x3a98, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x3a98, 4) | exact |
| 248 | 0x6f4798 | (register, 0x40b0, 4) = phi((unique, 0x53700, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (unique, 0x53700, 4), (unique, 0x23d00, 4) | inferred |
| 249 | 0x6f479c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 250 | 0x6f47a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x6f47a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 252 | 0x6f47a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000397, 8) | exact |
| 253 | 0x6f47a8 | (unique, 0x10000397, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6f47b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 255 | 0x6f47b4 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 256 | 0x6f47b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000730, 8) | exact |
| 257 | 0x6f47b8 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000039f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 258 | 0x6f47b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039f, 8), (const, 0x8, 8) | inferred |
| 259 | 0x6f47b8 | (unique, 0x10000730, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000730, 8) | (unique, 0xc000, 8) | inferred |
| 260 | 0x6f47bc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 261 | 0x6f47c8 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x15, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x15, 4) | inferred |
| 262 | 0x6f47c8 | (unique, 0x1000016f, 1) = int_and((unique, 0x1000016b, 1), (const, 0x1, 1)) | (unique, 0x1000016f, 1) | (unique, 0x1000016b, 1), (const, 0x1, 1) | inferred |
| 263 | 0x6f47cc | (ram, 0x329ba0, 8)((unique, 0x10000738, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000738, 8) | inferred |
| 264 | 0x6f47cc | (unique, 0x10000738, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000738, 8) | (register, 0x4000, 8) | inferred |
| 265 | 0x6f47d8 | *((unique, 0x10000740, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000740, 8), (register, 0x40b0, 4) | exact |
| 266 | 0x6f47d8 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6f47d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100003af, 8), (const, 0x18, 8) | inferred |
| 268 | 0x6f47d8 | (unique, 0x10000740, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000740, 8) | (unique, 0xc000, 8) | inferred |
| 269 | 0x6f47dc | *((unique, 0xbc00, 8)) = (register, 0x108, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1) | exact |
| 270 | 0x6f47dc | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x6f47dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bf, 8), (const, 0x1c, 8) | inferred |
| 272 | 0x6f47e0 | *((unique, 0xbc00, 8)) = (unique, 0x1000016f, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000016f, 1) | exact |
| 273 | 0x6f47e0 | (unique, 0x1000016b, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000016b, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 274 | 0x6f47e0 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6f47e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cf, 8), (const, 0x1d, 8) | inferred |
| 276 | 0x6f47e8 | *((unique, 0x100005fe, 8)) = (unique, 0x10000748, 8) |  | (const, 0x1b1, 4), (unique, 0x100005fe, 8), (unique, 0x10000748, 8) | exact |
| 277 | 0x6f47e8 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0x934a40, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0x934a40, 8) | inferred |
| 278 | 0x6f47e8 | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6f47e8 | (unique, 0x10000539, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 280 | 0x6f47e8 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6f47e8 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x100005c6, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6f47e8 | (unique, 0x10000748, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x10000748, 8) | (unique, 0x100001a7, 8) | inferred |
| 283 | 0x6f47ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 284 | 0x6f47ec | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6f47ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e7, 8), (const, 0x1e, 8) | inferred |
| 286 | 0x6f47f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x6f47f8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 288 | 0x6f4800 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6f4800 | if ((unique, 0x31600, 1)) goto (ram, 0x6f4818, 1) |  | (ram, 0x6f4818, 1), (unique, 0x31600, 1) | inferred |
| 290 | 0x6f4800 | (unique, 0x10000626, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000626, 8) | (register, 0x4008, 8) | inferred |
| 291 | 0x6f4804 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003ff, 8) | exact |
| 292 | 0x6f4804 | (unique, 0x100003ff, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 293 | 0x6f480c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x6f480c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 295 | 0x6f4810 | (register, 0x4048, 8)((register, 0x4040, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 296 | 0x6f4814 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000559, 8) | exact |
| 297 | 0x6f4814 | (unique, 0x10000559, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000559, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6f4818 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 299 | 0x6f4818 | (register, 0x4000, 8) = phi((unique, 0x10000626, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000626, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x6f4818 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 301 | 0x6f481c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6f481c | if ((unique, 0x31600, 1)) goto (ram, 0x6f482c, 1) |  | (ram, 0x6f482c, 1), (unique, 0x31600, 1) | inferred |
| 303 | 0x6f4824 | (ram, 0x32e120, 8)((unique, 0x100006b8, 8), (unique, 0x100006c0, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100006b8, 8), (unique, 0x100006c0, 8) | inferred |
| 304 | 0x6f4824 | (unique, 0x100006b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8) | inferred |
| 305 | 0x6f4824 | (unique, 0x100006c0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100006c0, 8) | (register, 0x40a8, 8) | inferred |
| 306 | 0x6f4828 | *((unique, 0x10000569, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000569, 8), (const, 0x0, 8) | exact |
| 307 | 0x6f4828 | (unique, 0x10000569, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 308 | 0x6f4830 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 309 | 0x6f4834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x6f4834 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 311 | 0x6f483c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 312 | 0x6f4840 | (ram, 0x329ba0, 8)((unique, 0x100006c8, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100006c8, 8) | inferred |
| 313 | 0x6f4840 | (unique, 0x100006c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8) | inferred |
| 314 | 0x6f484c | (unique, 0x1000041f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6f484c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x19, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041f, 8), (const, 0x19, 8) | inferred |
| 316 | 0x6f4854 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 317 | 0x6f4854 | (unique, 0x1000042f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6f4854 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042f, 8), (const, 0x18, 8) | inferred |
| 319 | 0x6f485c | *((unique, 0x100006d0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100006d0, 8), (const, 0x0, 8) | exact |
| 320 | 0x6f485c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 321 | 0x6f485c | (unique, 0x100006d0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100006d0, 8) | (unique, 0xc200, 8) | inferred |
| 322 | 0x6f4860 | *((unique, 0x10000606, 8)) = (unique, 0x100006d8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000606, 8), (unique, 0x100006d8, 8) | exact |
| 323 | 0x6f4860 | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0x935a10, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0x935a10, 8) | inferred |
| 324 | 0x6f4860 | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x6f4860 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 326 | 0x6f4860 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x10000581, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6f4860 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6f4860 | (unique, 0x100006d8, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100001b7, 8) | inferred |
| 329 | 0x6f4864 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 330 | 0x6f4868 | (unique, 0x10000458, 1) = int_equal((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000458, 1) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 331 | 0x6f4868 | if ((unique, 0x10000458, 1)) goto (ram, 0x6f46c4, 1) |  | (ram, 0x6f46c4, 1), (unique, 0x10000458, 1) | inferred |
| 332 | 0x6f4868 | (unique, 0x10000459, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (unique, 0x10000459, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x6f443c\n0x6f449c"]
    BB1["Block 1\n0x6f46f0\n0x6f4768"]
    BB2["Block 2\n0x6f4684\n0x6f46a0"]
    BB3["Block 3\n0x6f4618\n0x6f4640"]
    BB4["Block 4\n0x6f4584\n0x6f4588"]
    BB5["Block 5\n0x6f458c\n0x6f45a4"]
    BB6["Block 6\n0x6f45a8\n0x6f45b0"]
    BB7["Block 7\n0x6f45b4\n0x6f45c0"]
    BB8["Block 8\n0x6f45c4\n0x6f45c8"]
    BB9["Block 9\n0x6f45cc\n0x6f45e8"]
    BB10["Block 10\n0x6f45ec\n0x6f45f4"]
    BB11["Block 11\n0x6f45f8\n0x6f4600"]
    BB12["Block 12\n0x6f47f8\n0x6f4800"]
    BB13["Block 13\n0x6f4804\n0x6f4814"]
    BB14["Block 14\n0x6f4818\n0x6f481c"]
    BB15["Block 15\n0x6f4820\n0x6f4828"]
    BB16["Block 16\n0x6f4604\n0x6f4610"]
    BB17["Block 17\n0x6f482c\n0x6f4868"]
    BB18["Block 18\n0x6f4568\n0x6f4580"]
    BB19["Block 19\n0x6f4534\n0x6f4564"]
    BB20["Block 20\n0x6f4644\n0x6f467c"]
    BB21["Block 21\n0x6f4514\n0x6f4530"]
    BB22["Block 22\n0x6f44a0\n0x6f44cc"]
    BB23["Block 23\n0x6f4770\n0x6f4794"]
    BB24["Block 24\n0x6f44d0\n0x6f44d8"]
    BB25["Block 25\n0x6f4798\n0x6f47f0"]
    BB26["Block 26\n0x6f467c\n0x6f467c"]
    BB27["Block 27\n0x6f44dc\n0x6f4510"]
    BB28["Block 28\n0x6f46a4\n0x6f46ac"]
    BB29["Block 29\n0x6f4868\n0x6f4868"]
    BB30["Block 30\n0x6f46b0\n0x6f46c0"]
    BB31["Block 31\n0x6f46c4\n0x6f46ec"]
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB30
    BB1 -->|"fallthrough"| BB26
    BB2 -->|"fallthrough"| BB28
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB30
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB30
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"fallthrough"| BB29
    BB18 -->|"fallthrough"| BB28
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB31
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f443c | 0x6f449c | 0 | 10 |
| 1 | 0x6f46f0 | 0x6f4768 | 1 | 1 |
| 2 | 0x6f4684 | 0x6f46a0 | 1 | 1 |
| 3 | 0x6f4618 | 0x6f4640 | 1 | 1 |
| 4 | 0x6f4584 | 0x6f4588 | 1 | 2 |
| 5 | 0x6f458c | 0x6f45a4 | 1 | 2 |
| 6 | 0x6f45a8 | 0x6f45b0 | 1 | 2 |
| 7 | 0x6f45b4 | 0x6f45c0 | 1 | 2 |
| 8 | 0x6f45c4 | 0x6f45c8 | 1 | 2 |
| 9 | 0x6f45cc | 0x6f45e8 | 2 | 1 |
| 10 | 0x6f45ec | 0x6f45f4 | 2 | 1 |
| 11 | 0x6f45f8 | 0x6f4600 | 2 | 2 |
| 12 | 0x6f47f8 | 0x6f4800 | 1 | 2 |
| 13 | 0x6f4804 | 0x6f4814 | 1 | 1 |
| 14 | 0x6f4818 | 0x6f481c | 2 | 2 |
| 15 | 0x6f4820 | 0x6f4828 | 1 | 1 |
| 16 | 0x6f4604 | 0x6f4610 | 1 | 2 |
| 17 | 0x6f482c | 0x6f4868 | 3 | 1 |
| 18 | 0x6f4568 | 0x6f4580 | 1 | 1 |
| 19 | 0x6f4534 | 0x6f4564 | 1 | 1 |
| 20 | 0x6f4644 | 0x6f467c | 2 | 1 |
| 21 | 0x6f4514 | 0x6f4530 | 1 | 1 |
| 22 | 0x6f44a0 | 0x6f44cc | 1 | 2 |
| 23 | 0x6f4770 | 0x6f4794 | 1 | 1 |
| 24 | 0x6f44d0 | 0x6f44d8 | 1 | 1 |
| 25 | 0x6f4798 | 0x6f47f0 | 2 | 1 |
| 26 | 0x6f467c | 0x6f467c | 3 | 2 |
| 27 | 0x6f44dc | 0x6f4510 | 1 | 1 |
| 28 | 0x6f46a4 | 0x6f46ac | 4 | 1 |
| 29 | 0x6f4868 | 0x6f4868 | 2 | 2 |
| 30 | 0x6f46b0 | 0x6f46c0 | 6 | 1 |
| 31 | 0x6f46c4 | 0x6f46ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x6f443c\n0x6f4487"]
    BB1["Block 1\n0x6f4488\n0x6f449b"]
    BB2["Block 2\n0x6f449c\n0x6f449f"]
    BB3["Block 3\n0x6f44a0\n0x6f44cf"]
    BB4["Block 4\n0x6f44d0\n0x6f44db"]
    BB5["Block 5\n0x6f44dc\n0x6f4513"]
    BB6["Block 6\n0x6f4514\n0x6f4533"]
    BB7["Block 7\n0x6f4534\n0x6f4567"]
    BB8["Block 8\n0x6f4568\n0x6f4583"]
    BB9["Block 9\n0x6f4584\n0x6f458b"]
    BB10["Block 10\n0x6f458c\n0x6f45a7"]
    BB11["Block 11\n0x6f45a8\n0x6f45b3"]
    BB12["Block 12\n0x6f45b4\n0x6f45c3"]
    BB13["Block 13\n0x6f45c4\n0x6f45cb"]
    BB14["Block 14\n0x6f45cc\n0x6f45eb"]
    BB15["Block 15\n0x6f45ec\n0x6f45f7"]
    BB16["Block 16\n0x6f45f8\n0x6f4603"]
    BB17["Block 17\n0x6f4604\n0x6f4613"]
    BB18["Block 18\n0x6f4614\n0x6f4617"]
    BB19["Block 19\n0x6f4618\n0x6f4643"]
    BB20["Block 20\n0x6f4644\n0x6f467f"]
    BB21["Block 21\n0x6f4680\n0x6f4683"]
    BB22["Block 22\n0x6f4684\n0x6f46a3"]
    BB23["Block 23\n0x6f46a4\n0x6f46af"]
    BB24["Block 24\n0x6f46b0\n0x6f46c3"]
    BB25["Block 25\n0x6f46c4\n0x6f46ef"]
    BB26["Block 26\n0x6f46f0\n0x6f476b"]
    BB27["Block 27\n0x6f476c\n0x6f476f"]
    BB28["Block 28\n0x6f4770\n0x6f4797"]
    BB29["Block 29\n0x6f4798\n0x6f47f3"]
    BB30["Block 30\n0x6f47f4\n0x6f47f7"]
    BB31["Block 31\n0x6f47f8\n0x6f4803"]
    BB32["Block 32\n0x6f4804\n0x6f4817"]
    BB33["Block 33\n0x6f4818\n0x6f481f"]
    BB34["Block 34\n0x6f4820\n0x6f482b"]
    BB35["Block 35\n0x6f482c\n0x6f486b"]
    BB36["Block 36\n0x6f486c\n0x6f486f"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB26
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB29
    BB5 -->|"UNCONDITIONAL JUMP"| BB23
    BB6 -->|"UNCONDITIONAL JUMP"| BB23
    BB7 -->|"UNCONDITIONAL JUMP"| BB20
    BB8 -->|"UNCONDITIONAL JUMP"| BB23
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB35
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB24
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB25
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB24
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB25
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f443c | 0x6f4487 | 19 |
| 1 | 0x6f4488 | 0x6f449b | 5 |
| 2 | 0x6f449c | 0x6f449f | 1 |
| 3 | 0x6f44a0 | 0x6f44cf | 12 |
| 4 | 0x6f44d0 | 0x6f44db | 3 |
| 5 | 0x6f44dc | 0x6f4513 | 14 |
| 6 | 0x6f4514 | 0x6f4533 | 8 |
| 7 | 0x6f4534 | 0x6f4567 | 13 |
| 8 | 0x6f4568 | 0x6f4583 | 7 |
| 9 | 0x6f4584 | 0x6f458b | 2 |
| 10 | 0x6f458c | 0x6f45a7 | 7 |
| 11 | 0x6f45a8 | 0x6f45b3 | 3 |
| 12 | 0x6f45b4 | 0x6f45c3 | 4 |
| 13 | 0x6f45c4 | 0x6f45cb | 2 |
| 14 | 0x6f45cc | 0x6f45eb | 8 |
| 15 | 0x6f45ec | 0x6f45f7 | 3 |
| 16 | 0x6f45f8 | 0x6f4603 | 3 |
| 17 | 0x6f4604 | 0x6f4613 | 4 |
| 18 | 0x6f4614 | 0x6f4617 | 1 |
| 19 | 0x6f4618 | 0x6f4643 | 11 |
| 20 | 0x6f4644 | 0x6f467f | 15 |
| 21 | 0x6f4680 | 0x6f4683 | 1 |
| 22 | 0x6f4684 | 0x6f46a3 | 8 |
| 23 | 0x6f46a4 | 0x6f46af | 3 |
| 24 | 0x6f46b0 | 0x6f46c3 | 5 |
| 25 | 0x6f46c4 | 0x6f46ef | 11 |
| 26 | 0x6f46f0 | 0x6f476b | 31 |
| 27 | 0x6f476c | 0x6f476f | 1 |
| 28 | 0x6f4770 | 0x6f4797 | 10 |
| 29 | 0x6f4798 | 0x6f47f3 | 23 |
| 30 | 0x6f47f4 | 0x6f47f7 | 1 |
| 31 | 0x6f47f8 | 0x6f4803 | 3 |
| 32 | 0x6f4804 | 0x6f4817 | 5 |
| 33 | 0x6f4818 | 0x6f481f | 2 |
| 34 | 0x6f4820 | 0x6f482b | 3 |
| 35 | 0x6f482c | 0x6f486b | 16 |
| 36 | 0x6f486c | 0x6f486f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 11 | 16 |
| 11 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 0 | 26 |
| 0 | 27 |
| 0 | 28 |
| 0 | 29 |
| 0 | 30 |
| 0 | 31 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 10 | 0..9 | 27, 22, 21, 19, 18, 4, 3, 2, 1, 30 | out_edges=10 |
| jump_table_candidate | 0 | 0x6f449c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000728, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| call_arg | callee: (ram, 0x31d5f0, 8) |
| call_arg | callee: (ram, 0x31a210, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100006f0, 8) |
| global_write | addr: (unique, 0x100006f8, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000710, 8) |
| global_write | addr: (unique, 0x100005d6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000686, 8) |
| global_write | addr: (unique, 0x100005de, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x325190, 8) |
| global_write | addr: (unique, 0x10000760, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000768 |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateFirstSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    HasAttractorScriptBrainWithThisNameLoaded_callee["HasAttractorScriptBrainWithThisNameLoaded"]
    CreateFirstSubTask -->|"call"| HasAttractorScriptBrainWithThisNameLoaded_callee
    StartAttractorScriptBrainWithThisName_callee["StartAttractorScriptBrainWithThisName"]
    CreateFirstSubTask -->|"call"| StartAttractorScriptBrainWithThisName_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateFirstSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    CreateFirstSubTask -->|"call"| GetPedAttractorManager_callee
    BroadcastDeparture_callee["BroadcastDeparture"]
    CreateFirstSubTask -->|"call"| BroadcastDeparture_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    CreateFirstSubTask -->|"call"| GetAnimationBlock_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    CreateFirstSubTask -->|"call"| GetAnimationBlockIndex_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    CreateFirstSubTask -->|"call"| GetAnimationBlock_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    CreateFirstSubTask -->|"call"| GetAnimationBlockIndex_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateFirstSubTask -->|"call"| CleanUpOldReference_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateFirstSubTask -->|"call"| CTaskComplex_callee
    strcpy_callee["strcpy"]
    CreateFirstSubTask -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CInterestingEvents` | `0x329860` | `0x6f446c` | No | Yes | Add |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f447c` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f44a0` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6f44e0` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x6f4504` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x6f4518` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f4520` | No | Yes | CTaskComplex |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f4534` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6f456c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f4574` | No | Yes | CTaskComplex |
| `HasAttractorScriptBrainWithThisNameLoaded` | `CScriptsForBrains` | `0x31d5f0` | `0x6f459c` | No | Yes | HasAttractorScriptBrainWithThisNameLoaded |
| `StartAttractorScriptBrainWithThisName` | `CScriptsForBrains` | `0x31a210` | `0x6f45e8` | No | Yes | StartAttractorScriptBrainWithThisName |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f4618` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6f4648` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f4650` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6f4688` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f4694` | No | Yes | CTaskComplex |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f46b0` | No | Yes | GetPedAttractorManager |
| `BroadcastDeparture` | `CPedAttractorManager` | `0x325190` | `0x6f46bc` | No | Yes | BroadcastDeparture |
| `operator_new` | `CTask` | `0x32c460` | `0x6f46f4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f46fc` | No | Yes | CTaskComplex |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6f4734` | No | Yes | GetAnimationBlock |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x6f4740` | No | Yes | GetAnimationBlockIndex |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6f4754` | No | Yes | GetAnimationBlock |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x6f4760` | No | Yes | GetAnimationBlockIndex |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f4770` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6f479c` | No | Yes | operator_new |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6f47b4` | Yes | No |  |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f47cc` | No | Yes | CTaskComplex |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x6f4810` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f4824` | No | Yes | CleanUpOldReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6f4830` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f4840` | No | Yes | CTaskComplex |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6f4864` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f9f0` | — | — | INDIRECTION | No | Yes |
| `0x8ee300` | — | — | DATA | No | Yes |
| `0x934f38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseAttractor`

```mermaid
classDiagram
    class CTaskComplexUseAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        CTaskComplexUseAttractor()
        CTaskComplexUseAttractor()
        virtual ~CTaskComplexUseAttractor()
        virtual ~CTaskComplexUseAttractor()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934ed0`
