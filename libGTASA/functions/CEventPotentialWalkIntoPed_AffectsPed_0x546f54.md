# Function: `AffectsPed`

> **Qualified Name:** `CEventPotentialWalkIntoPed::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546f54` |
| **Signature** | `bool AffectsPed(CEventPotentialWalkIntoPed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPotentialWalkIntoPed` |
| **Class** | `CEventPotentialWalkIntoPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x546f54` .. `0x5470cb` |

## Function Metadata

**Comment:**

Events.cpp:4015
DWARF DIE: 7b65a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventPotentialWalkIntoPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x546f54
 * Qualified namespace: CEventPotentialWalkIntoPed
 * Class / struct (namespace): CEventPotentialWalkIntoPed
 * Signature: bool AffectsPed(CEventPotentialWalkIntoPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CEventPotentialWalkIntoPed * | CEventPotentialWalkIntoPed
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoPed": ignoring overlapping field "m_vTarget" */
/* Events.cpp:4015
   DWARF DIE: 7b65a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventPotentialWalkIntoPed * this, CPed * pPed) */

bool __thiscall CEventPotentialWalkIntoPed::AffectsPed(CEventPotentialWalkIntoPed *this,CPed *pPed)

{
  bool bVar1;
  bool8 bVar2;
  int iVar3;
  int iVar4;
  CTask *pCVar5;
  CTask *pCVar6;
  
                    /* Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CTask * killTask@[???] */
  bVar1 = CPed::IsAlive(pPed);
  if (((bVar1) && (this->m_pOtherPed != (CPed *)0x0)) && (this->m_iMoveState != 1)) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar5 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x4b2);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: lexical_block_6
                       Unresolved local var: CTask * pTask2@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if ((((pCVar5 != (CTask *)0x0) ||
         (pCVar5 = CTaskManager::FindActiveTaskByType
                             (&pPed->m_pPedIntelligence->m_taskManager,0x4bf),
         pCVar5 != (CTask *)0x0)) ||
        (pCVar5 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x4b3)
        , pCVar5 != (CTask *)0x0)) &&
       (((pCVar6 = CTaskManager::FindActiveTaskByType
                             (&this->m_pOtherPed->m_pPedIntelligence->m_taskManager,0x4b2),
         pCVar6 != (CTask *)0x0 ||
         (pCVar6 = CTaskManager::FindActiveTaskByType
                             (&this->m_pOtherPed->m_pPedIntelligence->m_taskManager,0x4bf),
         pCVar6 != (CTask *)0x0)) ||
        (pCVar6 = CTaskManager::FindActiveTaskByType
                            (&this->m_pOtherPed->m_pPedIntelligence->m_taskManager,0x4b3),
        pCVar6 != (CTask *)0x0)))) {
      iVar3 = (*pCVar5->_vptr_CTask[5])(pCVar5);
      iVar4 = (*pCVar6->_vptr_CTask[5])(pCVar6);
      if (iVar3 == iVar4) {
        return false;
      }
    }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar5 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x3a8);
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    if (((pCVar5 == (CTask *)0x0) || ((CPed *)pCVar5[1].m_pParent != this->m_pOtherPed)) &&
       (((pCVar5 = CPedIntelligence::FindTaskByType(pPed->m_pPedIntelligence,1000),
         pCVar5 == (CTask *)0x0 || ((CPed *)pCVar5[2]._vptr_CTask != this->m_pOtherPed)) &&
        (pCVar5 = CTaskManager::GetSimplestActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
        pCVar5 != (CTask *)0x0)))) {
      bVar2 = CTask::IsGoToTask(pCVar5);
      return bVar2 != '\0';
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x546f70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x546f74` | **CBRANCH** | `` | `(ram, 0x5470b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x546f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x546f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x546f7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x546f7c` | **CBRANCH** | `` | `(ram, 0x5470b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x546f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x546f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x546f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 9 | `0x546f88` | **CBRANCH** | `` | `(ram, 0x5470b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x546f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x546f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x546f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x546f98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4)` | Direct function call |
| 14 | `0x546fa0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x546fa0` | **CBRANCH** | `` | `(ram, 0x546fd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x546fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x546fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x546fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x546fb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4)` | Direct function call |
| 20 | `0x546fb8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x546fb8` | **CBRANCH** | `` | `(ram, 0x546fd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x546fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x546fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x546fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x546fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4)` | Direct function call |
| 26 | `0x546fd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x546fd0` | **CBRANCH** | `` | `(ram, 0x547054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x546fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x546fd4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x546fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x546fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x546fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x546fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x546fe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4)` | Direct function call |
| 35 | `0x546fec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x546fec` | **CBRANCH** | `` | `(ram, 0x547028, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x546ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x546ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x546ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x546ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x546ffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x547000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4)` | Direct function call |
| 43 | `0x547008` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x547008` | **CBRANCH** | `` | `(ram, 0x547028, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x54700c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x54700c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x547014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x547014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x547018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x54701c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4)` | Direct function call |
| 51 | `0x547024` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x547024` | **CBRANCH** | `` | `(ram, 0x547054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x547028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8)` | Load value from memory address |
| 54 | `0x547028` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x547028` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x547030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x547030` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x547034` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x547038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 60 | `0x547038` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x547044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x547044` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x547048` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x54704c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 65 | `0x547050` | **CBRANCH** | `` | `(ram, 0x5470b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x547054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x547054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54705c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x547060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3a8, 4)` | Direct function call |
| 70 | `0x547064` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x547064` | **CBRANCH** | `` | `(ram, 0x547078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x547068` | **LOAD** | `(unique, 0x10000195, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x547068` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x547068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x547068` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 76 | `0x54706c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x54706c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x547070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 79 | `0x547074` | **CBRANCH** | `` | `(ram, 0x5470b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x547078` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x547078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x547080` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3e8, 4)` | Direct function call |
| 83 | `0x547084` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x547084` | **CBRANCH** | `` | `(ram, 0x547098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x547088` | **LOAD** | `(unique, 0x1000019d, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 86 | `0x547088` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x547088` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x547088` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 89 | `0x54708c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x54708c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x547090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 92 | `0x547094` | **CBRANCH** | `` | `(ram, 0x5470b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x547098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x547098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x54709c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5470a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 97 | `0x5470a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x5470a4` | **CBRANCH** | `` | `(ram, 0x5470b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5470a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x5470ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x5470c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 102 | `0x5470c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x5470c8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 104 | `0x5470c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 105 | `0x5470c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x5470c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4000, 8) | ? | — | 111 | 634 | 523 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 128 | 634 | 506 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 145 | 634 | 489 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 165 | 792 | 627 |
| pPed | (register, 0x4008, 8) | ? | — | 29 | 802 | 773 |
| this | (register, 0x4000, 8) | ? | — | 774 | 801 | 27 |
| bVar1 | (register, 0x4000, 1) | ? | — | 29 | 34 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 156 | 170 | 14 |
| bVar2 | (register, 0x4000, 1) | ? | — | 239 | 242 | 3 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 64 | 631 | 567 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 79 | 631 | 552 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 94 | 631 | 537 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 187 | 795 | 608 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 208 | 799 | 591 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 235 | 239 | 4 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 156 | 791 | 635 |
| iVar4 | (register, 0x4000, 4) | ? | — | 165 | 170 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventPotentialWalkIntoPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x40b0, 8) | 0x547028 | PTRSUB@0x547038, CALLIND@0x547048 |
| pCVar5 | (register, 0x40a8, 8) | 0x546fd4 | PTRSUB@0x547028, CALLIND@0x547034 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 55

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x546f54 | — |
| block_1 | BlockNode | B1 | 0x546f78 | — |
| block_2 | BlockNode | B2 | 0x546f80 | — |
| block_3 | BlockNode | B3 | 0x546f8c | — |
| block_4 | BlockNode | B4 | 0x546fa4 | — |
| block_5 | BlockNode | B5 | 0x546fbc | — |
| block_6 | BlockNode | B6 | 0x546fd4 | — |
| block_7 | BlockNode | B7 | 0x546ff0 | — |
| block_8 | BlockNode | B8 | 0x54700c | — |
| block_9 | BlockNode | B9 | 0x547028 | — |
| block_10 | BlockNode | B10 | 0x5470b8 | — |
| block_11 | BlockNode | B11 | 0x547054 | — |
| block_12 | BlockNode | B12 | 0x547068 | — |
| block_13 | BlockNode | B13 | 0x547078 | — |
| block_14 | BlockNode | B14 | 0x547088 | — |
| block_15 | BlockNode | B15 | 0x547098 | — |
| block_16 | BlockNode | B16 | 0x5470a8 | — |
| block_17 | BlockNode | B17 | 0x5470b8 | — |
| stmt_0 | StmtNode | call | 0x546f70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x546f74 | 1 |
| expr_3 | ExprNode | None (ram, 0x5470b8, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x546f78 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x546f78 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x546f7c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x546f7c | 5 |
| expr_11 | ExprNode | None (ram, 0x5470b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x546f80 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x546f80 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x546f84 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x546f88 | 9 |
| expr_19 | ExprNode | None (ram, 0x5470b8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x546f8c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x546f8c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x546f94 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x546f98 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2... | — | — |
| stmt_28 | StmtNode | assignment | 0x546fa0 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x546fa0 | 15 |
| expr_31 | ExprNode | None (ram, 0x546fd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x546fa4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x546fa4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x546fac | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x546fb0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf... | — | — |
| stmt_40 | StmtNode | assignment | 0x546fb8 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x546fb8 | 21 |
| expr_43 | ExprNode | None (ram, 0x546fd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x546fbc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x546fbc | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x546fc4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x546fc8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3... | — | — |
| stmt_52 | StmtNode | assignment | 0x546fd0 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x546fd0 | 27 |
| expr_55 | ExprNode | None (ram, 0x547054, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x546fd4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x546fd4 | 29 |
| expr_59 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x546fd4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | load | 0x546fdc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x546fdc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x546fe0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x546fe4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2... | — | — |
| stmt_70 | StmtNode | assignment | 0x546fec | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x546fec | 36 |
| expr_73 | ExprNode | None (ram, 0x547028, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | load | 0x546ff0 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x546ff0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | load | 0x546ff8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x546ff8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x546ffc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x547000 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf... | — | — |
| stmt_86 | StmtNode | assignment | 0x547008 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x547008 | 44 |
| expr_89 | ExprNode | None (ram, 0x547028, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | load | 0x54700c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x54700c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | load | 0x547014 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x547014 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x547018 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x54701c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3... | — | — |
| stmt_102 | StmtNode | assignment | 0x547024 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x547024 | 52 |
| expr_105 | ExprNode | None (ram, 0x547054, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x547028 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011d, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x547028 | 54 |
| expr_109 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x547028 | 55 |
| expr_111 | ExprNode | (unique, 0x1000011d, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x547030 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x547030 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x547034 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x547038 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x547038 | 60 |
| expr_121 | ExprNode | (unique, 0x10000125, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x547044 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x547044 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x547048 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54704c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x547050 | 65 |
| expr_131 | ExprNode | None (ram, 0x5470b8, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x547054 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x547054 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54705c | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x547060 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3a8... | — | — |
| stmt_140 | StmtNode | assignment | 0x547064 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x547064 | 71 |
| expr_143 | ExprNode | None (ram, 0x547078, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x547068 | 72 |
| expr_145 | ExprNode | (unique, 0x10000195, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x547068 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x547068 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x547068 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x10000195, 8) | — | — |
| stmt_152 | StmtNode | load | 0x54706c | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54706c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x547070 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x547074 | 79 |
| expr_159 | ExprNode | None (ram, 0x5470b8, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x547078 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x547078 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_164 | StmtNode | call | 0x547080 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3e... | — | — |
| stmt_166 | StmtNode | assignment | 0x547084 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x547084 | 84 |
| expr_169 | ExprNode | None (ram, 0x547098, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | load | 0x547088 | 85 |
| expr_171 | ExprNode | (unique, 0x1000019d, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x547088 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x547088 | 87 |
| expr_175 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x547088 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_178 | StmtNode | load | 0x54708c | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54708c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x547090 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x547094 | 92 |
| expr_185 | ExprNode | None (ram, 0x5470b8, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x547098 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x547098 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54709c | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x5470a0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5470a4 | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x5470a4 | 98 |
| expr_197 | ExprNode | None (ram, 0x5470b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | call | 0x5470a8 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5470ac | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | return | 0x5470c8 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5470c8 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x5470c8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | return | 0x5470c8 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5470c8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | return | 0x5470c8 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x546f70 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x546f74 | if ((register, 0x4000, 1)) goto (ram, 0x5470b8, 1) |  | (ram, 0x5470b8, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x546f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x546f78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x546f7c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x546f7c | if ((unique, 0x31600, 1)) goto (ram, 0x5470b8, 1) |  | (ram, 0x5470b8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x546f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x546f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x546f84 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x546f88 | if ((register, 0x108, 1)) goto (ram, 0x5470b8, 1) |  | (ram, 0x5470b8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x546f8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x546f8c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 12 | 0x546f94 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x546f98 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b2, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4) | inferred |
| 14 | 0x546fa0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x546fa0 | if ((unique, 0x31400, 1)) goto (ram, 0x546fd4, 1) |  | (ram, 0x546fd4, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x546fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x546fa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 18 | 0x546fac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x546fb0 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4bf, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4) | inferred |
| 20 | 0x546fb8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x546fb8 | if ((unique, 0x31400, 1)) goto (ram, 0x546fd4, 1) |  | (ram, 0x546fd4, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x546fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x546fbc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 24 | 0x546fc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x546fc8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b3, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4) | inferred |
| 26 | 0x546fd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x546fd0 | if ((unique, 0x31600, 1)) goto (ram, 0x547054, 1) |  | (ram, 0x547054, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x546fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x546fd4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x546fd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x546fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x546fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 33 | 0x546fe0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x546fe4 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b2, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4) | inferred |
| 35 | 0x546fec | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x546fec | if ((unique, 0x31400, 1)) goto (ram, 0x547028, 1) |  | (ram, 0x547028, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x546ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x546ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x546ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x546ff8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 41 | 0x546ffc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 42 | 0x547000 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4bf, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4) | inferred |
| 43 | 0x547008 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x547008 | if ((unique, 0x31400, 1)) goto (ram, 0x547028, 1) |  | (ram, 0x547028, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x54700c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x54700c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 47 | 0x547014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x547014 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 49 | 0x547018 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 50 | 0x54701c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b3, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4) | inferred |
| 51 | 0x547024 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x547024 | if ((unique, 0x31600, 1)) goto (ram, 0x547054, 1) |  | (ram, 0x547054, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x547028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011d, 8) | exact |
| 54 | 0x547028 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x547028 | (unique, 0x1000011d, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x547030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x547030 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 58 | 0x547034 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 59 | 0x547038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 60 | 0x547038 | (unique, 0x10000125, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 61 | 0x547044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x547044 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 63 | 0x547048 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 64 | 0x54704c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 65 | 0x547050 | if ((register, 0x108, 1)) goto (ram, 0x5470b8, 1) |  | (ram, 0x5470b8, 1), (register, 0x108, 1) | inferred |
| 66 | 0x547054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x547054 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 68 | 0x54705c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 69 | 0x547060 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3a8, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3a8, 4) | inferred |
| 70 | 0x547064 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x547064 | if ((unique, 0x31600, 1)) goto (ram, 0x547078, 1) |  | (ram, 0x547078, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x547068 | (unique, 0x10000195, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000195, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x547068 | (unique, 0x1000013d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 74 | 0x547068 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 75 | 0x547068 | (register, 0x4040, 8) = cast((unique, 0x10000195, 8)) | (register, 0x4040, 8) | (unique, 0x10000195, 8) | inferred |
| 76 | 0x54706c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x54706c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x547070 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 79 | 0x547074 | if ((register, 0x108, 1)) goto (ram, 0x5470b8, 1) |  | (ram, 0x5470b8, 1), (register, 0x108, 1) | inferred |
| 80 | 0x547078 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x547078 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 82 | 0x547080 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x3e8, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3e8, 4) | inferred |
| 83 | 0x547084 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x547084 | if ((unique, 0x31600, 1)) goto (ram, 0x547098, 1) |  | (ram, 0x547098, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x547088 | (unique, 0x1000019d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000019d, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 86 | 0x547088 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 87 | 0x547088 | (unique, 0x10000165, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 88 | 0x547088 | (register, 0x4040, 8) = cast((unique, 0x1000019d, 8)) | (register, 0x4040, 8) | (unique, 0x1000019d, 8) | inferred |
| 89 | 0x54708c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x54708c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 91 | 0x547090 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 92 | 0x547094 | if ((register, 0x108, 1)) goto (ram, 0x5470b8, 1) |  | (ram, 0x5470b8, 1), (register, 0x108, 1) | inferred |
| 93 | 0x547098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x547098 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 95 | 0x54709c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 96 | 0x5470a0 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x5470a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5470a4 | if ((unique, 0x31600, 1)) goto (ram, 0x5470b8, 1) |  | (ram, 0x5470b8, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x5470a8 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x5470ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 101 | 0x5470c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 102 | 0x5470c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x5470c8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 104 | 0x5470c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 105 | 0x5470c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x5470c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x546f54\n0x546f74"]
    BB1["Block 1\n0x546f78\n0x546f7c"]
    BB2["Block 2\n0x546f80\n0x546f88"]
    BB3["Block 3\n0x546f8c\n0x546fa0"]
    BB4["Block 4\n0x546fa4\n0x546fb8"]
    BB5["Block 5\n0x546fbc\n0x546fd0"]
    BB6["Block 6\n0x546fd4\n0x546fec"]
    BB7["Block 7\n0x546ff0\n0x547008"]
    BB8["Block 8\n0x54700c\n0x547024"]
    BB9["Block 9\n0x547028\n0x547050"]
    BB10["Block 10\n0x5470b8\n0x5470c8"]
    BB11["Block 11\n0x547054\n0x547064"]
    BB12["Block 12\n0x547068\n0x547074"]
    BB13["Block 13\n0x547078\n0x547084"]
    BB14["Block 14\n0x547088\n0x547094"]
    BB15["Block 15\n0x547098\n0x5470a4"]
    BB16["Block 16\n0x5470a8\n0x5470c8"]
    BB17["Block 17\n0x5470b8\n0x5470c8"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546f54 | 0x546f74 | 0 | 2 |
| 1 | 0x546f78 | 0x546f7c | 1 | 2 |
| 2 | 0x546f80 | 0x546f88 | 1 | 2 |
| 3 | 0x546f8c | 0x546fa0 | 1 | 2 |
| 4 | 0x546fa4 | 0x546fb8 | 1 | 2 |
| 5 | 0x546fbc | 0x546fd0 | 1 | 2 |
| 6 | 0x546fd4 | 0x546fec | 3 | 2 |
| 7 | 0x546ff0 | 0x547008 | 1 | 2 |
| 8 | 0x54700c | 0x547024 | 1 | 2 |
| 9 | 0x547028 | 0x547050 | 3 | 2 |
| 10 | 0x5470b8 | 0x5470c8 | 1 | 0 |
| 11 | 0x547054 | 0x547064 | 3 | 2 |
| 12 | 0x547068 | 0x547074 | 1 | 2 |
| 13 | 0x547078 | 0x547084 | 2 | 2 |
| 14 | 0x547088 | 0x547094 | 1 | 2 |
| 15 | 0x547098 | 0x5470a4 | 2 | 2 |
| 16 | 0x5470a8 | 0x5470c8 | 1 | 0 |
| 17 | 0x5470b8 | 0x5470c8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x546f54\n0x546f77"]
    BB1["Block 1\n0x546f78\n0x546f7f"]
    BB2["Block 2\n0x546f80\n0x546f8b"]
    BB3["Block 3\n0x546f8c\n0x546fa3"]
    BB4["Block 4\n0x546fa4\n0x546fbb"]
    BB5["Block 5\n0x546fbc\n0x546fd3"]
    BB6["Block 6\n0x546fd4\n0x546fef"]
    BB7["Block 7\n0x546ff0\n0x54700b"]
    BB8["Block 8\n0x54700c\n0x547027"]
    BB9["Block 9\n0x547028\n0x547053"]
    BB10["Block 10\n0x547054\n0x547067"]
    BB11["Block 11\n0x547068\n0x547077"]
    BB12["Block 12\n0x547078\n0x547087"]
    BB13["Block 13\n0x547088\n0x547097"]
    BB14["Block 14\n0x547098\n0x5470a7"]
    BB15["Block 15\n0x5470a8\n0x5470b7"]
    BB16["Block 16\n0x5470b8\n0x5470bb"]
    BB17["Block 17\n0x5470bc\n0x5470cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x546f54 | 0x546f77 | 9 |
| 1 | 0x546f78 | 0x546f7f | 2 |
| 2 | 0x546f80 | 0x546f8b | 3 |
| 3 | 0x546f8c | 0x546fa3 | 6 |
| 4 | 0x546fa4 | 0x546fbb | 6 |
| 5 | 0x546fbc | 0x546fd3 | 6 |
| 6 | 0x546fd4 | 0x546fef | 7 |
| 7 | 0x546ff0 | 0x54700b | 7 |
| 8 | 0x54700c | 0x547027 | 7 |
| 9 | 0x547028 | 0x547053 | 11 |
| 10 | 0x547054 | 0x547067 | 5 |
| 11 | 0x547068 | 0x547077 | 4 |
| 12 | 0x547078 | 0x547087 | 4 |
| 13 | 0x547088 | 0x547097 | 4 |
| 14 | 0x547098 | 0x5470a7 | 4 |
| 15 | 0x5470a8 | 0x5470b7 | 4 |
| 16 | 0x5470b8 | 0x5470bb | 1 |
| 17 | 0x5470bc | 0x5470cb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 3 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventPotentialWalkIntoPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    AffectsPed -->|"call"| FindTaskByType_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    AffectsPed -->|"call"| GetSimplestActiveTask_callee
    IsGoToTask_callee["IsGoToTask"]
    AffectsPed -->|"call"| IsGoToTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x546f70` | No | Yes | IsAlive |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x546f98` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x546fb0` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x546fc8` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x546fe4` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x547000` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54701c` | No | Yes | FindActiveTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x547034` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x547048` | Yes | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x547060` | No | Yes | FindActiveTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x547080` | No | Yes | FindTaskByType |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x5470a0` | No | Yes | GetSimplestActiveTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x5470a8` | No | Yes | IsGoToTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874428` | — | — | INDIRECTION | No | Yes |
| `0x8bf6a8` | — | — | DATA | No | Yes |
| `0x92d500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventPotentialWalkIntoPed::AffectsPed | CEventPotentialWalkIntoPed | WRITE | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoPed`

```mermaid
classDiagram
    class CEventPotentialWalkIntoPed {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vTarget
        CPed * m_pOtherPed
        int m_iMoveState
        undefined ?
        ~CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d4c0`
