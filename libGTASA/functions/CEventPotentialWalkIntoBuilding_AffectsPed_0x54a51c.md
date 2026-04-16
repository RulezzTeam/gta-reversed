# Function: `AffectsPed`

> **Qualified Name:** `CEventPotentialWalkIntoBuilding::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54a51c` |
| **Signature** | `bool AffectsPed(CEventPotentialWalkIntoBuilding * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventPotentialWalkIntoBuilding` |
| **Class** | `CEventPotentialWalkIntoBuilding` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x54a51c` .. `0x54a5f7` |

## Function Metadata

**Comment:**

Events.cpp:6324
DWARF DIE: 7bcc7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventPotentialWalkIntoBuilding * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54a51c
 * Qualified namespace: CEventPotentialWalkIntoBuilding
 * Class / struct (namespace): CEventPotentialWalkIntoBuilding
 * Signature: bool AffectsPed(CEventPotentialWalkIntoBuilding * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetCurrentEventType @ 0x328800 | CEventHandler
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CEventPotentialWalkIntoBuilding * | CEventPotentialWalkIntoBuilding
 */

/* WARNING: Struct "CEventBuildingCollision": ignoring overlapping field "m_iPieceType" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6324
   DWARF DIE: 7bcc7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventPotentialWalkIntoBuilding * this, CPed * pPed) */

bool __thiscall
CEventPotentialWalkIntoBuilding::AffectsPed(CEventPotentialWalkIntoBuilding *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CEvent *pCVar3;
  CTask *pCVar4;
  
                    /* Unresolved local var: CTask * pTask@[???] */
  bVar1 = CPed::IsPlayer(pPed);
                    /* Begin: inline int GetCurrentEventType(CPedIntelligence * this) */
                    /* Begin: lexical_block_2
                       Unresolved local var: CEventBuildingCollision * pEventCurrentBuilding@[???]
                       Unresolved local var: CEvent * pEventCurrent@[???] */
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
                    /* Begin: inline int GetCurrentEventType(CPedIntelligence * this) */
                    /* Begin: lexical_block_5
                       Unresolved local var: CEventBuildingCollision * pEventCurrentBuilding@[???]
                       Unresolved local var: CEvent * pEventCurrent@[???] */
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  if ((((((bVar1) || (bVar1 = CPed::IsAlive(pPed), !bVar1)) ||
        ((pPed->super_CPhysical).m_pAttachToEntity != (CEntity *)0x0)) ||
       ((this->super_CEventBuildingCollision).m_iMoveState == 1)) ||
      (((iVar2 = CEventHandler::GetCurrentEventType(&pPed->m_pPedIntelligence->m_eventHandler),
        iVar2 == 6 &&
        (pCVar3 = CEventHandlerHistory::GetCurrentEvent
                            (&(pPed->m_pPedIntelligence->m_eventHandler).m_history),
        *(CBuilding **)&pCVar3[1].m_iAccumulatedTime ==
        (this->super_CEventBuildingCollision).m_pBuilding)) ||
       ((iVar2 = CEventHandler::GetCurrentEventType(&pPed->m_pPedIntelligence->m_eventHandler),
        iVar2 == 6 &&
        (pCVar3 = CEventHandlerHistory::GetCurrentEvent
                            (&(pPed->m_pPedIntelligence->m_eventHandler).m_history),
        *(CBuilding **)&pCVar3[1].m_iAccumulatedTime ==
        (this->super_CEventBuildingCollision).m_pBuilding)))))) ||
     ((pCVar4 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager),
      pCVar4 != (CTask *)0x0 && (iVar2 = (*pCVar4->_vptr_CTask[5])(), iVar2 == 0x259)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54a534` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54a538` | **CBRANCH** | `` | `(ram, 0x54a55c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54a540` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x54a544` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x54a544` | **CBRANCH** | `` | `(ram, 0x54a55c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x54a548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x54a548` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54a548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54a54c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x54a54c` | **CBRANCH** | `` | `(ram, 0x54a55c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x54a550` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x54a550` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54a550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54a554` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 14 | `0x54a558` | **CBRANCH** | `` | `(ram, 0x54a56c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54a55c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x54a560` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x54a568` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x54a568` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 19 | `0x54a56c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x54a56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54a570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54a574` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328800, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x54a578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 24 | `0x54a57c` | **CBRANCH** | `` | `(ram, 0x54a59c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x54a580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x54a580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54a584` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54a584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x54a588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x54a58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8)` | Load value from memory address |
| 31 | `0x54a58c` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x54a58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54a58c` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 34 | `0x54a590` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x54a590` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54a590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54a594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 38 | `0x54a598` | **CBRANCH** | `` | `(ram, 0x54a55c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x54a59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x54a59c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54a5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x54a5a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328800, 8), (unique, 0x23700, 8)` | Direct function call |
| 43 | `0x54a5a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 44 | `0x54a5ac` | **CBRANCH** | `` | `(ram, 0x54a5cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x54a5b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x54a5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54a5b4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x54a5b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x54a5b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x54a5bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 51 | `0x54a5bc` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x54a5bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54a5bc` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 54 | `0x54a5c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x54a5c0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x54a5c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54a5c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 58 | `0x54a5c8` | **CBRANCH** | `` | `(ram, 0x54a55c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x54a5cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x54a5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x54a5d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x54a5d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x54a5d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x54a5d8` | **CBRANCH** | `` | `(ram, 0x54a5f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x54a5dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8)` | Load value from memory address |
| 66 | `0x54a5dc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54a5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x54a5e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x54a5e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x54a5e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x259, 4)` | Integer equality comparison (==) |
| 71 | `0x54a5ec` | **CBRANCH** | `` | `(ram, 0x54a55c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x54a5f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x54a5f4` | **BRANCH** | `` | `(ram, 0x54a560, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 23 | 28 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 31 | 34 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 385 | 539 | 154 |
| bVar1 | (register, 0x4000, 1) | ? | — | 537 | 539 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 538 | 539 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 83 | 89 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 131 | 137 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 188 | 194 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 106 | 552 | 446 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 154 | 561 | 407 |
| pPed | (register, 0x4008, 8) | ? | — | 23 | 565 | 542 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 179 | 567 | 388 |
| this | (register, 0x4000, 8) | ? | — | 545 | 563 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventPotentialWalkIntoBuilding * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54a560 | COPY@0x54a568 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54a51c | — |
| block_1 | BlockNode | B1 | 0x54a53c | — |
| block_2 | BlockNode | B2 | 0x54a548 | — |
| block_3 | BlockNode | B3 | 0x54a550 | — |
| block_4 | BlockNode | B4 | 0x54a56c | — |
| block_5 | BlockNode | B5 | 0x54a580 | — |
| block_6 | BlockNode | B6 | 0x54a59c | — |
| block_7 | BlockNode | B7 | 0x54a5b0 | — |
| block_8 | BlockNode | B8 | 0x54a5cc | — |
| block_9 | BlockNode | B9 | 0x54a5dc | — |
| block_10 | BlockNode | B10 | 0x54a5f0 | — |
| block_11 | BlockNode | B11 | 0x54a55c | — |
| block_12 | BlockNode | B12 | 0x54a560 | — |
| stmt_0 | StmtNode | call | 0x54a534 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x54a538 | 1 |
| expr_3 | ExprNode | None (ram, 0x54a55c, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x54a540 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54a544 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x54a544 | 4 |
| expr_9 | ExprNode | None (ram, 0x54a55c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x54a548 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54a548 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54a548 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x150, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a54c | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x54a54c | 9 |
| expr_19 | ExprNode | None (ram, 0x54a55c, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | load | 0x54a550 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54a550 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54a550 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007c, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54a554 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x54a558 | 14 |
| expr_29 | ExprNode | None (ram, 0x54a56c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x54a55c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x54a560 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | return | 0x54a568 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x54a568 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x54a56c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54a56c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54a570 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_44 | StmtNode | call | 0x54a574 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x328800, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54a578 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x54a57c | 24 |
| expr_49 | ExprNode | None (ram, 0x54a59c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x54a580 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54a580 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54a584 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54a584 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x54a588 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x54a58c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54a58c | 31 |
| expr_63 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54a58c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54a58c | 33 |
| expr_67 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | load | 0x54a590 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54a590 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54a590 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54a594 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x54a598 | 38 |
| expr_77 | ExprNode | None (ram, 0x54a55c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x54a59c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54a59c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54a5a0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_84 | StmtNode | call | 0x54a5a4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x328800, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54a5a8 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x54a5ac | 44 |
| expr_89 | ExprNode | None (ram, 0x54a5cc, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x54a5b0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x54a5b0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x54a5b4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x54a5b4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x54a5b8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x54a5bc | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54a5bc | 51 |
| expr_103 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x54a5bc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54a5bc | 53 |
| expr_107 | ExprNode | (unique, 0x10000174, 8) (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54a5c0 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54a5c0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x54a5c0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54a5c4 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x54a5c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x54a55c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x54a5cc | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x54a5cc | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54a5d0 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x54a5d4 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54a5d8 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x54a5d8 | 64 |
| expr_129 | ExprNode | None (ram, 0x54a5f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | load | 0x54a5dc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54a5dc | 66 |
| expr_133 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54a5e0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54a5e0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x54a5e4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54a5e8 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x259, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x54a5ec | 71 |
| expr_143 | ExprNode | None (ram, 0x54a55c, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x54a5f0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x54a5f4 | 73 |
| expr_147 | ExprNode | None (ram, 0x54a560, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54a534 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54a538 | if ((register, 0x4000, 1)) goto (ram, 0x54a55c, 1) |  | (ram, 0x54a55c, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x54a540 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x54a544 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x54a544 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a55c, 1) |  | (ram, 0x54a55c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x54a548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x54a548 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54a548 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x150, 8) | inferred |
| 8 | 0x54a54c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54a54c | if ((unique, 0x31400, 1)) goto (ram, 0x54a55c, 1) |  | (ram, 0x54a55c, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x54a550 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x54a550 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x54a550 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007c, 8), (const, 0x10, 8) | inferred |
| 13 | 0x54a554 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 14 | 0x54a558 | if ((register, 0x108, 1)) goto (ram, 0x54a56c, 1) |  | (ram, 0x54a56c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54a55c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x54a560 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x54a568 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x54a568 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x54a56c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x54a56c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 21 | 0x54a570 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 22 | 0x54a574 | (register, 0x4000, 4) = (ram, 0x328800, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x328800, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x54a578 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 24 | 0x54a57c | if ((register, 0x108, 1)) goto (ram, 0x54a59c, 1) |  | (ram, 0x54a59c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x54a580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x54a580 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 27 | 0x54a584 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x100000a4, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 28 | 0x54a584 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 29 | 0x54a588 | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x54a58c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016c, 8) | exact |
| 31 | 0x54a58c | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 32 | 0x54a58c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 33 | 0x54a58c | (unique, 0x1000016c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000016c, 8) | (unique, 0xc200, 8) | inferred |
| 34 | 0x54a590 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x54a590 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x54a590 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x18, 8) | inferred |
| 37 | 0x54a594 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 38 | 0x54a598 | if ((register, 0x108, 1)) goto (ram, 0x54a55c, 1) |  | (ram, 0x54a55c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x54a59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x54a59c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 41 | 0x54a5a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 42 | 0x54a5a4 | (register, 0x4000, 4) = (ram, 0x328800, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x328800, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x54a5a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 44 | 0x54a5ac | if ((register, 0x108, 1)) goto (ram, 0x54a5cc, 1) |  | (ram, 0x54a5cc, 1), (register, 0x108, 1) | inferred |
| 45 | 0x54a5b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x54a5b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 47 | 0x54a5b4 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 48 | 0x54a5b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 49 | 0x54a5b8 | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x54a5bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 51 | 0x54a5bc | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 52 | 0x54a5bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 53 | 0x54a5bc | (unique, 0x10000174, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000174, 8) | (unique, 0xc200, 8) | inferred |
| 54 | 0x54a5c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x54a5c0 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x54a5c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (const, 0x18, 8) | inferred |
| 57 | 0x54a5c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 58 | 0x54a5c8 | if ((register, 0x108, 1)) goto (ram, 0x54a55c, 1) |  | (ram, 0x54a55c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x54a5cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x54a5cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 61 | 0x54a5d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 62 | 0x54a5d4 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x54a5d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x54a5d8 | if ((unique, 0x31600, 1)) goto (ram, 0x54a5f0, 1) |  | (ram, 0x54a5f0, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x54a5dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012c, 8) | exact |
| 66 | 0x54a5dc | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x54a5e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x54a5e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 69 | 0x54a5e4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 70 | 0x54a5e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x259, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x259, 4) | inferred |
| 71 | 0x54a5ec | if ((register, 0x108, 1)) goto (ram, 0x54a55c, 1) |  | (ram, 0x54a55c, 1), (register, 0x108, 1) | inferred |
| 72 | 0x54a5f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x54a5f4 | branch((ram, 0x54a560, 1)) |  | (ram, 0x54a560, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x54a51c\n0x54a538"]
    BB1["Block 1\n0x54a53c\n0x54a544"]
    BB2["Block 2\n0x54a548\n0x54a54c"]
    BB3["Block 3\n0x54a550\n0x54a558"]
    BB4["Block 4\n0x54a56c\n0x54a57c"]
    BB5["Block 5\n0x54a580\n0x54a598"]
    BB6["Block 6\n0x54a59c\n0x54a5ac"]
    BB7["Block 7\n0x54a5b0\n0x54a5c8"]
    BB8["Block 8\n0x54a5cc\n0x54a5d8"]
    BB9["Block 9\n0x54a5dc\n0x54a5ec"]
    BB10["Block 10\n0x54a5f0\n0x54a5f4"]
    BB11["Block 11\n0x54a55c\n0x54a55c"]
    BB12["Block 12\n0x54a560\n0x54a568"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54a51c | 0x54a538 | 0 | 2 |
| 1 | 0x54a53c | 0x54a544 | 1 | 2 |
| 2 | 0x54a548 | 0x54a54c | 1 | 2 |
| 3 | 0x54a550 | 0x54a558 | 1 | 2 |
| 4 | 0x54a56c | 0x54a57c | 1 | 2 |
| 5 | 0x54a580 | 0x54a598 | 1 | 2 |
| 6 | 0x54a59c | 0x54a5ac | 2 | 2 |
| 7 | 0x54a5b0 | 0x54a5c8 | 1 | 2 |
| 8 | 0x54a5cc | 0x54a5d8 | 2 | 2 |
| 9 | 0x54a5dc | 0x54a5ec | 1 | 2 |
| 10 | 0x54a5f0 | 0x54a5f4 | 2 | 1 |
| 11 | 0x54a55c | 0x54a55c | 7 | 1 |
| 12 | 0x54a560 | 0x54a568 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x54a51c\n0x54a53b"]
    BB1["Block 1\n0x54a53c\n0x54a547"]
    BB2["Block 2\n0x54a548\n0x54a54f"]
    BB3["Block 3\n0x54a550\n0x54a55b"]
    BB4["Block 4\n0x54a55c\n0x54a55f"]
    BB5["Block 5\n0x54a560\n0x54a56b"]
    BB6["Block 6\n0x54a56c\n0x54a57f"]
    BB7["Block 7\n0x54a580\n0x54a59b"]
    BB8["Block 8\n0x54a59c\n0x54a5af"]
    BB9["Block 9\n0x54a5b0\n0x54a5cb"]
    BB10["Block 10\n0x54a5cc\n0x54a5db"]
    BB11["Block 11\n0x54a5dc\n0x54a5ef"]
    BB12["Block 12\n0x54a5f0\n0x54a5f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54a51c | 0x54a53b | 8 |
| 1 | 0x54a53c | 0x54a547 | 3 |
| 2 | 0x54a548 | 0x54a54f | 2 |
| 3 | 0x54a550 | 0x54a55b | 3 |
| 4 | 0x54a55c | 0x54a55f | 1 |
| 5 | 0x54a560 | 0x54a56b | 3 |
| 6 | 0x54a56c | 0x54a57f | 5 |
| 7 | 0x54a580 | 0x54a59b | 7 |
| 8 | 0x54a59c | 0x54a5af | 5 |
| 9 | 0x54a5b0 | 0x54a5cb | 7 |
| 10 | 0x54a5cc | 0x54a5db | 4 |
| 11 | 0x54a5dc | 0x54a5ef | 5 |
| 12 | 0x54a5f0 | 0x54a5f7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventPotentialWalkIntoBuilding * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328800, 8) |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (ram, 0x328800, 8) |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    GetCurrentEventType_callee["GetCurrentEventType"]
    AffectsPed -->|"call"| GetCurrentEventType_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    AffectsPed -->|"call"| GetCurrentEvent_callee
    GetCurrentEventType_callee["GetCurrentEventType"]
    AffectsPed -->|"call"| GetCurrentEventType_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    AffectsPed -->|"call"| GetCurrentEvent_callee
    GetActiveTask_callee["GetActiveTask"]
    AffectsPed -->|"call"| GetActiveTask_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54a534` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x54a540` | No | Yes | IsAlive |
| `GetCurrentEventType` | `CEventHandler` | `0x328800` | `0x54a574` | No | Yes | GetCurrentEventType |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x54a588` | No | Yes | GetCurrentEvent |
| `GetCurrentEventType` | `CEventHandler` | `0x328800` | `0x54a5a4` | No | Yes | GetCurrentEventType |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x54a5b8` | No | Yes | GetCurrentEvent |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x54a5d4` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54a5e4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874768` | — | — | INDIRECTION | No | Yes |
| `0x8c02a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPotentialWalkIntoBuilding::AffectsPed | CEventPotentialWalkIntoBuilding | WRITE | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoBuilding`

```mermaid
classDiagram
    class CEventPotentialWalkIntoBuilding {
        CEventBuildingCollision super_CEventBuildingCollision
        AffectsPed()
    }
    note "No inheritance relations found"
```

