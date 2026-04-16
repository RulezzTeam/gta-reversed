# Function: `SetTaskDuckSecondary`

> **Qualified Name:** `CPedIntelligence::SetTaskDuckSecondary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bce70` |
| **Signature** | `void SetTaskDuckSecondary(CPedIntelligence * this, uint16 nTime)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x6bce70` .. `0x6bcff7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4404
DWARF DIE: de814e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTaskDuckSecondary(CPedIntelligence * this, uint16 nTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bce70
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void SetTaskDuckSecondary(CPedIntelligence * this, uint16 nTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: ClearAnim @ 0x32d5d0 | CTaskSimpleUseGun
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4404
   DWARF DIE: de814e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTaskDuckSecondary(CPedIntelligence * this, uint16 nTime) */

void __thiscall CPedIntelligence::SetTaskDuckSecondary(CPedIntelligence *this,uint16 nTime)

{
  CTaskManager *this_00;
  int iVar1;
  CTask *pCVar2;
  CTaskSimpleDuck *this_01;
  CTaskSimpleUseGun *this_02;
  
                    /* Begin: inline CTaskSimpleDuck * GetTaskDuck(CPedIntelligence * this, bool
                       bSecondaryVersionOnly) */
  this_00 = &this->m_taskManager;
  pCVar2 = CTaskManager::GetTaskSecondary(this_00,1);
  if (pCVar2 != (CTask *)0x0) {
    pCVar2 = CTaskManager::GetTaskSecondary(this_00,1);
    iVar1 = (*pCVar2->_vptr_CTask[5])();
    if ((iVar1 == 0x19f) &&
       (pCVar2 = CTaskManager::GetTaskSecondary(this_00,1), pCVar2 != (CTask *)0x0)) {
                    /* Begin: inline CTaskSimpleDuck * GetTaskDuck(CPedIntelligence * this, bool
                       bSecondaryVersionOnly) */
      CTaskManager::GetTaskSecondary(this_00,1);
      pCVar2 = CTaskManager::GetTaskSecondary(this_00,1);
      (*pCVar2->_vptr_CTask[5])();
      pCVar2 = CTaskManager::GetTaskSecondary(this_00,1);
      if (*(char *)((long)&pCVar2[3]._vptr_CTask + 4) == '\x04') {
        return;
      }
    }
  }
  this_01 = CTask::operator_new(0x38);
  CTaskSimpleDuck::CTaskSimpleDuck(this_01,'\x02',nTime,-1);
                    /* Begin: inline void AddTaskSecondaryDuck(CPedIntelligence * this, CTask *
                       pTask) */
  CTaskManager::SetTaskSecondary(this_00,(CTask *)this_01,1);
                    /* Begin: inline CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this) */
  pCVar2 = CTaskManager::GetTaskSecondary(this_00,0);
  if (pCVar2 != (CTask *)0x0) {
    pCVar2 = CTaskManager::GetTaskSecondary(this_00,0);
    iVar1 = (*pCVar2->_vptr_CTask[5])();
    if ((iVar1 == 0x3f9) &&
       (pCVar2 = CTaskManager::GetTaskSecondary(this_00,0), pCVar2 != (CTask *)0x0)) {
                    /* Begin: inline CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this) */
      pCVar2 = CTaskManager::GetTaskSecondary(this_00,0);
      this_02 = (CTaskSimpleUseGun *)0x0;
      if (pCVar2 != (CTask *)0x0) {
        pCVar2 = CTaskManager::GetTaskSecondary(this_00,0);
        iVar1 = (*pCVar2->_vptr_CTask[5])();
        if (iVar1 == 0x3f9) {
          this_02 = (CTaskSimpleUseGun *)CTaskManager::GetTaskSecondary(this_00,0);
        }
        else {
          this_02 = (CTaskSimpleUseGun *)0x0;
        }
      }
      CTaskSimpleUseGun::ClearAnim(this_02,this->m_pPed);
    }
  }
                    /* Begin: inline CTask * GetTaskSecondaryDuck(CPedIntelligence * this) */
  pCVar2 = CTaskManager::GetTaskSecondary(this_00,1);
                    /* WARNING: Could not recover jumptable at 0x006bcff4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pCVar2->_vptr_CTask[9])(pCVar2,this->m_pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bce84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bce94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 2 | `0x6bce98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6bce98` | **CBRANCH** | `` | `(ram, 0x6bcf18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6bcea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x6bcea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 6 | `0x6bcea8` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bceac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6bceac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6bceb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6bceb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19f, 4)` | Integer equality comparison (==) |
| 11 | `0x6bceb8` | **CBRANCH** | `` | `(ram, 0x6bcf18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6bcec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x6bcec8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6bcec8` | **CBRANCH** | `` | `(ram, 0x6bcf18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6bced4` | **CALL** | `` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 16 | `0x6bcee0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 17 | `0x6bcee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 18 | `0x6bcee4` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6bcee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6bcee8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6bceec` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x6bcef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 23 | `0x6bcefc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x6bcefc` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6bcefc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bcefc` | **INT_ADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x6bcefc` | **CAST** | `(unique, 0x10000166, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 28 | `0x6bcefc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 29 | `0x6bcf00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 30 | `0x6bcf04` | **CBRANCH** | `` | `(ram, 0x6bcf18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6bcf14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x6bcf1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 33 | `0x6bcf30` | **CALL** | `` | `(ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x2, 1), (register...` | Direct function call |
| 34 | `0x6bcf40` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000176, 8), (c...` | Direct function call |
| 35 | `0x6bcf40` | **CAST** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x6bcf4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 37 | `0x6bcf50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6bcf50` | **CBRANCH** | `` | `(ram, 0x6bcfd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6bcf5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 40 | `0x6bcf60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 41 | `0x6bcf60` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6bcf64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6bcf64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6bcf68` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x6bcf6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| 46 | `0x6bcf70` | **CBRANCH** | `` | `(ram, 0x6bcfd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6bcf7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 48 | `0x6bcf80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x6bcf80` | **CBRANCH** | `` | `(ram, 0x6bcfd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6bcf8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 51 | `0x6bcf90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x6bcf90` | **CBRANCH** | `` | `(ram, 0x6bcfc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6bcf90` | **COPY** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x6bcf9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 55 | `0x6bcfa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 56 | `0x6bcfa0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6bcfa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6bcfa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6bcfa8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x6bcfac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| 61 | `0x6bcfb0` | **CBRANCH** | `` | `(ram, 0x6bcfc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6bcfbc` | **CALL** | `(unique, 0x1000017e, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 63 | `0x6bcfbc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 64 | `0x6bcfc0` | **BRANCH** | `` | `(ram, 0x6bcfc8, 1)` | Unconditional jump to target address |
| 65 | `0x6bcfc4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x6bcfc8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 67 | `0x6bcfc8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000de, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6bcfc8` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6bcfcc` | **CALL** | `` | `(ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 70 | `0x6bcfd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 71 | `0x6bcfdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 72 | `0x6bcfdc` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6bcfe0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000136, 8)` | Load value from memory address |
| 74 | `0x6bcfe0` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6bcfec` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6bcfec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6bcff4` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x6bcff4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_02 | (unique, 0x100000de, 8) | ? | — | 582 | 891 | 309 |
| this_02 | (register, 0x4000, 8) | ? | — | 220 | 582 | 362 |
| this_02 | (register, 0x4000, 8) | ? | — | 582 | 911 | 329 |
| this_02 | (register, 0x4000, 8) | ? | — | 252 | 582 | 330 |
| this_01 | (register, 0x4000, 8) | ? | — | 128 | 910 | 782 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 37 | 38 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 43 | 893 | 850 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 66 | 67 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 76 | 894 | 818 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 87 | 895 | 808 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 146 | 147 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 153 | 898 | 745 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 177 | 178 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 184 | 185 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 191 | 899 | 708 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 224 | 901 | 677 |
| iVar1 | (register, 0x4000, 4) | ? | — | 50 | 56 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 160 | 166 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 198 | 204 | 6 |
| this_00 | (unique, 0x23700, 8) | ? | — | 37 | 892 | 855 |
| this | (register, 0x4000, 8) | ? | — | 892 | 902 | 10 |
| nTime | (register, 0x4008, 2) | ? | — | 136 | 136 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| nTime | typedef uint16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x4000, 8) | 0x6bcfc8 | CALL@0x6bcfcc |

### SSA Def-Use Graph

Nodes: 22 | Edges: 59

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bce70 | — |
| block_1 | BlockNode | B1 | 0x6bce9c | — |
| block_2 | BlockNode | B2 | 0x6bcebc | — |
| block_3 | BlockNode | B3 | 0x6bcecc | — |
| block_4 | BlockNode | B4 | 0x6bcf18 | — |
| block_5 | BlockNode | B5 | 0x6bcf54 | — |
| block_6 | BlockNode | B6 | 0x6bcf74 | — |
| block_7 | BlockNode | B7 | 0x6bcf84 | — |
| block_8 | BlockNode | B8 | 0x6bcf94 | — |
| block_9 | BlockNode | B9 | 0x6bcfc4 | — |
| block_10 | BlockNode | B10 | 0x6bcfb4 | — |
| block_11 | BlockNode | B11 | 0x6bcfc8 | — |
| block_12 | BlockNode | B12 | 0x6bcfd0 | — |
| block_13 | BlockNode | B13 | 0x6bcf08 | — |
| stmt_0 | StmtNode | assignment | 0x6bce84 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bce94 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bce98 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6bce98 | 3 |
| expr_7 | ExprNode | None (ram, 0x6bcf18, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6bcea4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | load | 0x6bcea8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bcea8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6bceac | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bceac | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6bceb0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bceb4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x19f, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6bceb8 | 11 |
| expr_23 | ExprNode | None (ram, 0x6bcf18, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6bcec4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bcec8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6bcec8 | 14 |
| expr_29 | ExprNode | None (ram, 0x6bcf18, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6bced4 | 15 |
| expr_31 | ExprNode | None (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | call | 0x6bcee0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6bcee4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bcee4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6bcee8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bcee8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6bceec | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6bcef8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6bcefc | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bcefc | 24 |
| expr_49 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bcefc | 25 |
| expr_51 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bcefc | 26 |
| expr_53 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bcefc | 27 |
| expr_55 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000106, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bcefc | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bcf00 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6bcf04 | 30 |
| expr_61 | ExprNode | None (ram, 0x6bcf18, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x6bcf14 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6bcf1c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6bcf30 | 33 |
| expr_67 | ExprNode | None (ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x2, 1), (register, 0... | — | — |
| stmt_68 | StmtNode | call | 0x6bcf40 | 34 |
| expr_69 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000176, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x6bcf40 | 35 |
| expr_71 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6bcf4c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bcf50 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6bcf50 | 38 |
| expr_77 | ExprNode | None (ram, 0x6bcfd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6bcf5c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6bcf60 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bcf60 | 41 |
| expr_83 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6bcf64 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bcf64 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x6bcf68 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bcf6c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6bcf70 | 46 |
| expr_93 | ExprNode | None (ram, 0x6bcfd0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x6bcf7c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bcf80 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6bcf80 | 49 |
| expr_99 | ExprNode | None (ram, 0x6bcfd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x6bcf8c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bcf90 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6bcf90 | 52 |
| expr_105 | ExprNode | None (ram, 0x6bcfc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bcf90 | 53 |
| expr_107 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | call | 0x6bcf9c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6bcfa0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bcfa0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6bcfa4 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bcfa4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6bcfa8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bcfac | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x6bcfb0 | 61 |
| expr_123 | ExprNode | None (ram, 0x6bcfc4, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x6bcfbc | 62 |
| expr_125 | ExprNode | (unique, 0x1000017e, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0... | — | — |
| stmt_126 | StmtNode | assignment | 0x6bcfbc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6bcfc0 | 64 |
| expr_129 | ExprNode | None (ram, 0x6bcfc8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bcfc4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6bcfc8 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bcfc8 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (unique, 0x100000de, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_136 | StmtNode | assignment | 0x6bcfc8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6bcfcc | 69 |
| expr_139 | ExprNode | None (ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6bcfd8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | load | 0x6bcfdc | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bcfdc | 72 |
| expr_145 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6bcfe0 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000136, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bcfe0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6bcfec | 75 |
| expr_151 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bcfec | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6bcff4 | 77 |
| expr_155 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | return | 0x6bcff4 | 78 |
| expr_157 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bce84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bce94 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 2 | 0x6bce98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bce98 | if ((unique, 0x31600, 1)) goto (ram, 0x6bcf18, 1) |  | (ram, 0x6bcf18, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6bcea4 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 5 | 0x6bcea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 6 | 0x6bcea8 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6bceac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6bceac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6bceb0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x6bceb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x19f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19f, 4) | inferred |
| 11 | 0x6bceb8 | if ((register, 0x108, 1)) goto (ram, 0x6bcf18, 1) |  | (ram, 0x6bcf18, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6bcec4 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 13 | 0x6bcec8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bcec8 | if ((unique, 0x31600, 1)) goto (ram, 0x6bcf18, 1) |  | (ram, 0x6bcf18, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6bced4 | (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 16 | 0x6bcee0 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 17 | 0x6bcee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 18 | 0x6bcee4 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6bcee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6bcee8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x6bceec | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 22 | 0x6bcef8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 23 | 0x6bcefc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x6bcefc | (unique, 0x100000fe, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6bcefc | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6bcefc | (unique, 0x1000016e, 8) = (unique, 0x10000166, 8) + (const, 0x4, 8) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (const, 0x4, 8) | exact |
| 27 | 0x6bcefc | (unique, 0x10000166, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000106, 8) | inferred |
| 28 | 0x6bcefc | (unique, 0xbc00, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016e, 8) | inferred |
| 29 | 0x6bcf00 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 30 | 0x6bcf04 | if ((register, 0x108, 1)) goto (ram, 0x6bcf18, 1) |  | (ram, 0x6bcf18, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6bcf14 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x6bcf1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 33 | 0x6bcf30 | (ram, 0x327410, 8)((register, 0x4000, 8), (const, 0x2, 1), (register, 0x4008, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x2, 1), (regist... | inferred |
| 34 | 0x6bcf40 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x10000176, 8), (const, 0x1, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000176, 8), ... | inferred |
| 35 | 0x6bcf40 | (unique, 0x10000176, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x6bcf4c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 37 | 0x6bcf50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6bcf50 | if ((unique, 0x31600, 1)) goto (ram, 0x6bcfd0, 1) |  | (ram, 0x6bcfd0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6bcf5c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 40 | 0x6bcf60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 41 | 0x6bcf60 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6bcf64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6bcf64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6bcf68 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 45 | 0x6bcf6c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 46 | 0x6bcf70 | if ((register, 0x108, 1)) goto (ram, 0x6bcfd0, 1) |  | (ram, 0x6bcfd0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6bcf7c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 48 | 0x6bcf80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6bcf80 | if ((unique, 0x31600, 1)) goto (ram, 0x6bcfd0, 1) |  | (ram, 0x6bcfd0, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x6bcf8c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 51 | 0x6bcf90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6bcf90 | if ((unique, 0x31600, 1)) goto (ram, 0x6bcfc8, 1) |  | (ram, 0x6bcfc8, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x6bcf90 | (unique, 0x100000de, 8) = copy((const, 0x0, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x6bcf9c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 55 | 0x6bcfa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 56 | 0x6bcfa0 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6bcfa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6bcfa4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6bcfa8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 60 | 0x6bcfac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 61 | 0x6bcfb0 | if ((register, 0x108, 1)) goto (ram, 0x6bcfc4, 1) |  | (ram, 0x6bcfc4, 1), (register, 0x108, 1) | inferred |
| 62 | 0x6bcfbc | (unique, 0x1000017e, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000017e, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 63 | 0x6bcfbc | (register, 0x4000, 8) = cast((unique, 0x1000017e, 8)) | (register, 0x4000, 8) | (unique, 0x1000017e, 8) | inferred |
| 64 | 0x6bcfc0 | branch((ram, 0x6bcfc8, 1)) |  | (ram, 0x6bcfc8, 1) | inferred |
| 65 | 0x6bcfc4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x6bcfc8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 67 | 0x6bcfc8 | (register, 0x4000, 8) = phi((unique, 0x100000de, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100000de, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x6bcfc8 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6bcfcc | (ram, 0x32d5d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32d5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x6bcfd8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 71 | 0x6bcfdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 72 | 0x6bcfdc | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6bcfe0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000136, 8) | exact |
| 74 | 0x6bcfe0 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6bcfec | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6bcfec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6bcff4 | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x6bcff4 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6bce70\n0x6bce98"]
    BB1["Block 1\n0x6bce9c\n0x6bceb8"]
    BB2["Block 2\n0x6bcebc\n0x6bcec8"]
    BB3["Block 3\n0x6bcecc\n0x6bcf04"]
    BB4["Block 4\n0x6bcf18\n0x6bcf50"]
    BB5["Block 5\n0x6bcf54\n0x6bcf70"]
    BB6["Block 6\n0x6bcf74\n0x6bcf80"]
    BB7["Block 7\n0x6bcf84\n0x6bcf90"]
    BB8["Block 8\n0x6bcf94\n0x6bcfb0"]
    BB9["Block 9\n0x6bcfc4\n0x6bcfc4"]
    BB10["Block 10\n0x6bcfb4\n0x6bcfc0"]
    BB11["Block 11\n0x6bcfc8\n0x6bcfcc"]
    BB12["Block 12\n0x6bcfd0\n0x6bcff4"]
    BB13["Block 13\n0x6bcf08\n0x6bcf14"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bce70 | 0x6bce98 | 0 | 2 |
| 1 | 0x6bce9c | 0x6bceb8 | 1 | 2 |
| 2 | 0x6bcebc | 0x6bcec8 | 1 | 2 |
| 3 | 0x6bcecc | 0x6bcf04 | 1 | 2 |
| 4 | 0x6bcf18 | 0x6bcf50 | 4 | 2 |
| 5 | 0x6bcf54 | 0x6bcf70 | 1 | 2 |
| 6 | 0x6bcf74 | 0x6bcf80 | 1 | 2 |
| 7 | 0x6bcf84 | 0x6bcf90 | 1 | 2 |
| 8 | 0x6bcf94 | 0x6bcfb0 | 1 | 2 |
| 9 | 0x6bcfc4 | 0x6bcfc4 | 1 | 1 |
| 10 | 0x6bcfb4 | 0x6bcfc0 | 1 | 1 |
| 11 | 0x6bcfc8 | 0x6bcfcc | 3 | 1 |
| 12 | 0x6bcfd0 | 0x6bcff4 | 4 | 0 |
| 13 | 0x6bcf08 | 0x6bcf14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6bce70\n0x6bce9b"]
    BB1["Block 1\n0x6bce9c\n0x6bcebb"]
    BB2["Block 2\n0x6bcebc\n0x6bcecb"]
    BB3["Block 3\n0x6bcecc\n0x6bcf07"]
    BB4["Block 4\n0x6bcf08\n0x6bcf17"]
    BB5["Block 5\n0x6bcf18\n0x6bcf53"]
    BB6["Block 6\n0x6bcf54\n0x6bcf73"]
    BB7["Block 7\n0x6bcf74\n0x6bcf83"]
    BB8["Block 8\n0x6bcf84\n0x6bcf93"]
    BB9["Block 9\n0x6bcf94\n0x6bcfb3"]
    BB10["Block 10\n0x6bcfb4\n0x6bcfc3"]
    BB11["Block 11\n0x6bcfc4\n0x6bcfc7"]
    BB12["Block 12\n0x6bcfc8\n0x6bcfcf"]
    BB13["Block 13\n0x6bcfd0\n0x6bcff7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bce70 | 0x6bce9b | 11 |
| 1 | 0x6bce9c | 0x6bcebb | 8 |
| 2 | 0x6bcebc | 0x6bcecb | 4 |
| 3 | 0x6bcecc | 0x6bcf07 | 15 |
| 4 | 0x6bcf08 | 0x6bcf17 | 4 |
| 5 | 0x6bcf18 | 0x6bcf53 | 15 |
| 6 | 0x6bcf54 | 0x6bcf73 | 8 |
| 7 | 0x6bcf74 | 0x6bcf83 | 4 |
| 8 | 0x6bcf84 | 0x6bcf93 | 4 |
| 9 | 0x6bcf94 | 0x6bcfb3 | 8 |
| 10 | 0x6bcfb4 | 0x6bcfc3 | 4 |
| 11 | 0x6bcfc4 | 0x6bcfc7 | 1 |
| 12 | 0x6bcfc8 | 0x6bcfcf | 2 |
| 13 | 0x6bcfd0 | 0x6bcff7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 4 | 12 |
| 3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | nTime | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327410, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x32d5d0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    SetTaskDuckSecondary["SetTaskDuckSecondary"]
    SetTaskDuckSecondary_caller["SetTaskDuckSecondary"]
    SetTaskDuckSecondary_caller --> SetTaskDuckSecondary
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    SetTaskDuckSecondary --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    SetTaskDuckSecondary --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    operator_new_callee["operator_new"]
    SetTaskDuckSecondary -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    SetTaskDuckSecondary -->|"call"| CTaskSimpleDuck_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| SetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    SetTaskDuckSecondary --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    SetTaskDuckSecondary --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    ClearAnim_callee["ClearAnim"]
    SetTaskDuckSecondary -->|"call"| ClearAnim_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    SetTaskDuckSecondary -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    SetTaskDuckSecondary --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x3242f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bce94` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcea4` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bceb0` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcec4` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bced4` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcee0` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bceec` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcef8` | No | Yes | GetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x6bcf1c` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x6bcf30` | No | Yes | CTaskSimpleDuck |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6bcf40` | No | Yes | SetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcf4c` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcf5c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bcf68` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcf7c` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcf8c` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcf9c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bcfa8` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcfbc` | No | Yes | GetTaskSecondary |
| `ClearAnim` | `CTaskSimpleUseGun` | `0x32d5d0` | `0x6bcfcc` | No | Yes | ClearAnim |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bcfd8` | No | Yes | GetTaskSecondary |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6bcff4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943228` | — | — | DATA | No | Yes |
| `0x3242fc` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dba0` | — | — | INDIRECTION | No | Yes |
| `0x8e6690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

