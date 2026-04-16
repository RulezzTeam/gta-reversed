# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexUsePairedAttractor::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5d8c` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexUsePairedAttractor * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUsePairedAttractor` |
| **Class** | `CTaskComplexUsePairedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x6f5d8c` .. `0x6f5ed3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4496
DWARF DIE: ee04cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexUsePairedAttractor * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5d8c
 * Qualified namespace: CTaskComplexUsePairedAttractor
 * Class / struct (namespace): CTaskComplexUsePairedAttractor
 * Signature: CTask * CreateSubTask(CTaskComplexUsePairedAttractor * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: BroadcastDeparture @ 0x325190 | CPedAttractorManager
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: undefined1 | undefined1
 * TYPE: CScriptedEffectPair * | CScriptedEffectPair
 * TYPE: undefined * | undefined
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4496
   DWARF DIE: ee04cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexUsePairedAttractor * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexUsePairedAttractor::CreateSubTask
          (CTaskComplexUsePairedAttractor *this,int iSubTaskType,CPed *pPed)

{
  undefined1 uVar1;
  CPedAttractorManager *this_00;
  undefined *puVar2;
  CScriptedEffectPair *pCVar3;
  CPedAttractor *pCVar4;
  CTaskComplex *this_01;
  CPed **ppAddress;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_01 = (CTaskComplex *)0x0;
  if (iSubTaskType < 0xf9) {
    if (iSubTaskType == 0xf7) {
      if (this->m_bIsLeader == false) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CTask * pPartnerTask@[???]
                       Unresolved local var: CTaskComplexUsePairedAttractor *
                       pPartnerTaskWaitForAttractorPartner@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        CTaskManager::FindActiveTaskByType
                  (&this->m_pPartnerPed->m_pPedIntelligence->m_taskManager,0xf6);
      }
      this_01 = CTask::operator_new(0x28);
      uVar1 = this->m_bIsLeader;
      pCVar3 = this->m_pCurrentEffectPair;
                    /* Begin: inline void
                       CTaskComplexUseAttractorPartner(CTaskComplexUseAttractorPartner * this, bool
                       bIsLeader, CScriptedEffectPair * pCurrentPair) */
      CTaskComplex::CTaskComplex(this_01);
      puVar2 = &CTaskComplexUseAttractorPartner::vtable;
    }
    else {
      if (iSubTaskType != 0xf8) {
        return (CTask *)0x0;
      }
      if (this->m_bIsLeader == false) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pPartnerTask@[???]
                       Unresolved local var: CTaskComplexUsePairedAttractor *
                       pPartnerTaskWaitForAttractorPartner@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        CTaskManager::FindActiveTaskByType
                  (&this->m_pPartnerPed->m_pPedIntelligence->m_taskManager,0xf6);
      }
      this_01 = CTask::operator_new(0x28);
      uVar1 = this->m_bIsLeader;
      pCVar3 = this->m_pCurrentEffectPair;
                    /* Begin: inline void
                       CTaskComplexAttractorPartnerWait(CTaskComplexAttractorPartnerWait * this,
                       bool bIsLeader, CScriptedEffectPair * pCurrentPair) */
      CTaskComplex::CTaskComplex(this_01);
      puVar2 = &CTaskComplexAttractorPartnerWait::vtable;
    }
    *(undefined1 *)&this_01[1].super_CTask._vptr_CTask = uVar1;
    (this_01->super_CTask)._vptr_CTask = (_func_int **)(puVar2 + 0x10);
    this_01[1].super_CTask.m_pParent = (CTask *)pCVar3;
  }
  else if (iSubTaskType == 0x516) {
    this_00 = GetPedAttractorManager();
    CPedAttractorManager::BroadcastDeparture(this_00,pPed,this->m_pPedAttractor);
    this_01 = (CTaskComplex *)0x0;
  }
  else if (iSubTaskType == 0xf9) {
    ppAddress = &this->m_pPartnerPed;
                    /* Begin: inline void ClearPartnership(CTaskComplexUsePairedAttractor * this) */
    if (*ppAddress != (CPed *)0x0) {
      CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
      *ppAddress = (CPed *)0x0;
    }
    this->m_bIsLeader = false;
    this->m_pCurrentEffectPair = (CScriptedEffectPair *)0x0;
    this_01 = CTask::operator_new(0x20);
    pCVar4 = this->m_pPedAttractor;
                    /* Begin: inline void
                       CTaskComplexUseScriptedAttractor(CTaskComplexUseScriptedAttractor * this,
                       CPedAttractor * pPedAttractor) */
    CTaskComplex::CTaskComplex(this_01);
    this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar4;
    (this_01->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexUseScriptedAttractor_00935370;
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5da8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x6f5dac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0xf9, 4)` | Signed integer less-than (<) |
| 2 | `0x6f5dac` | **CBRANCH** | `` | `(ram, 0x6f5e00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6f5db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf7, 4)` | Integer equality comparison (==) |
| 4 | `0x6f5db4` | **CBRANCH** | `` | `(ram, 0x6f5e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6f5db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf8, 4)` | Integer inequality comparison (!=) |
| 6 | `0x6f5dbc` | **CBRANCH** | `` | `(ram, 0x6f5ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6f5dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6f5dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f5dc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6f5dc4` | **CBRANCH** | `` | `(ram, 0x6f5ddc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f5dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6f5dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f5dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6f5dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f5dd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f5dd8` | **CALL** | `` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4)` | Direct function call |
| 17 | `0x6f5de0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 18 | `0x6f5de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6f5de4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f5de8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6f5de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f5df0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6f5df8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935270, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f5dfc` | **BRANCH** | `` | `(ram, 0x6f5e98, 1)` | Unconditional jump to target address |
| 25 | `0x6f5e00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| 26 | `0x6f5e04` | **CBRANCH** | `` | `(ram, 0x6f5eac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f5e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xf9, 4)` | Integer equality comparison (==) |
| 28 | `0x6f5e0c` | **CBRANCH** | `` | `(ram, 0x6f5ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f5e14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 30 | `0x6f5e14` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f5e18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6f5e18` | **CBRANCH** | `` | `(ram, 0x6f5e28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6f5e20` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000017b, 8), (unique, 0x10000183, 8)` | Direct function call |
| 34 | `0x6f5e20` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x6f5e20` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 36 | `0x6f5e24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x6f5e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x6f5e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f5e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x6f5e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f5e34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 42 | `0x6f5e38` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6f5e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f5e40` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x6f5e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x1000018b, 8)` | Store value to memory address |
| 46 | `0x6f5e4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6f5e4c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f5e4c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f5e4c` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 50 | `0x6f5e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x10000193, 8)` | Store value to memory address |
| 51 | `0x6f5e54` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0x935370, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f5e54` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f5e54` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6f5e54` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 55 | `0x6f5e58` | **BRANCH** | `` | `(ram, 0x6f5ec0, 1)` | Unconditional jump to target address |
| 56 | `0x6f5e5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x6f5e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f5e60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x6f5e60` | **CBRANCH** | `` | `(ram, 0x6f5e78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6f5e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6f5e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f5e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6f5e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f5e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f5e74` | **CALL** | `` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4)` | Direct function call |
| 66 | `0x6f5e7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 67 | `0x6f5e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x6f5e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f5e84` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6f5e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f5e8c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x6f5e94` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9352e8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6f5e98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6f5e98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6f5e98` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6f5e98` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6f5e98` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6f5e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 79 | `0x6f5e9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6f5e9c` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6f5e9c` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6f5e9c` | **CAST** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 83 | `0x6f5ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (unique, 0x100001a3, 8)` | Store value to memory address |
| 84 | `0x6f5ea0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f5ea0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f5ea0` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x6f5ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ab, 8)` | Store value to memory address |
| 88 | `0x6f5ea4` | **PTRADD** | `(unique, 0x10000133, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6f5ea4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6f5ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f5ea4` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 92 | `0x6f5ea8` | **BRANCH** | `` | `(ram, 0x6f5ec0, 1)` | Unconditional jump to target address |
| 93 | `0x6f5eac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 94 | `0x6f5eb0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x6f5eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6f5eb8` | **CALL** | `` | `(ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 97 | `0x6f5ebc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x6f5ec0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 99 | `0x6f5ec0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6f5ec0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x6f5ed0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001b3, 8)` | Return from current function |
| 102 | `0x6f5ed0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x6f5ed0` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 628 | 653 | 25 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 37 | 178 | 141 |
| pPed | (register, 0x4010, 8) | ? | — | 232 | 232 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 227 | 232 | 5 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 105 | 539 | 434 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 85 | 539 | 454 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 152 | 539 | 387 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 517 | 665 | 148 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 88 | 517 | 429 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 155 | 517 | 362 |
| puVar2 | (register, 0x4040, 8) | ? | — | 99 | 513 | 414 |
| puVar2 | (register, 0x4040, 8) | ? | — | 94 | 513 | 419 |
| puVar2 | (register, 0x4040, 8) | ? | — | 161 | 513 | 352 |
| this_01 | (register, 0x4000, 8) | ? | — | 205 | 640 | 435 |
| this_01 | (register, 0x4000, 8) | ? | — | 83 | 519 | 436 |
| this_01 | (register, 0x4000, 8) | ? | — | 150 | 519 | 369 |
| this_01 | (register, 0x40a0, 8) | ? | — | 111 | 518 | 407 |
| this_01 | (register, 0x40a0, 8) | ? | — | 518 | 650 | 132 |
| this_01 | (register, 0x40a0, 8) | ? | — | 34 | 518 | 484 |
| this_01 | (register, 0x40a0, 8) | ? | — | 233 | 518 | 285 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 207 | 661 | 454 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 187 | 660 | 473 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUsePairedAttractor * | 1 |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUsePairedAttractor * | (register, 0x4000, 8) |
| this_00 | CPedAttractorManager * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |
| this_01 | CTaskComplex * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x4a100, 1) | 0x6f5e98 | STORE@0x6f5e9c |
| pCVar3 | (register, 0x4098, 8) | 0x6f5e98 | CAST@0x6f5ea4 |
| puVar2 | (register, 0x4040, 8) | 0x6f5e98 | PTRADD@0x6f5e98 |
| this_01 | (register, 0x40a0, 8) | 0x6f5ec0 | COPY@0x6f5ec0 |
| this_01 | (register, 0x40a0, 8) | 0x6f5e98 | PTRADD@0x6f5e9c, PTRSUB@0x6f5ea0, PTRADD@0x6f5ea4, MULTIEQUAL@0x6f5ec0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 67

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5d8c | — |
| block_1 | BlockNode | B1 | 0x6f5e00 | — |
| block_2 | BlockNode | B2 | 0x6f5eac | — |
| block_3 | BlockNode | B3 | 0x6f5e08 | — |
| block_4 | BlockNode | B4 | 0x6f5e10 | — |
| block_5 | BlockNode | B5 | 0x6f5e1c | — |
| block_6 | BlockNode | B6 | 0x6f5e28 | — |
| block_7 | BlockNode | B7 | 0x6f5db0 | — |
| block_8 | BlockNode | B8 | 0x6f5e5c | — |
| block_9 | BlockNode | B9 | 0x6f5e64 | — |
| block_10 | BlockNode | B10 | 0x6f5e78 | — |
| block_11 | BlockNode | B11 | 0x6f5db8 | — |
| block_12 | BlockNode | B12 | 0x6f5ec0 | — |
| block_13 | BlockNode | B13 | 0x6f5dc0 | — |
| block_14 | BlockNode | B14 | 0x6f5dc8 | — |
| block_15 | BlockNode | B15 | 0x6f5ddc | — |
| block_16 | BlockNode | B16 | 0x6f5e98 | — |
| block_17 | BlockNode | B17 | 0x6f5ec0 | — |
| stmt_0 | StmtNode | assignment | 0x6f5da8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5dac | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0xf9, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6f5dac | 2 |
| expr_5 | ExprNode | None (ram, 0x6f5e00, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f5db0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf7, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6f5db4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6f5e5c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f5db8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf8, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6f5dbc | 6 |
| expr_13 | ExprNode | None (ram, 0x6f5ec0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6f5dc0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f5dc0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f5dc4 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6f5dc4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f5ddc, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6f5dc8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f5dc8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f5dd0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f5dd0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5dd4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6f5dd8 | 16 |
| expr_33 | ExprNode | None (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6f5de0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f5de4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f5de4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6f5de8 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f5de8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6f5df0 | 22 |
| expr_45 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f5df8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x935270, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6f5dfc | 24 |
| expr_49 | ExprNode | None (ram, 0x6f5e98, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f5e00 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6f5e04 | 26 |
| expr_53 | ExprNode | None (ram, 0x6f5eac, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f5e08 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xf9, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6f5e0c | 28 |
| expr_57 | ExprNode | None (ram, 0x6f5ec0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6f5e14 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f5e14 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f5e18 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6f5e18 | 32 |
| expr_65 | ExprNode | None (ram, 0x6f5e28, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6f5e20 | 33 |
| expr_67 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000017b, 8), (unique, 0x10000183, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f5e20 | 34 |
| expr_69 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f5e20 | 35 |
| expr_71 | ExprNode | (unique, 0x10000183, 8) (register, 0x40a0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6f5e24 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f5e2c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f5e2c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6f5e30 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f5e30 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6f5e34 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6f5e38 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f5e38 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6f5e40 | 44 |
| expr_89 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6f5e4c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f5e4c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f5e4c | 47 |
| expr_95 | ExprNode | (unique, 0x100000db, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f5e4c | 48 |
| expr_97 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f5e4c | 49 |
| expr_99 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4098, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6f5e54 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x10000193, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f5e54 | 51 |
| expr_103 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0x935370, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f5e54 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f5e54 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f5e54 | 54 |
| expr_109 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6f5e58 | 55 |
| expr_111 | ExprNode | None (ram, 0x6f5ec0, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6f5e5c | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f5e5c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f5e60 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x6f5e60 | 59 |
| expr_119 | ExprNode | None (ram, 0x6f5e78, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6f5e64 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f5e64 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6f5e6c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f5e6c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f5e70 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x6f5e74 | 65 |
| expr_131 | ExprNode | None (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | — | — |
| stmt_132 | StmtNode | call | 0x6f5e7c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6f5e80 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f5e80 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6f5e84 | 69 |
| expr_139 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f5e84 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6f5e8c | 71 |
| expr_143 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f5e94 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9352e8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f5e98 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f5e98 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f5e98 | 75 |
| expr_151 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f5e98 | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f5e98 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | store | 0x6f5e9c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f5e9c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f5e9c | 80 |
| expr_161 | ExprNode | (unique, 0x10000123, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f5e9c | 81 |
| expr_163 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f5e9c | 82 |
| expr_165 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000163, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6f5ea0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (unique, 0x100001a3, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f5ea0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f5ea0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f5ea0 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6f5ea4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ab, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f5ea4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000133, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f5ea4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f5ea4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f5ea4 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4098, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6f5ea8 | 92 |
| expr_185 | ExprNode | None (ram, 0x6f5ec0, 1) | — | — |
| stmt_186 | StmtNode | call | 0x6f5eac | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6f5eb0 | 94 |
| expr_189 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f5eb0 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | call | 0x6f5eb8 | 96 |
| expr_193 | ExprNode | None (ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_194 | StmtNode | assignment | 0x6f5ebc | 97 |
| expr_195 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f5ec0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f5ec0 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x6f5ec0 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | return | 0x6f5ed0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (unique, 0x100001b3, 8) | — | — |
| stmt_204 | StmtNode | return | 0x6f5ed0 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f5ed0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5da8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x6f5dac | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0xf9, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0xf9, 4) | inferred |
| 2 | 0x6f5dac | if ((unique, 0x2800, 1)) goto (ram, 0x6f5e00, 1) |  | (ram, 0x6f5e00, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x6f5db0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf7, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf7, 4) | inferred |
| 4 | 0x6f5db4 | if ((register, 0x108, 1)) goto (ram, 0x6f5e5c, 1) |  | (ram, 0x6f5e5c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6f5db8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xf8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf8, 4) | inferred |
| 6 | 0x6f5dbc | if ((register, 0x108, 1)) goto (ram, 0x6f5ec0, 1) |  | (ram, 0x6f5ec0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x6f5dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6f5dc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x6f5dc4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6f5dc4 | if ((unique, 0x31300, 1)) goto (ram, 0x6f5ddc, 1) |  | (ram, 0x6f5ddc, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x6f5dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6f5dc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6f5dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6f5dd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 15 | 0x6f5dd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x6f5dd8 | (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xf6, 4)) |  | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | inferred |
| 17 | 0x6f5de0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 18 | 0x6f5de4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6f5de4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 20 | 0x6f5de8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6f5de8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x6f5df0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6f5df8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x935270, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x935270, 8) | inferred |
| 24 | 0x6f5dfc | branch((ram, 0x6f5e98, 1)) |  | (ram, 0x6f5e98, 1) | inferred |
| 25 | 0x6f5e00 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 26 | 0x6f5e04 | if ((register, 0x108, 1)) goto (ram, 0x6f5eac, 1) |  | (ram, 0x6f5eac, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6f5e08 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xf9, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xf9, 4) | inferred |
| 28 | 0x6f5e0c | if ((register, 0x108, 1)) goto (ram, 0x6f5ec0, 1) |  | (ram, 0x6f5ec0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6f5e14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 30 | 0x6f5e14 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6f5e18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f5e18 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5e28, 1) |  | (ram, 0x6f5e28, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6f5e20 | (ram, 0x32e120, 8)((unique, 0x1000017b, 8), (unique, 0x10000183, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000017b, 8), (unique, 0x10000183, 8) | inferred |
| 34 | 0x6f5e20 | (unique, 0x1000017b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x6f5e20 | (unique, 0x10000183, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000183, 8) | (register, 0x40a0, 8) | inferred |
| 36 | 0x6f5e24 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 37 | 0x6f5e2c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x6f5e2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x6f5e30 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x6f5e30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 41 | 0x6f5e34 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 42 | 0x6f5e38 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6f5e38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6f5e40 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x6f5e4c | *((unique, 0x10000153, 8)) = (unique, 0x1000018b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (unique, 0x1000018b, 8) | exact |
| 46 | 0x6f5e4c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6f5e4c | (unique, 0x100000db, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f5e4c | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f5e4c | (unique, 0x1000018b, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000018b, 8) | (register, 0x4098, 8) | inferred |
| 50 | 0x6f5e54 | *((unique, 0x1000015b, 8)) = (unique, 0x10000193, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (unique, 0x10000193, 8) | exact |
| 51 | 0x6f5e54 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0x935370, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0x935370, 8) | inferred |
| 52 | 0x6f5e54 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6f5e54 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6f5e54 | (unique, 0x10000193, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000007b, 8) | inferred |
| 55 | 0x6f5e58 | branch((ram, 0x6f5ec0, 1)) |  | (ram, 0x6f5ec0, 1) | inferred |
| 56 | 0x6f5e5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x6f5e5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 58 | 0x6f5e60 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x6f5e60 | if ((unique, 0x31300, 1)) goto (ram, 0x6f5e78, 1) |  | (ram, 0x6f5e78, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x6f5e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6f5e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6f5e6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6f5e6c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 64 | 0x6f5e70 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6f5e74 | (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xf6, 4)) |  | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | inferred |
| 66 | 0x6f5e7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 67 | 0x6f5e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x6f5e80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x6f5e84 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6f5e84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 71 | 0x6f5e8c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x6f5e94 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9352e8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9352e8, 8) | inferred |
| 73 | 0x6f5e98 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 74 | 0x6f5e98 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 75 | 0x6f5e98 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 76 | 0x6f5e98 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x6f5e98 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 78 | 0x6f5e9c | *((unique, 0x1000019b, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (unique, 0x4a100, 1) | exact |
| 79 | 0x6f5e9c | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 80 | 0x6f5e9c | (unique, 0x10000123, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6f5e9c | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6f5e9c | (unique, 0x1000019b, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000163, 8) | inferred |
| 83 | 0x6f5ea0 | *((unique, 0x1000016b, 8)) = (unique, 0x100001a3, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (unique, 0x100001a3, 8) | exact |
| 84 | 0x6f5ea0 | (unique, 0x1000012b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6f5ea0 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6f5ea0 | (unique, 0x100001a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a3, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x6f5ea4 | *((unique, 0xc200, 8)) = (unique, 0x100001ab, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ab, 8) | exact |
| 88 | 0x6f5ea4 | (unique, 0x10000133, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000133, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 89 | 0x6f5ea4 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6f5ea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6f5ea4 | (unique, 0x100001ab, 8) = cast((register, 0x4098, 8)) | (unique, 0x100001ab, 8) | (register, 0x4098, 8) | inferred |
| 92 | 0x6f5ea8 | branch((ram, 0x6f5ec0, 1)) |  | (ram, 0x6f5ec0, 1) | inferred |
| 93 | 0x6f5eac | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 94 | 0x6f5eb0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x6f5eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 96 | 0x6f5eb8 | (ram, 0x325190, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4010, 8)) |  | (ram, 0x325190, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 97 | 0x6f5ebc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x6f5ec0 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 99 | 0x6f5ec0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 100 | 0x6f5ec0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x6f5ed0 | return (unique, 0x100001b3, 8) |  | (const, 0x0, 8), (unique, 0x100001b3, 8) | inferred |
| 102 | 0x6f5ed0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x6f5ed0 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5d8c\n0x6f5dac"]
    BB1["Block 1\n0x6f5e00\n0x6f5e04"]
    BB2["Block 2\n0x6f5eac\n0x6f5ebc"]
    BB3["Block 3\n0x6f5e08\n0x6f5e0c"]
    BB4["Block 4\n0x6f5e10\n0x6f5e18"]
    BB5["Block 5\n0x6f5e1c\n0x6f5e24"]
    BB6["Block 6\n0x6f5e28\n0x6f5e58"]
    BB7["Block 7\n0x6f5db0\n0x6f5db4"]
    BB8["Block 8\n0x6f5e5c\n0x6f5e60"]
    BB9["Block 9\n0x6f5e64\n0x6f5e74"]
    BB10["Block 10\n0x6f5e78\n0x6f5e94"]
    BB11["Block 11\n0x6f5db8\n0x6f5dbc"]
    BB12["Block 12\n0x6f5ec0\n0x6f5ed0"]
    BB13["Block 13\n0x6f5dc0\n0x6f5dc4"]
    BB14["Block 14\n0x6f5dc8\n0x6f5dd8"]
    BB15["Block 15\n0x6f5ddc\n0x6f5dfc"]
    BB16["Block 16\n0x6f5e98\n0x6f5ea8"]
    BB17["Block 17\n0x6f5ec0\n0x6f5ed0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5d8c | 0x6f5dac | 0 | 2 |
| 1 | 0x6f5e00 | 0x6f5e04 | 1 | 2 |
| 2 | 0x6f5eac | 0x6f5ebc | 1 | 1 |
| 3 | 0x6f5e08 | 0x6f5e0c | 1 | 2 |
| 4 | 0x6f5e10 | 0x6f5e18 | 1 | 2 |
| 5 | 0x6f5e1c | 0x6f5e24 | 1 | 1 |
| 6 | 0x6f5e28 | 0x6f5e58 | 2 | 1 |
| 7 | 0x6f5db0 | 0x6f5db4 | 1 | 2 |
| 8 | 0x6f5e5c | 0x6f5e60 | 1 | 2 |
| 9 | 0x6f5e64 | 0x6f5e74 | 1 | 1 |
| 10 | 0x6f5e78 | 0x6f5e94 | 2 | 1 |
| 11 | 0x6f5db8 | 0x6f5dbc | 1 | 2 |
| 12 | 0x6f5ec0 | 0x6f5ed0 | 1 | 0 |
| 13 | 0x6f5dc0 | 0x6f5dc4 | 1 | 2 |
| 14 | 0x6f5dc8 | 0x6f5dd8 | 1 | 1 |
| 15 | 0x6f5ddc | 0x6f5dfc | 2 | 1 |
| 16 | 0x6f5e98 | 0x6f5ea8 | 2 | 1 |
| 17 | 0x6f5ec0 | 0x6f5ed0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5d8c\n0x6f5daf"]
    BB1["Block 1\n0x6f5db0\n0x6f5db7"]
    BB2["Block 2\n0x6f5db8\n0x6f5dbf"]
    BB3["Block 3\n0x6f5dc0\n0x6f5dc7"]
    BB4["Block 4\n0x6f5dc8\n0x6f5ddb"]
    BB5["Block 5\n0x6f5ddc\n0x6f5dff"]
    BB6["Block 6\n0x6f5e00\n0x6f5e07"]
    BB7["Block 7\n0x6f5e08\n0x6f5e0f"]
    BB8["Block 8\n0x6f5e10\n0x6f5e1b"]
    BB9["Block 9\n0x6f5e1c\n0x6f5e27"]
    BB10["Block 10\n0x6f5e28\n0x6f5e5b"]
    BB11["Block 11\n0x6f5e5c\n0x6f5e63"]
    BB12["Block 12\n0x6f5e64\n0x6f5e77"]
    BB13["Block 13\n0x6f5e78\n0x6f5e97"]
    BB14["Block 14\n0x6f5e98\n0x6f5eab"]
    BB15["Block 15\n0x6f5eac\n0x6f5ebf"]
    BB16["Block 16\n0x6f5ec0\n0x6f5ed3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5d8c | 0x6f5daf | 9 |
| 1 | 0x6f5db0 | 0x6f5db7 | 2 |
| 2 | 0x6f5db8 | 0x6f5dbf | 2 |
| 3 | 0x6f5dc0 | 0x6f5dc7 | 2 |
| 4 | 0x6f5dc8 | 0x6f5ddb | 5 |
| 5 | 0x6f5ddc | 0x6f5dff | 9 |
| 6 | 0x6f5e00 | 0x6f5e07 | 2 |
| 7 | 0x6f5e08 | 0x6f5e0f | 2 |
| 8 | 0x6f5e10 | 0x6f5e1b | 3 |
| 9 | 0x6f5e1c | 0x6f5e27 | 3 |
| 10 | 0x6f5e28 | 0x6f5e5b | 13 |
| 11 | 0x6f5e5c | 0x6f5e63 | 2 |
| 12 | 0x6f5e64 | 0x6f5e77 | 5 |
| 13 | 0x6f5e78 | 0x6f5e97 | 8 |
| 14 | 0x6f5e98 | 0x6f5eab | 5 |
| 15 | 0x6f5eac | 0x6f5ebf | 5 |
| 16 | 0x6f5ec0 | 0x6f5ed3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 7 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUsePairedAttractor * |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0x1000016b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x325190, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001b3 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateSubTask -->|"call"| FindActiveTaskByType_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateSubTask -->|"call"| CleanUpOldReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    CreateSubTask -->|"call"| FindActiveTaskByType_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    CreateSubTask -->|"call"| GetPedAttractorManager_callee
    BroadcastDeparture_callee["BroadcastDeparture"]
    CreateSubTask -->|"call"| BroadcastDeparture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5b7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f5dd8` | No | Yes | FindActiveTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x6f5de0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f5df0` | No | Yes | CTaskComplex |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f5e20` | No | Yes | CleanUpOldReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6f5e34` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f5e40` | No | Yes | CTaskComplex |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f5e74` | No | Yes | FindActiveTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x6f5e7c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f5e8c` | No | Yes | CTaskComplex |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f5eac` | No | Yes | GetPedAttractorManager |
| `BroadcastDeparture` | `CPedAttractorManager` | `0x325190` | `0x6f5eb8` | No | Yes | BroadcastDeparture |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fbb0` | — | — | INDIRECTION | No | Yes |
| `0x8ee9d8` | — | — | DATA | No | Yes |
| `0x6f5d30` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUsePairedAttractor::CreateSubTask | CTaskComplexUsePairedAttractor | WRITE | Yes | Yes |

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
