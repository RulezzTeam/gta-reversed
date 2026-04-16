# Function: `AffectsPed`

> **Qualified Name:** `CEventSexyPed::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5476cc` |
| **Signature** | `bool AffectsPed(CEventSexyPed * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventSexyPed` |
| **Class** | `CEventSexyPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x5476cc` .. `0x547817` |

## Function Metadata

**Comment:**

Events.cpp:4281
DWARF DIE: 7b76dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventSexyPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5476cc
 * Qualified namespace: CEventSexyPed
 * Class / struct (namespace): CEventSexyPed
 * Signature: bool AffectsPed(CEventSexyPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: GetLookAtEntity @ 0x32fd10 | IKChainManager_c
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CEventSexyPed * | CEventSexyPed
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4281
   DWARF DIE: 7b76dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventSexyPed * this, CPed * pPed) */

bool __thiscall CEventSexyPed::AffectsPed(CEventSexyPed *this,CPed *pPed)

{
  bool bVar1;
  bool8 bVar2;
  int iVar3;
  int iVar4;
  CPed *pCVar5;
  CTask *pCVar6;
  CTask *pCVar7;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  bVar1 = CPed::IsAlive(pPed);
  if (bVar1) {
    if (this->m_pSexyPed == (CPed *)0x0) {
      return false;
    }
    bVar1 = CPed::IsAlive(this->m_pSexyPed);
    if ((bVar1) &&
       ((bVar2 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar2 == '\0' ||
        (pCVar5 = (CPed *)IKChainManager_c::GetLookAtEntity(&g_ikChainMan,pPed),
        pCVar5 != this->m_pSexyPed)))) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar6 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x4b2);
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
      if (((pCVar6 != (CTask *)0x0) ||
          ((pCVar6 = CTaskManager::FindActiveTaskByType
                               (&pPed->m_pPedIntelligence->m_taskManager,0x4bf),
           pCVar6 != (CTask *)0x0 ||
           (pCVar6 = CTaskManager::FindActiveTaskByType
                               (&pPed->m_pPedIntelligence->m_taskManager,0x4b3),
           pCVar6 != (CTask *)0x0)))) &&
         ((pCVar7 = CTaskManager::FindActiveTaskByType
                              (&this->m_pSexyPed->m_pPedIntelligence->m_taskManager,0x4b2),
          pCVar7 != (CTask *)0x0 ||
          ((pCVar7 = CTaskManager::FindActiveTaskByType
                               (&this->m_pSexyPed->m_pPedIntelligence->m_taskManager,0x4bf),
           pCVar7 != (CTask *)0x0 ||
           (pCVar7 = CTaskManager::FindActiveTaskByType
                               (&this->m_pSexyPed->m_pPedIntelligence->m_taskManager,0x4b3),
           pCVar7 != (CTask *)0x0)))))) {
        iVar3 = (*pCVar6->_vptr_CTask[5])(pCVar6);
        iVar4 = (*pCVar7->_vptr_CTask[5])(pCVar7);
        if (iVar3 == iVar4) {
          return false;
        }
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5476e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x5476ec` | **CBRANCH** | `` | `(ram, 0x5477fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5476f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5476f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5476f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x5476f4` | **CBRANCH** | `` | `(ram, 0x547800, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5476f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x5476fc` | **CBRANCH** | `` | `(ram, 0x5477fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x54770c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000086, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x54770c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x547714` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x547714` | **CBRANCH** | `` | `(ram, 0x547734, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x547724` | **CALL** | `(unique, 0x1000013e, 8)` | `(ram, 0x32fd10, 8), (unique, 0x1000008e, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x547724` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x547724` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 15 | `0x547728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x547728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54772c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 18 | `0x547730` | **CBRANCH** | `` | `(ram, 0x5477fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x547734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x547734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54773c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x547740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4)` | Direct function call |
| 23 | `0x547748` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x547748` | **CBRANCH** | `` | `(ram, 0x54777c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x54774c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x54774c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x547754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x547758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4)` | Direct function call |
| 29 | `0x547760` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x547760` | **CBRANCH** | `` | `(ram, 0x54777c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x547764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x547764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54776c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x547770` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4)` | Direct function call |
| 35 | `0x547778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x547778` | **CBRANCH** | `` | `(ram, 0x547810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x54777c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54777c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x54777c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x547784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x547784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x547788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x54778c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4)` | Direct function call |
| 44 | `0x547794` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x547794` | **CBRANCH** | `` | `(ram, 0x5477d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x547798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x547798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5477a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x5477a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5477a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5477a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4)` | Direct function call |
| 52 | `0x5477b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x5477b0` | **CBRANCH** | `` | `(ram, 0x5477d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5477b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x5477b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5477bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x5477bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5477c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5477c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4)` | Direct function call |
| 60 | `0x5477cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x5477cc` | **CBRANCH** | `` | `(ram, 0x547810, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5477d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 63 | `0x5477d0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5477d0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5477d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x5477d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5477dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x5477e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 69 | `0x5477e0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5477ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x5477ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5477f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x5477f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 74 | `0x5477f8` | **CBRANCH** | `` | `(ram, 0x547810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x54780c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x54780c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x54780c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x54780c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x54780c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x54780c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 81 | `0x54780c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x54780c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 676 | 650 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 129 | 542 | 413 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 146 | 542 | 396 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 163 | 542 | 379 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 183 | 688 | 505 |
| iVar3 | (register, 0x4000, 4) | ? | — | 174 | 188 | 14 |
| iVar4 | (register, 0x4000, 4) | ? | — | 183 | 188 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 65 | 693 | 628 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 82 | 545 | 463 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 97 | 545 | 448 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 112 | 545 | 433 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 174 | 687 | 513 |
| this | (register, 0x4000, 8) | ? | — | 670 | 684 | 14 |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 31 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 37 | 42 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventSexyPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x40a0, 8) | 0x5477d0 | PTRSUB@0x5477e0, CALLIND@0x5477f0 |
| pCVar6 | (register, 0x40a8, 8) | 0x54777c | PTRSUB@0x5477d0, CALLIND@0x5477dc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 47

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5476cc | — |
| block_1 | BlockNode | B1 | 0x5476f0 | — |
| block_2 | BlockNode | B2 | 0x547800 | — |
| block_3 | BlockNode | B3 | 0x5476f8 | — |
| block_4 | BlockNode | B4 | 0x547700 | — |
| block_5 | BlockNode | B5 | 0x547718 | — |
| block_6 | BlockNode | B6 | 0x547734 | — |
| block_7 | BlockNode | B7 | 0x54774c | — |
| block_8 | BlockNode | B8 | 0x547764 | — |
| block_9 | BlockNode | B9 | 0x54777c | — |
| block_10 | BlockNode | B10 | 0x547798 | — |
| block_11 | BlockNode | B11 | 0x5477b4 | — |
| block_12 | BlockNode | B12 | 0x5477d0 | — |
| block_13 | BlockNode | B13 | 0x5477fc | — |
| block_14 | BlockNode | B14 | 0x547800 | — |
| block_15 | BlockNode | B15 | 0x5477fc | — |
| stmt_0 | StmtNode | call | 0x5476e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5476ec | 1 |
| expr_3 | ExprNode | None (ram, 0x5477fc, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5476f0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5476f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5476f4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5476f4 | 5 |
| expr_11 | ExprNode | None (ram, 0x547800, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5476f8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5476fc | 7 |
| expr_15 | ExprNode | None (ram, 0x5477fc, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | call | 0x54770c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000086, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x54770c | 9 |
| expr_19 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x547714 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x547714 | 11 |
| expr_23 | ExprNode | None (ram, 0x547734, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x547724 | 12 |
| expr_25 | ExprNode | (unique, 0x1000013e, 8) (ram, 0x32fd10, 8), (unique, 0x1000008e, 8), (registe... | — | — |
| stmt_26 | StmtNode | assignment | 0x547724 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x547724 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_30 | StmtNode | load | 0x547728 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x547728 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54772c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x547730 | 18 |
| expr_37 | ExprNode | None (ram, 0x5477fc, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x547734 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x547734 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54773c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x547740 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2... | — | — |
| stmt_46 | StmtNode | assignment | 0x547748 | 23 |
| expr_47 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x547748 | 24 |
| expr_49 | ExprNode | None (ram, 0x54777c, 1), (unique, 0x31400, 1) | — | — |
| stmt_50 | StmtNode | load | 0x54774c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54774c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x547754 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x547758 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf... | — | — |
| stmt_58 | StmtNode | assignment | 0x547760 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x547760 | 30 |
| expr_61 | ExprNode | None (ram, 0x54777c, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | load | 0x547764 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x547764 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54776c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x547770 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3... | — | — |
| stmt_70 | StmtNode | assignment | 0x547778 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x547778 | 36 |
| expr_73 | ExprNode | None (ram, 0x547810, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x54777c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54777c | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_78 | StmtNode | assignment | 0x54777c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x547784 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x547784 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x547788 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x54778c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2... | — | — |
| stmt_88 | StmtNode | assignment | 0x547794 | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x547794 | 45 |
| expr_91 | ExprNode | None (ram, 0x5477d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | load | 0x547798 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x547798 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5477a0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5477a0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5477a4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x5477a8 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf... | — | — |
| stmt_104 | StmtNode | assignment | 0x5477b0 | 52 |
| expr_105 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5477b0 | 53 |
| expr_107 | ExprNode | None (ram, 0x5477d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_108 | StmtNode | load | 0x5477b4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5477b4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5477bc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5477bc | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5477c0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x5477c4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3... | — | — |
| stmt_120 | StmtNode | assignment | 0x5477cc | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5477cc | 61 |
| expr_123 | ExprNode | None (ram, 0x547810, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5477d0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5477d0 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x5477d0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011e, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5477d8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5477d8 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5477dc | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5477e0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5477e0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000126, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5477ec | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5477ec | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x5477f0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5477f4 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5477f8 | 74 |
| expr_149 | ExprNode | None (ram, 0x547810, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | return | 0x54780c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x54780c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x54780c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | return | 0x54780c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x54780c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | return | 0x54780c | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x54780c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | return | 0x54780c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5476e8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x5476ec | if ((register, 0x4000, 1)) goto (ram, 0x5477fc, 1) |  | (ram, 0x5477fc, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x5476f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5476f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x5476f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5476f4 | if ((unique, 0x31600, 1)) goto (ram, 0x547800, 1) |  | (ram, 0x547800, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5476f8 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x5476fc | if ((register, 0x4000, 1)) goto (ram, 0x5477fc, 1) |  | (ram, 0x5477fc, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x54770c | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000086, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000086, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x54770c | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 10 | 0x547714 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 11 | 0x547714 | if ((unique, 0x31500, 1)) goto (ram, 0x547734, 1) |  | (ram, 0x547734, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x547724 | (unique, 0x1000013e, 8) = (ram, 0x32fd10, 8)((unique, 0x1000008e, 8), (register, 0x4008, 8)) | (unique, 0x1000013e, 8) | (ram, 0x32fd10, 8), (unique, 0x1000008e, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x547724 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 14 | 0x547724 | (register, 0x4000, 8) = cast((unique, 0x1000013e, 8)) | (register, 0x4000, 8) | (unique, 0x1000013e, 8) | inferred |
| 15 | 0x547728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x547728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x54772c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x547730 | if ((register, 0x108, 1)) goto (ram, 0x5477fc, 1) |  | (ram, 0x5477fc, 1), (register, 0x108, 1) | inferred |
| 19 | 0x547734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x547734 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 21 | 0x54773c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x547740 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b2, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4) | inferred |
| 23 | 0x547748 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x547748 | if ((unique, 0x31400, 1)) goto (ram, 0x54777c, 1) |  | (ram, 0x54777c, 1), (unique, 0x31400, 1) | inferred |
| 25 | 0x54774c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x54774c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 27 | 0x547754 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 28 | 0x547758 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4bf, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4) | inferred |
| 29 | 0x547760 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x547760 | if ((unique, 0x31400, 1)) goto (ram, 0x54777c, 1) |  | (ram, 0x54777c, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x547764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x547764 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 33 | 0x54776c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x547770 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b3, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4) | inferred |
| 35 | 0x547778 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x547778 | if ((unique, 0x31600, 1)) goto (ram, 0x547810, 1) |  | (ram, 0x547810, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x54777c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54777c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x54777c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x547784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x547784 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 42 | 0x547788 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x54778c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b2, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b2, 4) | inferred |
| 44 | 0x547794 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x547794 | if ((unique, 0x31400, 1)) goto (ram, 0x5477d0, 1) |  | (ram, 0x5477d0, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x547798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x547798 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 48 | 0x5477a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x5477a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 50 | 0x5477a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5477a8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4bf, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bf, 4) | inferred |
| 52 | 0x5477b0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5477b0 | if ((unique, 0x31400, 1)) goto (ram, 0x5477d0, 1) |  | (ram, 0x5477d0, 1), (unique, 0x31400, 1) | inferred |
| 54 | 0x5477b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x5477b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x5477bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x5477bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 58 | 0x5477c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5477c4 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x4b3, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4b3, 4) | inferred |
| 60 | 0x5477cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5477cc | if ((unique, 0x31600, 1)) goto (ram, 0x547810, 1) |  | (ram, 0x547810, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x5477d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 63 | 0x5477d0 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x5477d0 | (unique, 0x1000011e, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5477d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x5477d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5477dc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 68 | 0x5477e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 69 | 0x5477e0 | (unique, 0x10000126, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5477ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x5477ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5477f0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 73 | 0x5477f4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 74 | 0x5477f8 | if ((register, 0x108, 1)) goto (ram, 0x547810, 1) |  | (ram, 0x547810, 1), (register, 0x108, 1) | inferred |
| 75 | 0x54780c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x54780c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x54780c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x54780c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x54780c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x54780c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 81 | 0x54780c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x54780c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5476cc\n0x5476ec"]
    BB1["Block 1\n0x5476f0\n0x5476f4"]
    BB2["Block 2\n0x547800\n0x54780c"]
    BB3["Block 3\n0x5476f8\n0x5476fc"]
    BB4["Block 4\n0x547700\n0x547714"]
    BB5["Block 5\n0x547718\n0x547730"]
    BB6["Block 6\n0x547734\n0x547748"]
    BB7["Block 7\n0x54774c\n0x547760"]
    BB8["Block 8\n0x547764\n0x547778"]
    BB9["Block 9\n0x54777c\n0x547794"]
    BB10["Block 10\n0x547798\n0x5477b0"]
    BB11["Block 11\n0x5477b4\n0x5477cc"]
    BB12["Block 12\n0x5477d0\n0x5477f8"]
    BB13["Block 13\n0x5477fc\n0x54780c"]
    BB14["Block 14\n0x547800\n0x547814"]
    BB15["Block 15\n0x5477fc\n0x54780c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5476cc | 0x5476ec | 0 | 2 |
| 1 | 0x5476f0 | 0x5476f4 | 1 | 2 |
| 2 | 0x547800 | 0x54780c | 1 | 0 |
| 3 | 0x5476f8 | 0x5476fc | 1 | 2 |
| 4 | 0x547700 | 0x547714 | 1 | 2 |
| 5 | 0x547718 | 0x547730 | 1 | 2 |
| 6 | 0x547734 | 0x547748 | 2 | 2 |
| 7 | 0x54774c | 0x547760 | 1 | 2 |
| 8 | 0x547764 | 0x547778 | 1 | 2 |
| 9 | 0x54777c | 0x547794 | 3 | 2 |
| 10 | 0x547798 | 0x5477b0 | 1 | 2 |
| 11 | 0x5477b4 | 0x5477cc | 1 | 2 |
| 12 | 0x5477d0 | 0x5477f8 | 3 | 2 |
| 13 | 0x5477fc | 0x54780c | 1 | 0 |
| 14 | 0x547800 | 0x547814 | 3 | 0 |
| 15 | 0x5477fc | 0x54780c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5476cc\n0x5476ef"]
    BB1["Block 1\n0x5476f0\n0x5476f7"]
    BB2["Block 2\n0x5476f8\n0x5476ff"]
    BB3["Block 3\n0x547700\n0x547717"]
    BB4["Block 4\n0x547718\n0x547733"]
    BB5["Block 5\n0x547734\n0x54774b"]
    BB6["Block 6\n0x54774c\n0x547763"]
    BB7["Block 7\n0x547764\n0x54777b"]
    BB8["Block 8\n0x54777c\n0x547797"]
    BB9["Block 9\n0x547798\n0x5477b3"]
    BB10["Block 10\n0x5477b4\n0x5477cf"]
    BB11["Block 11\n0x5477d0\n0x5477fb"]
    BB12["Block 12\n0x5477fc\n0x5477ff"]
    BB13["Block 13\n0x547800\n0x54780f"]
    BB14["Block 14\n0x547810\n0x547817"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5476cc | 0x5476ef | 9 |
| 1 | 0x5476f0 | 0x5476f7 | 2 |
| 2 | 0x5476f8 | 0x5476ff | 2 |
| 3 | 0x547700 | 0x547717 | 6 |
| 4 | 0x547718 | 0x547733 | 7 |
| 5 | 0x547734 | 0x54774b | 6 |
| 6 | 0x54774c | 0x547763 | 6 |
| 7 | 0x547764 | 0x54777b | 6 |
| 8 | 0x54777c | 0x547797 | 7 |
| 9 | 0x547798 | 0x5477b3 | 7 |
| 10 | 0x5477b4 | 0x5477cf | 7 |
| 11 | 0x5477d0 | 0x5477fb | 11 |
| 12 | 0x5477fc | 0x5477ff | 1 |
| 13 | 0x547800 | 0x54780f | 4 |
| 14 | 0x547810 | 0x547817 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 1 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventSexyPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x32fd10, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsLooking_callee["IsLooking"]
    AffectsPed -->|"call"| IsLooking_callee
    GetLookAtEntity_callee["GetLookAtEntity"]
    AffectsPed -->|"call"| GetLookAtEntity_callee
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x5476e8` | No | Yes | IsAlive |
| `IsAlive` | `CPed` | `0x326350` | `0x5476f8` | No | Yes | IsAlive |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x54770c` | No | Yes | IsLooking |
| `GetLookAtEntity` | `IKChainManager_c` | `0x32fd10` | `0x547724` | No | Yes | GetLookAtEntity |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x547740` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x547758` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x547770` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54778c` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5477a8` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5477c4` | No | Yes | FindActiveTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5477dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5477f0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8744c0` | — | — | INDIRECTION | No | Yes |
| `0x8bf8e0` | — | — | DATA | No | Yes |
| `0x92d808` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventSexyPed::AffectsPed | CEventSexyPed | WRITE | Yes | Yes |

## Class Context: `CEventSexyPed`

```mermaid
classDiagram
    class CEventSexyPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pSexyPed
        ~CEventSexyPed()
        CEventSexyPed()
        CEventSexyPed()
        virtual ~CEventSexyPed()
        virtual ~CEventSexyPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d7c8`
