# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexUsePairedAttractor::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5f3c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexUsePairedAttractor * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUsePairedAttractor` |
| **Class** | `CTaskComplexUsePairedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x6f5f3c` .. `0x6f6097` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4319
DWARF DIE: ee06b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexUsePairedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f5f3c
 * Qualified namespace: CTaskComplexUsePairedAttractor
 * Class / struct (namespace): CTaskComplexUsePairedAttractor
 * Signature: CTask * ControlSubTask(CTaskComplexUsePairedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SeekPartnership @ 0x6f59b0 | CTaskComplexUsePairedAttractor
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4319
   DWARF DIE: ee06b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexUsePairedAttractor * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexUsePairedAttractor::ControlSubTask(CTaskComplexUsePairedAttractor *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  CTask *pCVar3;
  CPed **ppAddress;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  pCVar3 = (this->super_CTaskComplex).m_pSubTask;
  iVar1 = (*pCVar3->_vptr_CTask[5])(pCVar3);
  if (iVar1 == 0xf7) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pPartnerTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if ((this->m_pPartnerPed != (CPed *)0x0) &&
       (pCVar2 = CTaskManager::FindActiveTaskByType
                           (&this->m_pPartnerPed->m_pPedIntelligence->m_taskManager,0xf6),
       pCVar2 != (CTask *)0x0)) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar2 = CTaskManager::FindActiveTaskByType
                         (&this->m_pPartnerPed->m_pPedIntelligence->m_taskManager,0xf7);
      if (pCVar2 != (CTask *)0x0) {
        return pCVar3;
      }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar2 = CTaskManager::FindActiveTaskByType
                         (&this->m_pPartnerPed->m_pPedIntelligence->m_taskManager,0xf8);
      if (pCVar2 != (CTask *)0x0) {
        return pCVar3;
      }
    }
  }
  else {
    if (iVar1 == 0xf8) {
      ppAddress = &this->m_pPartnerPed;
      if (*ppAddress != (CPed *)0x0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CTask * pPartnerTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        pCVar2 = CTaskManager::FindActiveTaskByType
                           (&(*ppAddress)->m_pPedIntelligence->m_taskManager,0xf6);
        if (pCVar2 != (CTask *)0x0) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
          if (this->m_bIsLeader == false) {
            iVar1 = 0xf7;
          }
          else {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
            iVar1 = 0xf8;
          }
          pCVar2 = CTaskManager::FindActiveTaskByType
                             (&this->m_pPartnerPed->m_pPedIntelligence->m_taskManager,iVar1);
          if (pCVar2 == (CTask *)0x0) {
            return pCVar3;
          }
          goto LAB_006f6068;
        }
                    /* Begin: inline void ClearPartnership(CTaskComplexUsePairedAttractor * this) */
        if (*ppAddress != (CPed *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
          *ppAddress = (CPed *)0x0;
        }
      }
      pCVar2 = (this->super_CTaskComplex).m_pSubTask;
                    /* Begin: inline void ClearPartnership(CTaskComplexUsePairedAttractor * this) */
      this->m_bIsLeader = false;
      this->m_pCurrentEffectPair = (CScriptedEffectPair *)0x0;
      goto LAB_006f606c;
    }
    if (iVar1 != 0xf9) {
      return pCVar3;
    }
    if ((this->m_pPartnerPed == (CPed *)0x0) &&
       (SeekPartnership(this,pPed), this->m_pPartnerPed == (CPed *)0x0)) {
      return pCVar3;
    }
    if (this->m_pCurrentEffectPair->m_bUsePartnerImmediately == false) {
      return pCVar3;
    }
  }
LAB_006f6068:
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
LAB_006f606c:
  (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,0,0);
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5f50` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f5f50` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f5f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f5f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 4 | `0x6f5f58` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f5f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f5f60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f5f64` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f5f68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf7, 4)` | Integer equality comparison (==) |
| 9 | `0x6f5f6c` | **CBRANCH** | `` | `(ram, 0x6f5fac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f5f70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf8, 4)` | Integer equality comparison (==) |
| 11 | `0x6f5f74` | **CBRANCH** | `` | `(ram, 0x6f5ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f5f78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf9, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6f5f7c` | **CBRANCH** | `` | `(ram, 0x6f6084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f5f80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f5f80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f5f84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x6f5f84` | **CBRANCH** | `` | `(ram, 0x6f5f9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f5f90` | **CALL** | `` | `(ram, 0x6f59b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x6f5f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6f5f94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f5f98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x6f5f98` | **CBRANCH** | `` | `(ram, 0x6f6084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6f5f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6f5f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f5fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6f5fa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f5fa4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x6f5fa4` | **CBRANCH** | `` | `(ram, 0x6f6068, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f5fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6f5fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f5fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6f5fb0` | **CBRANCH** | `` | `(ram, 0x6f6068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6f5fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6f5fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f5fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f5fc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4)` | Direct function call |
| 37 | `0x6f5fc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6f5fc4` | **CBRANCH** | `` | `(ram, 0x6f6068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6f5fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6f5fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f5fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6f5fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f5fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f5fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf7, 4)` | Direct function call |
| 45 | `0x6f5fdc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6f5fdc` | **CBRANCH** | `` | `(ram, 0x6f6084, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6f5fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x6f5fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f5fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x6f5fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f5fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6f5ff0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf8, 4)` | Direct function call |
| 53 | `0x6f5ff4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6f5ff4` | **CBRANCH** | `` | `(ram, 0x6f6084, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6f6000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 56 | `0x6f6000` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f6004` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6f6004` | **CBRANCH** | `` | `(ram, 0x6f604c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6f6008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6f6008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f6010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f6014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4)` | Direct function call |
| 63 | `0x6f6018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6f6018` | **CBRANCH** | `` | `(ram, 0x6f6038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6f601c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6f601c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f6020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x6f6020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f6024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x6f6024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f6028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f602c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x6f602c` | **CBRANCH** | `` | `(ram, 0x6f605c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6f6030` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf8, 4)` | Direct copy/assignment of a value |
| 75 | `0x6f6034` | **BRANCH** | `` | `(ram, 0x6f6060, 1)` | Unconditional jump to target address |
| 76 | `0x6f6038` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 77 | `0x6f603c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x6f603c` | **CBRANCH** | `` | `(ram, 0x6f604c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6f6044` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000017e, 8), (unique, 0x10000186, 8)` | Direct function call |
| 80 | `0x6f6044` | **CAST** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x6f6044` | **CAST** | `(unique, 0x10000186, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 82 | `0x6f6048` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x6f604c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6f604c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f604c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f6050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x6f6050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6f6054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x6f6054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6f6058` | **BRANCH** | `` | `(ram, 0x6f606c, 1)` | Unconditional jump to target address |
| 91 | `0x6f605c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf7, 4)` | Direct copy/assignment of a value |
| 92 | `0x6f6060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 93 | `0x6f6060` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6f6064` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x6f6064` | **CBRANCH** | `` | `(ram, 0x6f6084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6f6068` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x6f6068` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6f6068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f606c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 100 | `0x6f606c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6f606c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6f607c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6f607c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6f6080` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 105 | `0x6f6084` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 106 | `0x6f6084` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 107 | `0x6f6084` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 108 | `0x6f6084` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 109 | `0x6f6084` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 110 | `0x6f6084` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 111 | `0x6f6084` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 112 | `0x6f6094` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x6f6094` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x6f6094` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x6f6094` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 116 | `0x6f6094` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 117 | `0x6f6094` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 118 | `0x6f6094` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 689 | 611 |
| iVar1 | (register, 0x4000, 4) | ? | — | 36 | 64 | 28 |
| iVar1 | (register, 0x4008, 4) | ? | — | 166 | 568 | 402 |
| iVar1 | (register, 0x4008, 4) | ? | — | 567 | 568 | 1 |
| iVar1 | (register, 0x4008, 4) | ? | — | 568 | 569 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 205 | 206 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 221 | 222 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 239 | 240 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 142 | 143 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 166 | 167 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 125 | 691 | 566 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 114 | 474 | 360 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 181 | 474 | 293 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 27 | 707 | 680 |
| pPed | (register, 0x4008, 8) | ? | — | 78 | 125 | 47 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 128 | 711 | 583 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUsePairedAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUsePairedAttractor * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |
| pCVar2 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4008, 4) | 0x6f6060 | CALL@0x6f6060 |
| pCVar2 | (register, 0x4000, 8) | 0x6f606c | PTRSUB@0x6f606c, CALLIND@0x6f6080 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 59

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f5f3c | — |
| block_1 | BlockNode | B1 | 0x6f5fac | — |
| block_2 | BlockNode | B2 | 0x6f5fb4 | — |
| block_3 | BlockNode | B3 | 0x6f5fc8 | — |
| block_4 | BlockNode | B4 | 0x6f6084 | — |
| block_5 | BlockNode | B5 | 0x6f5fe0 | — |
| block_6 | BlockNode | B6 | 0x6f6084 | — |
| block_7 | BlockNode | B7 | 0x6f5f70 | — |
| block_8 | BlockNode | B8 | 0x6f5f78 | — |
| block_9 | BlockNode | B9 | 0x6f6084 | — |
| block_10 | BlockNode | B10 | 0x6f5f80 | — |
| block_11 | BlockNode | B11 | 0x6f5f88 | — |
| block_12 | BlockNode | B12 | 0x6f6084 | — |
| block_13 | BlockNode | B13 | 0x6f5f9c | — |
| block_14 | BlockNode | B14 | 0x6f6084 | — |
| block_15 | BlockNode | B15 | 0x6f5ffc | — |
| block_16 | BlockNode | B16 | 0x6f6008 | — |
| block_17 | BlockNode | B17 | 0x6f601c | — |
| block_18 | BlockNode | B18 | 0x6f605c | — |
| block_19 | BlockNode | B19 | 0x6f6030 | — |
| block_20 | BlockNode | B20 | 0x6f6060 | — |
| block_21 | BlockNode | B21 | 0x6f6084 | — |
| block_22 | BlockNode | B22 | 0x6f6068 | — |
| block_23 | BlockNode | B23 | 0x6f6038 | — |
| block_24 | BlockNode | B24 | 0x6f6040 | — |
| block_25 | BlockNode | B25 | 0x6f604c | — |
| block_26 | BlockNode | B26 | 0x6f606c | — |
| stmt_0 | StmtNode | load | 0x6f5f50 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f5f50 | 1 |
| expr_3 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f5f50 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f5f58 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f5f58 | 4 |
| expr_9 | ExprNode | (unique, 0x10000075, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f5f60 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f5f60 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f5f64 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f5f68 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf7, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f5f6c | 9 |
| expr_19 | ExprNode | None (ram, 0x6f5fac, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f5f70 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf8, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f5f74 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f5ffc, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f5f78 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf9, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f5f7c | 13 |
| expr_27 | ExprNode | None (ram, 0x6f6084, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6f5f80 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5f80 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f5f84 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6f5f84 | 17 |
| expr_35 | ExprNode | None (ram, 0x6f5f9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6f5f90 | 18 |
| expr_37 | ExprNode | None (ram, 0x6f59b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6f5f94 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f5f94 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f5f98 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6f5f98 | 22 |
| expr_45 | ExprNode | None (ram, 0x6f6084, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6f5f9c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f5f9c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f5fa0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f5fa0 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f5fa4 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6f5fa4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6f6068, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6f5fac | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f5fac | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f5fb0 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6f5fb0 | 32 |
| expr_65 | ExprNode | None (ram, 0x6f6068, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6f5fb4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f5fb4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f5fbc | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6f5fc0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f5fc4 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6f5fc4 | 38 |
| expr_77 | ExprNode | None (ram, 0x6f6068, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6f5fc8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f5fc8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6f5fd0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f5fd0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f5fd4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6f5fd8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f5fdc | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6f5fdc | 46 |
| expr_93 | ExprNode | None (ram, 0x6f6084, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6f5fe0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f5fe0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6f5fe8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f5fe8 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f5fec | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6f5ff0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f5ff4 | 53 |
| expr_107 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6f5ff4 | 54 |
| expr_109 | ExprNode | None (ram, 0x6f6084, 1), (unique, 0x31400, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6f6000 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f6000 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f6004 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6f6004 | 58 |
| expr_117 | ExprNode | None (ram, 0x6f604c, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6f6008 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f6008 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f6010 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6f6014 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f6018 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6f6018 | 64 |
| expr_129 | ExprNode | None (ram, 0x6f6038, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6f601c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f601c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6f6020 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f6020 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6f6024 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f6024 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f6028 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f602c | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x6f602c | 73 |
| expr_147 | ExprNode | None (ram, 0x6f605c, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f6030 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 4) (const, 0xf8, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6f6034 | 75 |
| expr_151 | ExprNode | None (ram, 0x6f6060, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6f6038 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f603c | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6f603c | 78 |
| expr_157 | ExprNode | None (ram, 0x6f604c, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | call | 0x6f6044 | 79 |
| expr_159 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000017e, 8), (unique, 0x10000186, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f6044 | 80 |
| expr_161 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f6044 | 81 |
| expr_163 | ExprNode | (unique, 0x10000186, 8) (register, 0x40b0, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6f6048 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6f604c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f604c | 84 |
| expr_169 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f604c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6f6050 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f6050 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6f6054 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f6054 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x6f6058 | 90 |
| expr_181 | ExprNode | None (ram, 0x6f606c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f605c | 91 |
| expr_183 | ExprNode | (register, 0x4008, 4) (const, 0xf7, 4) | — | — |
| stmt_184 | StmtNode | call | 0x6f6060 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x6f6060 | 93 |
| expr_187 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f6064 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6f6064 | 95 |
| expr_191 | ExprNode | None (ram, 0x6f6084, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6f6068 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f6068 | 97 |
| expr_195 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f6068 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013d, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6f606c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f606c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f606c | 101 |
| expr_203 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6f607c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f607c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x6f6080 | 104 |
| expr_209 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_210 | StmtNode | assignment | 0x6f6084 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f6084 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f6084 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f6084 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f6084 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f6084 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f6084 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_224 | StmtNode | return | 0x6f6094 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | return | 0x6f6094 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | return | 0x6f6094 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | return | 0x6f6094 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | return | 0x6f6094 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | return | 0x6f6094 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | return | 0x6f6094 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f5f50 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f5f50 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f5f50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f5f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 4 | 0x6f5f58 | (unique, 0x10000075, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f5f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f5f60 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f5f64 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x6f5f68 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf7, 4) | inferred |
| 9 | 0x6f5f6c | if ((register, 0x108, 1)) goto (ram, 0x6f5fac, 1) |  | (ram, 0x6f5fac, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6f5f70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf8, 4) | inferred |
| 11 | 0x6f5f74 | if ((register, 0x108, 1)) goto (ram, 0x6f5ffc, 1) |  | (ram, 0x6f5ffc, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f5f78 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xf9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf9, 4) | inferred |
| 13 | 0x6f5f7c | if ((register, 0x108, 1)) goto (ram, 0x6f6084, 1) |  | (ram, 0x6f6084, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6f5f80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f5f80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6f5f84 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f5f84 | if ((unique, 0x31400, 1)) goto (ram, 0x6f5f9c, 1) |  | (ram, 0x6f5f9c, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x6f5f90 | (ram, 0x6f59b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6f59b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6f5f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6f5f94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6f5f98 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f5f98 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6084, 1) |  | (ram, 0x6f6084, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6f5f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6f5f9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 25 | 0x6f5fa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6f5fa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6f5fa4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6f5fa4 | if ((unique, 0x31300, 1)) goto (ram, 0x6f6068, 1) |  | (ram, 0x6f6068, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x6f5fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6f5fac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6f5fb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f5fb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6068, 1) |  | (ram, 0x6f6068, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6f5fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6f5fb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 35 | 0x6f5fbc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6f5fc0 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xf6, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | inferred |
| 37 | 0x6f5fc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f5fc4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6068, 1) |  | (ram, 0x6f6068, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6f5fc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6f5fc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6f5fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6f5fd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 43 | 0x6f5fd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6f5fd8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xf7, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf7, 4) | inferred |
| 45 | 0x6f5fdc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6f5fdc | if ((unique, 0x31400, 1)) goto (ram, 0x6f6084, 1) |  | (ram, 0x6f6084, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x6f5fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x6f5fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6f5fe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x6f5fe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 51 | 0x6f5fec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6f5ff0 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xf8, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf8, 4) | inferred |
| 53 | 0x6f5ff4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6f5ff4 | if ((unique, 0x31400, 1)) goto (ram, 0x6f6084, 1) |  | (ram, 0x6f6084, 1), (unique, 0x31400, 1) | inferred |
| 55 | 0x6f6000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 56 | 0x6f6000 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x6f6004 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6f6004 | if ((unique, 0x31600, 1)) goto (ram, 0x6f604c, 1) |  | (ram, 0x6f604c, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x6f6008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6f6008 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 61 | 0x6f6010 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6f6014 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xf6, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | inferred |
| 63 | 0x6f6018 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6f6018 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6038, 1) |  | (ram, 0x6f6038, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x6f601c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6f601c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x6f6020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x6f6020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x6f6024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x6f6024 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 71 | 0x6f6028 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6f602c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x6f602c | if ((unique, 0x31500, 1)) goto (ram, 0x6f605c, 1) |  | (ram, 0x6f605c, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x6f6030 | (register, 0x4008, 4) = copy((const, 0xf8, 4)) | (register, 0x4008, 4) | (const, 0xf8, 4) | inferred |
| 75 | 0x6f6034 | branch((ram, 0x6f6060, 1)) |  | (ram, 0x6f6060, 1) | inferred |
| 76 | 0x6f6038 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 77 | 0x6f603c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6f603c | if ((unique, 0x31600, 1)) goto (ram, 0x6f604c, 1) |  | (ram, 0x6f604c, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x6f6044 | (ram, 0x32e120, 8)((unique, 0x1000017e, 8), (unique, 0x10000186, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000017e, 8), (unique, 0x10000186, 8) | inferred |
| 80 | 0x6f6044 | (unique, 0x1000017e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x6f6044 | (unique, 0x10000186, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000186, 8) | (register, 0x40b0, 8) | inferred |
| 82 | 0x6f6048 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 83 | 0x6f604c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6f604c | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6f604c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8), (const, 0x10, 8) | inferred |
| 86 | 0x6f6050 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 87 | 0x6f6050 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 88 | 0x6f6054 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 89 | 0x6f6054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 90 | 0x6f6058 | branch((ram, 0x6f606c, 1)) |  | (ram, 0x6f606c, 1) | inferred |
| 91 | 0x6f605c | (register, 0x4008, 4) = copy((const, 0xf7, 4)) | (register, 0x4008, 4) | (const, 0xf7, 4) | inferred |
| 92 | 0x6f6060 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 93 | 0x6f6060 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 94 | 0x6f6064 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6f6064 | if ((unique, 0x31600, 1)) goto (ram, 0x6f6084, 1) |  | (ram, 0x6f6084, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x6f6068 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x6f6068 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6f6068 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013d, 8), (const, 0x10, 8) | inferred |
| 99 | 0x6f606c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 100 | 0x6f606c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x6f606c | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6f607c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6f607c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6f6080 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 105 | 0x6f6084 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 106 | 0x6f6084 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 107 | 0x6f6084 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 108 | 0x6f6084 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 109 | 0x6f6084 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 110 | 0x6f6084 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 111 | 0x6f6084 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 112 | 0x6f6094 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x6f6094 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x6f6094 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x6f6094 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x6f6094 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x6f6094 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x6f6094 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5f3c\n0x6f5f6c"]
    BB1["Block 1\n0x6f5fac\n0x6f5fb0"]
    BB2["Block 2\n0x6f5fb4\n0x6f5fc4"]
    BB3["Block 3\n0x6f5fc8\n0x6f5fdc"]
    BB4["Block 4\n0x6f6084\n0x6f6094"]
    BB5["Block 5\n0x6f5fe0\n0x6f5ff4"]
    BB6["Block 6\n0x6f6084\n0x6f6094"]
    BB7["Block 7\n0x6f5f70\n0x6f5f74"]
    BB8["Block 8\n0x6f5f78\n0x6f5f7c"]
    BB9["Block 9\n0x6f6084\n0x6f6094"]
    BB10["Block 10\n0x6f5f80\n0x6f5f84"]
    BB11["Block 11\n0x6f5f88\n0x6f5f98"]
    BB12["Block 12\n0x6f6084\n0x6f6094"]
    BB13["Block 13\n0x6f5f9c\n0x6f5fa4"]
    BB14["Block 14\n0x6f6084\n0x6f6094"]
    BB15["Block 15\n0x6f5ffc\n0x6f6004"]
    BB16["Block 16\n0x6f6008\n0x6f6018"]
    BB17["Block 17\n0x6f601c\n0x6f602c"]
    BB18["Block 18\n0x6f605c\n0x6f605c"]
    BB19["Block 19\n0x6f6030\n0x6f6034"]
    BB20["Block 20\n0x6f6060\n0x6f6064"]
    BB21["Block 21\n0x6f6084\n0x6f6094"]
    BB22["Block 22\n0x6f6068\n0x6f6068"]
    BB23["Block 23\n0x6f6038\n0x6f603c"]
    BB24["Block 24\n0x6f6040\n0x6f6048"]
    BB25["Block 25\n0x6f604c\n0x6f6058"]
    BB26["Block 26\n0x6f606c\n0x6f6094"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB21
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB21
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5f3c | 0x6f5f6c | 0 | 2 |
| 1 | 0x6f5fac | 0x6f5fb0 | 1 | 2 |
| 2 | 0x6f5fb4 | 0x6f5fc4 | 1 | 2 |
| 3 | 0x6f5fc8 | 0x6f5fdc | 1 | 2 |
| 4 | 0x6f6084 | 0x6f6094 | 1 | 0 |
| 5 | 0x6f5fe0 | 0x6f5ff4 | 1 | 2 |
| 6 | 0x6f6084 | 0x6f6094 | 1 | 0 |
| 7 | 0x6f5f70 | 0x6f5f74 | 1 | 2 |
| 8 | 0x6f5f78 | 0x6f5f7c | 1 | 2 |
| 9 | 0x6f6084 | 0x6f6094 | 1 | 0 |
| 10 | 0x6f5f80 | 0x6f5f84 | 1 | 2 |
| 11 | 0x6f5f88 | 0x6f5f98 | 1 | 2 |
| 12 | 0x6f6084 | 0x6f6094 | 1 | 0 |
| 13 | 0x6f5f9c | 0x6f5fa4 | 2 | 2 |
| 14 | 0x6f6084 | 0x6f6094 | 1 | 0 |
| 15 | 0x6f5ffc | 0x6f6004 | 1 | 2 |
| 16 | 0x6f6008 | 0x6f6018 | 1 | 2 |
| 17 | 0x6f601c | 0x6f602c | 1 | 2 |
| 18 | 0x6f605c | 0x6f605c | 1 | 1 |
| 19 | 0x6f6030 | 0x6f6034 | 1 | 1 |
| 20 | 0x6f6060 | 0x6f6064 | 2 | 2 |
| 21 | 0x6f6084 | 0x6f6094 | 1 | 0 |
| 22 | 0x6f6068 | 0x6f6068 | 5 | 1 |
| 23 | 0x6f6038 | 0x6f603c | 1 | 2 |
| 24 | 0x6f6040 | 0x6f6048 | 1 | 1 |
| 25 | 0x6f604c | 0x6f6058 | 3 | 1 |
| 26 | 0x6f606c | 0x6f6094 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5f3c\n0x6f5f6f"]
    BB1["Block 1\n0x6f5f70\n0x6f5f77"]
    BB2["Block 2\n0x6f5f78\n0x6f5f7f"]
    BB3["Block 3\n0x6f5f80\n0x6f5f87"]
    BB4["Block 4\n0x6f5f88\n0x6f5f9b"]
    BB5["Block 5\n0x6f5f9c\n0x6f5fa7"]
    BB6["Block 6\n0x6f5fa8\n0x6f5fab"]
    BB7["Block 7\n0x6f5fac\n0x6f5fb3"]
    BB8["Block 8\n0x6f5fb4\n0x6f5fc7"]
    BB9["Block 9\n0x6f5fc8\n0x6f5fdf"]
    BB10["Block 10\n0x6f5fe0\n0x6f5ff7"]
    BB11["Block 11\n0x6f5ff8\n0x6f5ffb"]
    BB12["Block 12\n0x6f5ffc\n0x6f6007"]
    BB13["Block 13\n0x6f6008\n0x6f601b"]
    BB14["Block 14\n0x6f601c\n0x6f602f"]
    BB15["Block 15\n0x6f6030\n0x6f6037"]
    BB16["Block 16\n0x6f6038\n0x6f603f"]
    BB17["Block 17\n0x6f6040\n0x6f604b"]
    BB18["Block 18\n0x6f604c\n0x6f605b"]
    BB19["Block 19\n0x6f605c\n0x6f605f"]
    BB20["Block 20\n0x6f6060\n0x6f6067"]
    BB21["Block 21\n0x6f6068\n0x6f606b"]
    BB22["Block 22\n0x6f606c\n0x6f6083"]
    BB23["Block 23\n0x6f6084\n0x6f6097"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB23
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB23
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f5f3c | 0x6f5f6f | 13 |
| 1 | 0x6f5f70 | 0x6f5f77 | 2 |
| 2 | 0x6f5f78 | 0x6f5f7f | 2 |
| 3 | 0x6f5f80 | 0x6f5f87 | 2 |
| 4 | 0x6f5f88 | 0x6f5f9b | 5 |
| 5 | 0x6f5f9c | 0x6f5fa7 | 3 |
| 6 | 0x6f5fa8 | 0x6f5fab | 1 |
| 7 | 0x6f5fac | 0x6f5fb3 | 2 |
| 8 | 0x6f5fb4 | 0x6f5fc7 | 5 |
| 9 | 0x6f5fc8 | 0x6f5fdf | 6 |
| 10 | 0x6f5fe0 | 0x6f5ff7 | 6 |
| 11 | 0x6f5ff8 | 0x6f5ffb | 1 |
| 12 | 0x6f5ffc | 0x6f6007 | 3 |
| 13 | 0x6f6008 | 0x6f601b | 5 |
| 14 | 0x6f601c | 0x6f602f | 5 |
| 15 | 0x6f6030 | 0x6f6037 | 2 |
| 16 | 0x6f6038 | 0x6f603f | 2 |
| 17 | 0x6f6040 | 0x6f604b | 3 |
| 18 | 0x6f604c | 0x6f605b | 4 |
| 19 | 0x6f605c | 0x6f605f | 1 |
| 20 | 0x6f6060 | 0x6f6067 | 2 |
| 21 | 0x6f6068 | 0x6f606b | 1 |
| 22 | 0x6f606c | 0x6f6083 | 6 |
| 23 | 0x6f6084 | 0x6f6097 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 0 | 7 |
| 7 | 8 |
| 8 | 10 |
| 10 | 11 |
| 10 | 13 |
| 7 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 0 | 21 |
| 0 | 22 |
| 16 | 23 |
| 23 | 24 |
| 15 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUsePairedAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6f59b0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    SeekPartnership_callee["SeekPartnership"]
    ControlSubTask -->|"call"| SeekPartnership_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ControlSubTask -->|"call"| CleanUpOldReference_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f5f64` | Yes | No |  |
| `SeekPartnership` | `CTaskComplexUsePairedAttractor` | `0x6f59b0` | `0x6f5f90` | No | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f5fc0` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f5fd8` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f5ff0` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f6014` | No | Yes | FindActiveTaskByType |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f6044` | No | Yes | CleanUpOldReference |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f6060` | No | Yes | FindActiveTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f6080` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fbc0` | — | — | INDIRECTION | No | Yes |
| `0x8eea18` | — | — | DATA | No | Yes |
| `0x935268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUsePairedAttractor::ControlSubTask | CTaskComplexUsePairedAttractor | WRITE | Yes | Yes |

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
