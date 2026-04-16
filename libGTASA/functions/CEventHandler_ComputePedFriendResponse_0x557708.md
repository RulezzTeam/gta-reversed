# Function: `ComputePedFriendResponse`

> **Qualified Name:** `CEventHandler::ComputePedFriendResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x557708` |
| **Signature** | `void ComputePedFriendResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x557708` .. `0x55781b` |

## Function Metadata

**Comment:**

EventHandler.cpp:5205
DWARF DIE: 7eb5fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePedFriendResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x557708
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePedFriendResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexProstituteSolicit @ 0x325a70 | CTaskComplexProstituteSolicit
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x325490 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x32d4a0 | CTaskComplexUseClosestFreeScriptedAttractor
 * TYPE: CTaskComplexProstituteSolicit * | CTaskComplexProstituteSolicit
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractor * | CTaskComplexUseClosestFreeScriptedAttractor
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:5205
   DWARF DIE: 7eb5fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePedFriendResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePedFriendResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  short sVar1;
  CTask *pCVar2;
  CTaskComplexProstituteSolicit *this_00;
  CTaskComplexUseClosestFreeScriptedAttractor *pCVar3;
  undefined1 *puVar4;
  int iVar5;
  CPed *pPunterPed;
  
                    /* Unresolved local var: CEventAcquaintancePed * pPedAcquaintanceEvent@[???]
                       Unresolved local var: int iTaskType@[???]
                       Unresolved local var: CTaskComplexProstituteSolicit * pExistingTask@[???]
                       Unresolved local var: CPed * pAcquaintancePed@[???] */
                    /* Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
  sVar1 = *(short *)&pEvent->field_0xe;
  if (sVar1 < 0x105) {
    if (sVar1 == 200) {
      this->m_pTaskEventResponse = (CTask *)0x0;
    }
    else if (sVar1 == 0x102) {
      pCVar3 = CTask::operator_new(0x20);
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                (pCVar3,false);
      this->m_pTaskEventResponse = (CTask *)pCVar3;
    }
  }
  else {
    if (sVar1 == 0x105) {
      pCVar3 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorRun(CTaskComplexUseClosestFreeScriptedAttractorRun
                       * this) */
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                (pCVar3,false);
      puVar4 = &CTaskComplexUseClosestFreeScriptedAttractorRun::vtable;
      iVar5 = 6;
    }
    else {
      if (sVar1 != 0x106) {
        if (sVar1 != 0x51d) {
          return;
        }
        pCVar2 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0x51d);
        if (pCVar2 != (CTask *)0x0) {
          return;
        }
        if (((this->m_pPed->m_nPedFlags).field_0x1 & 1) != 0) {
          return;
        }
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pPunter@[???] */
        pPunterPed = *(CPed **)&pEvent[1].m_iAccumulatedTime;
        this_00 = CTask::operator_new(0x40);
        CTaskComplexProstituteSolicit::CTaskComplexProstituteSolicit(this_00,pPunterPed);
        this->m_pTaskEventResponse = (CTask *)this_00;
        return;
      }
      pCVar3 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorSprint(CTaskComplexUseClosestFreeScriptedAttractorSprint
                       * this) */
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                (pCVar3,false);
      puVar4 = &CTaskComplexUseClosestFreeScriptedAttractorSprint::vtable;
      iVar5 = 7;
    }
    pCVar3->m_iMoveState = iVar5;
    (pCVar3->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)(puVar4 + 0x10);
    this->m_pTaskEventResponse = (CTask *)pCVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55771c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 1 | `0x55771c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55771c` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x557728` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x105, 2)` | Signed integer less-than (<) |
| 4 | `0x557728` | **CBRANCH** | `` | `(ram, 0x557784, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55772c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x105, 2)` | Integer equality comparison (==) |
| 6 | `0x557730` | **CBRANCH** | `` | `(ram, 0x5577b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x557734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x106, 2)` | Integer inequality comparison (!=) |
| 8 | `0x557738` | **CBRANCH** | `` | `(ram, 0x5577d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55773c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x51d, 2)` | Integer inequality comparison (!=) |
| 10 | `0x557740` | **CBRANCH** | `` | `(ram, 0x55780c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x557744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 12 | `0x557744` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55774c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x55774c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x557750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x51d, 4)` | Direct function call |
| 16 | `0x557754` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x557754` | **CBRANCH** | `` | `(ram, 0x55780c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x557758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 19 | `0x557758` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55775c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x55775c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55775c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000da, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x557760` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000071, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x557760` | **CBRANCH** | `` | `(ram, 0x55780c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x557760` | **INT_AND** | `(unique, 0x10000071, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x557764` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000112, 8)` | Load value from memory address |
| 27 | `0x557764` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x557764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x557764` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 30 | `0x55776c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 31 | `0x557778` | **CALL** | `` | `(ram, 0x325a70, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 32 | `0x55777c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000011a, 8)` | Store value to memory address |
| 33 | `0x55777c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55777c` | **CAST** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x557784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 36 | `0x557788` | **CBRANCH** | `` | `(ram, 0x557808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x55778c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x102, 2)` | Integer equality comparison (==) |
| 38 | `0x557790` | **CBRANCH** | `` | `(ram, 0x55780c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x557798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 40 | `0x5577a4` | **CALL** | `` | `(ram, 0x325490, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 41 | `0x5577a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000010a, 8)` | Store value to memory address |
| 42 | `0x5577a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5577a8` | **CAST** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x5577ac` | **BRANCH** | `` | `(ram, 0x55780c, 1)` | Unconditional jump to target address |
| 45 | `0x5577b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 46 | `0x5577c0` | **CALL** | `` | `(ram, 0x32d4a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 47 | `0x5577c8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ebe8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5577cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 49 | `0x5577d0` | **BRANCH** | `` | `(ram, 0x5577f4, 1)` | Unconditional jump to target address |
| 50 | `0x5577d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 51 | `0x5577e4` | **CALL** | `` | `(ram, 0x32d4a0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 52 | `0x5577ec` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ec60, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5577f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 54 | `0x5577f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5577f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5577f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5577f4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5577f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 59 | `0x5577f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5577fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x10000122, 8)` | Store value to memory address |
| 61 | `0x5577fc` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5577fc` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5577fc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5577fc` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x557800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012a, 8)` | Store value to memory address |
| 66 | `0x557800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x557800` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 68 | `0x557804` | **BRANCH** | `` | `(ram, 0x55780c, 1)` | Unconditional jump to target address |
| 69 | `0x557808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x557808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x557818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x557818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x557818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x557818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x557818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 97 | 538 | 441 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 190 | 536 | 346 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 124 | 430 | 306 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 152 | 430 | 278 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 430 | 540 | 110 |
| puVar4 | (register, 0x4040, 8) | ? | — | 139 | 416 | 277 |
| puVar4 | (register, 0x4040, 8) | ? | — | 132 | 416 | 284 |
| puVar4 | (register, 0x4040, 8) | ? | — | 160 | 416 | 256 |
| iVar5 | (register, 0x4048, 4) | ? | — | 144 | 445 | 301 |
| iVar5 | (register, 0x4048, 4) | ? | — | 445 | 446 | 1 |
| iVar5 | (register, 0x4048, 4) | ? | — | 444 | 445 | 1 |
| pPunterPed | (register, 0x40a0, 8) | ? | — | 94 | 101 | 7 |
| pEvent | (register, 0x4008, 8) | ? | — | 515 | 518 | 3 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 516 | 525 | 9 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 24 | 181 | 157 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 80 | 81 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x40a0, 8) | 0x5577f4 | PTRSUB@0x5577f8, PTRSUB@0x5577fc, CAST@0x557800 |
| puVar4 | (register, 0x4040, 8) | 0x5577f4 | PTRADD@0x5577f4 |
| iVar5 | (register, 0x4048, 4) | 0x5577f4 | STORE@0x5577f8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 47

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x557708 | — |
| block_1 | BlockNode | B1 | 0x557784 | — |
| block_2 | BlockNode | B2 | 0x557808 | — |
| block_3 | BlockNode | B3 | 0x55778c | — |
| block_4 | BlockNode | B4 | 0x557794 | — |
| block_5 | BlockNode | B5 | 0x55772c | — |
| block_6 | BlockNode | B6 | 0x5577b0 | — |
| block_7 | BlockNode | B7 | 0x557734 | — |
| block_8 | BlockNode | B8 | 0x55773c | — |
| block_9 | BlockNode | B9 | 0x557744 | — |
| block_10 | BlockNode | B10 | 0x557758 | — |
| block_11 | BlockNode | B11 | 0x557764 | — |
| block_12 | BlockNode | B12 | 0x55780c | — |
| block_13 | BlockNode | B13 | 0x55780c | — |
| block_14 | BlockNode | B14 | 0x55780c | — |
| block_15 | BlockNode | B15 | 0x5577d4 | — |
| block_16 | BlockNode | B16 | 0x5577f4 | — |
| block_17 | BlockNode | B17 | 0x55780c | — |
| stmt_0 | StmtNode | load | 0x55771c | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55771c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55771c | 2 |
| expr_5 | ExprNode | (unique, 0x10000102, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x557728 | 3 |
| expr_7 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x105, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x557728 | 4 |
| expr_9 | ExprNode | None (ram, 0x557784, 1), (unique, 0x2b00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x55772c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x105, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x557730 | 6 |
| expr_13 | ExprNode | None (ram, 0x5577b0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x557734 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x106, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x557738 | 8 |
| expr_17 | ExprNode | None (ram, 0x5577d4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x55773c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x51d, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x557740 | 10 |
| expr_21 | ExprNode | None (ram, 0x55780c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x557744 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x557744 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x55774c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55774c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_30 | StmtNode | call | 0x557750 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x51... | — | — |
| stmt_32 | StmtNode | assignment | 0x557754 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x557754 | 17 |
| expr_35 | ExprNode | None (ram, 0x55780c, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | load | 0x557758 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x557758 | 19 |
| expr_39 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x55775c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55775c | 21 |
| expr_43 | ExprNode | (unique, 0x100000da, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55775c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000da, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x557760 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000071, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x557760 | 24 |
| expr_49 | ExprNode | None (ram, 0x55780c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x557760 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | load | 0x557764 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000112, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x557764 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x557764 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x557764 | 29 |
| expr_59 | ExprNode | (unique, 0x10000112, 8) (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | call | 0x55776c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | call | 0x557778 | 31 |
| expr_63 | ExprNode | None (ram, 0x325a70, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x55777c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000011a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55777c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55777c | 34 |
| expr_69 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x557784 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x557788 | 36 |
| expr_73 | ExprNode | None (ram, 0x557808, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x55778c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x102, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x557790 | 38 |
| expr_77 | ExprNode | None (ram, 0x55780c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x557798 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | call | 0x5577a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x325490, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x5577a8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000010a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5577a8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5577a8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5577ac | 44 |
| expr_89 | ExprNode | None (ram, 0x55780c, 1) | — | — |
| stmt_90 | StmtNode | call | 0x5577b4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | call | 0x5577c0 | 46 |
| expr_93 | ExprNode | None (ram, 0x32d4a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5577c8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92ebe8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5577cc | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5577d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x5577f4, 1) | — | — |
| stmt_100 | StmtNode | call | 0x5577d8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | call | 0x5577e4 | 51 |
| expr_103 | ExprNode | None (ram, 0x32d4a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5577ec | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92ec60, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5577f0 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5577f4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5577f4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5577f4 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5577f4 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | store | 0x5577f8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5577f8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5577fc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x10000122, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5577fc | 61 |
| expr_123 | ExprNode | (unique, 0x100000b7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5577fc | 62 |
| expr_125 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5577fc | 63 |
| expr_127 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5577fc | 64 |
| expr_129 | ExprNode | (unique, 0x10000122, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | store | 0x557800 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012a, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x557800 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x557800 | 67 |
| expr_135 | ExprNode | (unique, 0x1000012a, 8) (register, 0x40a0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x557804 | 68 |
| expr_137 | ExprNode | None (ram, 0x55780c, 1) | — | — |
| stmt_138 | StmtNode | store | 0x557808 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x557808 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_142 | StmtNode | return | 0x557818 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | return | 0x557818 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | return | 0x557818 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | return | 0x557818 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | return | 0x557818 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55771c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 1 | 0x55771c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 2 | 0x55771c | (unique, 0x10000102, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000102, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x557728 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x105, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x105, 2) | inferred |
| 4 | 0x557728 | if ((unique, 0x2b00, 1)) goto (ram, 0x557784, 1) |  | (ram, 0x557784, 1), (unique, 0x2b00, 1) | inferred |
| 5 | 0x55772c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x105, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x105, 2) | inferred |
| 6 | 0x557730 | if ((register, 0x108, 1)) goto (ram, 0x5577b0, 1) |  | (ram, 0x5577b0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x557734 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x106, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x106, 2) | inferred |
| 8 | 0x557738 | if ((register, 0x108, 1)) goto (ram, 0x5577d4, 1) |  | (ram, 0x5577d4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x55773c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x51d, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x51d, 2) | inferred |
| 10 | 0x557740 | if ((register, 0x108, 1)) goto (ram, 0x55780c, 1) |  | (ram, 0x55780c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x557744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 12 | 0x557744 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x55774c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x55774c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 15 | 0x557750 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x51d, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x51d, 4) | inferred |
| 16 | 0x557754 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x557754 | if ((unique, 0x31400, 1)) goto (ram, 0x55780c, 1) |  | (ram, 0x55780c, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x557758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 19 | 0x557758 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x55775c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x55775c | (unique, 0x100000da, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100000da, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 22 | 0x55775c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000da, 8), (const, 0x1, 8) | inferred |
| 23 | 0x557760 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000071, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000071, 1), (const, 0x0, 1) | inferred |
| 24 | 0x557760 | if ((unique, 0x30c00, 1)) goto (ram, 0x55780c, 1) |  | (ram, 0x55780c, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x557760 | (unique, 0x10000071, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000071, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 26 | 0x557764 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000112, 8) | exact |
| 27 | 0x557764 | (unique, 0x1000008f, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 28 | 0x557764 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 29 | 0x557764 | (unique, 0x10000112, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000112, 8) | (unique, 0xc200, 8) | inferred |
| 30 | 0x55776c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 31 | 0x557778 | (ram, 0x325a70, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x325a70, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 32 | 0x55777c | *((unique, 0xc200, 8)) = (unique, 0x1000011a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000011a, 8) | exact |
| 33 | 0x55777c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 34 | 0x55777c | (unique, 0x1000011a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x557784 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 36 | 0x557788 | if ((register, 0x108, 1)) goto (ram, 0x557808, 1) |  | (ram, 0x557808, 1), (register, 0x108, 1) | inferred |
| 37 | 0x55778c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x102, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x102, 2) | inferred |
| 38 | 0x557790 | if ((register, 0x108, 1)) goto (ram, 0x55780c, 1) |  | (ram, 0x55780c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x557798 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 40 | 0x5577a4 | (ram, 0x325490, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x325490, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 41 | 0x5577a8 | *((unique, 0xc200, 8)) = (unique, 0x1000010a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000010a, 8) | exact |
| 42 | 0x5577a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 43 | 0x5577a8 | (unique, 0x1000010a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x5577ac | branch((ram, 0x55780c, 1)) |  | (ram, 0x55780c, 1) | inferred |
| 45 | 0x5577b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 46 | 0x5577c0 | (ram, 0x32d4a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 47 | 0x5577c8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ebe8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ebe8, 8) | inferred |
| 48 | 0x5577cc | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 49 | 0x5577d0 | branch((ram, 0x5577f4, 1)) |  | (ram, 0x5577f4, 1) | inferred |
| 50 | 0x5577d8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 51 | 0x5577e4 | (ram, 0x32d4a0, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 52 | 0x5577ec | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ec60, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ec60, 8) | inferred |
| 53 | 0x5577f0 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 54 | 0x5577f4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 55 | 0x5577f4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 56 | 0x5577f4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x5577f4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 58 | 0x5577f8 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 59 | 0x5577f8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 60 | 0x5577fc | *((unique, 0x100000fa, 8)) = (unique, 0x10000122, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x10000122, 8) | exact |
| 61 | 0x5577fc | (unique, 0x100000b7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5577fc | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5577fc | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5577fc | (unique, 0x10000122, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000122, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x557800 | *((unique, 0xc200, 8)) = (unique, 0x1000012a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000012a, 8) | exact |
| 66 | 0x557800 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 67 | 0x557800 | (unique, 0x1000012a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000012a, 8) | (register, 0x40a0, 8) | inferred |
| 68 | 0x557804 | branch((ram, 0x55780c, 1)) |  | (ram, 0x55780c, 1) | inferred |
| 69 | 0x557808 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 70 | 0x557808 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 71 | 0x557818 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x557818 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x557818 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x557818 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x557818 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x557708\n0x557728"]
    BB1["Block 1\n0x557784\n0x557788"]
    BB2["Block 2\n0x557808\n0x557808"]
    BB3["Block 3\n0x55778c\n0x557790"]
    BB4["Block 4\n0x557794\n0x5577ac"]
    BB5["Block 5\n0x55772c\n0x557730"]
    BB6["Block 6\n0x5577b0\n0x5577d0"]
    BB7["Block 7\n0x557734\n0x557738"]
    BB8["Block 8\n0x55773c\n0x557740"]
    BB9["Block 9\n0x557744\n0x557754"]
    BB10["Block 10\n0x557758\n0x557760"]
    BB11["Block 11\n0x557764\n0x557818"]
    BB12["Block 12\n0x55780c\n0x557818"]
    BB13["Block 13\n0x55780c\n0x557818"]
    BB14["Block 14\n0x55780c\n0x557818"]
    BB15["Block 15\n0x5577d4\n0x5577f0"]
    BB16["Block 16\n0x5577f4\n0x557804"]
    BB17["Block 17\n0x55780c\n0x557818"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB17
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x557708 | 0x557728 | 0 | 2 |
| 1 | 0x557784 | 0x557788 | 1 | 2 |
| 2 | 0x557808 | 0x557808 | 1 | 1 |
| 3 | 0x55778c | 0x557790 | 1 | 2 |
| 4 | 0x557794 | 0x5577ac | 1 | 1 |
| 5 | 0x55772c | 0x557730 | 1 | 2 |
| 6 | 0x5577b0 | 0x5577d0 | 1 | 1 |
| 7 | 0x557734 | 0x557738 | 1 | 2 |
| 8 | 0x55773c | 0x557740 | 1 | 2 |
| 9 | 0x557744 | 0x557754 | 1 | 2 |
| 10 | 0x557758 | 0x557760 | 1 | 2 |
| 11 | 0x557764 | 0x557818 | 1 | 0 |
| 12 | 0x55780c | 0x557818 | 1 | 0 |
| 13 | 0x55780c | 0x557818 | 1 | 0 |
| 14 | 0x55780c | 0x557818 | 1 | 0 |
| 15 | 0x5577d4 | 0x5577f0 | 1 | 1 |
| 16 | 0x5577f4 | 0x557804 | 2 | 1 |
| 17 | 0x55780c | 0x557818 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x557708\n0x55772b"]
    BB1["Block 1\n0x55772c\n0x557733"]
    BB2["Block 2\n0x557734\n0x55773b"]
    BB3["Block 3\n0x55773c\n0x557743"]
    BB4["Block 4\n0x557744\n0x557757"]
    BB5["Block 5\n0x557758\n0x557763"]
    BB6["Block 6\n0x557764\n0x557783"]
    BB7["Block 7\n0x557784\n0x55778b"]
    BB8["Block 8\n0x55778c\n0x557793"]
    BB9["Block 9\n0x557794\n0x5577af"]
    BB10["Block 10\n0x5577b0\n0x5577d3"]
    BB11["Block 11\n0x5577d4\n0x5577f3"]
    BB12["Block 12\n0x5577f4\n0x557807"]
    BB13["Block 13\n0x557808\n0x55780b"]
    BB14["Block 14\n0x55780c\n0x55781b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x557708 | 0x55772b | 9 |
| 1 | 0x55772c | 0x557733 | 2 |
| 2 | 0x557734 | 0x55773b | 2 |
| 3 | 0x55773c | 0x557743 | 2 |
| 4 | 0x557744 | 0x557757 | 5 |
| 5 | 0x557758 | 0x557763 | 3 |
| 6 | 0x557764 | 0x557783 | 8 |
| 7 | 0x557784 | 0x55778b | 2 |
| 8 | 0x55778c | 0x557793 | 2 |
| 9 | 0x557794 | 0x5577af | 7 |
| 10 | 0x5577b0 | 0x5577d3 | 9 |
| 11 | 0x5577d4 | 0x5577f3 | 8 |
| 12 | 0x5577f4 | 0x557807 | 5 |
| 13 | 0x557808 | 0x55780b | 1 |
| 14 | 0x55780c | 0x55781b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 7 | 15 |
| 5 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325a70, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325490, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d4a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d4a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputePedFriendResponse["ComputePedFriendResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputePedFriendResponse
    FindTaskByType_callee["FindTaskByType"]
    ComputePedFriendResponse -->|"call"| FindTaskByType_callee
    operator_new_callee["operator_new"]
    ComputePedFriendResponse -->|"call"| operator_new_callee
    CTaskComplexProstituteSolicit_callee["CTaskComplexProstituteSolicit"]
    ComputePedFriendResponse -->|"call"| CTaskComplexProstituteSolicit_callee
    operator_new_callee["operator_new"]
    ComputePedFriendResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputePedFriendResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputePedFriendResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputePedFriendResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputePedFriendResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputePedFriendResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x557750` | No | Yes | FindTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x55776c` | No | Yes | operator_new |
| `CTaskComplexProstituteSolicit` | `CTaskComplexProstituteSolicit` | `0x325a70` | `0x557778` | No | Yes | CTaskComplexProstituteSolicit |
| `operator_new` | `CTask` | `0x32c460` | `0x557798` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x325490` | `0x5577a4` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x5577b4` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x5577c0` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x5577d8` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x5577e4` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875278` | — | — | INDIRECTION | No | Yes |
| `0x8c2940` | — | — | DATA | No | Yes |
| `0x550d38` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputePedFriendResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

