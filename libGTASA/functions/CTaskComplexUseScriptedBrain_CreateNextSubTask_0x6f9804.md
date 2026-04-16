# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexUseScriptedBrain::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9804` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexUseScriptedBrain * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseScriptedBrain` |
| **Class** | `CTaskComplexUseScriptedBrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x6f9804` .. `0x6f9933` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6652
DWARF DIE: ee6452
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseScriptedBrain * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9804
 * Qualified namespace: CTaskComplexUseScriptedBrain
 * Class / struct (namespace): CTaskComplexUseScriptedBrain
 * Signature: CTask * CreateNextSubTask(CTaskComplexUseScriptedBrain * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTask * | CTask
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexUseScriptedBrain * | CTaskComplexUseScriptedBrain
 * TYPE: uint | uint
 * TYPE: CScriptedBrainTaskStoreEntry * | CScriptedBrainTaskStoreEntry
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6652
   DWARF DIE: ee6452
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseScriptedBrain * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexUseScriptedBrain::CreateNextSubTask(CTaskComplexUseScriptedBrain *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  long lVar4;
  CTask **ppCVar5;
  CScriptedBrainTaskStoreEntry *ppAddress;
  
  pCVar3 = this->m_pTaskBeingPerformed;
  if (pCVar3 != (CTask *)0x0) {
    ppAddress = CScriptedBrainTaskStore::ms_entries;
    lVar4 = -1;
    do {
                    /* Begin: inline void Clear(CTask * pTask) */
      if (ppAddress->m_pTask == pCVar3) {
        (*pCVar3->_vptr_CTask[1])();
        ppAddress->m_pTask = (CTask *)0x0;
        if (ppAddress->m_pPed != (CPed *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)ppAddress->m_pPed,(CEntity **)ppAddress);
          ppAddress->m_pPed = (CPed *)0x0;
        }
        break;
      }
      lVar4 = lVar4 + 1;
      ppAddress = ppAddress + 1;
    } while (lVar4 < 0x2f);
    this->m_pTaskBeingPerformed = (CTask *)0x0;
  }
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x709) {
    pCVar3 = (CTask *)0x0;
  }
  else {
    lVar4 = -1;
    ppCVar5 = &CScriptedBrainTaskStore::ms_entries[0].m_pTask;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTask * pTask@[???]
                       Begin: inline CTask * GetTask(CPed * pPed)
                       Unresolved local var: CTask * p@[???] */
      if (((CScriptedBrainTaskStoreEntry *)(ppCVar5 + -2))->m_pPed == pPed) {
        pCVar3 = *ppCVar5;
        this->m_pTaskBeingPerformed = pCVar3;
        if (pCVar3 != (CTask *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006f98ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*pCVar3->_vptr_CTask[2])();
          return (CTask *)(ulong)uVar2;
        }
        goto LAB_006f98f0;
      }
      lVar4 = lVar4 + 1;
      ppCVar5 = ppCVar5 + 3;
    } while (lVar4 < 0x2f);
    this->m_pTaskBeingPerformed = (CTask *)0x0;
LAB_006f98f0:
    pCVar3 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar3);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&pCVar3[1].m_pParent = 0;
    ((CTask *)&pCVar3[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    ((CTask *)&pCVar3->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
    *(undefined4 *)((long)&pCVar3[1].m_pParent + 4) = 2000;
  }
  return pCVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9818` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f9818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f9820` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6f9820` | **CBRANCH** | `` | `(ram, 0x6f9878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f9828` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f982c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 6 | `0x6f9830` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6f9830` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6f9830` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6f9830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f9834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 11 | `0x6f9838` | **CBRANCH** | `` | `(ram, 0x6f9850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f983c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x6f9844` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6f9848` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x2f, 8)` | Signed integer less-than (<) |
| 15 | `0x6f9848` | **CBRANCH** | `` | `(ram, 0x6f9830, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f9850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000085, 8)` | Load value from memory address |
| 17 | `0x6f9850` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f9854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6f9854` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6f9858` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x6f985c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 22 | `0x6f985c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f9860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x6f9860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f9864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6f9864` | **CBRANCH** | `` | `(ram, 0x6f9874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6f986c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000185, 8), (unique, 0x1000018d, 8)` | Direct function call |
| 28 | `0x6f986c` | **CAST** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x6f986c` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 30 | `0x6f9870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x6f9870` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f9874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x6f9874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f9878` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x6f9878` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f9878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f987c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 38 | `0x6f987c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f9880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6f9880` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6f9884` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x6f9888` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x709, 4)` | Integer equality comparison (==) |
| 43 | `0x6f988c` | **CBRANCH** | `` | `(ram, 0x6f9898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6f9890` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x6f9894` | **BRANCH** | `` | `(ram, 0x6f9920, 1)` | Unconditional jump to target address |
| 46 | `0x6f98a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 47 | `0x6f98a4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xd9e790, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f98a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000065, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f98a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 50 | `0x6f98a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6f98a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6f98a8` | **PTRADD** | `(unique, 0x10000195, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6f98a8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6f98a8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 55 | `0x6f98ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 56 | `0x6f98b0` | **CBRANCH** | `` | `(ram, 0x6f98cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6f98b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 58 | `0x6f98bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6f98c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x2f, 8)` | Signed integer less-than (<) |
| 60 | `0x6f98c0` | **CBRANCH** | `` | `(ram, 0x6f98a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6f98c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x6f98c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f98c8` | **BRANCH** | `` | `(ram, 0x6f98f0, 1)` | Unconditional jump to target address |
| 64 | `0x6f98cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 65 | `0x6f98d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 66 | `0x6f98d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6f98d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6f98d4` | **CBRANCH** | `` | `(ram, 0x6f98f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6f98d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 70 | `0x6f98d8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f98e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x6f98e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6f98ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x6f98ec` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 75 | `0x6f98ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 76 | `0x6f98ec` | **INT_ZEXT** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x6f98ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 78 | `0x6f98f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 79 | `0x6f98fc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001a5, 8)` | Direct function call |
| 80 | `0x6f98fc` | **CAST** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x6f990c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x6f990c` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6f990c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6f990c` | **CAST** | `(unique, 0x100001ad, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 85 | `0x6f9910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x6f9910` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6f9910` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6f9910` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6f9910` | **CAST** | `(unique, 0x100000fd, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 90 | `0x6f9918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (unique, 0x100001c5, 8)` | Store value to memory address |
| 91 | `0x6f9918` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f9918` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f9918` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6f9918` | **CAST** | `(unique, 0x10000105, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 95 | `0x6f9918` | **CAST** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 96 | `0x6f991c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4)` | Store value to memory address |
| 97 | `0x6f991c` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6f991c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f991c` | **INT_ADD** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x4, 8)` | Integer addition |
| 100 | `0x6f991c` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 101 | `0x6f991c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 102 | `0x6f9920` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 103 | `0x6f9920` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6f9930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 24 | 558 | 534 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 198 | 569 | 371 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 171 | 594 | 423 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 98 | 491 | 393 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 96 | 491 | 395 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 47 | 467 | 420 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 142 | 477 | 335 |
| lVar4 | (register, 0x4040, 8) | ? | — | 47 | 467 | 420 |
| lVar4 | (register, 0x4040, 8) | ? | — | 31 | 467 | 436 |
| lVar4 | (register, 0x4048, 8) | ? | — | 142 | 477 | 335 |
| lVar4 | (register, 0x4048, 8) | ? | — | 119 | 477 | 358 |
| pPed | (register, 0x4008, 8) | ? | — | 133 | 133 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 83 | 89 | 6 |
| this | (register, 0x4000, 8) | ? | — | 555 | 568 | 13 |
| uVar2 | (register, 0x4000, 4) | ? | — | 223 | 437 | 214 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 464 | 564 | 100 |
| ppCVar5 | (unique, 0x23700, 8) | ? | — | 464 | 566 | 102 |
| ppCVar5 | (register, 0x4040, 8) | ? | — | 198 | 566 | 368 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 492 | 579 | 87 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 492 | 591 | 99 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 30 | 492 | 462 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexUseScriptedBrain * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexUseScriptedBrain * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4098, 8) | 0x6f9920 | COPY@0x6f9920 |
| lVar4 | (register, 0x4040, 8) | 0x6f9830 | INT_ADD@0x6f983c |
| lVar4 | (register, 0x4048, 8) | 0x6f98a8 | INT_ADD@0x6f98b4 |
| ppCVar5 | (register, 0x4040, 8) | 0x6f98a8 | PTRADD@0x6f98a8, LOAD@0x6f98cc, PTRADD@0x6f98bc |
| ppAddress | (register, 0x40a8, 8) | 0x6f9830 | PTRSUB@0x6f9830, PTRSUB@0x6f985c, PTRSUB@0x6f9860, CAST@0x6f986c, PTRSUB@0x6f9870, PTRA... |

### SSA Def-Use Graph

Nodes: 21 | Edges: 62

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9804 | — |
| block_1 | BlockNode | B1 | 0x6f9824 | — |
| block_2 | BlockNode | B2 | 0x6f9830 | — |
| block_3 | BlockNode | B3 | 0x6f9850 | — |
| block_4 | BlockNode | B4 | 0x6f9868 | — |
| block_5 | BlockNode | B5 | 0x6f983c | — |
| block_6 | BlockNode | B6 | 0x6f9874 | — |
| block_7 | BlockNode | B7 | 0x6f9878 | — |
| block_8 | BlockNode | B8 | 0x6f9898 | — |
| block_9 | BlockNode | B9 | 0x6f98a8 | — |
| block_10 | BlockNode | B10 | 0x6f98cc | — |
| block_11 | BlockNode | B11 | 0x6f98d8 | — |
| block_12 | BlockNode | B12 | 0x6f98b4 | — |
| block_13 | BlockNode | B13 | 0x6f98c4 | — |
| block_14 | BlockNode | B14 | 0x6f98f0 | — |
| block_15 | BlockNode | B15 | 0x6f9890 | — |
| block_16 | BlockNode | B16 | 0x6f9920 | — |
| stmt_0 | StmtNode | load | 0x6f9818 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9818 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9820 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f9820 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f9878, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f9828 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f982c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f9830 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f9830 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f9830 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f9830 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f9834 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f9838 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f9850, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f983c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f9844 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f9848 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x2f, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f9848 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f9830, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6f9850 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000085, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f9850 | 17 |
| expr_35 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6f9854 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f9854 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6f9858 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f985c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f985c | 22 |
| expr_45 | ExprNode | (unique, 0x1000013d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f9860 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f9860 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f9864 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6f9864 | 26 |
| expr_53 | ExprNode | None (ram, 0x6f9874, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x6f986c | 27 |
| expr_55 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000185, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f986c | 28 |
| expr_57 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f986c | 29 |
| expr_59 | ExprNode | (unique, 0x1000018d, 8) (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6f9870 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f9870 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6f9874 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f9874 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6f9878 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f9878 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f9878 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009d, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6f987c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f987c | 38 |
| expr_77 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6f9880 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f9880 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6f9884 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f9888 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x709, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6f988c | 43 |
| expr_87 | ExprNode | None (ram, 0x6f9898, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f9890 | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6f9894 | 45 |
| expr_91 | ExprNode | None (ram, 0x6f9920, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f98a0 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f98a4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xd9e790, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f98a4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000065, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6f98a8 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f98a8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f98a8 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f98a8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000195, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_106 | StmtNode | assignment | 0x6f98a8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000165, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f98a8 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000195, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f98ac | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x6f98b0 | 56 |
| expr_113 | ExprNode | None (ram, 0x6f98cc, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f98b4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f98bc | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f98c0 | 59 |
| expr_119 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x2f, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6f98c0 | 60 |
| expr_121 | ExprNode | None (ram, 0x6f98a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_122 | StmtNode | store | 0x6f98c4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f98c4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6f98c8 | 63 |
| expr_127 | ExprNode | None (ram, 0x6f98f0, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6f98cc | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6f98d0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f98d0 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f98d4 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6f98d4 | 68 |
| expr_137 | ExprNode | None (ram, 0x6f98f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6f98d8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f98d8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6f98e4 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f98e4 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6f98ec | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | return | 0x6f98ec | 74 |
| expr_149 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f98ec | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f98ec | 76 |
| expr_153 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f98ec | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6f98f4 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6f98fc | 79 |
| expr_159 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f98fc | 80 |
| expr_161 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6f990c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f990c | 82 |
| expr_165 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f990c | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f990c | 84 |
| expr_169 | ExprNode | (unique, 0x100001ad, 8) (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6f9910 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f9910 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f9910 | 87 |
| expr_175 | ExprNode | (unique, 0x100001b5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f9910 | 88 |
| expr_177 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f9910 | 89 |
| expr_179 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6f9918 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017d, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f9918 | 91 |
| expr_183 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f9918 | 92 |
| expr_185 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f9918 | 93 |
| expr_187 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f9918 | 94 |
| expr_189 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f9918 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6f991c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f991c | 97 |
| expr_195 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f991c | 98 |
| expr_197 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f991c | 99 |
| expr_199 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f991c | 100 |
| expr_201 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000115, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f991c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f9920 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f9920 | 103 |
| expr_207 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | return | 0x6f9930 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9818 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f9818 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6f9820 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f9820 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9878, 1) |  | (ram, 0x6f9878, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f9828 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 5 | 0x6f982c | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 6 | 0x6f9830 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6f9830 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6f9830 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6f9830 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6f9834 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6f9838 | if ((register, 0x108, 1)) goto (ram, 0x6f9850, 1) |  | (ram, 0x6f9850, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6f983c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 13 | 0x6f9844 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6f9848 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x2f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x2f, 8) | inferred |
| 15 | 0x6f9848 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f9830, 1) |  | (ram, 0x6f9830, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x6f9850 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000085, 8) | exact |
| 17 | 0x6f9850 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6f9854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6f9854 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6f9858 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 21 | 0x6f985c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 22 | 0x6f985c | (unique, 0x1000013d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f9860 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x6f9860 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6f9864 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f9864 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9874, 1) |  | (ram, 0x6f9874, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6f986c | (ram, 0x32e120, 8)((unique, 0x10000185, 8), (unique, 0x1000018d, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000185, 8), (unique, 0x1000018d, 8) | inferred |
| 28 | 0x6f986c | (unique, 0x10000185, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x6f986c | (unique, 0x1000018d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000018d, 8) | (register, 0x40a8, 8) | inferred |
| 30 | 0x6f9870 | *((unique, 0x1000014d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0x0, 8) | exact |
| 31 | 0x6f9870 | (unique, 0x1000014d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f9874 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 33 | 0x6f9874 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x6f9878 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x6f9878 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6f9878 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009d, 8), (const, 0x10, 8) | inferred |
| 37 | 0x6f987c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 38 | 0x6f987c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f9880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6f9880 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6f9884 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 42 | 0x6f9888 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x709, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x709, 4) | inferred |
| 43 | 0x6f988c | if ((register, 0x108, 1)) goto (ram, 0x6f9898, 1) |  | (ram, 0x6f9898, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6f9890 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x6f9894 | branch((ram, 0x6f9920, 1)) |  | (ram, 0x6f9920, 1) | inferred |
| 46 | 0x6f98a0 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 47 | 0x6f98a4 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xd9e790, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xd9e790, 8) | inferred |
| 48 | 0x6f98a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000065, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6f98a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 50 | 0x6f98a8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x6f98a8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x6f98a8 | (unique, 0x10000195, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x10000195, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6f98a8 | (unique, 0x10000165, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6f98a8 | (unique, 0xcb00, 8) = cast((unique, 0x10000195, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000195, 8) | inferred |
| 55 | 0x6f98ac | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x6f98b0 | if ((register, 0x108, 1)) goto (ram, 0x6f98cc, 1) |  | (ram, 0x6f98cc, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6f98b4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 58 | 0x6f98bc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6f98c0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x2f, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x2f, 8) | inferred |
| 60 | 0x6f98c0 | if ((unique, 0x2400, 1)) goto (ram, 0x6f98a8, 1) |  | (ram, 0x6f98a8, 1), (unique, 0x2400, 1) | inferred |
| 61 | 0x6f98c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 62 | 0x6f98c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 63 | 0x6f98c8 | branch((ram, 0x6f98f0, 1)) |  | (ram, 0x6f98f0, 1) | inferred |
| 64 | 0x6f98cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 65 | 0x6f98d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 66 | 0x6f98d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x6f98d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6f98d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f98f0, 1) |  | (ram, 0x6f98f0, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6f98d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 70 | 0x6f98d8 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6f98e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x6f98e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6f98ec | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 74 | 0x6f98ec | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 75 | 0x6f98ec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x6f98ec | (unique, 0x1000019d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000019d, 8) | (register, 0x4000, 4) | inferred |
| 77 | 0x6f98ec | (register, 0x4000, 8) = cast((unique, 0x1000019d, 8)) | (register, 0x4000, 8) | (unique, 0x1000019d, 8) | inferred |
| 78 | 0x6f98f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 79 | 0x6f98fc | (ram, 0x32b7f0, 8)((unique, 0x100001a5, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001a5, 8) | inferred |
| 80 | 0x6f98fc | (unique, 0x100001a5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x6f990c | *((unique, 0x100001ad, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 2) | exact |
| 82 | 0x6f990c | (unique, 0x100000e5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 83 | 0x6f990c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6f990c | (unique, 0x100001ad, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001ad, 8) | (unique, 0xbe00, 8) | inferred |
| 85 | 0x6f9910 | *((unique, 0x10000175, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 8) | exact |
| 86 | 0x6f9910 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6f9910 | (unique, 0x100001b5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6f9910 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6f9910 | (unique, 0x100000fd, 8) = cast((unique, 0x100001b5, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100001b5, 8) | inferred |
| 90 | 0x6f9918 | *((unique, 0x1000017d, 8)) = (unique, 0x100001c5, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (unique, 0x100001c5, 8) | exact |
| 91 | 0x6f9918 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 92 | 0x6f9918 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6f9918 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6f9918 | (unique, 0x10000105, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0x10000105, 8) | (unique, 0x100001bd, 8) | inferred |
| 95 | 0x6f9918 | (unique, 0x100001c5, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000005d, 8) | inferred |
| 96 | 0x6f991c | *((unique, 0xc000, 8)) = (const, 0x7d0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7d0, 4) | exact |
| 97 | 0x6f991c | (unique, 0x1000010d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6f991c | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6f991c | (unique, 0x100001d5, 8) = (unique, 0x100001cd, 8) + (const, 0x4, 8) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x4, 8) | exact |
| 100 | 0x6f991c | (unique, 0x100001cd, 8) = cast((unique, 0x10000115, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000115, 8) | inferred |
| 101 | 0x6f991c | (unique, 0xc000, 8) = cast((unique, 0x100001d5, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8) | inferred |
| 102 | 0x6f9920 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 103 | 0x6f9920 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x6f9930 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9804\n0x6f9820"]
    BB1["Block 1\n0x6f9824\n0x6f982c"]
    BB2["Block 2\n0x6f9830\n0x6f9838"]
    BB3["Block 3\n0x6f9850\n0x6f9864"]
    BB4["Block 4\n0x6f9868\n0x6f9870"]
    BB5["Block 5\n0x6f983c\n0x6f9848"]
    BB6["Block 6\n0x6f9874\n0x6f9874"]
    BB7["Block 7\n0x6f9878\n0x6f988c"]
    BB8["Block 8\n0x6f9898\n0x6f98a4"]
    BB9["Block 9\n0x6f98a8\n0x6f98b0"]
    BB10["Block 10\n0x6f98cc\n0x6f98d4"]
    BB11["Block 11\n0x6f98d8\n0x6f98ec"]
    BB12["Block 12\n0x6f98b4\n0x6f98c0"]
    BB13["Block 13\n0x6f98c4\n0x6f98c8"]
    BB14["Block 14\n0x6f98f0\n0x6f991c"]
    BB15["Block 15\n0x6f9890\n0x6f9894"]
    BB16["Block 16\n0x6f9920\n0x6f9930"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9804 | 0x6f9820 | 0 | 2 |
| 1 | 0x6f9824 | 0x6f982c | 1 | 1 |
| 2 | 0x6f9830 | 0x6f9838 | 2 | 2 |
| 3 | 0x6f9850 | 0x6f9864 | 1 | 2 |
| 4 | 0x6f9868 | 0x6f9870 | 1 | 1 |
| 5 | 0x6f983c | 0x6f9848 | 1 | 2 |
| 6 | 0x6f9874 | 0x6f9874 | 3 | 1 |
| 7 | 0x6f9878 | 0x6f988c | 2 | 2 |
| 8 | 0x6f9898 | 0x6f98a4 | 1 | 1 |
| 9 | 0x6f98a8 | 0x6f98b0 | 2 | 2 |
| 10 | 0x6f98cc | 0x6f98d4 | 1 | 2 |
| 11 | 0x6f98d8 | 0x6f98ec | 1 | 0 |
| 12 | 0x6f98b4 | 0x6f98c0 | 1 | 2 |
| 13 | 0x6f98c4 | 0x6f98c8 | 1 | 1 |
| 14 | 0x6f98f0 | 0x6f991c | 2 | 1 |
| 15 | 0x6f9890 | 0x6f9894 | 1 | 1 |
| 16 | 0x6f9920 | 0x6f9930 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9804\n0x6f9823"]
    BB1["Block 1\n0x6f9824\n0x6f982f"]
    BB2["Block 2\n0x6f9830\n0x6f983b"]
    BB3["Block 3\n0x6f983c\n0x6f984b"]
    BB4["Block 4\n0x6f984c\n0x6f984f"]
    BB5["Block 5\n0x6f9850\n0x6f9867"]
    BB6["Block 6\n0x6f9868\n0x6f9873"]
    BB7["Block 7\n0x6f9874\n0x6f9877"]
    BB8["Block 8\n0x6f9878\n0x6f988f"]
    BB9["Block 9\n0x6f9890\n0x6f9897"]
    BB10["Block 10\n0x6f9898\n0x6f98a7"]
    BB11["Block 11\n0x6f98a8\n0x6f98b3"]
    BB12["Block 12\n0x6f98b4\n0x6f98c3"]
    BB13["Block 13\n0x6f98c4\n0x6f98cb"]
    BB14["Block 14\n0x6f98cc\n0x6f98d7"]
    BB15["Block 15\n0x6f98d8\n0x6f98ef"]
    BB16["Block 16\n0x6f98f0\n0x6f991f"]
    BB17["Block 17\n0x6f9920\n0x6f9933"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9804 | 0x6f9823 | 8 |
| 1 | 0x6f9824 | 0x6f982f | 3 |
| 2 | 0x6f9830 | 0x6f983b | 3 |
| 3 | 0x6f983c | 0x6f984b | 4 |
| 4 | 0x6f984c | 0x6f984f | 1 |
| 5 | 0x6f9850 | 0x6f9867 | 6 |
| 6 | 0x6f9868 | 0x6f9873 | 3 |
| 7 | 0x6f9874 | 0x6f9877 | 1 |
| 8 | 0x6f9878 | 0x6f988f | 6 |
| 9 | 0x6f9890 | 0x6f9897 | 2 |
| 10 | 0x6f9898 | 0x6f98a7 | 4 |
| 11 | 0x6f98a8 | 0x6f98b3 | 3 |
| 12 | 0x6f98b4 | 0x6f98c3 | 4 |
| 13 | 0x6f98c4 | 0x6f98cb | 2 |
| 14 | 0x6f98cc | 0x6f98d7 | 3 |
| 15 | 0x6f98d8 | 0x6f98ef | 6 |
| 16 | 0x6f98f0 | 0x6f991f | 12 |
| 17 | 0x6f9920 | 0x6f9933 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 9 | 14 |
| 7 | 15 |
| 7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseScriptedBrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000014d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001ad, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    CreateNextSubTask -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9858` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f986c` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9884` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6f98ec` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f98f4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f98fc` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ffb0` | — | — | INDIRECTION | No | Yes |
| `0x8ef9c0` | — | — | DATA | No | Yes |
| `0x935a60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseScriptedBrain::CreateNextSubTask | CTaskComplexUseScriptedBrain | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseScriptedBrain`

```mermaid
classDiagram
    class CTaskComplexUseScriptedBrain {
        CTaskComplex super_CTaskComplex
        bool m_bIsAborting
        char[8] m_name
        CTask * m_pTaskBeingPerformed
        CTaskComplexUseScriptedBrain()
        CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935a00`
