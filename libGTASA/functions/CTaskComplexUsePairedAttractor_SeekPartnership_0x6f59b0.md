# Function: `SeekPartnership`

> **Qualified Name:** `CTaskComplexUsePairedAttractor::SeekPartnership`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f59b0` |
| **Signature** | `void SeekPartnership(CTaskComplexUsePairedAttractor * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUsePairedAttractor` |
| **Class** | `CTaskComplexUsePairedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x6f59b0` .. `0x6f5afb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4160
DWARF DIE: edfd32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SeekPartnership(CTaskComplexUsePairedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f59b0
 * Qualified namespace: CTaskComplexUsePairedAttractor
 * Class / struct (namespace): CTaskComplexUsePairedAttractor
 * Signature: void SeekPartnership(CTaskComplexUsePairedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEffectPairs @ 0x320340 | CScripted2dEffects
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: GetPedUsingEffect @ 0x321240 | CPedAttractorManager
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CScriptedEffectPair * | CScriptedEffectPair
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 * TYPE: CScriptedEffectPairs * | CScriptedEffectPairs
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4160
   DWARF DIE: edfd32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SeekPartnership(CTaskComplexUsePairedAttractor * this, CPed *
   pPed) */

void __thiscall
CTaskComplexUsePairedAttractor::SeekPartnership(CTaskComplexUsePairedAttractor *this,CPed *pPed)

{
  int iVar1;
  int iVar2;
  CScriptedEffectPairs *pCVar3;
  CPedAttractorManager *this_00;
  CPed *this_01;
  CTask *pCVar4;
  CScriptedEffectPair *pCVar5;
  int iVar6;
  
                    /* Unresolved local var: CScriptedEffectPairs * effectPairs@[???] */
                    /* Begin: inline C2dEffect * GetEffect(CPedAttractor * this) */
  pCVar3 = CScripted2dEffects::GetEffectPairs(this->m_pPedAttractor->m_pEffect);
  if (0 < pCVar3->m_iNoOfPairs) {
    iVar6 = 4;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: int index@[???]
                       Unresolved local var: CScriptedEffectPair * effectPair@[???] */
      iVar2 = (iVar6 + this->m_iPartnerProgress) % 4;
      pCVar5 = pCVar3->m_pairs + iVar2;
      if ((pCVar5->m_iEffect1 != -1) && (iVar1 = pCVar3->m_pairs[iVar2].m_iEffect2, iVar1 != -1)) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: C2dEffect * pPartnerEffect@[???]
                       Unresolved local var: CPed * pPartnerPed@[???] */
        this_00 = GetPedAttractorManager();
        this_01 = CPedAttractorManager::GetPedUsingEffect
                            (this_00,CScripted2dEffects::ms_effects + iVar1,(CEntity *)0x0);
                    /* Begin: lexical_block_1_0_0_0
                       Unresolved local var: CTask * pPartnerTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: lexical_block_1_0_0_0_2
                       Unresolved local var: CTaskComplexUsePairedAttractor *
                       pPartnerTaskUsePairedAttractor@[???] */
        if ((this_01 != (CPed *)0x0) &&
           (((pCVar4 = CTaskManager::FindActiveTaskByType
                                 (&this_01->m_pPedIntelligence->m_taskManager,0xf6),
             pCVar4 != (CTask *)0x0 && (pCVar4[2]._vptr_CTask == (_func_int **)0x0)) &&
            (this->m_pPartnerPed == (CPed *)0x0)))) {
          this->m_iPartnerProgress = iVar2;
                    /* Begin: inline void SetPartnership(CTaskComplexUsePairedAttractor * this, CPed
                       * pPartnerPed, bool bIsLeader, CScriptedEffectPair * pCurrentEffectPair) */
          this->m_pPartnerPed = this_01;
          CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this->m_pPartnerPed);
          this->m_bIsLeader = true;
          this->m_pCurrentEffectPair = pCVar5;
                    /* Begin: inline void SetPartnership(CTaskComplexUsePairedAttractor * this, CPed
                       * pPartnerPed, bool bIsLeader, CScriptedEffectPair * pCurrentEffectPair) */
          pCVar4[2]._vptr_CTask = (_func_int **)pPed;
          CEntity::RegisterReference((CEntity *)pPed,(CEntity **)(pCVar4 + 2));
          *(undefined1 *)&pCVar4[2].m_pParent = 0;
          pCVar4[3]._vptr_CTask = (_func_int **)pCVar5;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 8);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f59d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f59d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f59d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f59d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f59e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320340, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x6f59e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 6 | `0x6f59e8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f59f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 8 | `0x6f59f0` | **CBRANCH** | `` | `(ram, 0x6f5adc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6f59f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f5a04` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x6f5a0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6f5a0c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6f5a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f5a10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (unique, 0x48f00, 4)` | Integer addition |
| 15 | `0x6f5a24` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| 16 | `0x6f5a28` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x6f5a2c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 18 | `0x6f5a2c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f5a2c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f5a2c` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000096, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6f5a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49300, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 22 | `0x6f5a34` | **CBRANCH** | `` | `(ram, 0x6f5ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6f5a38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6f5a40` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6f5a40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6f5a40` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f5a40` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6f5a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f5a44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 30 | `0x6f5a48` | **CBRANCH** | `` | `(ram, 0x6f5ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6f5a4c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f5a4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6f5a50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 34 | `0x6f5a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321240, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 35 | `0x6f5a64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x6f5a64` | **CBRANCH** | `` | `(ram, 0x6f5ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6f5a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6f5a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f5a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f5a74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4)` | Direct function call |
| 41 | `0x6f5a7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6f5a7c` | **CBRANCH** | `` | `(ram, 0x6f5ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6f5a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 44 | `0x6f5a84` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6f5a84` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6f5a88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x6f5a88` | **CBRANCH** | `` | `(ram, 0x6f5ad0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6f5a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 49 | `0x6f5a94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x6f5a94` | **CBRANCH** | `` | `(ram, 0x6f5ad0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6f5a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 52 | `0x6f5a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f5a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 54 | `0x6f5a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f5aa8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8)` | Direct function call |
| 56 | `0x6f5aa8` | **CAST** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x6f5aa8` | **CAST** | `(unique, 0x10000166, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x6f5ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 59 | `0x6f5ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f5ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 61 | `0x6f5ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f5ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (unique, 0x1000016e, 8)` | Store value to memory address |
| 63 | `0x6f5ac0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6f5ac0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f5ac0` | **CAST** | `(unique, 0x1000016e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x6f5ac4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000176, 8), (unique, 0x1000017e, 8)` | Direct function call |
| 67 | `0x6f5ac4` | **CAST** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x6f5ac4` | **CAST** | `(unique, 0x1000017e, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 69 | `0x6f5ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x6f5ac8` | **PTRADD** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6f5ac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f5ac8` | **CAST** | `(unique, 0x10000186, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 73 | `0x6f5acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000018e, 8)` | Store value to memory address |
| 74 | `0x6f5acc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6f5acc` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f5acc` | **CAST** | `(unique, 0x1000018e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 77 | `0x6f5ad0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x6f5ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 79 | `0x6f5ad8` | **CBRANCH** | `` | `(ram, 0x6f5a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6f5af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SREM | Signed integer remainder / modulo |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 228 | 570 | 342 |
| iVar6 | (register, 0x40d0, 4) | ? | — | 89 | 570 | 481 |
| iVar6 | (register, 0x40d0, 4) | ? | — | 570 | 572 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 753 | 754 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 167 | 751 | 584 |
| this_00 | (register, 0x4000, 8) | ? | — | 163 | 167 | 4 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 211 | 757 | 546 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 182 | 746 | 564 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 141 | 148 | 7 |
| this | (register, 0x4000, 8) | ? | — | 719 | 741 | 22 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 52 | 731 | 679 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 117 | 198 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUsePairedAttractor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x40d0, 4) | 0x6f5a0c | INT_ADD@0x6f5a10, INT_ADD@0x6f5ad0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 45

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f59b0 | — |
| block_1 | BlockNode | B1 | 0x6f59f4 | — |
| block_2 | BlockNode | B2 | 0x6f5a0c | — |
| block_3 | BlockNode | B3 | 0x6f5a38 | — |
| block_4 | BlockNode | B4 | 0x6f5a4c | — |
| block_5 | BlockNode | B5 | 0x6f5a68 | — |
| block_6 | BlockNode | B6 | 0x6f5a80 | — |
| block_7 | BlockNode | B7 | 0x6f5a8c | — |
| block_8 | BlockNode | B8 | 0x6f5a98 | — |
| block_9 | BlockNode | B9 | 0x6f5ad0 | — |
| block_10 | BlockNode | B10 | 0x6f5adc | — |
| stmt_0 | StmtNode | load | 0x6f59d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f59d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f59d8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f59d8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6f59e0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x320340, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f59e8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f59e8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f59f0 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6f59f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x6f5adc, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f59f4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f5a04 | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 4) (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | load | 0x6f5a0c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f5a0c | 12 |
| expr_25 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f5a0c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f5a10 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5a24 | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f5a28 | 16 |
| expr_33 | ExprNode | (unique, 0x6db00, 8) (unique, 0x79a00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6f5a2c | 17 |
| expr_35 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f5a2c | 18 |
| expr_37 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f5a2c | 19 |
| expr_39 | ExprNode | (unique, 0x100000a6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f5a2c | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000096, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_42 | StmtNode | assignment | 0x6f5a30 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x49300, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6f5a34 | 22 |
| expr_45 | ExprNode | None (ram, 0x6f5ad0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f5a38 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_48 | StmtNode | load | 0x6f5a40 | 24 |
| expr_49 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f5a40 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f5a40 | 26 |
| expr_53 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f5a40 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000be, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x6f5a40 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014e, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f5a44 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6f5a48 | 30 |
| expr_61 | ExprNode | None (ram, 0x6f5ad0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f5a4c | 31 |
| expr_63 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xdc14c8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f5a4c | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000056, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_66 | StmtNode | call | 0x6f5a50 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6f5a5c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x321240, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x6f5a64 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6f5a64 | 36 |
| expr_73 | ExprNode | None (ram, 0x6f5ad0, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6f5a68 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f5a68 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f5a70 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6f5a74 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f5a7c | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6f5a7c | 42 |
| expr_85 | ExprNode | None (ram, 0x6f5ad0, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6f5a84 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f5a84 | 44 |
| expr_89 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f5a84 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ee, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f5a88 | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x6f5a88 | 47 |
| expr_95 | ExprNode | None (ram, 0x6f5ad0, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6f5a90 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f5a94 | 49 |
| expr_99 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6f5a94 | 50 |
| expr_101 | ExprNode | None (ram, 0x6f5ad0, 1), (unique, 0x31400, 1) | — | — |
| stmt_102 | StmtNode | store | 0x6f5a98 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f5a98 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6f5a9c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f5a9c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6f5aa8 | 55 |
| expr_111 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f5aa8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f5aa8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000166, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6f5ab0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f5ab0 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6f5ab4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f5ab4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6f5ac0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (unique, 0x1000016e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f5ac0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f5ac0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f5ac0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6f5ac4 | 66 |
| expr_133 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000176, 8), (unique, 0x1000017e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f5ac4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f5ac4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000017e, 8) (register, 0x40c8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6f5ac8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f5ac8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f5ac8 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f5ac8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000186, 8) (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6f5acc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000018e, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f5acc | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f5acc | 75 |
| expr_151 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f5acc | 76 |
| expr_153 | ExprNode | (unique, 0x1000018e, 8) (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f5ad0 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f5ad4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6f5ad8 | 79 |
| expr_159 | ExprNode | None (ram, 0x6f5a0c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | return | 0x6f5af8 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f59d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f59d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f59d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f59d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6f59e0 | (register, 0x4000, 8) = (ram, 0x320340, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320340, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6f59e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 6 | 0x6f59e8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f59f0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 8 | 0x6f59f0 | if ((unique, 0x2400, 1)) goto (ram, 0x6f5adc, 1) |  | (ram, 0x6f5adc, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x6f59f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6f5a04 | (register, 0x40d0, 4) = copy((const, 0x4, 4)) | (register, 0x40d0, 4) | (const, 0x4, 4) | inferred |
| 11 | 0x6f5a0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6f5a0c | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x6f5a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x6f5a10 | (unique, 0x23d00, 4) = (register, 0x40d0, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x40d0, 4), (unique, 0x48f00, 4) | exact |
| 15 | 0x6f5a24 | (unique, 0x79a00, 4) = int_srem((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 16 | 0x6f5a28 | (unique, 0x6db00, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0x6db00, 8) | (unique, 0x79a00, 4) | inferred |
| 17 | 0x6f5a2c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 18 | 0x6f5a2c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 19 | 0x6f5a2c | (unique, 0x100000a6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f5a2c | (register, 0x40a0, 8) = ptradd((unique, 0x10000096, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (register, 0x40a0, 8) | (unique, 0x10000096, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 21 | 0x6f5a30 | (register, 0x108, 1) = int_notequal((unique, 0x49300, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49300, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x6f5a34 | if ((register, 0x108, 1)) goto (ram, 0x6f5ad0, 1) |  | (ram, 0x6f5ad0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6f5a38 | (register, 0x4040, 8) = int_sext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 24 | 0x6f5a40 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6f5a40 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 26 | 0x6f5a40 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6f5a40 | (unique, 0x1000014e, 8) = ptradd((unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000be, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 28 | 0x6f5a40 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014e, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6f5a44 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 30 | 0x6f5a48 | if ((register, 0x108, 1)) goto (ram, 0x6f5ad0, 1) |  | (ram, 0x6f5ad0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6f5a4c | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xdc14c8, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xdc14c8, 8) | inferred |
| 32 | 0x6f5a4c | (unique, 0x24100, 8) = ptradd((unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 33 | 0x6f5a50 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 34 | 0x6f5a5c | (register, 0x4000, 8) = (ram, 0x321240, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x321240, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 35 | 0x6f5a64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6f5a64 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5ad0, 1) |  | (ram, 0x6f5ad0, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x6f5a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6f5a68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 39 | 0x6f5a70 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6f5a74 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xf6, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xf6, 4) | inferred |
| 41 | 0x6f5a7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f5a7c | if ((unique, 0x31600, 1)) goto (ram, 0x6f5ad0, 1) |  | (ram, 0x6f5ad0, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x6f5a84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 44 | 0x6f5a84 | (register, 0x40c8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6f5a84 | (unique, 0x100000ee, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6f5a88 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6f5a88 | if ((unique, 0x31400, 1)) goto (ram, 0x6f5ad0, 1) |  | (ram, 0x6f5ad0, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x6f5a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 49 | 0x6f5a94 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6f5a94 | if ((unique, 0x31400, 1)) goto (ram, 0x6f5ad0, 1) |  | (ram, 0x6f5ad0, 1), (unique, 0x31400, 1) | inferred |
| 51 | 0x6f5a98 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 52 | 0x6f5a98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 53 | 0x6f5a9c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 54 | 0x6f5a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x6f5aa8 | (ram, 0x325aa0, 8)((unique, 0x1000015e, 8), (unique, 0x10000166, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000015e, 8), (unique, 0x10000166, 8) | inferred |
| 56 | 0x6f5aa8 | (unique, 0x1000015e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x6f5aa8 | (unique, 0x10000166, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000166, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x6f5ab0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 59 | 0x6f5ab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x6f5ab4 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 61 | 0x6f5ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x6f5ac0 | *((unique, 0x1000011e, 8)) = (unique, 0x1000016e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (unique, 0x1000016e, 8) | exact |
| 63 | 0x6f5ac0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 64 | 0x6f5ac0 | (unique, 0x1000011e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6f5ac0 | (unique, 0x1000016e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000016e, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x6f5ac4 | (ram, 0x325aa0, 8)((unique, 0x10000176, 8), (unique, 0x1000017e, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000176, 8), (unique, 0x1000017e, 8) | inferred |
| 67 | 0x6f5ac4 | (unique, 0x10000176, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x6f5ac4 | (unique, 0x1000017e, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000017e, 8) | (register, 0x40c8, 8) | inferred |
| 69 | 0x6f5ac8 | *((unique, 0x10000186, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 1) | exact |
| 70 | 0x6f5ac8 | (unique, 0x10000126, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6f5ac8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6f5ac8 | (unique, 0x10000186, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000186, 8) | (unique, 0xbc00, 8) | inferred |
| 73 | 0x6f5acc | *((unique, 0x1000013e, 8)) = (unique, 0x1000018e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (unique, 0x1000018e, 8) | exact |
| 74 | 0x6f5acc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 75 | 0x6f5acc | (unique, 0x1000013e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f5acc | (unique, 0x1000018e, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000018e, 8) | (register, 0x40a0, 8) | inferred |
| 77 | 0x6f5ad0 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 78 | 0x6f5ad4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 79 | 0x6f5ad8 | if ((register, 0x108, 1)) goto (ram, 0x6f5a0c, 1) |  | (ram, 0x6f5a0c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6f5af8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6f59b0\n0x6f59f0"]
    BB1["Block 1\n0x6f59f4\n0x6f5a08"]
    BB2["Block 2\n0x6f5a0c\n0x6f5a34"]
    BB3["Block 3\n0x6f5a38\n0x6f5a48"]
    BB4["Block 4\n0x6f5a4c\n0x6f5a64"]
    BB5["Block 5\n0x6f5a68\n0x6f5a7c"]
    BB6["Block 6\n0x6f5a80\n0x6f5a88"]
    BB7["Block 7\n0x6f5a8c\n0x6f5a94"]
    BB8["Block 8\n0x6f5a98\n0x6f5acc"]
    BB9["Block 9\n0x6f5ad0\n0x6f5ad8"]
    BB10["Block 10\n0x6f5adc\n0x6f5af8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f59b0 | 0x6f59f0 | 0 | 2 |
| 1 | 0x6f59f4 | 0x6f5a08 | 1 | 1 |
| 2 | 0x6f5a0c | 0x6f5a34 | 2 | 2 |
| 3 | 0x6f5a38 | 0x6f5a48 | 1 | 2 |
| 4 | 0x6f5a4c | 0x6f5a64 | 1 | 2 |
| 5 | 0x6f5a68 | 0x6f5a7c | 1 | 2 |
| 6 | 0x6f5a80 | 0x6f5a88 | 1 | 2 |
| 7 | 0x6f5a8c | 0x6f5a94 | 1 | 2 |
| 8 | 0x6f5a98 | 0x6f5acc | 1 | 1 |
| 9 | 0x6f5ad0 | 0x6f5ad8 | 7 | 2 |
| 10 | 0x6f5adc | 0x6f5af8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6f59b0\n0x6f59f3"]
    BB1["Block 1\n0x6f59f4\n0x6f5a0b"]
    BB2["Block 2\n0x6f5a0c\n0x6f5a37"]
    BB3["Block 3\n0x6f5a38\n0x6f5a4b"]
    BB4["Block 4\n0x6f5a4c\n0x6f5a67"]
    BB5["Block 5\n0x6f5a68\n0x6f5a7f"]
    BB6["Block 6\n0x6f5a80\n0x6f5a8b"]
    BB7["Block 7\n0x6f5a8c\n0x6f5a97"]
    BB8["Block 8\n0x6f5a98\n0x6f5acf"]
    BB9["Block 9\n0x6f5ad0\n0x6f5adb"]
    BB10["Block 10\n0x6f5adc\n0x6f5afb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f59b0 | 0x6f59f3 | 17 |
| 1 | 0x6f59f4 | 0x6f5a0b | 6 |
| 2 | 0x6f5a0c | 0x6f5a37 | 11 |
| 3 | 0x6f5a38 | 0x6f5a4b | 5 |
| 4 | 0x6f5a4c | 0x6f5a67 | 7 |
| 5 | 0x6f5a68 | 0x6f5a7f | 6 |
| 6 | 0x6f5a80 | 0x6f5a8b | 3 |
| 7 | 0x6f5a8c | 0x6f5a97 | 3 |
| 8 | 0x6f5a98 | 0x6f5acf | 14 |
| 9 | 0x6f5ad0 | 0x6f5adb | 3 |
| 10 | 0x6f5adc | 0x6f5afb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUsePairedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320340, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x321240, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SeekPartnership["SeekPartnership"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SeekPartnership
    GetEffectPairs_callee["GetEffectPairs"]
    SeekPartnership -->|"call"| GetEffectPairs_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    SeekPartnership -->|"call"| GetPedAttractorManager_callee
    GetPedUsingEffect_callee["GetPedUsingEffect"]
    SeekPartnership -->|"call"| GetPedUsingEffect_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    SeekPartnership -->|"call"| FindActiveTaskByType_callee
    RegisterReference_callee["RegisterReference"]
    SeekPartnership -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    SeekPartnership -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5f3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEffectPairs` | `CScripted2dEffects` | `0x320340` | `0x6f59e0` | No | Yes | GetEffectPairs |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x6f5a50` | No | Yes | GetPedAttractorManager |
| `GetPedUsingEffect` | `CPedAttractorManager` | `0x321240` | `0x6f5a5c` | No | Yes | GetPedUsingEffect |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6f5a74` | No | Yes | FindActiveTaskByType |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f5aa8` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f5ac4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fb90` | — | — | INDIRECTION | No | Yes |
| `0x8ee948` | — | — | DATA | No | Yes |
| `0x6f5f90` | CTaskComplexUsePairedAttractor::ControlSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |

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
