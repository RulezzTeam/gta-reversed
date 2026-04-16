# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexUsePairedAttractor::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5b7c` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexUsePairedAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUsePairedAttractor` |
| **Class** | `CTaskComplexUsePairedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x6f5b7c` .. `0x6f5d8b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4236
DWARF DIE: ee029e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUsePairedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5b7c
 * Qualified namespace: CTaskComplexUsePairedAttractor
 * Class / struct (namespace): CTaskComplexUsePairedAttractor
 * Signature: CTask * CreateNextSubTask(CTaskComplexUsePairedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: GetIndex @ 0x322f00 | CScripted2dEffects
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: CreateSubTask @ 0x6f5d8c | CTaskComplexUsePairedAttractor
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: BroadcastDeparture @ 0x325190 | CPedAttractorManager
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: undefined * | undefined
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CScriptedEffectPair * | CScriptedEffectPair
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4236
   DWARF DIE: ee029e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUsePairedAttractor * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexUsePairedAttractor::CreateNextSubTask(CTaskComplexUsePairedAttractor *this,CPed *pPed)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  CTaskComplex *pCVar6;
  CTask *pCVar7;
  CPedAttractorManager *this_00;
  undefined *puVar8;
  CScriptedEffectPair *pCVar9;
  CPedAttractor *pCVar10;
  CPed **ppCVar11;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar5 != 0xf7) {
    if (iVar5 == 0xf8) {
      if (this->m_pPartnerPed == (CPed *)0x0) goto LAB_006f5cf0;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexUsePairedAttractor * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      if (this->m_bIsLeader == false) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        CTaskManager::FindActiveTaskByType
                  (&this->m_pPartnerPed->m_pPedIntelligence->m_taskManager,0xf6);
      }
      pCVar6 = CTask::operator_new(0x28);
      uVar4 = this->m_bIsLeader;
      pCVar9 = this->m_pCurrentEffectPair;
                    /* Begin: inline void
                       CTaskComplexUseAttractorPartner(CTaskComplexUseAttractorPartner * this, bool
                       bIsLeader, CScriptedEffectPair * pCurrentPair) */
      CTaskComplex::CTaskComplex(pCVar6);
      puVar8 = &CTaskComplexUseAttractorPartner::vtable;
    }
    else {
      if (iVar5 != 0xf9) {
        return (CTask *)0x0;
      }
      ppCVar11 = &this->m_pPartnerPed;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int iMode@[???] */
      this->m_iSoloProgress = this->m_iSoloProgress + 1;
      if (*ppCVar11 == (CPed *)0x0) {
        iVar5 = CScripted2dEffects::GetIndex(this->m_pPedAttractor->m_pEffect);
        if (CScripted2dEffects::ms_useAgainFlags[iVar5] == false) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexUsePairedAttractor * this,
                       int iSubTaskType, CPed * pPed) */
          this_00 = GetPedAttractorManager();
          CPedAttractorManager::BroadcastDeparture(this_00,pPed,this->m_pPedAttractor);
          return (CTask *)0x0;
        }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexUsePairedAttractor * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: inline void ClearPartnership(CTaskComplexUsePairedAttractor * this) */
        if (*ppCVar11 != (CPed *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)*ppCVar11,(CEntity **)ppCVar11);
          *ppCVar11 = (CPed *)0x0;
        }
LAB_006f5cf0:
        this->m_bIsLeader = false;
        this->m_pCurrentEffectPair = (CScriptedEffectPair *)0x0;
        pCVar6 = CTask::operator_new(0x20);
        pCVar10 = this->m_pPedAttractor;
                    /* Begin: inline void
                       CTaskComplexUseScriptedAttractor(CTaskComplexUseScriptedAttractor * this,
                       CPedAttractor * pPedAttractor) */
        CTaskComplex::CTaskComplex(pCVar6);
        pCVar6[1].super_CTask._vptr_CTask = (_func_int **)pCVar10;
        (pCVar6->super_CTask)._vptr_CTask =
             (_func_int **)&PTR__CTaskComplexUseScriptedAttractor_00935370;
        return &pCVar6->super_CTask;
      }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexUsePairedAttractor * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      if (this->m_bIsLeader == false) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        CTaskManager::FindActiveTaskByType(&(*ppCVar11)->m_pPedIntelligence->m_taskManager,0xf6);
      }
      pCVar6 = CTask::operator_new(0x28);
      uVar4 = this->m_bIsLeader;
      pCVar9 = this->m_pCurrentEffectPair;
                    /* Begin: inline void
                       CTaskComplexAttractorPartnerWait(CTaskComplexAttractorPartnerWait * this,
                       bool bIsLeader, CScriptedEffectPair * pCurrentPair) */
      CTaskComplex::CTaskComplex(pCVar6);
      puVar8 = &CTaskComplexAttractorPartnerWait::vtable;
    }
    *(undefined1 *)&pCVar6[1].super_CTask._vptr_CTask = uVar4;
    (pCVar6->super_CTask)._vptr_CTask = (_func_int **)(puVar8 + 0x10);
    pCVar6[1].super_CTask.m_pParent = (CTask *)pCVar9;
    return &pCVar6->super_CTask;
  }
  if (this->m_bIsLeader != false) {
    uVar1 = this->m_iPartnerProgress + 5;
    uVar2 = this->m_iPartnerProgress + 8;
    if (-1 < (int)uVar1) {
      uVar2 = uVar1;
    }
    this->m_iPartnerProgress = uVar1 - (uVar2 & 0xfffffffc);
  }
  piVar3 = &this->m_pCurrentEffectPair->m_iPartnerUseMode2;
  if (this->m_bIsLeader != false) {
    piVar3 = &this->m_pCurrentEffectPair->m_iPartnerUseMode1;
  }
  if (*piVar3 == 1) {
    iVar5 = 0xf9;
  }
  else {
    if (*piVar3 != 0) {
      pCVar7 = (CTask *)0x0;
      goto LAB_006f5d40;
    }
    iVar5 = 0x516;
  }
  pCVar7 = CreateSubTask(this,iVar5,pPed);
LAB_006f5d40:
                    /* Begin: inline void ClearPartnership(CTaskComplexUsePairedAttractor * this) */
  ppCVar11 = &this->m_pPartnerPed;
  if (*ppCVar11 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)*ppCVar11,(CEntity **)ppCVar11);
    *ppCVar11 = (CPed *)0x0;
  }
  this->m_bIsLeader = false;
  this->m_pCurrentEffectPair = (CScriptedEffectPair *)0x0;
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5b90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f5b90` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f5b90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f5b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 4 | `0x6f5b98` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f5b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f5b9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f5ba0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f5ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf7, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6f5ba8` | **CBRANCH** | `` | `(ram, 0x6f5c10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f5bac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf8, 4)` | Integer equality comparison (==) |
| 11 | `0x6f5bb0` | **CBRANCH** | `` | `(ram, 0x6f5c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f5bb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf9, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6f5bb8` | **CBRANCH** | `` | `(ram, 0x6f5cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f5bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 15 | `0x6f5bc0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f5bc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6f5bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f5bc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x6f5bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 20 | `0x6f5bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f5bd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x6f5bd0` | **CBRANCH** | `` | `(ram, 0x6f5cc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6f5bd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x6f5bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f5bd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x6f5bd8` | **CBRANCH** | `` | `(ram, 0x6f5bec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f5bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6f5bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f5be4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f5be8` | **CALL** | `` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4)` | Direct function call |
| 31 | `0x6f5bf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 32 | `0x6f5bf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x6f5bf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f5bf8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6f5bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f5c00` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x6f5c08` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935270, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f5c0c` | **BRANCH** | `` | `(ram, 0x6f5ca4, 1)` | Unconditional jump to target address |
| 39 | `0x6f5c10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x6f5c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f5c14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x6f5c14` | **CBRANCH** | `` | `(ram, 0x6f5c38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6f5c18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6f5c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f5c1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 46 | `0x6f5c20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x6f5c24` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000029d, 4)` | Signed integer less-than (<) |
| 48 | `0x6f5c24` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 49 | `0x6f5c28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6f5c28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000023d, 4), (unique, 0x10000241, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6f5c28` | **COPY** | `(unique, 0x1000023d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 52 | `0x6f5c28` | **COPY** | `(unique, 0x10000241, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 53 | `0x6f5c2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 54 | `0x6f5c30` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 55 | `0x6f5c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 56 | `0x6f5c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f5c38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6f5c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6f5c3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x6f5c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f5c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f5c48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6f5c48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000245, 8), (unique, 0x1000024d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6f5c48` | **COPY** | `(unique, 0x10000245, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x6f5c48` | **COPY** | `(unique, 0x1000024d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x6f5c4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 67 | `0x6f5c50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 68 | `0x6f5c54` | **CBRANCH** | `` | `(ram, 0x6f5d24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6f5c58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x6f5c58` | **CBRANCH** | `` | `(ram, 0x6f5d3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6f5c5c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 72 | `0x6f5c60` | **BRANCH** | `` | `(ram, 0x6f5d28, 1)` | Unconditional jump to target address |
| 73 | `0x6f5c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6f5c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f5c68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x6f5c68` | **CBRANCH** | `` | `(ram, 0x6f5cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6f5c6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x6f5c6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f5c70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 80 | `0x6f5c70` | **CBRANCH** | `` | `(ram, 0x6f5c84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6f5c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6f5c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6f5c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6f5c80` | **CALL** | `` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4)` | Direct function call |
| 85 | `0x6f5c88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 86 | `0x6f5c8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x6f5c8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6f5c90` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6f5c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6f5c98` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x6f5ca0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9352e8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f5ca4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6f5ca4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6f5ca4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6f5ca4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6f5ca4` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6f5ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 98 | `0x6f5ca8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6f5ca8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6f5ca8` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6f5ca8` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 102 | `0x6f5cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x10000285, 8)` | Store value to memory address |
| 103 | `0x6f5cac` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6f5cac` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f5cac` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x6f5cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028d, 8)` | Store value to memory address |
| 107 | `0x6f5cb0` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6f5cb0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6f5cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6f5cb0` | **CAST** | `(unique, 0x1000028d, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 111 | `0x6f5cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x6f5cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6f5cc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x6f5cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6f5cc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322f00, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x6f5cd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x6f5cd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b4, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6f5cd4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x6f5cd4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xdc49c8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6f5cd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 121 | `0x6f5cd8` | **CBRANCH** | `` | `(ram, 0x6f5d74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6f5cdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 123 | `0x6f5ce0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x6f5ce0` | **CBRANCH** | `` | `(ram, 0x6f5cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6f5ce8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000255, 8), (unique, 0x1000025d, 8)` | Direct function call |
| 126 | `0x6f5ce8` | **CAST** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 127 | `0x6f5ce8` | **CAST** | `(unique, 0x1000025d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 128 | `0x6f5cec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 129 | `0x6f5cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x6f5cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6f5cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 132 | `0x6f5cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6f5cfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 134 | `0x6f5d00` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6f5d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6f5d08` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x6f5d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x10000265, 8)` | Store value to memory address |
| 138 | `0x6f5d14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6f5d14` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6f5d14` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6f5d14` | **CAST** | `(unique, 0x10000265, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 142 | `0x6f5d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (unique, 0x1000026d, 8)` | Store value to memory address |
| 143 | `0x6f5d1c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0x935370, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6f5d1c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6f5d1c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6f5d1c` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 147 | `0x6f5d24` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf9, 4)` | Direct copy/assignment of a value |
| 148 | `0x6f5d28` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6f5d30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f5d8c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 150 | `0x6f5d38` | **BRANCH** | `` | `(ram, 0x6f5d40, 1)` | Unconditional jump to target address |
| 151 | `0x6f5d3c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x6f5d40` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6f5d44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 154 | `0x6f5d44` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6f5d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x6f5d48` | **CBRANCH** | `` | `(ram, 0x6f5d58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6f5d50` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100002a1, 8), (unique, 0x100002a9, 8)` | Direct function call |
| 158 | `0x6f5d50` | **CAST** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 159 | `0x6f5d50` | **CAST** | `(unique, 0x100002a9, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 160 | `0x6f5d54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x6f5d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x6f5d58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6f5d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 164 | `0x6f5d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6f5d60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 166 | `0x6f5d60` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x6f5d60` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x6f5d60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 169 | `0x6f5d60` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 170 | `0x6f5d70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 171 | `0x6f5d70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 172 | `0x6f5d70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 173 | `0x6f5d70` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000275, 8)` | Return from current function |
| 174 | `0x6f5d70` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000295, 8)` | Return from current function |
| 175 | `0x6f5d70` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x6f5d70` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x6f5d74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 178 | `0x6f5d78` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x6f5d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6f5d80` | **CALL** | `` | `(ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 125 | 911 | 786 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 105 | 911 | 806 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 242 | 911 | 669 |
| iVar5 | (register, 0x4000, 4) | ? | — | 32 | 60 | 28 |
| iVar5 | (register, 0x4000, 4) | ? | — | 154 | 158 | 4 |
| iVar5 | (register, 0x4008, 4) | ? | — | 346 | 916 | 570 |
| iVar5 | (register, 0x4008, 4) | ? | — | 914 | 916 | 2 |
| iVar5 | (register, 0x4008, 4) | ? | — | 915 | 916 | 1 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 289 | 467 | 178 |
| uVar2 | (unique, 0x1000023d, 4) | ? | — | 467 | 1100 | 633 |
| uVar2 | (unique, 0x10000241, 4) | ? | — | 467 | 1101 | 634 |
| piVar3 | (unique, 0x3b500, 8) | ? | — | 326 | 470 | 144 |
| piVar3 | (unique, 0x10000245, 8) | ? | — | 470 | 1102 | 632 |
| piVar3 | (unique, 0x1000024d, 8) | ? | — | 470 | 1103 | 633 |
| this_00 | (register, 0x4000, 8) | ? | — | 207 | 212 | 5 |
| puVar8 | (register, 0x4040, 8) | ? | — | 119 | 801 | 682 |
| puVar8 | (register, 0x4040, 8) | ? | — | 114 | 801 | 687 |
| puVar8 | (register, 0x4040, 8) | ? | — | 251 | 801 | 550 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 103 | 876 | 773 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 240 | 876 | 636 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 185 | 1087 | 902 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 876 | 1077 | 201 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 346 | 875 | 529 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 131 | 875 | 744 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 367 | 875 | 508 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 263 | 1113 | 850 |
| pPed | (register, 0x4008, 8) | ? | — | 212 | 346 | 134 |
| ppCVar11 | (register, 0x40a8, 8) | ? | — | 69 | 1105 | 1036 |
| ppCVar11 | (register, 0x40a8, 8) | ? | — | 351 | 1115 | 764 |
| pCVar9 | (register, 0x4098, 8) | ? | — | 872 | 1111 | 239 |
| pCVar9 | (register, 0x4098, 8) | ? | — | 108 | 872 | 764 |
| pCVar9 | (register, 0x4098, 8) | ? | — | 245 | 872 | 627 |
| this | (register, 0x4000, 8) | ? | — | 346 | 1091 | 745 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 187 | 1106 | 919 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUsePairedAttractor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |
| pCVar6 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar6 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar6 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexUsePairedAttractor * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x4a100, 1) | 0x6f5ca4 | STORE@0x6f5ca8 |
| iVar5 | (register, 0x4008, 4) | 0x6f5d28 | CALL@0x6f5d30 |
| uVar2 | (unique, 0x3b200, 4) | 0x6f5c28 | INT_AND@0x6f5c2c |
| piVar3 | (unique, 0x3b500, 8) | 0x6f5c48 | LOAD@0x6f5c4c |
| puVar8 | (register, 0x4040, 8) | 0x6f5ca4 | PTRADD@0x6f5ca4 |
| pCVar6 | (register, 0x40a0, 8) | 0x6f5ca4 | PTRADD@0x6f5ca8, PTRSUB@0x6f5cac, PTRADD@0x6f5cb0, COPY@0x6f5d60 |
| pCVar7 | (register, 0x40a0, 8) | 0x6f5d40 | COPY@0x6f5d60 |
| pCVar9 | (register, 0x4098, 8) | 0x6f5ca4 | CAST@0x6f5cb0 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 107

## Decompiler AST

Nodes: 396 | Edges: 395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5b7c | — |
| block_1 | BlockNode | B1 | 0x6f5bac | — |
| block_2 | BlockNode | B2 | 0x6f5c64 | — |
| block_3 | BlockNode | B3 | 0x6f5c6c | — |
| block_4 | BlockNode | B4 | 0x6f5c74 | — |
| block_5 | BlockNode | B5 | 0x6f5c84 | — |
| block_6 | BlockNode | B6 | 0x6f5bb4 | — |
| block_7 | BlockNode | B7 | 0x6f5cb8 | — |
| block_8 | BlockNode | B8 | 0x6f5bbc | — |
| block_9 | BlockNode | B9 | 0x6f5cc0 | — |
| block_10 | BlockNode | B10 | 0x6f5d60 | — |
| block_11 | BlockNode | B11 | 0x6f5cdc | — |
| block_12 | BlockNode | B12 | 0x6f5ce4 | — |
| block_13 | BlockNode | B13 | 0x6f5cf0 | — |
| block_14 | BlockNode | B14 | 0x6f5bd4 | — |
| block_15 | BlockNode | B15 | 0x6f5bdc | — |
| block_16 | BlockNode | B16 | 0x6f5bec | — |
| block_17 | BlockNode | B17 | 0x6f5ca4 | — |
| block_18 | BlockNode | B18 | 0x6f5c10 | — |
| block_19 | BlockNode | B19 | 0x6f5c18 | — |
| block_20 | BlockNode | B20 | 0x6f5c28 | — |
| block_21 | BlockNode | B21 | 0x6f5c28 | — |
| block_22 | BlockNode | B22 | 0x6f5c38 | — |
| block_23 | BlockNode | B23 | 0x6f5c48 | — |
| block_24 | BlockNode | B24 | 0x6f5c48 | — |
| block_25 | BlockNode | B25 | 0x6f5d24 | — |
| block_26 | BlockNode | B26 | 0x6f5c58 | — |
| block_27 | BlockNode | B27 | 0x6f5c5c | — |
| block_28 | BlockNode | B28 | 0x6f5d28 | — |
| block_29 | BlockNode | B29 | 0x6f5d3c | — |
| block_30 | BlockNode | B30 | 0x6f5d40 | — |
| block_31 | BlockNode | B31 | 0x6f5d4c | — |
| block_32 | BlockNode | B32 | 0x6f5d58 | — |
| stmt_0 | StmtNode | load | 0x6f5b90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5b90 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f5b90 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f5b98 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f5b98 | 4 |
| expr_9 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f5b9c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f5b9c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f5ba0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f5ba4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf7, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f5ba8 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f5c10, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f5bac | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf8, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f5bb0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f5c64, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f5bb4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf9, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f5bb8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f5cb8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6f5bc0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5bc0 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6f5bc4 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f5bc4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f5bc8 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6f5bcc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f5bcc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f5bd0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6f5bd0 | 22 |
| expr_45 | ExprNode | None (ram, 0x6f5cc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6f5bd4 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f5bd4 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f5bd8 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6f5bd8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6f5bec, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6f5bdc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f5bdc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f5be4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6f5be8 | 30 |
| expr_61 | ExprNode | None (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | — | — |
| stmt_62 | StmtNode | call | 0x6f5bf0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6f5bf4 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f5bf4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6f5bf8 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f5bf8 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6f5c00 | 36 |
| expr_73 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f5c08 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935270, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6f5c0c | 38 |
| expr_77 | ExprNode | None (ram, 0x6f5ca4, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6f5c10 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f5c10 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f5c14 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6f5c14 | 42 |
| expr_85 | ExprNode | None (ram, 0x6f5c38, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6f5c18 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f5c18 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f5c1c | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f5c20 | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f5c24 | 47 |
| expr_95 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x1000029d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f5c24 | 48 |
| expr_97 | ExprNode | (unique, 0x1000029d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6f5c28 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f5c28 | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000023d, 4), (unique, 0x10000241, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f5c28 | 51 |
| expr_103 | ExprNode | (unique, 0x1000023d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f5c28 | 52 |
| expr_105 | ExprNode | (unique, 0x10000241, 4) (unique, 0x22f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f5c2c | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f5c30 | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_110 | StmtNode | store | 0x6f5c34 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f5c34 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6f5c38 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f5c38 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f5c3c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f5c40 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f5c44 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6f5c48 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f5c48 | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000245, 8), (unique, 0x1000024d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f5c48 | 64 |
| expr_129 | ExprNode | (unique, 0x10000245, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f5c48 | 65 |
| expr_131 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6f5c4c | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f5c50 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x6f5c54 | 68 |
| expr_137 | ExprNode | None (ram, 0x6f5d24, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f5c58 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6f5c58 | 70 |
| expr_141 | ExprNode | None (ram, 0x6f5d3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f5c5c | 71 |
| expr_143 | ExprNode | (register, 0x4008, 4) (const, 0x516, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6f5c60 | 72 |
| expr_145 | ExprNode | None (ram, 0x6f5d28, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6f5c64 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f5c64 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f5c68 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6f5c68 | 76 |
| expr_153 | ExprNode | None (ram, 0x6f5cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6f5c6c | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f5c6c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f5c70 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x6f5c70 | 80 |
| expr_161 | ExprNode | None (ram, 0x6f5c84, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6f5c74 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f5c74 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f5c7c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x6f5c80 | 84 |
| expr_169 | ExprNode | None (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | — | — |
| stmt_170 | StmtNode | call | 0x6f5c88 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6f5c8c | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f5c8c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6f5c90 | 88 |
| expr_177 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f5c90 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | call | 0x6f5c98 | 90 |
| expr_181 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f5ca0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9352e8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f5ca4 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f5ca4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f5ca4 | 94 |
| expr_189 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f5ca4 | 95 |
| expr_191 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f5ca4 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | store | 0x6f5ca8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027d, 8), (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f5ca8 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f5ca8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f5ca8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f5ca8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000215, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6f5cac | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x10000285, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f5cac | 103 |
| expr_207 | ExprNode | (unique, 0x10000184, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f5cac | 104 |
| expr_209 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f5cac | 105 |
| expr_211 | ExprNode | (unique, 0x10000285, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6f5cb0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028d, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f5cb0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f5cb0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f5cb0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f5cb0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4098, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6f5cc0 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f5cc0 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6f5cc4 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f5cc4 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x6f5cc8 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x322f00, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f5cd4 | 116 |
| expr_233 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f5cd4 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b4, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_236 | StmtNode | load | 0x6f5cd4 | 118 |
| expr_237 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f5cd4 | 119 |
| expr_239 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xdc49c8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f5cd8 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x6f5cd8 | 121 |
| expr_243 | ExprNode | None (ram, 0x6f5d74, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6f5cdc | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f5ce0 | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x6f5ce0 | 124 |
| expr_249 | ExprNode | None (ram, 0x6f5cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | call | 0x6f5ce8 | 125 |
| expr_251 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000255, 8), (unique, 0x1000025d, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f5ce8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f5ce8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000025d, 8) (register, 0x40a8, 8) | — | — |
| stmt_256 | StmtNode | store | 0x6f5cec | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6f5cf4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f5cf4 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6f5cf8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f5cf8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | call | 0x6f5cfc | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6f5d00 | 134 |
| expr_269 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f5d00 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | call | 0x6f5d08 | 136 |
| expr_273 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | store | 0x6f5d14 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x10000265, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f5d14 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f5d14 | 139 |
| expr_279 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f5d14 | 140 |
| expr_281 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f5d14 | 141 |
| expr_283 | ExprNode | (unique, 0x10000265, 8) (register, 0x4098, 8) | — | — |
| stmt_284 | StmtNode | store | 0x6f5d1c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000235, 8), (unique, 0x1000026d, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f5d1c | 143 |
| expr_287 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0x935370, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f5d1c | 144 |
| expr_289 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f5d1c | 145 |
| expr_291 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f5d1c | 146 |
| expr_293 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f5d24 | 147 |
| expr_295 | ExprNode | (register, 0x4008, 4) (const, 0xf9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f5d28 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_298 | StmtNode | call | 0x6f5d30 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x6f5d8c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_300 | StmtNode | branch | 0x6f5d38 | 150 |
| expr_301 | ExprNode | None (ram, 0x6f5d40, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f5d3c | 151 |
| expr_303 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f5d40 | 152 |
| expr_305 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6f5d44 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f5d44 | 154 |
| expr_309 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f5d48 | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x6f5d48 | 156 |
| expr_313 | ExprNode | None (ram, 0x6f5d58, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | call | 0x6f5d50 | 157 |
| expr_315 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100002a1, 8), (unique, 0x100002a9, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f5d50 | 158 |
| expr_317 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f5d50 | 159 |
| expr_319 | ExprNode | (unique, 0x100002a9, 8) (register, 0x40a8, 8) | — | — |
| stmt_320 | StmtNode | store | 0x6f5d54 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | store | 0x6f5d58 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f5d58 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_326 | StmtNode | store | 0x6f5d5c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f5d5c | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f5d60 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6f5d60 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f5d60 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f5d60 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6f5d60 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_340 | StmtNode | return | 0x6f5d70 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | return | 0x6f5d70 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | return | 0x6f5d70 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | return | 0x6f5d70 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (unique, 0x10000275, 8) | — | — |
| stmt_348 | StmtNode | return | 0x6f5d70 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8), (unique, 0x10000295, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f5d70 | 175 |
| expr_351 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f5d70 | 176 |
| expr_353 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | call | 0x6f5d74 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x6f5d78 | 178 |
| expr_357 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6f5d78 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | call | 0x6f5d80 | 180 |
| expr_361 | ExprNode | None (ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5b90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f5b90 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f5b90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f5b98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 4 | 0x6f5b98 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f5b9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f5b9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f5ba0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f5ba4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf7, 4) | inferred |
| 9 | 0x6f5ba8 | if ((register, 0x108, 1)) goto (ram, 0x6f5c10, 1) |  | (ram, 0x6f5c10, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6f5bac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf8, 4) | inferred |
| 11 | 0x6f5bb0 | if ((register, 0x108, 1)) goto (ram, 0x6f5c64, 1) |  | (ram, 0x6f5c64, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f5bb4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf9, 4) | inferred |
| 13 | 0x6f5bb8 | if ((register, 0x108, 1)) goto (ram, 0x6f5cb8, 1) |  | (ram, 0x6f5cb8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6f5bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 15 | 0x6f5bc0 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6f5bc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6f5bc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 18 | 0x6f5bc8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 19 | 0x6f5bcc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 20 | 0x6f5bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 21 | 0x6f5bd0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f5bd0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5cc0, 1) |  | (ram, 0x6f5cc0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6f5bd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x6f5bd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x6f5bd8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x6f5bd8 | if ((unique, 0x31300, 1)) goto (ram, 0x6f5bec, 1) |  | (ram, 0x6f5bec, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x6f5bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6f5bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 29 | 0x6f5be4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6f5be8 | (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xf6, 4)) |  | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | inferred |
| 31 | 0x6f5bf0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 32 | 0x6f5bf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x6f5bf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x6f5bf8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6f5bf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x6f5c00 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6f5c08 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935270, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935270, 8) | inferred |
| 38 | 0x6f5c0c | branch((ram, 0x6f5ca4, 1)) |  | (ram, 0x6f5ca4, 1) | inferred |
| 39 | 0x6f5c10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x6f5c10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x6f5c14 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 42 | 0x6f5c14 | if ((unique, 0x31500, 1)) goto (ram, 0x6f5c38, 1) |  | (ram, 0x6f5c38, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x6f5c18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6f5c18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x6f5c1c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 46 | 0x6f5c20 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 47 | 0x6f5c24 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000029d, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000029d, 4) | inferred |
| 48 | 0x6f5c24 | (unique, 0x1000029d, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000029d, 4) | (unique, 0x22f00, 4) | inferred |
| 49 | 0x6f5c28 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 50 | 0x6f5c28 | (unique, 0x3b200, 4) = phi((unique, 0x1000023d, 4), (unique, 0x10000241, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000023d, 4), (unique, 0x10000241, 4) | inferred |
| 51 | 0x6f5c28 | (unique, 0x1000023d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000023d, 4) | (unique, 0x22f00, 4) | inferred |
| 52 | 0x6f5c28 | (unique, 0x10000241, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000241, 4) | (unique, 0x22f00, 4) | inferred |
| 53 | 0x6f5c2c | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffffc, 4) | inferred |
| 54 | 0x6f5c30 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 55 | 0x6f5c34 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 56 | 0x6f5c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 57 | 0x6f5c38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6f5c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 59 | 0x6f5c3c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 60 | 0x6f5c40 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 61 | 0x6f5c44 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 62 | 0x6f5c48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x6f5c48 | (unique, 0x3b500, 8) = phi((unique, 0x10000245, 8), (unique, 0x1000024d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000245, 8), (unique, 0x1000024d, 8) | inferred |
| 64 | 0x6f5c48 | (unique, 0x10000245, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000245, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x6f5c48 | (unique, 0x1000024d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024d, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x6f5c4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 67 | 0x6f5c50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 68 | 0x6f5c54 | if ((register, 0x108, 1)) goto (ram, 0x6f5d24, 1) |  | (ram, 0x6f5d24, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6f5c58 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x6f5c58 | if ((unique, 0x31300, 1)) goto (ram, 0x6f5d3c, 1) |  | (ram, 0x6f5d3c, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x6f5c5c | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 72 | 0x6f5c60 | branch((ram, 0x6f5d28, 1)) |  | (ram, 0x6f5d28, 1) | inferred |
| 73 | 0x6f5c64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6f5c64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 75 | 0x6f5c68 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f5c68 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5cf0, 1) |  | (ram, 0x6f5cf0, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x6f5c6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x6f5c6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 79 | 0x6f5c70 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 80 | 0x6f5c70 | if ((unique, 0x31300, 1)) goto (ram, 0x6f5c84, 1) |  | (ram, 0x6f5c84, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x6f5c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6f5c74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 83 | 0x6f5c7c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6f5c80 | (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xf6, 4)) |  | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | inferred |
| 85 | 0x6f5c88 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 86 | 0x6f5c8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x6f5c8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 88 | 0x6f5c90 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6f5c90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 90 | 0x6f5c98 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x6f5ca0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9352e8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9352e8, 8) | inferred |
| 92 | 0x6f5ca4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 93 | 0x6f5ca4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 94 | 0x6f5ca4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 95 | 0x6f5ca4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x6f5ca4 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 97 | 0x6f5ca8 | *((unique, 0x1000027d, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027d, 8), (unique, 0x4a100, 1) | exact |
| 98 | 0x6f5ca8 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 99 | 0x6f5ca8 | (unique, 0x1000017c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6f5ca8 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6f5ca8 | (unique, 0x1000027d, 8) = cast((unique, 0x10000215, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000215, 8) | inferred |
| 102 | 0x6f5cac | *((unique, 0x1000021d, 8)) = (unique, 0x10000285, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021d, 8), (unique, 0x10000285, 8) | exact |
| 103 | 0x6f5cac | (unique, 0x10000184, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6f5cac | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6f5cac | (unique, 0x10000285, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000285, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x6f5cb0 | *((unique, 0xc200, 8)) = (unique, 0x1000028d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028d, 8) | exact |
| 107 | 0x6f5cb0 | (unique, 0x1000018c, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000018c, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 108 | 0x6f5cb0 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6f5cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6f5cb0 | (unique, 0x1000028d, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000028d, 8) | (register, 0x4098, 8) | inferred |
| 111 | 0x6f5cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x6f5cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 113 | 0x6f5cc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x6f5cc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6f5cc8 | (register, 0x4000, 4) = (ram, 0x322f00, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x322f00, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x6f5cd4 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 117 | 0x6f5cd4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b4, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b4, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 118 | 0x6f5cd4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x6f5cd4 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdc49c8, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xdc49c8, 8) | inferred |
| 120 | 0x6f5cd8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 121 | 0x6f5cd8 | if ((unique, 0x31500, 1)) goto (ram, 0x6f5d74, 1) |  | (ram, 0x6f5d74, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x6f5cdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 123 | 0x6f5ce0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6f5ce0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5cf0, 1) |  | (ram, 0x6f5cf0, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x6f5ce8 | (ram, 0x32e120, 8)((unique, 0x10000255, 8), (unique, 0x1000025d, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000255, 8), (unique, 0x1000025d, 8) | inferred |
| 126 | 0x6f5ce8 | (unique, 0x10000255, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x6f5ce8 | (unique, 0x1000025d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000025d, 8) | (register, 0x40a8, 8) | inferred |
| 128 | 0x6f5cec | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 129 | 0x6f5cf4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 130 | 0x6f5cf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 131 | 0x6f5cf8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 132 | 0x6f5cf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 133 | 0x6f5cfc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 134 | 0x6f5d00 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6f5d00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 136 | 0x6f5d08 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x6f5d14 | *((unique, 0x1000022d, 8)) = (unique, 0x10000265, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (unique, 0x10000265, 8) | exact |
| 138 | 0x6f5d14 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 139 | 0x6f5d14 | (unique, 0x100001d4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6f5d14 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6f5d14 | (unique, 0x10000265, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000265, 8) | (register, 0x4098, 8) | inferred |
| 142 | 0x6f5d1c | *((unique, 0x10000235, 8)) = (unique, 0x1000026d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (unique, 0x1000026d, 8) | exact |
| 143 | 0x6f5d1c | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0x935370, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0x935370, 8) | inferred |
| 144 | 0x6f5d1c | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6f5d1c | (unique, 0x10000235, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6f5d1c | (unique, 0x1000026d, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100000ac, 8) | inferred |
| 147 | 0x6f5d24 | (register, 0x4008, 4) = copy((const, 0xf9, 4)) | (register, 0x4008, 4) | (const, 0xf9, 4) | inferred |
| 148 | 0x6f5d28 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 149 | 0x6f5d30 | (register, 0x4000, 8) = (ram, 0x6f5d8c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6f5d8c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 150 | 0x6f5d38 | branch((ram, 0x6f5d40, 1)) |  | (ram, 0x6f5d40, 1) | inferred |
| 151 | 0x6f5d3c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x6f5d40 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 153 | 0x6f5d44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 154 | 0x6f5d44 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 155 | 0x6f5d48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6f5d48 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5d58, 1) |  | (ram, 0x6f5d58, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x6f5d50 | (ram, 0x32e120, 8)((unique, 0x100002a1, 8), (unique, 0x100002a9, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100002a1, 8), (unique, 0x100002a9, 8) | inferred |
| 158 | 0x6f5d50 | (unique, 0x100002a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x6f5d50 | (unique, 0x100002a9, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002a9, 8) | (register, 0x40a8, 8) | inferred |
| 160 | 0x6f5d54 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 161 | 0x6f5d58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 162 | 0x6f5d58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 163 | 0x6f5d5c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 164 | 0x6f5d5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 165 | 0x6f5d60 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 166 | 0x6f5d60 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x6f5d60 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x6f5d60 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x6f5d60 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 170 | 0x6f5d70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x6f5d70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x6f5d70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x6f5d70 | return (unique, 0x10000275, 8) |  | (const, 0x0, 8), (unique, 0x10000275, 8) | inferred |
| 174 | 0x6f5d70 | return (unique, 0x10000295, 8) |  | (const, 0x0, 8), (unique, 0x10000295, 8) | inferred |
| 175 | 0x6f5d70 | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x6f5d70 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 177 | 0x6f5d74 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 178 | 0x6f5d78 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x6f5d78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x6f5d80 | (ram, 0x325190, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5b7c\n0x6f5ba8"]
    BB1["Block 1\n0x6f5bac\n0x6f5bb0"]
    BB2["Block 2\n0x6f5c64\n0x6f5c68"]
    BB3["Block 3\n0x6f5c6c\n0x6f5c70"]
    BB4["Block 4\n0x6f5c74\n0x6f5c80"]
    BB5["Block 5\n0x6f5c84\n0x6f5ca0"]
    BB6["Block 6\n0x6f5bb4\n0x6f5bb8"]
    BB7["Block 7\n0x6f5cb8\n0x6f5d70"]
    BB8["Block 8\n0x6f5bbc\n0x6f5bd0"]
    BB9["Block 9\n0x6f5cc0\n0x6f5cd8"]
    BB10["Block 10\n0x6f5d60\n0x6f5d88"]
    BB11["Block 11\n0x6f5cdc\n0x6f5ce0"]
    BB12["Block 12\n0x6f5ce4\n0x6f5cec"]
    BB13["Block 13\n0x6f5cf0\n0x6f5d70"]
    BB14["Block 14\n0x6f5bd4\n0x6f5bd8"]
    BB15["Block 15\n0x6f5bdc\n0x6f5be8"]
    BB16["Block 16\n0x6f5bec\n0x6f5c0c"]
    BB17["Block 17\n0x6f5ca4\n0x6f5d70"]
    BB18["Block 18\n0x6f5c10\n0x6f5c14"]
    BB19["Block 19\n0x6f5c18\n0x6f5c28"]
    BB20["Block 20\n0x6f5c28\n0x6f5c28"]
    BB21["Block 21\n0x6f5c28\n0x6f5c34"]
    BB22["Block 22\n0x6f5c38\n0x6f5c48"]
    BB23["Block 23\n0x6f5c48\n0x6f5c48"]
    BB24["Block 24\n0x6f5c48\n0x6f5c54"]
    BB25["Block 25\n0x6f5d24\n0x6f5d24"]
    BB26["Block 26\n0x6f5c58\n0x6f5c58"]
    BB27["Block 27\n0x6f5c5c\n0x6f5c60"]
    BB28["Block 28\n0x6f5d28\n0x6f5d38"]
    BB29["Block 29\n0x6f5d3c\n0x6f5d3c"]
    BB30["Block 30\n0x6f5d40\n0x6f5d48"]
    BB31["Block 31\n0x6f5d4c\n0x6f5d54"]
    BB32["Block 32\n0x6f5d58\n0x6f5d70"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5b7c | 0x6f5ba8 | 0 | 2 |
| 1 | 0x6f5bac | 0x6f5bb0 | 1 | 2 |
| 2 | 0x6f5c64 | 0x6f5c68 | 1 | 2 |
| 3 | 0x6f5c6c | 0x6f5c70 | 1 | 2 |
| 4 | 0x6f5c74 | 0x6f5c80 | 1 | 1 |
| 5 | 0x6f5c84 | 0x6f5ca0 | 2 | 1 |
| 6 | 0x6f5bb4 | 0x6f5bb8 | 1 | 2 |
| 7 | 0x6f5cb8 | 0x6f5d70 | 1 | 0 |
| 8 | 0x6f5bbc | 0x6f5bd0 | 1 | 2 |
| 9 | 0x6f5cc0 | 0x6f5cd8 | 1 | 2 |
| 10 | 0x6f5d60 | 0x6f5d88 | 1 | 0 |
| 11 | 0x6f5cdc | 0x6f5ce0 | 1 | 2 |
| 12 | 0x6f5ce4 | 0x6f5cec | 1 | 1 |
| 13 | 0x6f5cf0 | 0x6f5d70 | 3 | 0 |
| 14 | 0x6f5bd4 | 0x6f5bd8 | 1 | 2 |
| 15 | 0x6f5bdc | 0x6f5be8 | 1 | 1 |
| 16 | 0x6f5bec | 0x6f5c0c | 2 | 1 |
| 17 | 0x6f5ca4 | 0x6f5d70 | 2 | 0 |
| 18 | 0x6f5c10 | 0x6f5c14 | 1 | 2 |
| 19 | 0x6f5c18 | 0x6f5c28 | 1 | 2 |
| 20 | 0x6f5c28 | 0x6f5c28 | 1 | 1 |
| 21 | 0x6f5c28 | 0x6f5c34 | 2 | 1 |
| 22 | 0x6f5c38 | 0x6f5c48 | 2 | 2 |
| 23 | 0x6f5c48 | 0x6f5c48 | 1 | 1 |
| 24 | 0x6f5c48 | 0x6f5c54 | 2 | 2 |
| 25 | 0x6f5d24 | 0x6f5d24 | 1 | 1 |
| 26 | 0x6f5c58 | 0x6f5c58 | 1 | 2 |
| 27 | 0x6f5c5c | 0x6f5c60 | 1 | 1 |
| 28 | 0x6f5d28 | 0x6f5d38 | 2 | 1 |
| 29 | 0x6f5d3c | 0x6f5d3c | 1 | 1 |
| 30 | 0x6f5d40 | 0x6f5d48 | 2 | 2 |
| 31 | 0x6f5d4c | 0x6f5d54 | 1 | 1 |
| 32 | 0x6f5d58 | 0x6f5d70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5b7c\n0x6f5bab"]
    BB1["Block 1\n0x6f5bac\n0x6f5bb3"]
    BB2["Block 2\n0x6f5bb4\n0x6f5bbb"]
    BB3["Block 3\n0x6f5bbc\n0x6f5bd3"]
    BB4["Block 4\n0x6f5bd4\n0x6f5bdb"]
    BB5["Block 5\n0x6f5bdc\n0x6f5beb"]
    BB6["Block 6\n0x6f5bec\n0x6f5c0f"]
    BB7["Block 7\n0x6f5c10\n0x6f5c17"]
    BB8["Block 8\n0x6f5c18\n0x6f5c37"]
    BB9["Block 9\n0x6f5c38\n0x6f5c57"]
    BB10["Block 10\n0x6f5c58\n0x6f5c5b"]
    BB11["Block 11\n0x6f5c5c\n0x6f5c63"]
    BB12["Block 12\n0x6f5c64\n0x6f5c6b"]
    BB13["Block 13\n0x6f5c6c\n0x6f5c73"]
    BB14["Block 14\n0x6f5c74\n0x6f5c83"]
    BB15["Block 15\n0x6f5c84\n0x6f5ca3"]
    BB16["Block 16\n0x6f5ca4\n0x6f5cb7"]
    BB17["Block 17\n0x6f5cb8\n0x6f5cbf"]
    BB18["Block 18\n0x6f5cc0\n0x6f5cdb"]
    BB19["Block 19\n0x6f5cdc\n0x6f5ce3"]
    BB20["Block 20\n0x6f5ce4\n0x6f5cef"]
    BB21["Block 21\n0x6f5cf0\n0x6f5d23"]
    BB22["Block 22\n0x6f5d24\n0x6f5d27"]
    BB23["Block 23\n0x6f5d28\n0x6f5d3b"]
    BB24["Block 24\n0x6f5d3c\n0x6f5d3f"]
    BB25["Block 25\n0x6f5d40\n0x6f5d4b"]
    BB26["Block 26\n0x6f5d4c\n0x6f5d57"]
    BB27["Block 27\n0x6f5d58\n0x6f5d5f"]
    BB28["Block 28\n0x6f5d60\n0x6f5d73"]
    BB29["Block 29\n0x6f5d74\n0x6f5d8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB23
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB28
    BB17 -->|"UNCONDITIONAL JUMP"| BB28
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"UNCONDITIONAL JUMP"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5b7c | 0x6f5bab | 12 |
| 1 | 0x6f5bac | 0x6f5bb3 | 2 |
| 2 | 0x6f5bb4 | 0x6f5bbb | 2 |
| 3 | 0x6f5bbc | 0x6f5bd3 | 6 |
| 4 | 0x6f5bd4 | 0x6f5bdb | 2 |
| 5 | 0x6f5bdc | 0x6f5beb | 4 |
| 6 | 0x6f5bec | 0x6f5c0f | 9 |
| 7 | 0x6f5c10 | 0x6f5c17 | 2 |
| 8 | 0x6f5c18 | 0x6f5c37 | 8 |
| 9 | 0x6f5c38 | 0x6f5c57 | 8 |
| 10 | 0x6f5c58 | 0x6f5c5b | 1 |
| 11 | 0x6f5c5c | 0x6f5c63 | 2 |
| 12 | 0x6f5c64 | 0x6f5c6b | 2 |
| 13 | 0x6f5c6c | 0x6f5c73 | 2 |
| 14 | 0x6f5c74 | 0x6f5c83 | 4 |
| 15 | 0x6f5c84 | 0x6f5ca3 | 8 |
| 16 | 0x6f5ca4 | 0x6f5cb7 | 5 |
| 17 | 0x6f5cb8 | 0x6f5cbf | 2 |
| 18 | 0x6f5cc0 | 0x6f5cdb | 7 |
| 19 | 0x6f5cdc | 0x6f5ce3 | 2 |
| 20 | 0x6f5ce4 | 0x6f5cef | 3 |
| 21 | 0x6f5cf0 | 0x6f5d23 | 13 |
| 22 | 0x6f5d24 | 0x6f5d27 | 1 |
| 23 | 0x6f5d28 | 0x6f5d3b | 5 |
| 24 | 0x6f5d3c | 0x6f5d3f | 1 |
| 25 | 0x6f5d40 | 0x6f5d4b | 3 |
| 26 | 0x6f5d4c | 0x6f5d57 | 3 |
| 27 | 0x6f5d58 | 0x6f5d5f | 2 |
| 28 | 0x6f5d60 | 0x6f5d73 | 5 |
| 29 | 0x6f5d74 | 0x6f5d8b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 1 | 13 |
| 8 | 14 |
| 14 | 15 |
| 14 | 16 |
| 1 | 17 |
| 0 | 18 |
| 18 | 19 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 26 | 29 |
| 24 | 30 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUsePairedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000027d, 8) |
| global_write | addr: (unique, 0x1000021d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x322f00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0x10000235, 8) |
| call_arg | callee: (ram, 0x6f5d8c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000275 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateNextSubTask -->|"call"| FindActiveTaskByType_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    GetIndex_callee["GetIndex"]
    CreateNextSubTask -->|"call"| GetIndex_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateNextSubTask -->|"call"| CleanUpOldReference_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateNextSubTask -->|"call"| CleanUpOldReference_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    CreateNextSubTask -->|"call"| GetPedAttractorManager_callee
    BroadcastDeparture_callee["BroadcastDeparture"]
    CreateNextSubTask -->|"call"| BroadcastDeparture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f5ba0` | Yes | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f5be8` | No | Yes | FindActiveTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x6f5bf0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f5c00` | No | Yes | CTaskComplex |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f5c80` | No | Yes | FindActiveTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x6f5c88` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f5c98` | No | Yes | CTaskComplex |
| `GetIndex` | `CScripted2dEffects` | `0x322f00` | `0x6f5cc8` | No | Yes | GetIndex |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f5ce8` | No | Yes | CleanUpOldReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6f5cfc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f5d08` | No | Yes | CTaskComplex |
| `CreateSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5d8c` | `0x6f5d30` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f5d50` | No | Yes | CleanUpOldReference |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f5d74` | No | Yes | GetPedAttractorManager |
| `BroadcastDeparture` | `CPedAttractorManager` | `0x325190` | `0x6f5d80` | No | Yes | BroadcastDeparture |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fba8` | — | — | INDIRECTION | No | Yes |
| `0x8ee9b8` | — | — | DATA | No | Yes |
| `0x935258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUsePairedAttractor`

```mermaid
classDiagram
    class CTaskComplexUsePairedAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pPedAttractor
        CPed * m_pPartnerPed
        bool m_bIsLeader
        CScriptedEffectPair * m_pCurrentEffectPair
        CTaskComplexUsePairedAttractor()
        CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        virtual ~CTaskComplexUsePairedAttractor()
        SeekPartnership()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9351f8`
