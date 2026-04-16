# Function: `~CPedIntelligence`

> **Qualified Name:** `CPedIntelligence::~CPedIntelligence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bc714` |
| **Signature** | `void ~CPedIntelligence(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6bc714` .. `0x6bc7ff` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4040
DWARF DIE: de5a8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPedIntelligence(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bc714
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void ~CPedIntelligence(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPlayerRelationshipRecorder @ 0x32ad10 | (global)
 * CALLEE: ClearRelationshipWithPlayer @ 0x31e2e0 | CPlayerRelationshipRecorder
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CEventGroup @ 0x321660 | CEventGroup
 * CALLEE: ~CEventHandler @ 0x31a460 | CEventHandler
 * CALLEE: ~CTaskManager @ 0x327910 | CTaskManager
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CPlayerRelationshipRecorder * | CPlayerRelationshipRecorder
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4040
   DWARF DIE: de5a8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPedIntelligence(CPedIntelligence * this) */

void __thiscall CPedIntelligence::~CPedIntelligence(CPedIntelligence *this)

{
  CEntity **ppCVar1;
  CPlayerRelationshipRecorder *this_00;
  CEntity *pCVar2;
  long lVar3;
  
  this_00 = GetPlayerRelationshipRecorder();
  CPlayerRelationshipRecorder::ClearRelationshipWithPlayer(this_00,this->m_pPed);
                    /* Begin: inline void ~CEntityScanner(CEntityScanner * this) */
  lVar3 = 0;
                    /* Begin: inline void Clear(CEntityScanner * this)
                       Unresolved local var: int i@[???] */
  (this->m_pedScanner).super_CEntityScanner._vptr_CEntityScanner =
       (_func_int **)&PTR_ScanForEntitiesInRange_00932898;
  do {
    ppCVar1 = (CEntity **)((long)(this->m_pedScanner).super_CEntityScanner.m_entities + lVar3);
    if (*ppCVar1 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
      *ppCVar1 = (CEntity *)0x0;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x80);
  pCVar2 = (this->m_pedScanner).super_CEntityScanner.m_pClosestEntity;
  if (pCVar2 != (CEntity *)0x0) {
    ppCVar1 = &(this->m_pedScanner).super_CEntityScanner.m_pClosestEntity;
    CEntity::CleanUpOldReference(pCVar2,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  lVar3 = 0;
                    /* Begin: inline void ~CEntityScanner(CEntityScanner * this) */
                    /* Begin: inline void Clear(CEntityScanner * this)
                       Unresolved local var: int i@[???] */
  (this->m_vehicleScanner).super_CEntityScanner._vptr_CEntityScanner =
       (_func_int **)&PTR_ScanForEntitiesInRange_00932898;
  do {
    ppCVar1 = (CEntity **)((long)(this->m_vehicleScanner).super_CEntityScanner.m_entities + lVar3);
    if (*ppCVar1 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*ppCVar1,ppCVar1);
      *ppCVar1 = (CEntity *)0x0;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x80);
  pCVar2 = (this->m_vehicleScanner).super_CEntityScanner.m_pClosestEntity;
  if (pCVar2 != (CEntity *)0x0) {
    ppCVar1 = &(this->m_vehicleScanner).super_CEntityScanner.m_pClosestEntity;
    CEntity::CleanUpOldReference(pCVar2,ppCVar1);
    *ppCVar1 = (CEntity *)0x0;
  }
  CEventGroup::~CEventGroup(&this->m_eventGroup);
  CEventHandler::~CEventHandler(&this->m_eventHandler);
  CTaskManager::~CTaskManager(&this->m_taskManager);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bc72c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ad10, 8)` | Direct function call |
| 1 | `0x6bc730` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 2 | `0x6bc730` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bc734` | **CALL** | `` | `(ram, 0x31e2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 4 | `0x6bc740` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x6bc74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x100001f5, 8)` | Store value to memory address |
| 6 | `0x6bc74c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0x932898, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bc74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bc74c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bc74c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bc74c` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 11 | `0x6bc750` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6bc750` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bc750` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bc750` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000013d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bc750` | **INT_ADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (register, 0x40b0, 8)` | Integer addition |
| 16 | `0x6bc750` | **CAST** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 17 | `0x6bc750` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 18 | `0x6bc754` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 19 | `0x6bc758` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6bc758` | **CBRANCH** | `` | `(ram, 0x6bc768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6bc760` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 22 | `0x6bc764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x6bc768` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 24 | `0x6bc76c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6bc770` | **CBRANCH** | `` | `(ram, 0x6bc750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6bc774` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6bc774` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bc774` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6bc774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6bc778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x6bc778` | **CBRANCH** | `` | `(ram, 0x6bc78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6bc77c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bc77c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bc77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6bc784` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x6bc788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x6bc78c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x6bc798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x1000020d, 8)` | Store value to memory address |
| 39 | `0x6bc798` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x932898, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6bc798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6bc798` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6bc798` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6bc798` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 44 | `0x6bc79c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6bc79c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6bc79c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6bc79c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000175, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6bc79c` | **INT_ADD** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (register, 0x40b0, 8)` | Integer addition |
| 49 | `0x6bc79c` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 50 | `0x6bc79c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 51 | `0x6bc7a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 52 | `0x6bc7a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x6bc7a4` | **CBRANCH** | `` | `(ram, 0x6bc7b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6bc7ac` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 55 | `0x6bc7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x6bc7b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 57 | `0x6bc7b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 58 | `0x6bc7bc` | **CBRANCH** | `` | `(ram, 0x6bc79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6bc7c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6bc7c0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6bc7c0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bc7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6bc7c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6bc7c4` | **CBRANCH** | `` | `(ram, 0x6bc7d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6bc7c8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6bc7c8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6bc7c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000195, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6bc7d0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x6bc7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x6bc7d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6bc7dc` | **CALL** | `` | `(ram, 0x321660, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x6bc7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6bc7e4` | **CALL** | `` | `(ram, 0x31a460, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x6bc7e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6bc7fc` | **CALL** | `` | `(ram, 0x327910, 8), (unique, 0x23700, 8)` | Direct function call |
| 76 | `0x6bc7fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 565 | 588 | 23 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 92 | 104 | 12 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 162 | 174 | 12 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 75 | 445 | 370 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 145 | 444 | 299 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 75 | 605 | 530 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 38 | 445 | 407 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 145 | 610 | 465 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 108 | 444 | 336 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 104 | 607 | 503 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 174 | 612 | 438 |
| ppCVar1 | (unique, 0x24100, 8) | ? | — | 63 | 615 | 552 |
| ppCVar1 | (unique, 0x24100, 8) | ? | — | 133 | 618 | 485 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 34 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x6bc750 | INT_ADD@0x6bc750, INT_ADD@0x6bc768 |
| lVar3 | (register, 0x40b0, 8) | 0x6bc79c | INT_ADD@0x6bc79c, INT_ADD@0x6bc7b4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 50

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bc714 | — |
| block_1 | BlockNode | B1 | 0x6bc750 | — |
| block_2 | BlockNode | B2 | 0x6bc75c | — |
| block_3 | BlockNode | B3 | 0x6bc768 | — |
| block_4 | BlockNode | B4 | 0x6bc774 | — |
| block_5 | BlockNode | B5 | 0x6bc77c | — |
| block_6 | BlockNode | B6 | 0x6bc78c | — |
| block_7 | BlockNode | B7 | 0x6bc79c | — |
| block_8 | BlockNode | B8 | 0x6bc7a8 | — |
| block_9 | BlockNode | B9 | 0x6bc7b4 | — |
| block_10 | BlockNode | B10 | 0x6bc7c0 | — |
| block_11 | BlockNode | B11 | 0x6bc7c8 | — |
| block_12 | BlockNode | B12 | 0x6bc7d8 | — |
| stmt_0 | StmtNode | call | 0x6bc72c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32ad10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6bc730 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bc730 | 2 |
| expr_5 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6bc734 | 3 |
| expr_7 | ExprNode | None (ram, 0x31e2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bc740 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6bc74c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bc74c | 6 |
| expr_13 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0x932898, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bc74c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bc74c | 8 |
| expr_17 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bc74c | 9 |
| expr_19 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bc74c | 10 |
| expr_21 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000065, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bc750 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bc750 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bc750 | 13 |
| expr_27 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bc750 | 14 |
| expr_29 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000013d, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bc750 | 15 |
| expr_31 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bc750 | 16 |
| expr_33 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bc750 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000205, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6bc754 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bc758 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6bc758 | 20 |
| expr_41 | ExprNode | None (ram, 0x6bc768, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6bc760 | 21 |
| expr_43 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6bc764 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bc768 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bc76c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6bc770 | 25 |
| expr_51 | ExprNode | None (ram, 0x6bc750, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6bc774 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bc774 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bc774 | 28 |
| expr_57 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bc774 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014d, 8), (const, 0x90, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bc778 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6bc778 | 31 |
| expr_63 | ExprNode | None (ram, 0x6bc78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bc77c | 32 |
| expr_65 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bc77c | 33 |
| expr_67 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bc77c | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015d, 8), (const, 0x90, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6bc784 | 35 |
| expr_71 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6bc788 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bc78c | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6bc798 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bc798 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x932898, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bc798 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bc798 | 41 |
| expr_83 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bc798 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bc798 | 43 |
| expr_87 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bc79c | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bc79c | 45 |
| expr_91 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bc79c | 46 |
| expr_93 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bc79c | 47 |
| expr_95 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000175, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bc79c | 48 |
| expr_97 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (register, 0x40b0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bc79c | 49 |
| expr_99 | ExprNode | (unique, 0x10000215, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bc79c | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6bc7a0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bc7a4 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6bc7a4 | 53 |
| expr_107 | ExprNode | None (ram, 0x6bc7b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x6bc7ac | 54 |
| expr_109 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6bc7b0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bc7b4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bc7b8 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6bc7bc | 58 |
| expr_117 | ExprNode | None (ram, 0x6bc79c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6bc7c0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bc7c0 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bc7c0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bc7c0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x90, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bc7c4 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6bc7c4 | 64 |
| expr_129 | ExprNode | None (ram, 0x6bc7d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bc7c8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bc7c8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bc7c8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000195, 8), (const, 0x90, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6bc7d0 | 68 |
| expr_137 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6bc7d4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bc7d8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6bc7dc | 71 |
| expr_143 | ExprNode | None (ram, 0x321660, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bc7e0 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6bc7e4 | 73 |
| expr_147 | ExprNode | None (ram, 0x31a460, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bc7e8 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6bc7fc | 75 |
| expr_151 | ExprNode | None (ram, 0x327910, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | return | 0x6bc7fc | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bc72c | (register, 0x4000, 8) = (ram, 0x32ad10, 8)() | (register, 0x4000, 8) | (ram, 0x32ad10, 8) | inferred |
| 1 | 0x6bc730 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 2 | 0x6bc730 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bc734 | (ram, 0x31e2e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31e2e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x6bc740 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x6bc74c | *((unique, 0x10000135, 8)) = (unique, 0x100001f5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (unique, 0x100001f5, 8) | exact |
| 6 | 0x6bc74c | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0x932898, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0x932898, 8) | inferred |
| 7 | 0x6bc74c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 8 | 0x6bc74c | (unique, 0x1000008d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6bc74c | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6bc74c | (unique, 0x100001f5, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000065, 8) | inferred |
| 11 | 0x6bc750 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6bc750 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 13 | 0x6bc750 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bc750 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x10, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000013d, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6bc750 | (unique, 0x10000205, 8) = (unique, 0x100001fd, 8) + (register, 0x40b0, 8) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (register, 0x40b0, 8) | exact |
| 16 | 0x6bc750 | (unique, 0x100001fd, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001ad, 8) | inferred |
| 17 | 0x6bc750 | (unique, 0x24100, 8) = cast((unique, 0x10000205, 8)) | (unique, 0x24100, 8) | (unique, 0x10000205, 8) | inferred |
| 18 | 0x6bc754 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 19 | 0x6bc758 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6bc758 | if ((unique, 0x31600, 1)) goto (ram, 0x6bc768, 1) |  | (ram, 0x6bc768, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x6bc760 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 22 | 0x6bc764 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 23 | 0x6bc768 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 24 | 0x6bc76c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 25 | 0x6bc770 | if ((register, 0x108, 1)) goto (ram, 0x6bc750, 1) |  | (ram, 0x6bc750, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6bc774 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6bc774 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 28 | 0x6bc774 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6bc774 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014d, 8), (const, 0x90, 8) | inferred |
| 30 | 0x6bc778 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6bc778 | if ((unique, 0x31600, 1)) goto (ram, 0x6bc78c, 1) |  | (ram, 0x6bc78c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x6bc77c | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 33 | 0x6bc77c | (unique, 0x1000015d, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6bc77c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015d, 8), (const, 0x90, 8) | inferred |
| 35 | 0x6bc784 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x6bc788 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 37 | 0x6bc78c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x6bc798 | *((unique, 0x1000016d, 8)) = (unique, 0x1000020d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x1000020d, 8) | exact |
| 39 | 0x6bc798 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x932898, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x932898, 8) | inferred |
| 40 | 0x6bc798 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 41 | 0x6bc798 | (unique, 0x100000dd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6bc798 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6bc798 | (unique, 0x1000020d, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x1000020d, 8) | (unique, 0x1000006d, 8) | inferred |
| 44 | 0x6bc79c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x6bc79c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 46 | 0x6bc79c | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6bc79c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x10, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000175, 8), (const, 0x10, 8) | inferred |
| 48 | 0x6bc79c | (unique, 0x1000021d, 8) = (unique, 0x10000215, 8) + (register, 0x40b0, 8) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (register, 0x40b0, 8) | exact |
| 49 | 0x6bc79c | (unique, 0x10000215, 8) = cast((unique, 0x100001d5, 8)) | (unique, 0x10000215, 8) | (unique, 0x100001d5, 8) | inferred |
| 50 | 0x6bc79c | (unique, 0x24100, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000021d, 8) | inferred |
| 51 | 0x6bc7a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 52 | 0x6bc7a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6bc7a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6bc7b4, 1) |  | (ram, 0x6bc7b4, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x6bc7ac | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 55 | 0x6bc7b0 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 56 | 0x6bc7b4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 57 | 0x6bc7b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 58 | 0x6bc7bc | if ((register, 0x108, 1)) goto (ram, 0x6bc79c, 1) |  | (ram, 0x6bc79c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6bc7c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6bc7c0 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 61 | 0x6bc7c0 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6bc7c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x90, 8) | inferred |
| 63 | 0x6bc7c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6bc7c4 | if ((unique, 0x31600, 1)) goto (ram, 0x6bc7d8, 1) |  | (ram, 0x6bc7d8, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x6bc7c8 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 66 | 0x6bc7c8 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6bc7c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (unique, 0x10000195, 8), (const, 0x90, 8) | inferred |
| 68 | 0x6bc7d0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x6bc7d4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 70 | 0x6bc7d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 71 | 0x6bc7dc | (ram, 0x321660, 8)((unique, 0x23700, 8)) |  | (ram, 0x321660, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x6bc7e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 73 | 0x6bc7e4 | (ram, 0x31a460, 8)((unique, 0x23700, 8)) |  | (ram, 0x31a460, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x6bc7e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6bc7fc | (ram, 0x327910, 8)((unique, 0x23700, 8)) |  | (ram, 0x327910, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x6bc7fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc714\n0x6bc74c"]
    BB1["Block 1\n0x6bc750\n0x6bc758"]
    BB2["Block 2\n0x6bc75c\n0x6bc764"]
    BB3["Block 3\n0x6bc768\n0x6bc770"]
    BB4["Block 4\n0x6bc774\n0x6bc778"]
    BB5["Block 5\n0x6bc77c\n0x6bc788"]
    BB6["Block 6\n0x6bc78c\n0x6bc798"]
    BB7["Block 7\n0x6bc79c\n0x6bc7a4"]
    BB8["Block 8\n0x6bc7a8\n0x6bc7b0"]
    BB9["Block 9\n0x6bc7b4\n0x6bc7bc"]
    BB10["Block 10\n0x6bc7c0\n0x6bc7c4"]
    BB11["Block 11\n0x6bc7c8\n0x6bc7d4"]
    BB12["Block 12\n0x6bc7d8\n0x6bc7fc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bc714 | 0x6bc74c | 0 | 1 |
| 1 | 0x6bc750 | 0x6bc758 | 2 | 2 |
| 2 | 0x6bc75c | 0x6bc764 | 1 | 1 |
| 3 | 0x6bc768 | 0x6bc770 | 2 | 2 |
| 4 | 0x6bc774 | 0x6bc778 | 1 | 2 |
| 5 | 0x6bc77c | 0x6bc788 | 1 | 1 |
| 6 | 0x6bc78c | 0x6bc798 | 2 | 1 |
| 7 | 0x6bc79c | 0x6bc7a4 | 2 | 2 |
| 8 | 0x6bc7a8 | 0x6bc7b0 | 1 | 1 |
| 9 | 0x6bc7b4 | 0x6bc7bc | 2 | 2 |
| 10 | 0x6bc7c0 | 0x6bc7c4 | 1 | 2 |
| 11 | 0x6bc7c8 | 0x6bc7d4 | 1 | 1 |
| 12 | 0x6bc7d8 | 0x6bc7fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc714\n0x6bc74f"]
    BB1["Block 1\n0x6bc750\n0x6bc75b"]
    BB2["Block 2\n0x6bc75c\n0x6bc767"]
    BB3["Block 3\n0x6bc768\n0x6bc773"]
    BB4["Block 4\n0x6bc774\n0x6bc77b"]
    BB5["Block 5\n0x6bc77c\n0x6bc78b"]
    BB6["Block 6\n0x6bc78c\n0x6bc79b"]
    BB7["Block 7\n0x6bc79c\n0x6bc7a7"]
    BB8["Block 8\n0x6bc7a8\n0x6bc7b3"]
    BB9["Block 9\n0x6bc7b4\n0x6bc7bf"]
    BB10["Block 10\n0x6bc7c0\n0x6bc7c7"]
    BB11["Block 11\n0x6bc7c8\n0x6bc7d7"]
    BB12["Block 12\n0x6bc7d8\n0x6bc7ff"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bc714 | 0x6bc74f | 15 |
| 1 | 0x6bc750 | 0x6bc75b | 3 |
| 2 | 0x6bc75c | 0x6bc767 | 3 |
| 3 | 0x6bc768 | 0x6bc773 | 3 |
| 4 | 0x6bc774 | 0x6bc77b | 2 |
| 5 | 0x6bc77c | 0x6bc78b | 4 |
| 6 | 0x6bc78c | 0x6bc79b | 4 |
| 7 | 0x6bc79c | 0x6bc7a7 | 3 |
| 8 | 0x6bc7a8 | 0x6bc7b3 | 3 |
| 9 | 0x6bc7b4 | 0x6bc7bf | 3 |
| 10 | 0x6bc7c0 | 0x6bc7c7 | 2 |
| 11 | 0x6bc7c8 | 0x6bc7d7 | 4 |
| 12 | 0x6bc7d8 | 0x6bc7ff | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ad10, 8) |
| call_arg | callee: (ram, 0x31e2e0, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x321660, 8) |
| call_arg | callee: (ram, 0x31a460, 8) |
| call_arg | callee: (ram, 0x327910, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPedIntelligence["~CPedIntelligence"]
    _CPedIntelligence_caller["~CPedIntelligence"]
    _CPedIntelligence_caller --> _CPedIntelligence
    GetPlayerRelationshipRecorder_callee["GetPlayerRelationshipRecorder"]
    _CPedIntelligence -->|"call"| GetPlayerRelationshipRecorder_callee
    ClearRelationshipWithPlayer_callee["ClearRelationshipWithPlayer"]
    _CPedIntelligence -->|"call"| ClearRelationshipWithPlayer_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CPedIntelligence -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CPedIntelligence -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CPedIntelligence -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CPedIntelligence -->|"call"| CleanUpOldReference_callee
    _CEventGroup_callee["~CEventGroup"]
    _CPedIntelligence -->|"call"| _CEventGroup_callee
    _CEventHandler_callee["~CEventHandler"]
    _CPedIntelligence -->|"call"| _CEventHandler_callee
    _CTaskManager_callee["~CTaskManager"]
    _CPedIntelligence -->|"call"| _CTaskManager_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPedIntelligence` | `CPedIntelligence` | `0x320fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPlayerRelationshipRecorder` | `—` | `0x32ad10` | `0x6bc72c` | No | Yes | GetPlayerRelationshipRecorder |
| `ClearRelationshipWithPlayer` | `CPlayerRelationshipRecorder` | `0x31e2e0` | `0x6bc734` | No | Yes | ClearRelationshipWithPlayer |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bc760` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bc784` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bc7ac` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6bc7d0` | No | Yes | CleanUpOldReference |
| `~CEventGroup` | `CEventGroup` | `0x321660` | `0x6bc7dc` | No | Yes | ~CEventGroup |
| `~CEventHandler` | `CEventHandler` | `0x31a460` | `0x6bc7e4` | No | Yes | ~CEventHandler |
| `~CTaskManager` | `CTaskManager` | `0x327910` | `0x6bc7fc` | No | Yes | ~CTaskManager |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941880` | — | — | DATA | No | Yes |
| `0x320fac` | CPedIntelligence::~CPedIntelligence | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87daf8` | — | — | INDIRECTION | No | Yes |
| `0x8e6430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedIntelligence::~CPedIntelligence | CPedIntelligence | WRITE | Yes | Yes |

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

