# Function: `MonitorSecondaryGroupTask`

> **Qualified Name:** `CTaskComplexBeInGroup::MonitorSecondaryGroupTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f56e0` |
| **Signature** | `void MonitorSecondaryGroupTask(CTaskComplexBeInGroup * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexBeInGroup` |
| **Class** | `CTaskComplexBeInGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x6f56e0` .. `0x6f5847` |

## Function Metadata

**Comment:**

TaskBasic.cpp:4088
DWARF DIE: edfa01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MonitorSecondaryGroupTask(CTaskComplexBeInGroup * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f56e0
 * Qualified namespace: CTaskComplexBeInGroup
 * Class / struct (namespace): CTaskComplexBeInGroup
 * Signature: void MonitorSecondaryGroupTask(CTaskComplexBeInGroup * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x326df0 | CPedGroupIntelligence
 * CALLEE: GetTaskSecondarySlot @ 0x32ef10 | CPedGroupIntelligence
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ReportFinishedTask @ 0x329df0 | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:4088
   DWARF DIE: edfa01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MonitorSecondaryGroupTask(CTaskComplexBeInGroup * this, CPed *
   pPed) */

void __thiscall
CTaskComplexBeInGroup::MonitorSecondaryGroupTask(CTaskComplexBeInGroup *this,CPed *pPed)

{
  CPedGroupIntelligence *this_00;
  int iType;
  uint uVar1;
  CTask *finishedTask;
  CTask *pCVar2;
  CTask *pCVar3;
  CPedIntelligence *pCVar4;
  
                    /* Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: CTask * pTaskSecondaryGroup@[???]
                       Unresolved local var: int iSecondarySlot@[???]
                       Unresolved local var: CTask * pTaskSecondaryPerformed@[???] */
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
  this_00 = &CPedGroups::ms_groups[this->m_iGroupID].m_intelligence;
  finishedTask = CPedGroupIntelligence::GetTaskSecondary(this_00,pPed);
  iType = CPedGroupIntelligence::GetTaskSecondarySlot(this_00,pPed);
  if (iType < 0) {
    pCVar2 = (CTask *)0x0;
    pCVar3 = this->m_pTaskSecondaryGroup;
  }
  else {
                    /* Begin: inline CTask * GetTaskSecondary(CPedIntelligence * this, int iType) */
    pCVar2 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,iType);
    pCVar3 = this->m_pTaskSecondaryGroup;
  }
  if (((pCVar3 == (CTask *)0x0) || (pCVar2 != (CTask *)0x0)) || (pCVar3 != finishedTask)) {
    if (finishedTask != pCVar3) {
                    /* Begin: inline CTask * GetTaskSecondary(CPedIntelligence * this, int iType) */
      pCVar3 = CTaskManager::GetTaskSecondary
                         (&pPed->m_pPedIntelligence->m_taskManager,this->m_iTaskSecondaryGroupSlot);
      if (pCVar3 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondary(CPedIntelligence * this, int iType) */
        pCVar3 = CTaskManager::GetTaskSecondary
                           (&pPed->m_pPedIntelligence->m_taskManager,this->m_iTaskSecondaryGroupSlot
                           );
        (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,0,0);
      }
      if ((pCVar2 == (CTask *)0x0) ||
         (uVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,1,0), (uVar1 & 1) != 0)) {
        this->m_pTaskSecondaryGroup = finishedTask;
        this->m_iTaskSecondaryGroupSlot = iType;
        if (finishedTask != (CTask *)0x0) {
          pCVar4 = pPed->m_pPedIntelligence;
          uVar1 = (*finishedTask->_vptr_CTask[2])(finishedTask);
                    /* Begin: inline void AddTaskSecondary(CPedIntelligence * this, CTask * pTask,
                       int iType) */
          CTaskManager::SetTaskSecondary(&pCVar4->m_taskManager,(CTask *)(ulong)uVar1,iType);
          return;
        }
      }
    }
  }
  else {
    CPedGroupIntelligence::ReportFinishedTask(this_00,pPed,finishedTask);
    this->m_pTaskSecondaryGroup = (CTask *)0x0;
    this->m_iTaskSecondaryGroupSlot = -1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f56fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f56fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6f56fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f5710` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f5710` | **PTRADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6f5710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000141, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f5718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x6f5728` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ef10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x6f5730` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 9 | `0x6f5730` | **CBRANCH** | `` | `(ram, 0x6f577c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f5734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6f5734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f573c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f5740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 14 | `0x6f5748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f5748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f5750` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6f5750` | **CBRANCH** | `` | `(ram, 0x6f5788, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6f5754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000007d, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6f5758` | **CBRANCH** | `` | `(ram, 0x6f5788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6f5768` | **CALL** | `` | `(ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 21 | `0x6f5770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x6f5770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f5774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 24 | `0x6f5774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f5778` | **BRANCH** | `` | `(ram, 0x6f5834, 1)` | Unconditional jump to target address |
| 26 | `0x6f577c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x6f5780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6f5780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6f5784` | **INT_EQUAL** | `(unique, 0x10000085, 1)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x6f5784` | **CBRANCH** | `` | `(ram, 0x6f5750, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6f5784` | **MULTIEQUAL** | `(unique, 0x10000075, 8)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6f5784` | **MULTIEQUAL** | `(unique, 0x1000007d, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x6f5788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000007d, 8)` | Integer inequality comparison (!=) |
| 34 | `0x6f578c` | **CBRANCH** | `` | `(ram, 0x6f5834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6f5790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6f5790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f5794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6f5794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f5798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f579c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 41 | `0x6f57a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6f57a0` | **CBRANCH** | `` | `(ram, 0x6f57cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6f57a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6f57a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f57a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x6f57a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f57ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f57b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 49 | `0x6f57b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 50 | `0x6f57b4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6f57c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6f57c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6f57c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 54 | `0x6f57cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x6f57cc` | **CBRANCH** | `` | `(ram, 0x6f57f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6f57d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 57 | `0x6f57d0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6f57e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6f57e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6f57e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10000075, 8), (register, 0x4008, 8)...` | Indirect (virtual/computed) function call |
| 61 | `0x6f57ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 62 | `0x6f57ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x6f57ec` | **CBRANCH** | `` | `(ram, 0x6f5834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6f57f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 65 | `0x6f57f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f57f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 67 | `0x6f57f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f57f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6f57f8` | **CBRANCH** | `` | `(ram, 0x6f5834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6f57fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 71 | `0x6f57fc` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6f5800` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6f5800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6f5808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x6f5808` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x6f580c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x6f580c` | **INT_ZEXT** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x6f580c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 79 | `0x6f5810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6f5830` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 81 | `0x6f5830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x6f5844` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x1000007d, 8) | ? | — | 86 | 734 | 648 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 155 | 156 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 171 | 755 | 584 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 256 | 734 | 478 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 77 | 734 | 657 |
| pCVar2 | (unique, 0x10000075, 8) | ? | — | 80 | 756 | 676 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 74 | 733 | 659 |
| pCVar2 | (register, 0x40b8, 8) | ? | — | 254 | 733 | 479 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 210 | 761 | 551 |
| iType | (register, 0x4000, 4) | ? | — | 56 | 252 | 196 |
| this_00 | (unique, 0x23700, 8) | ? | — | 51 | 763 | 712 |
| finishedTask | (register, 0x4000, 8) | ? | — | 51 | 759 | 708 |
| uVar1 | (register, 0x4000, 4) | ? | — | 195 | 197 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 216 | 476 | 260 |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 760 | 709 |
| this | (register, 0x4000, 8) | ? | — | 741 | 758 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexBeInGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x1000007d, 8) | 0x6f5784 | INT_EQUAL@0x6f5784, INT_NOTEQUAL@0x6f5754, INT_NOTEQUAL@0x6f5788 |
| pCVar2 | (unique, 0x10000075, 8) | 0x6f5784 | INT_NOTEQUAL@0x6f5750, INT_EQUAL@0x6f57cc, PTRSUB@0x6f57d0, CALLIND@0x6f57e8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 63

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f56e0 | — |
| block_1 | BlockNode | B1 | 0x6f577c | — |
| block_2 | BlockNode | B2 | 0x6f5734 | — |
| block_3 | BlockNode | B3 | 0x6f5784 | — |
| block_4 | BlockNode | B4 | 0x6f5750 | — |
| block_5 | BlockNode | B5 | 0x6f5754 | — |
| block_6 | BlockNode | B6 | 0x6f575c | — |
| block_7 | BlockNode | B7 | 0x6f5788 | — |
| block_8 | BlockNode | B8 | 0x6f5790 | — |
| block_9 | BlockNode | B9 | 0x6f57a4 | — |
| block_10 | BlockNode | B10 | 0x6f57cc | — |
| block_11 | BlockNode | B11 | 0x6f57d0 | — |
| block_12 | BlockNode | B12 | 0x6f57f0 | — |
| block_13 | BlockNode | B13 | 0x6f57fc | — |
| block_14 | BlockNode | B14 | 0x6f5834 | — |
| stmt_0 | StmtNode | load | 0x6f56fc | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f56fc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f56fc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f5710 | 3 |
| expr_7 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f5710 | 4 |
| expr_9 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000089, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x6f5710 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000141, 8), (const, 0x60, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6f5718 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x326df0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_14 | StmtNode | call | 0x6f5728 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x32ef10, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x6f5730 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f5730 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f577c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6f5734 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f5734 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f573c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6f5740 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_28 | StmtNode | load | 0x6f5748 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5748 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f5750 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6f5750 | 17 |
| expr_35 | ExprNode | None (ram, 0x6f5788, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f5754 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x1000007d, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6f5758 | 19 |
| expr_39 | ExprNode | None (ram, 0x6f5788, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x6f5768 | 20 |
| expr_41 | ExprNode | None (ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_42 | StmtNode | store | 0x6f5770 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f5770 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6f5774 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f5774 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6f5778 | 25 |
| expr_51 | ExprNode | None (ram, 0x6f5834, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f577c | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6f5780 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f5780 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f5784 | 29 |
| expr_59 | ExprNode | (unique, 0x10000085, 1) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6f5784 | 30 |
| expr_61 | ExprNode | None (ram, 0x6f5750, 1), (unique, 0x10000085, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f5784 | 31 |
| expr_63 | ExprNode | (unique, 0x10000075, 8) (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f5784 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f5788 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6f578c | 34 |
| expr_69 | ExprNode | None (ram, 0x6f5834, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6f5790 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f5790 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6f5794 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f5794 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f5798 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6f579c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_82 | StmtNode | assignment | 0x6f57a0 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6f57a0 | 42 |
| expr_85 | ExprNode | None (ram, 0x6f57cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6f57a4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f57a4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6f57a8 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f57a8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f57ac | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6f57b0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_98 | StmtNode | load | 0x6f57b4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f57b4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6f57c4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f57c4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6f57c8 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_108 | StmtNode | assignment | 0x6f57cc | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6f57cc | 55 |
| expr_111 | ExprNode | None (ram, 0x6f57f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6f57d0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f57d0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6f57e0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f57e0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6f57e8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x10000075, 8), (regist... | — | — |
| stmt_122 | StmtNode | assignment | 0x6f57ec | 61 |
| expr_123 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f57ec | 62 |
| expr_125 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x6f57ec | 63 |
| expr_127 | ExprNode | None (ram, 0x6f5834, 1), (unique, 0x30c00, 1) | — | — |
| stmt_128 | StmtNode | store | 0x6f57f0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f57f0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6f57f4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f57f4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f57f8 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6f57f8 | 69 |
| expr_139 | ExprNode | None (ram, 0x6f5834, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6f57fc | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f57fc | 71 |
| expr_143 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6f5800 | 72 |
| expr_145 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f5800 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6f5808 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f5808 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6f580c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f580c | 77 |
| expr_155 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f580c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (unique, 0x10000169, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f5810 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6f5830 | 80 |
| expr_161 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_162 | StmtNode | return | 0x6f5830 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x6f5844 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f56fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f56fc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6f56fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6f5710 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 4 | 0x6f5710 | (unique, 0x10000141, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 5 | 0x6f5710 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000141, 8), (const, 0x60, 8) | inferred |
| 6 | 0x6f5718 | (register, 0x4000, 8) = (ram, 0x326df0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x326df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x6f5728 | (register, 0x4000, 4) = (ram, 0x32ef10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32ef10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6f5730 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6f5730 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f577c, 1) |  | (ram, 0x6f577c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x6f5734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6f5734 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 12 | 0x6f573c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6f5740 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x6f5748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f5748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x6f5750 | (unique, 0x31400, 1) = int_notequal((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f5750 | if ((unique, 0x31400, 1)) goto (ram, 0x6f5788, 1) |  | (ram, 0x6f5788, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x6f5754 | (register, 0x108, 1) = int_notequal((unique, 0x1000007d, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x1000007d, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x6f5758 | if ((register, 0x108, 1)) goto (ram, 0x6f5788, 1) |  | (ram, 0x6f5788, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6f5768 | (ram, 0x329df0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 21 | 0x6f5770 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x6f5770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x6f5774 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 24 | 0x6f5774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 25 | 0x6f5778 | branch((ram, 0x6f5834, 1)) |  | (ram, 0x6f5834, 1) | inferred |
| 26 | 0x6f577c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x6f5780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6f5780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 29 | 0x6f5784 | (unique, 0x10000085, 1) = int_equal((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 1) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f5784 | if ((unique, 0x10000085, 1)) goto (ram, 0x6f5750, 1) |  | (ram, 0x6f5750, 1), (unique, 0x10000085, 1) | inferred |
| 31 | 0x6f5784 | (unique, 0x10000075, 8) = phi((register, 0x40b8, 8), (register, 0x4000, 8)) | (unique, 0x10000075, 8) | (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x6f5784 | (unique, 0x1000007d, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000007d, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x6f5788 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x1000007d, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000007d, 8) | inferred |
| 34 | 0x6f578c | if ((register, 0x108, 1)) goto (ram, 0x6f5834, 1) |  | (ram, 0x6f5834, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6f5790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6f5790 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 37 | 0x6f5794 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6f5794 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 39 | 0x6f5798 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6f579c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 41 | 0x6f57a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f57a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6f57cc, 1) |  | (ram, 0x6f57cc, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x6f57a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6f57a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 45 | 0x6f57a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x6f57a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 47 | 0x6f57ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6f57b0 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 49 | 0x6f57b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 50 | 0x6f57b4 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6f57c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6f57c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6f57c8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 54 | 0x6f57cc | (unique, 0x31600, 1) = int_equal((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6f57cc | if ((unique, 0x31600, 1)) goto (ram, 0x6f57f0, 1) |  | (ram, 0x6f57f0, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x6f57d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 57 | 0x6f57d0 | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6f57e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6f57e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6f57e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x10000075, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x10000075, 8), (register, 0x4008, ... | inferred |
| 61 | 0x6f57ec | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 62 | 0x6f57ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 63 | 0x6f57ec | if ((unique, 0x30c00, 1)) goto (ram, 0x6f5834, 1) |  | (ram, 0x6f5834, 1), (unique, 0x30c00, 1) | inferred |
| 64 | 0x6f57f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 65 | 0x6f57f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 66 | 0x6f57f4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 67 | 0x6f57f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 68 | 0x6f57f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6f57f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5834, 1) |  | (ram, 0x6f5834, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x6f57fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 71 | 0x6f57fc | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6f5800 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6f5800 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 74 | 0x6f5808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x6f5808 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6f580c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x6f580c | (unique, 0x10000169, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000169, 8) | (register, 0x4000, 4) | inferred |
| 78 | 0x6f580c | (register, 0x4000, 8) = cast((unique, 0x10000169, 8)) | (register, 0x4000, 8) | (unique, 0x10000169, 8) | inferred |
| 79 | 0x6f5810 | (unique, 0x23700, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6f5830 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 81 | 0x6f5830 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x6f5844 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6f56e0\n0x6f5730"]
    BB1["Block 1\n0x6f577c\n0x6f5784"]
    BB2["Block 2\n0x6f5734\n0x6f574c"]
    BB3["Block 3\n0x6f5784\n0x6f5784"]
    BB4["Block 4\n0x6f5750\n0x6f5750"]
    BB5["Block 5\n0x6f5754\n0x6f5758"]
    BB6["Block 6\n0x6f575c\n0x6f5778"]
    BB7["Block 7\n0x6f5788\n0x6f578c"]
    BB8["Block 8\n0x6f5790\n0x6f57a0"]
    BB9["Block 9\n0x6f57a4\n0x6f57c8"]
    BB10["Block 10\n0x6f57cc\n0x6f57cc"]
    BB11["Block 11\n0x6f57d0\n0x6f57ec"]
    BB12["Block 12\n0x6f57f0\n0x6f57f8"]
    BB13["Block 13\n0x6f57fc\n0x6f5830"]
    BB14["Block 14\n0x6f5834\n0x6f5844"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f56e0 | 0x6f5730 | 0 | 2 |
| 1 | 0x6f577c | 0x6f5784 | 1 | 1 |
| 2 | 0x6f5734 | 0x6f574c | 1 | 1 |
| 3 | 0x6f5784 | 0x6f5784 | 2 | 2 |
| 4 | 0x6f5750 | 0x6f5750 | 1 | 2 |
| 5 | 0x6f5754 | 0x6f5758 | 1 | 2 |
| 6 | 0x6f575c | 0x6f5778 | 1 | 1 |
| 7 | 0x6f5788 | 0x6f578c | 3 | 2 |
| 8 | 0x6f5790 | 0x6f57a0 | 1 | 2 |
| 9 | 0x6f57a4 | 0x6f57c8 | 1 | 1 |
| 10 | 0x6f57cc | 0x6f57cc | 2 | 2 |
| 11 | 0x6f57d0 | 0x6f57ec | 1 | 2 |
| 12 | 0x6f57f0 | 0x6f57f8 | 2 | 2 |
| 13 | 0x6f57fc | 0x6f5830 | 1 | 0 |
| 14 | 0x6f5834 | 0x6f5844 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6f56e0\n0x6f5733"]
    BB1["Block 1\n0x6f5734\n0x6f574f"]
    BB2["Block 2\n0x6f5750\n0x6f5753"]
    BB3["Block 3\n0x6f5754\n0x6f575b"]
    BB4["Block 4\n0x6f575c\n0x6f577b"]
    BB5["Block 5\n0x6f577c\n0x6f5787"]
    BB6["Block 6\n0x6f5788\n0x6f578f"]
    BB7["Block 7\n0x6f5790\n0x6f57a3"]
    BB8["Block 8\n0x6f57a4\n0x6f57cb"]
    BB9["Block 9\n0x6f57cc\n0x6f57cf"]
    BB10["Block 10\n0x6f57d0\n0x6f57ef"]
    BB11["Block 11\n0x6f57f0\n0x6f57fb"]
    BB12["Block 12\n0x6f57fc\n0x6f5833"]
    BB13["Block 13\n0x6f5834\n0x6f5847"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f56e0 | 0x6f5733 | 21 |
| 1 | 0x6f5734 | 0x6f574f | 7 |
| 2 | 0x6f5750 | 0x6f5753 | 1 |
| 3 | 0x6f5754 | 0x6f575b | 2 |
| 4 | 0x6f575c | 0x6f577b | 8 |
| 5 | 0x6f577c | 0x6f5787 | 3 |
| 6 | 0x6f5788 | 0x6f578f | 2 |
| 7 | 0x6f5790 | 0x6f57a3 | 5 |
| 8 | 0x6f57a4 | 0x6f57cb | 10 |
| 9 | 0x6f57cc | 0x6f57cf | 1 |
| 10 | 0x6f57d0 | 0x6f57ef | 8 |
| 11 | 0x6f57f0 | 0x6f57fb | 3 |
| 12 | 0x6f57fc | 0x6f5833 | 14 |
| 13 | 0x6f5834 | 0x6f5847 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexBeInGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326df0, 8) |
| call_arg | callee: (ram, 0x32ef10, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x329df0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MonitorSecondaryGroupTask["MonitorSecondaryGroupTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> MonitorSecondaryGroupTask
    GetTaskSecondary_callee["GetTaskSecondary"]
    MonitorSecondaryGroupTask -->|"call"| GetTaskSecondary_callee
    GetTaskSecondarySlot_callee["GetTaskSecondarySlot"]
    MonitorSecondaryGroupTask -->|"call"| GetTaskSecondarySlot_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MonitorSecondaryGroupTask -->|"call"| GetTaskSecondary_callee
    ReportFinishedTask_callee["ReportFinishedTask"]
    MonitorSecondaryGroupTask -->|"call"| ReportFinishedTask_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MonitorSecondaryGroupTask -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MonitorSecondaryGroupTask -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    MonitorSecondaryGroupTask --->|"indirect"| None_callee
    None_callee[""]
    MonitorSecondaryGroupTask --->|"indirect"| None_callee
    None_callee[""]
    MonitorSecondaryGroupTask --->|"indirect"| None_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    MonitorSecondaryGroupTask -->|"call"| SetTaskSecondary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexBeInGroup` | `0x6f56b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CPedGroupIntelligence` | `0x326df0` | `0x6f5718` | No | Yes | GetTaskSecondary |
| `GetTaskSecondarySlot` | `CPedGroupIntelligence` | `0x32ef10` | `0x6f5728` | No | Yes | GetTaskSecondarySlot |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6f5740` | No | Yes | GetTaskSecondary |
| `ReportFinishedTask` | `CPedGroupIntelligence` | `0x329df0` | `0x6f5768` | No | Yes | ReportFinishedTask |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6f579c` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6f57b0` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f57c8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f57e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f580c` | Yes | No |  |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6f5830` | No | Yes | SetTaskSecondary |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fb68` | — | — | INDIRECTION | No | Yes |
| `0x8ee8a0` | — | — | DATA | No | Yes |
| `0x6f56c8` | CTaskComplexBeInGroup::ControlSubTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexBeInGroup::MonitorSecondaryGroupTask | CTaskComplexBeInGroup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeInGroup`

```mermaid
classDiagram
    class CTaskComplexBeInGroup {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        bool m_bIsLeader
        CPed * m_pPed
        CTask * m_pTaskMainGroup
        CreateTask()
        CTaskComplexBeInGroup()
        CreateTask()
        CTaskComplexBeInGroup()
        virtual ~CTaskComplexBeInGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935180`
