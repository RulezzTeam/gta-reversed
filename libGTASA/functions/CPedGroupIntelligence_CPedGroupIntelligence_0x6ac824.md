# Function: `CPedGroupIntelligence`

> **Qualified Name:** `CPedGroupIntelligence::CPedGroupIntelligence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ac824` |
| **Signature** | `void CPedGroupIntelligence(CPedGroupIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x6ac824` .. `0x6acac7` |

## Function Metadata

**Comment:**

PedGroup.cpp:756
DWARF DIE: db0743
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CPedGroupIntelligence(CPedGroupIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ac824
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void CPedGroupIntelligence(CPedGroupIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:756
   DWARF DIE: db0743
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CPedGroupIntelligence(CPedGroupIntelligence * this) */

void __thiscall CPedGroupIntelligence::CPedGroupIntelligence(CPedGroupIntelligence *this)

{
                    /* Begin: inline void CPedTaskPair(CPedTaskPair * this) */
  this->m_pedTaskPairs[0].m_bUsedTask = false;
  this->m_pedTaskPairs[1].m_bUsedTask = false;
  this->m_pedTaskPairs[2].m_bUsedTask = false;
  this->m_pedTaskPairs[3].m_bUsedTask = false;
  this->m_pedTaskPairs[4].m_bUsedTask = false;
  this->m_pedTaskPairs[5].m_bUsedTask = false;
  this->m_pedTaskPairs[6].m_bUsedTask = false;
  this->m_pedTaskPairs[7].m_bUsedTask = false;
  this->m_pedTaskPairs[0].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[0].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[0].m_iSlot = -1;
  this->m_pedTaskPairs[0].m_matchID = 0;
  this->m_pedTaskPairs[1].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[1].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[1].m_iSlot = -1;
  this->m_pedTaskPairs[1].m_matchID = 0;
  this->m_pedTaskPairs[2].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[2].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[2].m_iSlot = -1;
  this->m_pedTaskPairs[2].m_matchID = 0;
  this->m_pedTaskPairs[3].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[3].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[3].m_iSlot = -1;
  this->m_pedTaskPairs[3].m_matchID = 0;
  this->m_pedTaskPairs[4].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[4].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[4].m_iSlot = -1;
  this->m_pedTaskPairs[4].m_matchID = 0;
  this->m_pedTaskPairs[5].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[5].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[5].m_iSlot = -1;
  this->m_pedTaskPairs[5].m_matchID = 0;
  this->m_pedTaskPairs[6].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[6].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[6].m_iSlot = -1;
  this->m_pedTaskPairs[6].m_matchID = 0;
  this->m_pedTaskPairs[7].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[7].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[7].m_iSlot = -1;
  this->m_pedTaskPairs[7].m_matchID = 0;
                    /* Begin: inline void CPedTaskPair(CPedTaskPair * this) */
  this->m_secondaryPedTaskPairs[0].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[0].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[0].m_iSlot = -1;
  this->m_secondaryPedTaskPairs[0].m_matchID = 0;
  this->m_secondaryPedTaskPairs[0].m_bUsedTask = false;
  this->m_secondaryPedTaskPairs[1].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[1].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[1].m_iSlot = -1;
  this->m_secondaryPedTaskPairs[1].m_matchID = 0;
  this->m_secondaryPedTaskPairs[1].m_bUsedTask = false;
  this->m_secondaryPedTaskPairs[2].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[2].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[2].m_iSlot = -1;
  this->m_secondaryPedTaskPairs[2].m_matchID = 0;
  this->m_secondaryPedTaskPairs[2].m_bUsedTask = false;
  this->m_secondaryPedTaskPairs[3].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[3].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[3].m_iSlot = -1;
  this->m_secondaryPedTaskPairs[3].m_matchID = 0;
  this->m_secondaryPedTaskPairs[3].m_bUsedTask = false;
  this->m_secondaryPedTaskPairs[4].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[4].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[4].m_iSlot = -1;
  this->m_secondaryPedTaskPairs[4].m_matchID = 0;
  this->m_secondaryPedTaskPairs[4].m_bUsedTask = false;
  this->m_secondaryPedTaskPairs[5].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[5].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[5].m_iSlot = -1;
  this->m_secondaryPedTaskPairs[5].m_matchID = 0;
  this->m_secondaryPedTaskPairs[5].m_bUsedTask = false;
  this->m_secondaryPedTaskPairs[6].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[6].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[6].m_iSlot = -1;
  this->m_secondaryPedTaskPairs[6].m_matchID = 0;
  this->m_secondaryPedTaskPairs[6].m_bUsedTask = false;
  this->m_secondaryPedTaskPairs[7].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[7].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[7].m_iSlot = -1;
  this->m_secondaryPedTaskPairs[7].m_matchID = 0;
  this->m_secondaryPedTaskPairs[7].m_bUsedTask = false;
                    /* Begin: inline void CPedTaskPair(CPedTaskPair * this) */
  this->m_scriptCommandPedTaskPairs[0].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[0].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[0].m_iSlot = -1;
  this->m_scriptCommandPedTaskPairs[0].m_matchID = 0;
  this->m_scriptCommandPedTaskPairs[0].m_bUsedTask = false;
  this->m_scriptCommandPedTaskPairs[1].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[1].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[1].m_iSlot = -1;
  this->m_scriptCommandPedTaskPairs[1].m_matchID = 0;
  this->m_scriptCommandPedTaskPairs[1].m_bUsedTask = false;
  this->m_scriptCommandPedTaskPairs[2].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[2].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[2].m_iSlot = -1;
  this->m_scriptCommandPedTaskPairs[2].m_matchID = 0;
  this->m_scriptCommandPedTaskPairs[2].m_bUsedTask = false;
  this->m_scriptCommandPedTaskPairs[3].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[3].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[3].m_iSlot = -1;
  this->m_scriptCommandPedTaskPairs[3].m_matchID = 0;
  this->m_scriptCommandPedTaskPairs[3].m_bUsedTask = false;
  this->m_scriptCommandPedTaskPairs[4].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[4].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[4].m_iSlot = -1;
  this->m_scriptCommandPedTaskPairs[4].m_matchID = 0;
  this->m_scriptCommandPedTaskPairs[4].m_bUsedTask = false;
  this->m_scriptCommandPedTaskPairs[5].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[5].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[5].m_iSlot = -1;
  this->m_scriptCommandPedTaskPairs[5].m_matchID = 0;
  this->m_scriptCommandPedTaskPairs[5].m_bUsedTask = false;
  this->m_scriptCommandPedTaskPairs[6].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[6].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[6].m_iSlot = -1;
  this->m_scriptCommandPedTaskPairs[6].m_matchID = 0;
  this->m_scriptCommandPedTaskPairs[6].m_bUsedTask = false;
  this->m_scriptCommandPedTaskPairs[7].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[7].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[7].m_iSlot = -1;
  this->m_scriptCommandPedTaskPairs[7].m_matchID = 0;
  this->m_scriptCommandPedTaskPairs[7].m_bUsedTask = false;
                    /* Begin: inline void CPedTaskPair(CPedTaskPair * this) */
  this->m_defaultPedTaskPairs[0].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[0].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[0].m_iSlot = -1;
  this->m_defaultPedTaskPairs[0].m_matchID = 0;
  this->m_defaultPedTaskPairs[0].m_bUsedTask = false;
  this->m_defaultPedTaskPairs[1].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[1].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[1].m_iSlot = -1;
  this->m_defaultPedTaskPairs[1].m_matchID = 0;
  this->m_defaultPedTaskPairs[1].m_bUsedTask = false;
  this->m_defaultPedTaskPairs[2].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[2].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[2].m_iSlot = -1;
  this->m_defaultPedTaskPairs[2].m_matchID = 0;
  this->m_defaultPedTaskPairs[2].m_bUsedTask = false;
  this->m_defaultPedTaskPairs[3].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[3].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[3].m_iSlot = -1;
  this->m_defaultPedTaskPairs[3].m_matchID = 0;
  this->m_defaultPedTaskPairs[3].m_bUsedTask = false;
  this->m_defaultPedTaskPairs[4].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[4].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[4].m_iSlot = -1;
  this->m_defaultPedTaskPairs[4].m_matchID = 0;
  this->m_defaultPedTaskPairs[4].m_bUsedTask = false;
  this->m_defaultPedTaskPairs[5].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[5].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[5].m_iSlot = -1;
  this->m_defaultPedTaskPairs[5].m_matchID = 0;
  this->m_defaultPedTaskPairs[5].m_bUsedTask = false;
  this->m_defaultPedTaskPairs[6].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[6].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[6].m_iSlot = -1;
  this->m_defaultPedTaskPairs[6].m_matchID = 0;
  this->m_defaultPedTaskPairs[6].m_bUsedTask = false;
  this->m_defaultPedTaskPairs[7].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[7].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[7].m_iSlot = -1;
  this->m_defaultPedTaskPairs[7].m_matchID = 0;
  this->m_iDecisionMaker = -1;
  this->m_iSequenceTaskID = -1;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int i@[???] */
  this->m_defaultPedTaskPairs[7].m_bUsedTask = false;
  this->m_pedTaskPairs[0].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[0].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[1].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[1].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[2].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[2].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[3].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[3].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[4].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[4].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[5].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[5].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[6].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[6].m_pPed = (CPed *)0x0;
  this->m_pedTaskPairs[7].m_pTask = (CTask *)0x0;
  this->m_pedTaskPairs[7].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[0].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[0].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[1].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[1].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[2].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[2].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[3].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[3].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[4].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[4].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[5].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[5].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[6].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[6].m_pPed = (CPed *)0x0;
  this->m_secondaryPedTaskPairs[7].m_pTask = (CTask *)0x0;
  this->m_secondaryPedTaskPairs[7].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[0].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[0].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[1].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[1].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[2].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[2].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[3].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[3].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[4].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[4].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[5].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[5].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[6].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[6].m_pPed = (CPed *)0x0;
  this->m_scriptCommandPedTaskPairs[7].m_pTask = (CTask *)0x0;
  this->m_scriptCommandPedTaskPairs[7].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[0].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[0].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[1].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[1].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[2].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[2].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[3].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[3].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[4].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[4].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[5].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[5].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[6].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[6].m_pPed = (CPed *)0x0;
  this->m_defaultPedTaskPairs[7].m_pTask = (CTask *)0x0;
  this->m_defaultPedTaskPairs[7].m_pPed = (CPed *)0x0;
  this->m_pDefaultTaskAllocator =
       &CPedGroupDefaultTaskAllocators::ms_standStillAllocator.super_CPedGroupDefaultTaskAllocator;
  this->m_pEventResponseTaskAllocator = (CTaskAllocator *)0x0;
  this->m_pPrimaryTaskAllocator = (CTaskAllocator *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ac83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ac840` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ac840` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000210, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6ac844` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ac844` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6ac848` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ac848` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6ac84c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ac84c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6ac850` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ac850` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000250, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6ac854` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ac854` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000260, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6ac858` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ac858` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000270, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6ac85c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ac860` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ac860` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000288, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6ac864` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ac864` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6ac868` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ac868` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6ac86c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ac86c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6ac870` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ac870` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6ac874` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ac874` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002d8, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6ac878` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ac878` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002e8, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6ac87c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ac880` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ac880` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000300, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6ac884` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ac884` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000310, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6ac888` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ac888` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6ac88c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ac88c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000330, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ac890` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ac890` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000340, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6ac894` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ac894` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6ac898` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ac898` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000360, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6ac89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x6ac89c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6ac89c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000370, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ac8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x6ac8a0` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ac8a0` | **PTRADD** | `(unique, 0x10000f30, 8)` | `(unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6ac8a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f30, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ac8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x6ac8a4` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ac8a4` | **PTRADD** | `(unique, 0x10000f40, 8)` | `(unique, 0x10000390, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6ac8a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f40, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ac8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x6ac8a8` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ac8a8` | **PTRADD** | `(unique, 0x10000f50, 8)` | `(unique, 0x100003a0, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6ac8a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f50, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ac8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x6ac8ac` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ac8ac` | **PTRADD** | `(unique, 0x10000f60, 8)` | `(unique, 0x100003b0, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6ac8ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f60, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ac8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x6ac8b0` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ac8b0` | **PTRADD** | `(unique, 0x10000f70, 8)` | `(unique, 0x100003c0, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6ac8b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f70, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ac8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x6ac8b4` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ac8b4` | **PTRADD** | `(unique, 0x10000f80, 8)` | `(unique, 0x100003d0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6ac8b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f80, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ac8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x6ac8b8` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ac8b8` | **PTRADD** | `(unique, 0x10000f90, 8)` | `(unique, 0x100003e0, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6ac8b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f90, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ac8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x6ac8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x6ac8bc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ac8bc` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ac8bc` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6ac8bc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x10000400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ac8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001728, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 83 | `0x6ac8c0` | **PTRSUB** | `(unique, 0x10001718, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ac8c0` | **PTRADD** | `(unique, 0x10001720, 8)` | `(unique, 0x10001718, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6ac8c0` | **PTRSUB** | `(unique, 0x10001728, 8)` | `(unique, 0x10001720, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6ac8c0` | **PTRSUB** | `(unique, 0x10001730, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6ac8c0` | **PTRADD** | `(unique, 0x10001738, 8)` | `(unique, 0x10001730, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x6ac8c0` | **PTRSUB** | `(unique, 0x10001740, 8)` | `(unique, 0x10001738, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6ac8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001740, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x6ac8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 91 | `0x6ac8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x6ac8c4` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ac8c4` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6ac8c4` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ac8c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6ac8c4` | **PTRADD** | `(unique, 0x10000fb8, 8)` | `(unique, 0x10000438, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6ac8c4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(unique, 0x10000fb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ac8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001758, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 99 | `0x6ac8c8` | **PTRSUB** | `(unique, 0x10001748, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6ac8c8` | **PTRADD** | `(unique, 0x10001750, 8)` | `(unique, 0x10001748, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6ac8c8` | **PTRSUB** | `(unique, 0x10001758, 8)` | `(unique, 0x10001750, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6ac8c8` | **PTRSUB** | `(unique, 0x10001760, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6ac8c8` | **PTRADD** | `(unique, 0x10001768, 8)` | `(unique, 0x10001760, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6ac8c8` | **PTRSUB** | `(unique, 0x10001770, 8)` | `(unique, 0x10001768, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6ac8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001770, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x6ac8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8)` | Store value to memory address |
| 107 | `0x6ac8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 8)` | Store value to memory address |
| 108 | `0x6ac8cc` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6ac8cc` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6ac8cc` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ac8cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000458, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6ac8cc` | **PTRADD** | `(unique, 0x10000fe0, 8)` | `(unique, 0x10000470, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6ac8cc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000fe0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ac8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001788, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 115 | `0x6ac8d0` | **PTRSUB** | `(unique, 0x10001778, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ac8d0` | **PTRADD** | `(unique, 0x10001780, 8)` | `(unique, 0x10001778, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6ac8d0` | **PTRSUB** | `(unique, 0x10001788, 8)` | `(unique, 0x10001780, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6ac8d0` | **PTRSUB** | `(unique, 0x10001790, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6ac8d0` | **PTRADD** | `(unique, 0x10001798, 8)` | `(unique, 0x10001790, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6ac8d0` | **PTRSUB** | `(unique, 0x100017a0, 8)` | `(unique, 0x10001798, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6ac8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x6ac8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x6ac8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 124 | `0x6ac8d4` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6ac8d4` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6ac8d4` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6ac8d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000490, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6ac8d4` | **PTRADD** | `(unique, 0x10001008, 8)` | `(unique, 0x100004a8, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6ac8d4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10001008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ac8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017b8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 131 | `0x6ac8d8` | **PTRSUB** | `(unique, 0x100017a8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6ac8d8` | **PTRADD** | `(unique, 0x100017b0, 8)` | `(unique, 0x100017a8, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x6ac8d8` | **PTRSUB** | `(unique, 0x100017b8, 8)` | `(unique, 0x100017b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ac8d8` | **PTRSUB** | `(unique, 0x100017c0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6ac8d8` | **PTRADD** | `(unique, 0x100017c8, 8)` | `(unique, 0x100017c0, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6ac8d8` | **PTRSUB** | `(unique, 0x100017d0, 8)` | `(unique, 0x100017c8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6ac8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x6ac8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8)` | Store value to memory address |
| 139 | `0x6ac8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 8)` | Store value to memory address |
| 140 | `0x6ac8dc` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6ac8dc` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ac8dc` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ac8dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100004c8, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6ac8dc` | **PTRADD** | `(unique, 0x10001030, 8)` | `(unique, 0x100004e0, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6ac8dc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10001030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6ac8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017e8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 147 | `0x6ac8e0` | **PTRSUB** | `(unique, 0x100017d8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ac8e0` | **PTRADD** | `(unique, 0x100017e0, 8)` | `(unique, 0x100017d8, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x6ac8e0` | **PTRSUB** | `(unique, 0x100017e8, 8)` | `(unique, 0x100017e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6ac8e0` | **PTRSUB** | `(unique, 0x100017f0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6ac8e0` | **PTRADD** | `(unique, 0x100017f8, 8)` | `(unique, 0x100017f0, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x6ac8e0` | **PTRSUB** | `(unique, 0x10001800, 8)` | `(unique, 0x100017f8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6ac8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001800, 8), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x6ac8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8)` | Store value to memory address |
| 155 | `0x6ac8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0x0, 8)` | Store value to memory address |
| 156 | `0x6ac8e4` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6ac8e4` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6ac8e4` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6ac8e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000500, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6ac8e4` | **PTRADD** | `(unique, 0x10001058, 8)` | `(unique, 0x10000518, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6ac8e4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10001058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6ac8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001818, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 163 | `0x6ac8e8` | **PTRSUB** | `(unique, 0x10001808, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6ac8e8` | **PTRADD** | `(unique, 0x10001810, 8)` | `(unique, 0x10001808, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x6ac8e8` | **PTRSUB** | `(unique, 0x10001818, 8)` | `(unique, 0x10001810, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6ac8e8` | **PTRSUB** | `(unique, 0x10001820, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6ac8e8` | **PTRADD** | `(unique, 0x10001828, 8)` | `(unique, 0x10001820, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6ac8e8` | **PTRSUB** | `(unique, 0x10001830, 8)` | `(unique, 0x10001828, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6ac8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001830, 8), (const, 0x0, 4)` | Store value to memory address |
| 170 | `0x6ac8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8)` | Store value to memory address |
| 171 | `0x6ac8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0x0, 8)` | Store value to memory address |
| 172 | `0x6ac8ec` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6ac8ec` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6ac8ec` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6ac8ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000538, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6ac8ec` | **PTRADD** | `(unique, 0x10001080, 8)` | `(unique, 0x10000550, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x6ac8ec` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10001080, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6ac8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001848, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 179 | `0x6ac8f0` | **PTRSUB** | `(unique, 0x10001838, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6ac8f0` | **PTRADD** | `(unique, 0x10001840, 8)` | `(unique, 0x10001838, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x6ac8f0` | **PTRSUB** | `(unique, 0x10001848, 8)` | `(unique, 0x10001840, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6ac8f0` | **PTRSUB** | `(unique, 0x10001850, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6ac8f0` | **PTRADD** | `(unique, 0x10001858, 8)` | `(unique, 0x10001850, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6ac8f0` | **PTRSUB** | `(unique, 0x10001860, 8)` | `(unique, 0x10001858, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6ac8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001860, 8), (const, 0x0, 4)` | Store value to memory address |
| 186 | `0x6ac8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8)` | Store value to memory address |
| 187 | `0x6ac8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0x0, 8)` | Store value to memory address |
| 188 | `0x6ac8f4` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6ac8f4` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6ac8f4` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6ac8f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000570, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x6ac8f4` | **PTRADD** | `(unique, 0x100010a8, 8)` | `(unique, 0x10000588, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6ac8f4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x100010a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6ac8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001878, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 195 | `0x6ac8f8` | **PTRSUB** | `(unique, 0x10001868, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6ac8f8` | **PTRADD** | `(unique, 0x10001870, 8)` | `(unique, 0x10001868, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x6ac8f8` | **PTRSUB** | `(unique, 0x10001878, 8)` | `(unique, 0x10001870, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6ac8f8` | **PTRSUB** | `(unique, 0x10001880, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6ac8f8` | **PTRADD** | `(unique, 0x10001888, 8)` | `(unique, 0x10001880, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x6ac8f8` | **PTRSUB** | `(unique, 0x10001890, 8)` | `(unique, 0x10001888, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6ac8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001890, 8), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x6ac8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8)` | Store value to memory address |
| 203 | `0x6ac8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 204 | `0x6ac8fc` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6ac8fc` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6ac8fc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x100005b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6ac900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018a8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 208 | `0x6ac900` | **PTRSUB** | `(unique, 0x10001898, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6ac900` | **PTRADD** | `(unique, 0x100018a0, 8)` | `(unique, 0x10001898, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x6ac900` | **PTRSUB** | `(unique, 0x100018a8, 8)` | `(unique, 0x100018a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6ac900` | **PTRSUB** | `(unique, 0x100018b0, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6ac900` | **PTRADD** | `(unique, 0x100018b8, 8)` | `(unique, 0x100018b0, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6ac900` | **PTRSUB** | `(unique, 0x100018c0, 8)` | `(unique, 0x100018b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6ac900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 215 | `0x6ac904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 216 | `0x6ac904` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6ac904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6ac908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8)` | Store value to memory address |
| 219 | `0x6ac908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 220 | `0x6ac908` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6ac908` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6ac908` | **PTRADD** | `(unique, 0x100010e0, 8)` | `(unique, 0x100005e8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x6ac908` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x100010e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6ac90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018d8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 225 | `0x6ac90c` | **PTRSUB** | `(unique, 0x100018c8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6ac90c` | **PTRADD** | `(unique, 0x100018d0, 8)` | `(unique, 0x100018c8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x6ac90c` | **PTRSUB** | `(unique, 0x100018d8, 8)` | `(unique, 0x100018d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6ac90c` | **PTRSUB** | `(unique, 0x100018e0, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6ac90c` | **PTRADD** | `(unique, 0x100018e8, 8)` | `(unique, 0x100018e0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x6ac90c` | **PTRSUB** | `(unique, 0x100018f0, 8)` | `(unique, 0x100018e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6ac90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x6ac910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 233 | `0x6ac910` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6ac910` | **PTRADD** | `(unique, 0x10001100, 8)` | `(unique, 0x10000608, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6ac910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6ac914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8)` | Store value to memory address |
| 237 | `0x6ac914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 8)` | Store value to memory address |
| 238 | `0x6ac914` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6ac914` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6ac914` | **PTRADD** | `(unique, 0x10001110, 8)` | `(unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x6ac914` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10001110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6ac918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001908, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 243 | `0x6ac918` | **PTRSUB** | `(unique, 0x100018f8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6ac918` | **PTRADD** | `(unique, 0x10001900, 8)` | `(unique, 0x100018f8, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x6ac918` | **PTRSUB** | `(unique, 0x10001908, 8)` | `(unique, 0x10001900, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6ac918` | **PTRSUB** | `(unique, 0x10001910, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6ac918` | **PTRADD** | `(unique, 0x10001918, 8)` | `(unique, 0x10001910, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x6ac918` | **PTRSUB** | `(unique, 0x10001920, 8)` | `(unique, 0x10001918, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6ac918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001920, 8), (const, 0x0, 4)` | Store value to memory address |
| 250 | `0x6ac91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 251 | `0x6ac91c` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6ac91c` | **PTRADD** | `(unique, 0x10001130, 8)` | `(unique, 0x10000640, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6ac91c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001130, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6ac920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8)` | Store value to memory address |
| 255 | `0x6ac920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x0, 8)` | Store value to memory address |
| 256 | `0x6ac920` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6ac920` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6ac920` | **PTRADD** | `(unique, 0x10001140, 8)` | `(unique, 0x10000658, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x6ac920` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10001140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6ac924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001938, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 261 | `0x6ac924` | **PTRSUB** | `(unique, 0x10001928, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6ac924` | **PTRADD** | `(unique, 0x10001930, 8)` | `(unique, 0x10001928, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6ac924` | **PTRSUB** | `(unique, 0x10001938, 8)` | `(unique, 0x10001930, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6ac924` | **PTRSUB** | `(unique, 0x10001940, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6ac924` | **PTRADD** | `(unique, 0x10001948, 8)` | `(unique, 0x10001940, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x6ac924` | **PTRSUB** | `(unique, 0x10001950, 8)` | `(unique, 0x10001948, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6ac924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001950, 8), (const, 0x0, 4)` | Store value to memory address |
| 268 | `0x6ac928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 269 | `0x6ac928` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6ac928` | **PTRADD** | `(unique, 0x10001160, 8)` | `(unique, 0x10000678, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x6ac928` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001160, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6ac92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 8)` | Store value to memory address |
| 273 | `0x6ac92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000688, 8), (const, 0x0, 8)` | Store value to memory address |
| 274 | `0x6ac92c` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6ac92c` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6ac92c` | **PTRADD** | `(unique, 0x10001170, 8)` | `(unique, 0x10000690, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x6ac92c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10001170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6ac930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001968, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 279 | `0x6ac930` | **PTRSUB** | `(unique, 0x10001958, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6ac930` | **PTRADD** | `(unique, 0x10001960, 8)` | `(unique, 0x10001958, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x6ac930` | **PTRSUB** | `(unique, 0x10001968, 8)` | `(unique, 0x10001960, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6ac930` | **PTRSUB** | `(unique, 0x10001970, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6ac930` | **PTRADD** | `(unique, 0x10001978, 8)` | `(unique, 0x10001970, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x6ac930` | **PTRSUB** | `(unique, 0x10001980, 8)` | `(unique, 0x10001978, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6ac930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001980, 8), (const, 0x0, 4)` | Store value to memory address |
| 286 | `0x6ac934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 287 | `0x6ac934` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6ac934` | **PTRADD** | `(unique, 0x10001190, 8)` | `(unique, 0x100006b0, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x6ac934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001190, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6ac938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 8)` | Store value to memory address |
| 291 | `0x6ac938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 292 | `0x6ac938` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6ac938` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6ac938` | **PTRADD** | `(unique, 0x100011a0, 8)` | `(unique, 0x100006c8, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x6ac938` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x100011a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6ac93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001998, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 297 | `0x6ac93c` | **PTRSUB** | `(unique, 0x10001988, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6ac93c` | **PTRADD** | `(unique, 0x10001990, 8)` | `(unique, 0x10001988, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x6ac93c` | **PTRSUB** | `(unique, 0x10001998, 8)` | `(unique, 0x10001990, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6ac93c` | **PTRSUB** | `(unique, 0x100019a0, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6ac93c` | **PTRADD** | `(unique, 0x100019a8, 8)` | `(unique, 0x100019a0, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x6ac93c` | **PTRSUB** | `(unique, 0x100019b0, 8)` | `(unique, 0x100019a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6ac93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 304 | `0x6ac940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 305 | `0x6ac940` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6ac940` | **PTRADD** | `(unique, 0x100011c0, 8)` | `(unique, 0x100006e8, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x6ac940` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6ac944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8)` | Store value to memory address |
| 309 | `0x6ac944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 8)` | Store value to memory address |
| 310 | `0x6ac944` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6ac944` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6ac944` | **PTRADD** | `(unique, 0x100011d0, 8)` | `(unique, 0x10000700, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x6ac944` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x100011d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6ac948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019c8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 315 | `0x6ac948` | **PTRSUB** | `(unique, 0x100019b8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6ac948` | **PTRADD** | `(unique, 0x100019c0, 8)` | `(unique, 0x100019b8, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x6ac948` | **PTRSUB** | `(unique, 0x100019c8, 8)` | `(unique, 0x100019c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6ac948` | **PTRSUB** | `(unique, 0x100019d0, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6ac948` | **PTRADD** | `(unique, 0x100019d8, 8)` | `(unique, 0x100019d0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x6ac948` | **PTRSUB** | `(unique, 0x100019e0, 8)` | `(unique, 0x100019d8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6ac948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 322 | `0x6ac94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 323 | `0x6ac94c` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6ac94c` | **PTRADD** | `(unique, 0x100011f0, 8)` | `(unique, 0x10000720, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x6ac94c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6ac950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8)` | Store value to memory address |
| 327 | `0x6ac950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000730, 8), (const, 0x0, 8)` | Store value to memory address |
| 328 | `0x6ac950` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6ac950` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6ac950` | **PTRADD** | `(unique, 0x10001200, 8)` | `(unique, 0x10000738, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x6ac950` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10001200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6ac954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019f8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 333 | `0x6ac954` | **PTRSUB** | `(unique, 0x100019e8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6ac954` | **PTRADD** | `(unique, 0x100019f0, 8)` | `(unique, 0x100019e8, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x6ac954` | **PTRSUB** | `(unique, 0x100019f8, 8)` | `(unique, 0x100019f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6ac954` | **PTRSUB** | `(unique, 0x10001a00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6ac954` | **PTRADD** | `(unique, 0x10001a08, 8)` | `(unique, 0x10001a00, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x6ac954` | **PTRSUB** | `(unique, 0x10001a10, 8)` | `(unique, 0x10001a08, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6ac954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a10, 8), (const, 0x0, 4)` | Store value to memory address |
| 340 | `0x6ac958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 341 | `0x6ac958` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6ac958` | **PTRADD** | `(unique, 0x10001220, 8)` | `(unique, 0x10000758, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x6ac958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001220, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6ac95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8)` | Store value to memory address |
| 345 | `0x6ac95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x0, 8)` | Store value to memory address |
| 346 | `0x6ac95c` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6ac95c` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6ac95c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000770, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6ac960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a28, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 350 | `0x6ac960` | **PTRSUB** | `(unique, 0x10001a18, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6ac960` | **PTRADD** | `(unique, 0x10001a20, 8)` | `(unique, 0x10001a18, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x6ac960` | **PTRSUB** | `(unique, 0x10001a28, 8)` | `(unique, 0x10001a20, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6ac960` | **PTRSUB** | `(unique, 0x10001a30, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6ac960` | **PTRADD** | `(unique, 0x10001a38, 8)` | `(unique, 0x10001a30, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x6ac960` | **PTRSUB** | `(unique, 0x10001a40, 8)` | `(unique, 0x10001a38, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6ac960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a40, 8), (const, 0x0, 4)` | Store value to memory address |
| 357 | `0x6ac964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 358 | `0x6ac964` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6ac964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000790, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6ac968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 8)` | Store value to memory address |
| 361 | `0x6ac968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 362 | `0x6ac968` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6ac968` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6ac968` | **PTRADD** | `(unique, 0x10001248, 8)` | `(unique, 0x100007a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x6ac968` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10001248, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6ac96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a58, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 367 | `0x6ac96c` | **PTRSUB** | `(unique, 0x10001a48, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6ac96c` | **PTRADD** | `(unique, 0x10001a50, 8)` | `(unique, 0x10001a48, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x6ac96c` | **PTRSUB** | `(unique, 0x10001a58, 8)` | `(unique, 0x10001a50, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6ac96c` | **PTRSUB** | `(unique, 0x10001a60, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6ac96c` | **PTRADD** | `(unique, 0x10001a68, 8)` | `(unique, 0x10001a60, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x6ac96c` | **PTRSUB** | `(unique, 0x10001a70, 8)` | `(unique, 0x10001a68, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6ac96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a70, 8), (const, 0x0, 4)` | Store value to memory address |
| 374 | `0x6ac970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 375 | `0x6ac970` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6ac970` | **PTRADD** | `(unique, 0x10001268, 8)` | `(unique, 0x100007c8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x6ac970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001268, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6ac974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8)` | Store value to memory address |
| 379 | `0x6ac974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d8, 8), (const, 0x0, 8)` | Store value to memory address |
| 380 | `0x6ac974` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6ac974` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6ac974` | **PTRADD** | `(unique, 0x10001278, 8)` | `(unique, 0x100007e0, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x6ac974` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10001278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6ac978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a88, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 385 | `0x6ac978` | **PTRSUB** | `(unique, 0x10001a78, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6ac978` | **PTRADD** | `(unique, 0x10001a80, 8)` | `(unique, 0x10001a78, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x6ac978` | **PTRSUB** | `(unique, 0x10001a88, 8)` | `(unique, 0x10001a80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6ac978` | **PTRSUB** | `(unique, 0x10001a90, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6ac978` | **PTRADD** | `(unique, 0x10001a98, 8)` | `(unique, 0x10001a90, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x6ac978` | **PTRSUB** | `(unique, 0x10001aa0, 8)` | `(unique, 0x10001a98, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x6ac978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aa0, 8), (const, 0x0, 4)` | Store value to memory address |
| 392 | `0x6ac97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 393 | `0x6ac97c` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6ac97c` | **PTRADD** | `(unique, 0x10001298, 8)` | `(unique, 0x10000800, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x6ac97c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001298, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6ac980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 8)` | Store value to memory address |
| 397 | `0x6ac980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000810, 8), (const, 0x0, 8)` | Store value to memory address |
| 398 | `0x6ac980` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6ac980` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6ac980` | **PTRADD** | `(unique, 0x100012a8, 8)` | `(unique, 0x10000818, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x6ac980` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x100012a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6ac984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ab8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 403 | `0x6ac984` | **PTRSUB** | `(unique, 0x10001aa8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6ac984` | **PTRADD** | `(unique, 0x10001ab0, 8)` | `(unique, 0x10001aa8, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x6ac984` | **PTRSUB** | `(unique, 0x10001ab8, 8)` | `(unique, 0x10001ab0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x6ac984` | **PTRSUB** | `(unique, 0x10001ac0, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6ac984` | **PTRADD** | `(unique, 0x10001ac8, 8)` | `(unique, 0x10001ac0, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x6ac984` | **PTRSUB** | `(unique, 0x10001ad0, 8)` | `(unique, 0x10001ac8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6ac984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad0, 8), (const, 0x0, 4)` | Store value to memory address |
| 410 | `0x6ac988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 411 | `0x6ac988` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6ac988` | **PTRADD** | `(unique, 0x100012c8, 8)` | `(unique, 0x10000838, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x6ac988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6ac98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 415 | `0x6ac98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000848, 8), (const, 0x0, 8)` | Store value to memory address |
| 416 | `0x6ac98c` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x6ac98c` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6ac98c` | **PTRADD** | `(unique, 0x100012d8, 8)` | `(unique, 0x10000850, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x6ac98c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x100012d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6ac990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ae8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 421 | `0x6ac990` | **PTRSUB** | `(unique, 0x10001ad8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6ac990` | **PTRADD** | `(unique, 0x10001ae0, 8)` | `(unique, 0x10001ad8, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x6ac990` | **PTRSUB** | `(unique, 0x10001ae8, 8)` | `(unique, 0x10001ae0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6ac990` | **PTRSUB** | `(unique, 0x10001af0, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6ac990` | **PTRADD** | `(unique, 0x10001af8, 8)` | `(unique, 0x10001af0, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x6ac990` | **PTRSUB** | `(unique, 0x10001b00, 8)` | `(unique, 0x10001af8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6ac990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b00, 8), (const, 0x0, 4)` | Store value to memory address |
| 428 | `0x6ac994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 429 | `0x6ac994` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6ac994` | **PTRADD** | `(unique, 0x100012f8, 8)` | `(unique, 0x10000870, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x6ac994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6ac998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 433 | `0x6ac998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000880, 8), (const, 0x0, 8)` | Store value to memory address |
| 434 | `0x6ac998` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6ac998` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6ac998` | **PTRADD** | `(unique, 0x10001308, 8)` | `(unique, 0x10000888, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x6ac998` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10001308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6ac99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b18, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 439 | `0x6ac99c` | **PTRSUB** | `(unique, 0x10001b08, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6ac99c` | **PTRADD** | `(unique, 0x10001b10, 8)` | `(unique, 0x10001b08, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x6ac99c` | **PTRSUB** | `(unique, 0x10001b18, 8)` | `(unique, 0x10001b10, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6ac99c` | **PTRSUB** | `(unique, 0x10001b20, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6ac99c` | **PTRADD** | `(unique, 0x10001b28, 8)` | `(unique, 0x10001b20, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x6ac99c` | **PTRSUB** | `(unique, 0x10001b30, 8)` | `(unique, 0x10001b28, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6ac99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b30, 8), (const, 0x0, 4)` | Store value to memory address |
| 446 | `0x6ac9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 447 | `0x6ac9a0` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6ac9a0` | **PTRADD** | `(unique, 0x10001328, 8)` | `(unique, 0x100008a8, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x6ac9a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001328, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6ac9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 451 | `0x6ac9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 452 | `0x6ac9a4` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6ac9a4` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6ac9a4` | **PTRADD** | `(unique, 0x10001338, 8)` | `(unique, 0x100008c0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x6ac9a4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10001338, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6ac9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b48, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 457 | `0x6ac9a8` | **PTRSUB** | `(unique, 0x10001b38, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6ac9a8` | **PTRADD** | `(unique, 0x10001b40, 8)` | `(unique, 0x10001b38, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x6ac9a8` | **PTRSUB** | `(unique, 0x10001b48, 8)` | `(unique, 0x10001b40, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x6ac9a8` | **PTRSUB** | `(unique, 0x10001b50, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x6ac9a8` | **PTRADD** | `(unique, 0x10001b58, 8)` | `(unique, 0x10001b50, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x6ac9a8` | **PTRSUB** | `(unique, 0x10001b60, 8)` | `(unique, 0x10001b58, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6ac9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b60, 8), (const, 0x0, 4)` | Store value to memory address |
| 464 | `0x6ac9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 465 | `0x6ac9ac` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6ac9ac` | **PTRADD** | `(unique, 0x10001358, 8)` | `(unique, 0x100008e0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x6ac9ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001358, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6ac9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 469 | `0x6ac9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f0, 8), (const, 0x0, 8)` | Store value to memory address |
| 470 | `0x6ac9b0` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6ac9b0` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6ac9b0` | **PTRADD** | `(unique, 0x10001368, 8)` | `(unique, 0x100008f8, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x6ac9b0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10001368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6ac9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b78, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 475 | `0x6ac9b4` | **PTRSUB** | `(unique, 0x10001b68, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6ac9b4` | **PTRADD** | `(unique, 0x10001b70, 8)` | `(unique, 0x10001b68, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x6ac9b4` | **PTRSUB** | `(unique, 0x10001b78, 8)` | `(unique, 0x10001b70, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x6ac9b4` | **PTRSUB** | `(unique, 0x10001b80, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6ac9b4` | **PTRADD** | `(unique, 0x10001b88, 8)` | `(unique, 0x10001b80, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x6ac9b4` | **PTRSUB** | `(unique, 0x10001b90, 8)` | `(unique, 0x10001b88, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6ac9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b90, 8), (const, 0x0, 4)` | Store value to memory address |
| 482 | `0x6ac9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 483 | `0x6ac9b8` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6ac9b8` | **PTRADD** | `(unique, 0x10001388, 8)` | `(unique, 0x10000918, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x6ac9b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001388, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x6ac9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 487 | `0x6ac9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000928, 8), (const, 0x0, 8)` | Store value to memory address |
| 488 | `0x6ac9bc` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x6ac9bc` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6ac9bc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000930, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6ac9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ba8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 492 | `0x6ac9c0` | **PTRSUB** | `(unique, 0x10001b98, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6ac9c0` | **PTRADD** | `(unique, 0x10001ba0, 8)` | `(unique, 0x10001b98, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x6ac9c0` | **PTRSUB** | `(unique, 0x10001ba8, 8)` | `(unique, 0x10001ba0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6ac9c0` | **PTRSUB** | `(unique, 0x10001bb0, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6ac9c0` | **PTRADD** | `(unique, 0x10001bb8, 8)` | `(unique, 0x10001bb0, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x6ac9c0` | **PTRSUB** | `(unique, 0x10001bc0, 8)` | `(unique, 0x10001bb8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6ac9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bc0, 8), (const, 0x0, 4)` | Store value to memory address |
| 499 | `0x6ac9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 500 | `0x6ac9c4` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6ac9c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000950, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x6ac9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 503 | `0x6ac9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000960, 8), (const, 0x0, 8)` | Store value to memory address |
| 504 | `0x6ac9c8` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x6ac9c8` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6ac9c8` | **PTRADD** | `(unique, 0x100013b0, 8)` | `(unique, 0x10000968, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x6ac9c8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100013b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6ac9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bd8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 509 | `0x6ac9cc` | **PTRSUB** | `(unique, 0x10001bc8, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6ac9cc` | **PTRADD** | `(unique, 0x10001bd0, 8)` | `(unique, 0x10001bc8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x6ac9cc` | **PTRSUB** | `(unique, 0x10001bd8, 8)` | `(unique, 0x10001bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6ac9cc` | **PTRSUB** | `(unique, 0x10001be0, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x6ac9cc` | **PTRADD** | `(unique, 0x10001be8, 8)` | `(unique, 0x10001be0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x6ac9cc` | **PTRSUB** | `(unique, 0x10001bf0, 8)` | `(unique, 0x10001be8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6ac9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bf0, 8), (const, 0x0, 4)` | Store value to memory address |
| 516 | `0x6ac9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 517 | `0x6ac9d0` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x6ac9d0` | **PTRADD** | `(unique, 0x100013d0, 8)` | `(unique, 0x10000988, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x6ac9d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x6ac9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 8)` | Store value to memory address |
| 521 | `0x6ac9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000998, 8), (const, 0x0, 8)` | Store value to memory address |
| 522 | `0x6ac9d4` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6ac9d4` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x6ac9d4` | **PTRADD** | `(unique, 0x100013e0, 8)` | `(unique, 0x100009a0, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x6ac9d4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100013e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x6ac9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c08, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 527 | `0x6ac9d8` | **PTRSUB** | `(unique, 0x10001bf8, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x6ac9d8` | **PTRADD** | `(unique, 0x10001c00, 8)` | `(unique, 0x10001bf8, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x6ac9d8` | **PTRSUB** | `(unique, 0x10001c08, 8)` | `(unique, 0x10001c00, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6ac9d8` | **PTRSUB** | `(unique, 0x10001c10, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x6ac9d8` | **PTRADD** | `(unique, 0x10001c18, 8)` | `(unique, 0x10001c10, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x6ac9d8` | **PTRSUB** | `(unique, 0x10001c20, 8)` | `(unique, 0x10001c18, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6ac9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c20, 8), (const, 0x0, 4)` | Store value to memory address |
| 534 | `0x6ac9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 535 | `0x6ac9dc` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x6ac9dc` | **PTRADD** | `(unique, 0x10001400, 8)` | `(unique, 0x100009c0, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x6ac9dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001400, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6ac9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 8)` | Store value to memory address |
| 539 | `0x6ac9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d0, 8), (const, 0x0, 8)` | Store value to memory address |
| 540 | `0x6ac9e0` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x6ac9e0` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6ac9e0` | **PTRADD** | `(unique, 0x10001410, 8)` | `(unique, 0x100009d8, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x6ac9e0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10001410, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6ac9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c38, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 545 | `0x6ac9e4` | **PTRSUB** | `(unique, 0x10001c28, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6ac9e4` | **PTRADD** | `(unique, 0x10001c30, 8)` | `(unique, 0x10001c28, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x6ac9e4` | **PTRSUB** | `(unique, 0x10001c38, 8)` | `(unique, 0x10001c30, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x6ac9e4` | **PTRSUB** | `(unique, 0x10001c40, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6ac9e4` | **PTRADD** | `(unique, 0x10001c48, 8)` | `(unique, 0x10001c40, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x6ac9e4` | **PTRSUB** | `(unique, 0x10001c50, 8)` | `(unique, 0x10001c48, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x6ac9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c50, 8), (const, 0x0, 4)` | Store value to memory address |
| 552 | `0x6ac9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 553 | `0x6ac9e8` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x6ac9e8` | **PTRADD** | `(unique, 0x10001430, 8)` | `(unique, 0x100009f8, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x6ac9e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001430, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6ac9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 557 | `0x6ac9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a08, 8), (const, 0x0, 8)` | Store value to memory address |
| 558 | `0x6ac9ec` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6ac9ec` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6ac9ec` | **PTRADD** | `(unique, 0x10001440, 8)` | `(unique, 0x10000a10, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x6ac9ec` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10001440, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6ac9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c68, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 563 | `0x6ac9f0` | **PTRSUB** | `(unique, 0x10001c58, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x6ac9f0` | **PTRADD** | `(unique, 0x10001c60, 8)` | `(unique, 0x10001c58, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x6ac9f0` | **PTRSUB** | `(unique, 0x10001c68, 8)` | `(unique, 0x10001c60, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6ac9f0` | **PTRSUB** | `(unique, 0x10001c70, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x6ac9f0` | **PTRADD** | `(unique, 0x10001c78, 8)` | `(unique, 0x10001c70, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x6ac9f0` | **PTRSUB** | `(unique, 0x10001c80, 8)` | `(unique, 0x10001c78, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6ac9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c80, 8), (const, 0x0, 4)` | Store value to memory address |
| 570 | `0x6ac9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 571 | `0x6ac9f4` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x6ac9f4` | **PTRADD** | `(unique, 0x10001460, 8)` | `(unique, 0x10000a30, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x6ac9f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001460, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x6ac9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 8)` | Store value to memory address |
| 575 | `0x6ac9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a40, 8), (const, 0x0, 8)` | Store value to memory address |
| 576 | `0x6ac9f8` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6ac9f8` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x6ac9f8` | **PTRADD** | `(unique, 0x10001470, 8)` | `(unique, 0x10000a48, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x6ac9f8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10001470, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6ac9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c98, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 581 | `0x6ac9fc` | **PTRSUB** | `(unique, 0x10001c88, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x6ac9fc` | **PTRADD** | `(unique, 0x10001c90, 8)` | `(unique, 0x10001c88, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x6ac9fc` | **PTRSUB** | `(unique, 0x10001c98, 8)` | `(unique, 0x10001c90, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6ac9fc` | **PTRSUB** | `(unique, 0x10001ca0, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6ac9fc` | **PTRADD** | `(unique, 0x10001ca8, 8)` | `(unique, 0x10001ca0, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x6ac9fc` | **PTRSUB** | `(unique, 0x10001cb0, 8)` | `(unique, 0x10001ca8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6ac9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cb0, 8), (const, 0x0, 4)` | Store value to memory address |
| 588 | `0x6aca00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 589 | `0x6aca00` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6aca00` | **PTRADD** | `(unique, 0x10001490, 8)` | `(unique, 0x10000a68, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x6aca00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001490, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x6aca04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 8)` | Store value to memory address |
| 593 | `0x6aca04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a78, 8), (const, 0x0, 8)` | Store value to memory address |
| 594 | `0x6aca04` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6aca04` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6aca04` | **PTRADD** | `(unique, 0x100014a0, 8)` | `(unique, 0x10000a80, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x6aca04` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100014a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x6aca08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cc8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 599 | `0x6aca08` | **PTRSUB** | `(unique, 0x10001cb8, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6aca08` | **PTRADD** | `(unique, 0x10001cc0, 8)` | `(unique, 0x10001cb8, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x6aca08` | **PTRSUB** | `(unique, 0x10001cc8, 8)` | `(unique, 0x10001cc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6aca08` | **PTRSUB** | `(unique, 0x10001cd0, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6aca08` | **PTRADD** | `(unique, 0x10001cd8, 8)` | `(unique, 0x10001cd0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x6aca08` | **PTRSUB** | `(unique, 0x10001ce0, 8)` | `(unique, 0x10001cd8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6aca08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ce0, 8), (const, 0x0, 4)` | Store value to memory address |
| 606 | `0x6aca0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 607 | `0x6aca0c` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6aca0c` | **PTRADD** | `(unique, 0x100014c0, 8)` | `(unique, 0x10000aa0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x6aca0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6aca10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 8)` | Store value to memory address |
| 611 | `0x6aca10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab0, 8), (const, 0x0, 8)` | Store value to memory address |
| 612 | `0x6aca10` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x6aca10` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6aca10` | **PTRADD** | `(unique, 0x100014d0, 8)` | `(unique, 0x10000ab8, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x6aca10` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100014d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6aca14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cf8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 617 | `0x6aca14` | **PTRSUB** | `(unique, 0x10001ce8, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6aca14` | **PTRADD** | `(unique, 0x10001cf0, 8)` | `(unique, 0x10001ce8, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x6aca14` | **PTRSUB** | `(unique, 0x10001cf8, 8)` | `(unique, 0x10001cf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x6aca14` | **PTRSUB** | `(unique, 0x10001d00, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6aca14` | **PTRADD** | `(unique, 0x10001d08, 8)` | `(unique, 0x10001d00, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x6aca14` | **PTRSUB** | `(unique, 0x10001d10, 8)` | `(unique, 0x10001d08, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6aca14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d10, 8), (const, 0x0, 4)` | Store value to memory address |
| 624 | `0x6aca1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d18, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 625 | `0x6aca1c` | **PTRSUB** | `(unique, 0x10001d18, 8)` | `(register, 0x4000, 8), (const, 0x430, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x6aca1c` | **PTRSUB** | `(unique, 0x10001d20, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x6aca1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d20, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 628 | `0x6aca28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 629 | `0x6aca28` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6aca28` | **PTRADD** | `(unique, 0x100014f0, 8)` | `(unique, 0x10000ae0, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x6aca28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6aca2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af8, 8), (const, 0x0, 8)` | Store value to memory address |
| 633 | `0x6aca2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 634 | `0x6aca2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x6aca2c` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x6aca2c` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x6aca2c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000b00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x6aca30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (const, 0x0, 8)` | Store value to memory address |
| 639 | `0x6aca30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b20, 8), (const, 0x0, 8)` | Store value to memory address |
| 640 | `0x6aca30` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x6aca30` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6aca30` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x6aca30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b10, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x6aca30` | **PTRADD** | `(unique, 0x10001510, 8)` | `(unique, 0x10000b28, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x6aca30` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x10001510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x6aca34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 8)` | Store value to memory address |
| 647 | `0x6aca34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b48, 8), (const, 0x0, 8)` | Store value to memory address |
| 648 | `0x6aca34` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6aca34` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x6aca34` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x6aca34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b38, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x6aca34` | **PTRADD** | `(unique, 0x10001528, 8)` | `(unique, 0x10000b50, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x6aca34` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10001528, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x6aca38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (const, 0x0, 8)` | Store value to memory address |
| 655 | `0x6aca38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b70, 8), (const, 0x0, 8)` | Store value to memory address |
| 656 | `0x6aca38` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x6aca38` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6aca38` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6aca38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b60, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x6aca38` | **PTRADD** | `(unique, 0x10001540, 8)` | `(unique, 0x10000b78, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x6aca38` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10001540, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x6aca3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 8)` | Store value to memory address |
| 663 | `0x6aca3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b98, 8), (const, 0x0, 8)` | Store value to memory address |
| 664 | `0x6aca3c` | **PTRSUB** | `(unique, 0x10000b88, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x6aca3c` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x6aca3c` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x6aca3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b88, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x6aca3c` | **PTRADD** | `(unique, 0x10001558, 8)` | `(unique, 0x10000ba0, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x6aca3c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10001558, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x6aca40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000120, 8), (const, 0x0, 8)` | Store value to memory address |
| 671 | `0x6aca40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc0, 8), (const, 0x0, 8)` | Store value to memory address |
| 672 | `0x6aca40` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x6aca40` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6aca40` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x6aca40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bb0, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x6aca40` | **PTRADD** | `(unique, 0x10001570, 8)` | `(unique, 0x10000bc8, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x6aca40` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10001570, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x6aca44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 8)` | Store value to memory address |
| 679 | `0x6aca44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be8, 8), (const, 0x0, 8)` | Store value to memory address |
| 680 | `0x6aca44` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x6aca44` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x6aca44` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6aca44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bd8, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x6aca44` | **PTRADD** | `(unique, 0x10001588, 8)` | `(unique, 0x10000bf0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x6aca44` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10001588, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6aca48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (const, 0x0, 8)` | Store value to memory address |
| 687 | `0x6aca48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c10, 8), (const, 0x0, 8)` | Store value to memory address |
| 688 | `0x6aca48` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x6aca48` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x6aca48` | **PTRSUB** | `(unique, 0x10000c18, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x6aca48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c00, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x6aca48` | **PTRADD** | `(unique, 0x100015a0, 8)` | `(unique, 0x10000c18, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x6aca48` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100015a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x6aca4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 8)` | Store value to memory address |
| 695 | `0x6aca4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c28, 8), (const, 0x0, 8)` | Store value to memory address |
| 696 | `0x6aca4c` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x6aca4c` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x6aca4c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000c30, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x6aca50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 8)` | Store value to memory address |
| 700 | `0x6aca50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c40, 8), (const, 0x0, 8)` | Store value to memory address |
| 701 | `0x6aca50` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x6aca50` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x6aca50` | **PTRADD** | `(unique, 0x100015b8, 8)` | `(unique, 0x10000c48, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x6aca50` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100015b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x6aca54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 8)` | Store value to memory address |
| 706 | `0x6aca54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c58, 8), (const, 0x0, 8)` | Store value to memory address |
| 707 | `0x6aca54` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x6aca54` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6aca54` | **PTRADD** | `(unique, 0x100015c8, 8)` | `(unique, 0x10000c60, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x6aca54` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100015c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x6aca58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000150, 8), (const, 0x0, 8)` | Store value to memory address |
| 712 | `0x6aca58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c70, 8), (const, 0x0, 8)` | Store value to memory address |
| 713 | `0x6aca58` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x6aca58` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x6aca58` | **PTRADD** | `(unique, 0x100015d8, 8)` | `(unique, 0x10000c78, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x6aca58` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100015d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x6aca5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 8)` | Store value to memory address |
| 718 | `0x6aca5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c88, 8), (const, 0x0, 8)` | Store value to memory address |
| 719 | `0x6aca5c` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x6aca5c` | **PTRSUB** | `(unique, 0x10000c90, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6aca5c` | **PTRADD** | `(unique, 0x100015e8, 8)` | `(unique, 0x10000c90, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x6aca5c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100015e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x6aca60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x0, 8)` | Store value to memory address |
| 724 | `0x6aca60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca0, 8), (const, 0x0, 8)` | Store value to memory address |
| 725 | `0x6aca60` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x6aca60` | **PTRSUB** | `(unique, 0x10000ca8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x6aca60` | **PTRADD** | `(unique, 0x100015f8, 8)` | `(unique, 0x10000ca8, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x6aca60` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100015f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x6aca64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 8)` | Store value to memory address |
| 730 | `0x6aca64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb8, 8), (const, 0x0, 8)` | Store value to memory address |
| 731 | `0x6aca64` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x6aca64` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x6aca64` | **PTRADD** | `(unique, 0x10001608, 8)` | `(unique, 0x10000cc0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x6aca64` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10001608, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x6aca68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x0, 8)` | Store value to memory address |
| 736 | `0x6aca68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd0, 8), (const, 0x0, 8)` | Store value to memory address |
| 737 | `0x6aca68` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x6aca68` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x6aca68` | **PTRADD** | `(unique, 0x10001618, 8)` | `(unique, 0x10000cd8, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x6aca68` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10001618, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6aca6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0x0, 8)` | Store value to memory address |
| 742 | `0x6aca6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce8, 8), (const, 0x0, 8)` | Store value to memory address |
| 743 | `0x6aca6c` | **PTRSUB** | `(unique, 0x10000ce8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6aca6c` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x6aca6c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000cf0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6aca70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x0, 8)` | Store value to memory address |
| 747 | `0x6aca70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d00, 8), (const, 0x0, 8)` | Store value to memory address |
| 748 | `0x6aca70` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x6aca70` | **PTRSUB** | `(unique, 0x10000d08, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x6aca70` | **PTRADD** | `(unique, 0x10001630, 8)` | `(unique, 0x10000d08, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x6aca70` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10001630, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x6aca74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0x0, 8)` | Store value to memory address |
| 753 | `0x6aca74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d18, 8), (const, 0x0, 8)` | Store value to memory address |
| 754 | `0x6aca74` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x6aca74` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x6aca74` | **PTRADD** | `(unique, 0x10001640, 8)` | `(unique, 0x10000d20, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x6aca74` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10001640, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6aca78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 8)` | Store value to memory address |
| 759 | `0x6aca78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d30, 8), (const, 0x0, 8)` | Store value to memory address |
| 760 | `0x6aca78` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x6aca78` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x6aca78` | **PTRADD** | `(unique, 0x10001650, 8)` | `(unique, 0x10000d38, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x6aca78` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10001650, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x6aca7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (const, 0x0, 8)` | Store value to memory address |
| 765 | `0x6aca7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d48, 8), (const, 0x0, 8)` | Store value to memory address |
| 766 | `0x6aca7c` | **PTRSUB** | `(unique, 0x10000d48, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x6aca7c` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x6aca7c` | **PTRADD** | `(unique, 0x10001660, 8)` | `(unique, 0x10000d50, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x6aca7c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10001660, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x6aca80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 771 | `0x6aca80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d60, 8), (const, 0x0, 8)` | Store value to memory address |
| 772 | `0x6aca80` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x6aca80` | **PTRSUB** | `(unique, 0x10000d68, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x6aca80` | **PTRADD** | `(unique, 0x10001670, 8)` | `(unique, 0x10000d68, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x6aca80` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10001670, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x6aca84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 777 | `0x6aca84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d78, 8), (const, 0x0, 8)` | Store value to memory address |
| 778 | `0x6aca84` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6aca84` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x6aca84` | **PTRADD** | `(unique, 0x10001680, 8)` | `(unique, 0x10000d80, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 781 | `0x6aca84` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10001680, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x6aca88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 783 | `0x6aca88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d90, 8), (const, 0x0, 8)` | Store value to memory address |
| 784 | `0x6aca88` | **PTRSUB** | `(unique, 0x10000d90, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x6aca88` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x6aca88` | **PTRADD** | `(unique, 0x10001690, 8)` | `(unique, 0x10000d98, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 787 | `0x6aca88` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10001690, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x6aca8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 789 | `0x6aca8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da8, 8), (const, 0x0, 8)` | Store value to memory address |
| 790 | `0x6aca8c` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x6aca8c` | **PTRSUB** | `(unique, 0x10000db0, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x6aca8c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000db0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x6aca90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 794 | `0x6aca90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc0, 8), (const, 0x0, 8)` | Store value to memory address |
| 795 | `0x6aca90` | **PTRSUB** | `(unique, 0x10000dc0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x6aca90` | **PTRSUB** | `(unique, 0x10000dc8, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x6aca90` | **PTRADD** | `(unique, 0x100016a8, 8)` | `(unique, 0x10000dc8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x6aca90` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100016a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x6aca94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 800 | `0x6aca94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd8, 8), (const, 0x0, 8)` | Store value to memory address |
| 801 | `0x6aca94` | **PTRSUB** | `(unique, 0x10000dd8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x6aca94` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x6aca94` | **PTRADD** | `(unique, 0x100016b8, 8)` | `(unique, 0x10000de0, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x6aca94` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100016b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x6aca98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0x0, 8)` | Store value to memory address |
| 806 | `0x6aca98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df0, 8), (const, 0x0, 8)` | Store value to memory address |
| 807 | `0x6aca98` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x6aca98` | **PTRSUB** | `(unique, 0x10000df8, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x6aca98` | **PTRADD** | `(unique, 0x100016c8, 8)` | `(unique, 0x10000df8, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x6aca98` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100016c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x6aca9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0x0, 8)` | Store value to memory address |
| 812 | `0x6aca9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e08, 8), (const, 0x0, 8)` | Store value to memory address |
| 813 | `0x6aca9c` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x6aca9c` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x6aca9c` | **PTRADD** | `(unique, 0x100016d8, 8)` | `(unique, 0x10000e10, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x6aca9c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100016d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x6acaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 818 | `0x6acaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e20, 8), (const, 0x0, 8)` | Store value to memory address |
| 819 | `0x6acaa0` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x6acaa0` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x6acaa0` | **PTRADD** | `(unique, 0x100016e8, 8)` | `(unique, 0x10000e28, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 822 | `0x6acaa0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100016e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x6acaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0x0, 8)` | Store value to memory address |
| 824 | `0x6acaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e38, 8), (const, 0x0, 8)` | Store value to memory address |
| 825 | `0x6acaa4` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x6acaa4` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6acaa4` | **PTRADD** | `(unique, 0x100016f8, 8)` | `(unique, 0x10000e40, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x6acaa4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100016f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x6acaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (const, 0x0, 8)` | Store value to memory address |
| 830 | `0x6acaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e50, 8), (const, 0x0, 8)` | Store value to memory address |
| 831 | `0x6acaa8` | **PTRSUB** | `(unique, 0x10000e50, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x6acaa8` | **PTRSUB** | `(unique, 0x10000e58, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x6acaa8` | **PTRADD** | `(unique, 0x10001708, 8)` | `(unique, 0x10000e58, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x6acaa8` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10001708, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x6acaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001d28, 8)` | Store value to memory address |
| 836 | `0x6acaac` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xd8c130, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x6acaac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x6acaac` | **PTRSUB** | `(unique, 0x10001d28, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 839 | `0x6acab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0x0, 8)` | Store value to memory address |
| 840 | `0x6acab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 841 | `0x6acab0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x6acab0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x6acac4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 779 | 1678 | 899 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 205

## Decompiler AST

Nodes: 1690 | Edges: 1689

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ac824 | — |
| stmt_0 | StmtNode | assignment | 0x6ac83c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ac840 | 1 |
| expr_3 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ac840 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000210, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ac844 | 3 |
| expr_7 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ac844 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ac848 | 5 |
| expr_11 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ac848 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ac84c | 7 |
| expr_15 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ac84c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000240, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ac850 | 9 |
| expr_19 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ac850 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000250, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ac854 | 11 |
| expr_23 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ac854 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000260, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ac858 | 13 |
| expr_27 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ac858 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000270, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ac85c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ac860 | 16 |
| expr_33 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ac860 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000288, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ac864 | 18 |
| expr_37 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ac864 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ac868 | 20 |
| expr_41 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ac868 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ac86c | 22 |
| expr_45 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ac86c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ac870 | 24 |
| expr_49 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ac870 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ac874 | 26 |
| expr_53 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ac874 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d8, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ac878 | 28 |
| expr_57 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ac878 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e8, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ac87c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ac880 | 31 |
| expr_63 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ac880 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000300, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ac884 | 33 |
| expr_67 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ac884 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000310, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ac888 | 35 |
| expr_71 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ac888 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ac88c | 37 |
| expr_75 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ac88c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000330, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ac890 | 39 |
| expr_79 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ac890 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000340, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ac894 | 41 |
| expr_83 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ac894 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ac898 | 43 |
| expr_87 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ac898 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000360, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6ac89c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ac89c | 46 |
| expr_93 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ac89c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000370, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6ac8a0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ac8a0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ac8a0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000f30, 8) (unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_102 | StmtNode | assignment | 0x6ac8a0 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f30, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6ac8a4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ac8a4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ac8a4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000f40, 8) (unique, 0x10000390, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_110 | StmtNode | assignment | 0x6ac8a4 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f40, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6ac8a8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ac8a8 | 57 |
| expr_115 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ac8a8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000f50, 8) (unique, 0x100003a0, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_118 | StmtNode | assignment | 0x6ac8a8 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f50, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6ac8ac | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ac8ac | 61 |
| expr_123 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ac8ac | 62 |
| expr_125 | ExprNode | (unique, 0x10000f60, 8) (unique, 0x100003b0, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_126 | StmtNode | assignment | 0x6ac8ac | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f60, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6ac8b0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ac8b0 | 65 |
| expr_131 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ac8b0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000f70, 8) (unique, 0x100003c0, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_134 | StmtNode | assignment | 0x6ac8b0 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f70, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6ac8b4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ac8b4 | 69 |
| expr_139 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ac8b4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000f80, 8) (unique, 0x100003d0, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_142 | StmtNode | assignment | 0x6ac8b4 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f80, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6ac8b8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ac8b8 | 73 |
| expr_147 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ac8b8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000f90, 8) (unique, 0x100003e0, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_150 | StmtNode | assignment | 0x6ac8b8 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f90, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6ac8bc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6ac8bc | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ac8bc | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ac8bc | 79 |
| expr_159 | ExprNode | (unique, 0x100003f8, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ac8bc | 80 |
| expr_161 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ac8bc | 81 |
| expr_163 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000400, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6ac8c0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001728, 8), (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ac8c0 | 83 |
| expr_167 | ExprNode | (unique, 0x10001718, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ac8c0 | 84 |
| expr_169 | ExprNode | (unique, 0x10001720, 8) (unique, 0x10001718, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_170 | StmtNode | assignment | 0x6ac8c0 | 85 |
| expr_171 | ExprNode | (unique, 0x10001728, 8) (unique, 0x10001720, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ac8c0 | 86 |
| expr_173 | ExprNode | (unique, 0x10001730, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ac8c0 | 87 |
| expr_175 | ExprNode | (unique, 0x10001738, 8) (unique, 0x10001730, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_176 | StmtNode | assignment | 0x6ac8c0 | 88 |
| expr_177 | ExprNode | (unique, 0x10001740, 8) (unique, 0x10001738, 8), (const, 0x14, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6ac8c0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001740, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | store | 0x6ac8c4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6ac8c4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ac8c4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ac8c4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000430, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ac8c4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000438, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ac8c4 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ac8c4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000fb8, 8) (unique, 0x10000438, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_194 | StmtNode | assignment | 0x6ac8c4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000fb8, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x6ac8c8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001758, 8), (const, 0xffffffff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ac8c8 | 99 |
| expr_199 | ExprNode | (unique, 0x10001748, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ac8c8 | 100 |
| expr_201 | ExprNode | (unique, 0x10001750, 8) (unique, 0x10001748, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_202 | StmtNode | assignment | 0x6ac8c8 | 101 |
| expr_203 | ExprNode | (unique, 0x10001758, 8) (unique, 0x10001750, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ac8c8 | 102 |
| expr_205 | ExprNode | (unique, 0x10001760, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ac8c8 | 103 |
| expr_207 | ExprNode | (unique, 0x10001768, 8) (unique, 0x10001760, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_208 | StmtNode | assignment | 0x6ac8c8 | 104 |
| expr_209 | ExprNode | (unique, 0x10001770, 8) (unique, 0x10001768, 8), (const, 0x14, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6ac8c8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001770, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | store | 0x6ac8cc | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | store | 0x6ac8cc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ac8cc | 108 |
| expr_217 | ExprNode | (unique, 0x10000458, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ac8cc | 109 |
| expr_219 | ExprNode | (unique, 0x10000468, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ac8cc | 110 |
| expr_221 | ExprNode | (unique, 0x10000470, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ac8cc | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000458, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ac8cc | 112 |
| expr_225 | ExprNode | (unique, 0x10000fe0, 8) (unique, 0x10000470, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_226 | StmtNode | assignment | 0x6ac8cc | 113 |
| expr_227 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000fe0, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6ac8d0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001788, 8), (const, 0xffffffff, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ac8d0 | 115 |
| expr_231 | ExprNode | (unique, 0x10001778, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ac8d0 | 116 |
| expr_233 | ExprNode | (unique, 0x10001780, 8) (unique, 0x10001778, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_234 | StmtNode | assignment | 0x6ac8d0 | 117 |
| expr_235 | ExprNode | (unique, 0x10001788, 8) (unique, 0x10001780, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ac8d0 | 118 |
| expr_237 | ExprNode | (unique, 0x10001790, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ac8d0 | 119 |
| expr_239 | ExprNode | (unique, 0x10001798, 8) (unique, 0x10001790, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_240 | StmtNode | assignment | 0x6ac8d0 | 120 |
| expr_241 | ExprNode | (unique, 0x100017a0, 8) (unique, 0x10001798, 8), (const, 0x14, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6ac8d0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100017a0, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | store | 0x6ac8d4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x6ac8d4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ac8d4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000490, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ac8d4 | 125 |
| expr_251 | ExprNode | (unique, 0x100004a0, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ac8d4 | 126 |
| expr_253 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ac8d4 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000490, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ac8d4 | 128 |
| expr_257 | ExprNode | (unique, 0x10001008, 8) (unique, 0x100004a8, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_258 | StmtNode | assignment | 0x6ac8d4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10001008, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x6ac8d8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100017b8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ac8d8 | 131 |
| expr_263 | ExprNode | (unique, 0x100017a8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ac8d8 | 132 |
| expr_265 | ExprNode | (unique, 0x100017b0, 8) (unique, 0x100017a8, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_266 | StmtNode | assignment | 0x6ac8d8 | 133 |
| expr_267 | ExprNode | (unique, 0x100017b8, 8) (unique, 0x100017b0, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ac8d8 | 134 |
| expr_269 | ExprNode | (unique, 0x100017c0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ac8d8 | 135 |
| expr_271 | ExprNode | (unique, 0x100017c8, 8) (unique, 0x100017c0, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_272 | StmtNode | assignment | 0x6ac8d8 | 136 |
| expr_273 | ExprNode | (unique, 0x100017d0, 8) (unique, 0x100017c8, 8), (const, 0x14, 8) | — | — |
| stmt_274 | StmtNode | store | 0x6ac8d8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100017d0, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | store | 0x6ac8dc | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6ac8dc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ac8dc | 140 |
| expr_281 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ac8dc | 141 |
| expr_283 | ExprNode | (unique, 0x100004d8, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ac8dc | 142 |
| expr_285 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ac8dc | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004c8, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ac8dc | 144 |
| expr_289 | ExprNode | (unique, 0x10001030, 8) (unique, 0x100004e0, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_290 | StmtNode | assignment | 0x6ac8dc | 145 |
| expr_291 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10001030, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6ac8e0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100017e8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ac8e0 | 147 |
| expr_295 | ExprNode | (unique, 0x100017d8, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ac8e0 | 148 |
| expr_297 | ExprNode | (unique, 0x100017e0, 8) (unique, 0x100017d8, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_298 | StmtNode | assignment | 0x6ac8e0 | 149 |
| expr_299 | ExprNode | (unique, 0x100017e8, 8) (unique, 0x100017e0, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ac8e0 | 150 |
| expr_301 | ExprNode | (unique, 0x100017f0, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ac8e0 | 151 |
| expr_303 | ExprNode | (unique, 0x100017f8, 8) (unique, 0x100017f0, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_304 | StmtNode | assignment | 0x6ac8e0 | 152 |
| expr_305 | ExprNode | (unique, 0x10001800, 8) (unique, 0x100017f8, 8), (const, 0x14, 8) | — | — |
| stmt_306 | StmtNode | store | 0x6ac8e0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001800, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | store | 0x6ac8e4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | store | 0x6ac8e4 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ac8e4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6ac8e4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000510, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ac8e4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000518, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ac8e4 | 159 |
| expr_319 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000500, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ac8e4 | 160 |
| expr_321 | ExprNode | (unique, 0x10001058, 8) (unique, 0x10000518, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_322 | StmtNode | assignment | 0x6ac8e4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10001058, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | store | 0x6ac8e8 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001818, 8), (const, 0xffffffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ac8e8 | 163 |
| expr_327 | ExprNode | (unique, 0x10001808, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ac8e8 | 164 |
| expr_329 | ExprNode | (unique, 0x10001810, 8) (unique, 0x10001808, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_330 | StmtNode | assignment | 0x6ac8e8 | 165 |
| expr_331 | ExprNode | (unique, 0x10001818, 8) (unique, 0x10001810, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ac8e8 | 166 |
| expr_333 | ExprNode | (unique, 0x10001820, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ac8e8 | 167 |
| expr_335 | ExprNode | (unique, 0x10001828, 8) (unique, 0x10001820, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_336 | StmtNode | assignment | 0x6ac8e8 | 168 |
| expr_337 | ExprNode | (unique, 0x10001830, 8) (unique, 0x10001828, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | store | 0x6ac8e8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001830, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | store | 0x6ac8ec | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | store | 0x6ac8ec | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ac8ec | 172 |
| expr_345 | ExprNode | (unique, 0x10000538, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ac8ec | 173 |
| expr_347 | ExprNode | (unique, 0x10000548, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ac8ec | 174 |
| expr_349 | ExprNode | (unique, 0x10000550, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ac8ec | 175 |
| expr_351 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000538, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ac8ec | 176 |
| expr_353 | ExprNode | (unique, 0x10001080, 8) (unique, 0x10000550, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_354 | StmtNode | assignment | 0x6ac8ec | 177 |
| expr_355 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10001080, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | store | 0x6ac8f0 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001848, 8), (const, 0xffffffff, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ac8f0 | 179 |
| expr_359 | ExprNode | (unique, 0x10001838, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ac8f0 | 180 |
| expr_361 | ExprNode | (unique, 0x10001840, 8) (unique, 0x10001838, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_362 | StmtNode | assignment | 0x6ac8f0 | 181 |
| expr_363 | ExprNode | (unique, 0x10001848, 8) (unique, 0x10001840, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ac8f0 | 182 |
| expr_365 | ExprNode | (unique, 0x10001850, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ac8f0 | 183 |
| expr_367 | ExprNode | (unique, 0x10001858, 8) (unique, 0x10001850, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_368 | StmtNode | assignment | 0x6ac8f0 | 184 |
| expr_369 | ExprNode | (unique, 0x10001860, 8) (unique, 0x10001858, 8), (const, 0x14, 8) | — | — |
| stmt_370 | StmtNode | store | 0x6ac8f0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001860, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | store | 0x6ac8f4 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | store | 0x6ac8f4 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ac8f4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000570, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ac8f4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000580, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ac8f4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000588, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ac8f4 | 191 |
| expr_383 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000570, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ac8f4 | 192 |
| expr_385 | ExprNode | (unique, 0x100010a8, 8) (unique, 0x10000588, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_386 | StmtNode | assignment | 0x6ac8f4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000038, 8) (unique, 0x100010a8, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | store | 0x6ac8f8 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001878, 8), (const, 0xffffffff, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6ac8f8 | 195 |
| expr_391 | ExprNode | (unique, 0x10001868, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ac8f8 | 196 |
| expr_393 | ExprNode | (unique, 0x10001870, 8) (unique, 0x10001868, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_394 | StmtNode | assignment | 0x6ac8f8 | 197 |
| expr_395 | ExprNode | (unique, 0x10001878, 8) (unique, 0x10001870, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ac8f8 | 198 |
| expr_397 | ExprNode | (unique, 0x10001880, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ac8f8 | 199 |
| expr_399 | ExprNode | (unique, 0x10001888, 8) (unique, 0x10001880, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_400 | StmtNode | assignment | 0x6ac8f8 | 200 |
| expr_401 | ExprNode | (unique, 0x10001890, 8) (unique, 0x10001888, 8), (const, 0x14, 8) | — | — |
| stmt_402 | StmtNode | store | 0x6ac8f8 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001890, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | store | 0x6ac8fc | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | store | 0x6ac8fc | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ac8fc | 204 |
| expr_409 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ac8fc | 205 |
| expr_411 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ac8fc | 206 |
| expr_413 | ExprNode | (unique, 0x10000040, 8) (unique, 0x100005b0, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | store | 0x6ac900 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018a8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ac900 | 208 |
| expr_417 | ExprNode | (unique, 0x10001898, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ac900 | 209 |
| expr_419 | ExprNode | (unique, 0x100018a0, 8) (unique, 0x10001898, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_420 | StmtNode | assignment | 0x6ac900 | 210 |
| expr_421 | ExprNode | (unique, 0x100018a8, 8) (unique, 0x100018a0, 8), (const, 0x10, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6ac900 | 211 |
| expr_423 | ExprNode | (unique, 0x100018b0, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ac900 | 212 |
| expr_425 | ExprNode | (unique, 0x100018b8, 8) (unique, 0x100018b0, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_426 | StmtNode | assignment | 0x6ac900 | 213 |
| expr_427 | ExprNode | (unique, 0x100018c0, 8) (unique, 0x100018b8, 8), (const, 0x14, 8) | — | — |
| stmt_428 | StmtNode | store | 0x6ac900 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018c0, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | store | 0x6ac904 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ac904 | 216 |
| expr_433 | ExprNode | (unique, 0x100005d0, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ac904 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d0, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | store | 0x6ac908 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | store | 0x6ac908 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e0, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6ac908 | 220 |
| expr_441 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ac908 | 221 |
| expr_443 | ExprNode | (unique, 0x100005e8, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ac908 | 222 |
| expr_445 | ExprNode | (unique, 0x100010e0, 8) (unique, 0x100005e8, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_446 | StmtNode | assignment | 0x6ac908 | 223 |
| expr_447 | ExprNode | (unique, 0x10000048, 8) (unique, 0x100010e0, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | store | 0x6ac90c | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018d8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ac90c | 225 |
| expr_451 | ExprNode | (unique, 0x100018c8, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6ac90c | 226 |
| expr_453 | ExprNode | (unique, 0x100018d0, 8) (unique, 0x100018c8, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_454 | StmtNode | assignment | 0x6ac90c | 227 |
| expr_455 | ExprNode | (unique, 0x100018d8, 8) (unique, 0x100018d0, 8), (const, 0x10, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6ac90c | 228 |
| expr_457 | ExprNode | (unique, 0x100018e0, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ac90c | 229 |
| expr_459 | ExprNode | (unique, 0x100018e8, 8) (unique, 0x100018e0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_460 | StmtNode | assignment | 0x6ac90c | 230 |
| expr_461 | ExprNode | (unique, 0x100018f0, 8) (unique, 0x100018e8, 8), (const, 0x14, 8) | — | — |
| stmt_462 | StmtNode | store | 0x6ac90c | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100018f0, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | store | 0x6ac910 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x6ac910 | 233 |
| expr_467 | ExprNode | (unique, 0x10000608, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6ac910 | 234 |
| expr_469 | ExprNode | (unique, 0x10001100, 8) (unique, 0x10000608, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_470 | StmtNode | assignment | 0x6ac910 | 235 |
| expr_471 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001100, 8), (const, 0x18, 8) | — | — |
| stmt_472 | StmtNode | store | 0x6ac914 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | store | 0x6ac914 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x6ac914 | 238 |
| expr_477 | ExprNode | (unique, 0x10000618, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x6ac914 | 239 |
| expr_479 | ExprNode | (unique, 0x10000620, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x6ac914 | 240 |
| expr_481 | ExprNode | (unique, 0x10001110, 8) (unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_482 | StmtNode | assignment | 0x6ac914 | 241 |
| expr_483 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10001110, 8), (const, 0x8, 8) | — | — |
| stmt_484 | StmtNode | store | 0x6ac918 | 242 |
| expr_485 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001908, 8), (const, 0xffffffff, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x6ac918 | 243 |
| expr_487 | ExprNode | (unique, 0x100018f8, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x6ac918 | 244 |
| expr_489 | ExprNode | (unique, 0x10001900, 8) (unique, 0x100018f8, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_490 | StmtNode | assignment | 0x6ac918 | 245 |
| expr_491 | ExprNode | (unique, 0x10001908, 8) (unique, 0x10001900, 8), (const, 0x10, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x6ac918 | 246 |
| expr_493 | ExprNode | (unique, 0x10001910, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x6ac918 | 247 |
| expr_495 | ExprNode | (unique, 0x10001918, 8) (unique, 0x10001910, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_496 | StmtNode | assignment | 0x6ac918 | 248 |
| expr_497 | ExprNode | (unique, 0x10001920, 8) (unique, 0x10001918, 8), (const, 0x14, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ac83c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 1 | 0x6ac840 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 2 | 0x6ac840 | (unique, 0x23700, 8) = ptradd((unique, 0x10000210, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000210, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 3 | 0x6ac844 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 4 | 0x6ac844 | (unique, 0x23700, 8) = ptradd((unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000220, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6ac848 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 6 | 0x6ac848 | (unique, 0x23700, 8) = ptradd((unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000230, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6ac84c | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 8 | 0x6ac84c | (unique, 0x23700, 8) = ptradd((unique, 0x10000240, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000240, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6ac850 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 10 | 0x6ac850 | (unique, 0x23700, 8) = ptradd((unique, 0x10000250, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000250, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6ac854 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 12 | 0x6ac854 | (unique, 0x23700, 8) = ptradd((unique, 0x10000260, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000260, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6ac858 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 14 | 0x6ac858 | (unique, 0x23700, 8) = ptradd((unique, 0x10000270, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000270, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6ac85c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 16 | 0x6ac860 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 17 | 0x6ac860 | (unique, 0x23700, 8) = ptradd((unique, 0x10000288, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000288, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6ac864 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 19 | 0x6ac864 | (unique, 0x23700, 8) = ptradd((unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000298, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 20 | 0x6ac868 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 21 | 0x6ac868 | (unique, 0x23700, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a8, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 22 | 0x6ac86c | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 23 | 0x6ac86c | (unique, 0x23700, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6ac870 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 25 | 0x6ac870 | (unique, 0x23700, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6ac874 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 27 | 0x6ac874 | (unique, 0x23700, 8) = ptradd((unique, 0x100002d8, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d8, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6ac878 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 29 | 0x6ac878 | (unique, 0x23700, 8) = ptradd((unique, 0x100002e8, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e8, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 30 | 0x6ac87c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 31 | 0x6ac880 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 32 | 0x6ac880 | (unique, 0x23700, 8) = ptradd((unique, 0x10000300, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000300, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 33 | 0x6ac884 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 34 | 0x6ac884 | (unique, 0x23700, 8) = ptradd((unique, 0x10000310, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000310, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 35 | 0x6ac888 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 36 | 0x6ac888 | (unique, 0x23700, 8) = ptradd((unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000320, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 37 | 0x6ac88c | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 38 | 0x6ac88c | (unique, 0x23700, 8) = ptradd((unique, 0x10000330, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000330, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 39 | 0x6ac890 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 40 | 0x6ac890 | (unique, 0x23700, 8) = ptradd((unique, 0x10000340, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000340, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6ac894 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 42 | 0x6ac894 | (unique, 0x23700, 8) = ptradd((unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000350, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 43 | 0x6ac898 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 44 | 0x6ac898 | (unique, 0x23700, 8) = ptradd((unique, 0x10000360, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000360, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 45 | 0x6ac89c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 46 | 0x6ac89c | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6ac89c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000370, 8), (const, 0x18, 8) | inferred |
| 48 | 0x6ac8a0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x6ac8a0 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x6ac8a0 | (unique, 0x10000f30, 8) = ptradd((unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000f30, 8) | (unique, 0x10000380, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6ac8a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f30, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f30, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6ac8a4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 53 | 0x6ac8a4 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x6ac8a4 | (unique, 0x10000f40, 8) = ptradd((unique, 0x10000390, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000f40, 8) | (unique, 0x10000390, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 55 | 0x6ac8a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f40, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f40, 8), (const, 0x18, 8) | inferred |
| 56 | 0x6ac8a8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 57 | 0x6ac8a8 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6ac8a8 | (unique, 0x10000f50, 8) = ptradd((unique, 0x100003a0, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000f50, 8) | (unique, 0x100003a0, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 59 | 0x6ac8a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f50, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f50, 8), (const, 0x18, 8) | inferred |
| 60 | 0x6ac8ac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 61 | 0x6ac8ac | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6ac8ac | (unique, 0x10000f60, 8) = ptradd((unique, 0x100003b0, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000f60, 8) | (unique, 0x100003b0, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 63 | 0x6ac8ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f60, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f60, 8), (const, 0x18, 8) | inferred |
| 64 | 0x6ac8b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 65 | 0x6ac8b0 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x6ac8b0 | (unique, 0x10000f70, 8) = ptradd((unique, 0x100003c0, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000f70, 8) | (unique, 0x100003c0, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 67 | 0x6ac8b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f70, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f70, 8), (const, 0x18, 8) | inferred |
| 68 | 0x6ac8b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x6ac8b4 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x6ac8b4 | (unique, 0x10000f80, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000f80, 8) | (unique, 0x100003d0, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 71 | 0x6ac8b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f80, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f80, 8), (const, 0x18, 8) | inferred |
| 72 | 0x6ac8b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 73 | 0x6ac8b8 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x6ac8b8 | (unique, 0x10000f90, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000f90, 8) | (unique, 0x100003e0, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 75 | 0x6ac8b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f90, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f90, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6ac8bc | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 77 | 0x6ac8bc | *((unique, 0x100003f8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 8) | exact |
| 78 | 0x6ac8bc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x6ac8bc | (unique, 0x100003f8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6ac8bc | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 81 | 0x6ac8bc | (unique, 0x10000000, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000400, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6ac8c0 | *((unique, 0x10001728, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001728, 8), (const, 0xffffffff, 4) | exact |
| 83 | 0x6ac8c0 | (unique, 0x10001718, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001718, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x6ac8c0 | (unique, 0x10001720, 8) = ptradd((unique, 0x10001718, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10001720, 8) | (unique, 0x10001718, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 85 | 0x6ac8c0 | (unique, 0x10001728, 8) = ptrsub((unique, 0x10001720, 8), (const, 0x10, 8)) | (unique, 0x10001728, 8) | (unique, 0x10001720, 8), (const, 0x10, 8) | inferred |
| 86 | 0x6ac8c0 | (unique, 0x10001730, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001730, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 87 | 0x6ac8c0 | (unique, 0x10001738, 8) = ptradd((unique, 0x10001730, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10001738, 8) | (unique, 0x10001730, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 88 | 0x6ac8c0 | (unique, 0x10001740, 8) = ptrsub((unique, 0x10001738, 8), (const, 0x14, 8)) | (unique, 0x10001740, 8) | (unique, 0x10001738, 8), (const, 0x14, 8) | inferred |
| 89 | 0x6ac8c0 | *((unique, 0x10001740, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001740, 8), (const, 0x0, 4) | exact |
| 90 | 0x6ac8c4 | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 91 | 0x6ac8c4 | *((unique, 0x10000430, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000430, 8), (const, 0x0, 8) | exact |
| 92 | 0x6ac8c4 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 93 | 0x6ac8c4 | (unique, 0x10000430, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6ac8c4 | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 95 | 0x6ac8c4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 96 | 0x6ac8c4 | (unique, 0x10000fb8, 8) = ptradd((unique, 0x10000438, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000fb8, 8) | (unique, 0x10000438, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 97 | 0x6ac8c4 | (unique, 0x10000008, 8) = ptrsub((unique, 0x10000fb8, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000fb8, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6ac8c8 | *((unique, 0x10001758, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001758, 8), (const, 0xffffffff, 4) | exact |
| 99 | 0x6ac8c8 | (unique, 0x10001748, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001748, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x6ac8c8 | (unique, 0x10001750, 8) = ptradd((unique, 0x10001748, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10001750, 8) | (unique, 0x10001748, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6ac8c8 | (unique, 0x10001758, 8) = ptrsub((unique, 0x10001750, 8), (const, 0x10, 8)) | (unique, 0x10001758, 8) | (unique, 0x10001750, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6ac8c8 | (unique, 0x10001760, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001760, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 103 | 0x6ac8c8 | (unique, 0x10001768, 8) = ptradd((unique, 0x10001760, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10001768, 8) | (unique, 0x10001760, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 104 | 0x6ac8c8 | (unique, 0x10001770, 8) = ptrsub((unique, 0x10001768, 8), (const, 0x14, 8)) | (unique, 0x10001770, 8) | (unique, 0x10001768, 8), (const, 0x14, 8) | inferred |
| 105 | 0x6ac8c8 | *((unique, 0x10001770, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001770, 8), (const, 0x0, 4) | exact |
| 106 | 0x6ac8cc | *((unique, 0x10000010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 8) | exact |
| 107 | 0x6ac8cc | *((unique, 0x10000468, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x0, 8) | exact |
| 108 | 0x6ac8cc | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 109 | 0x6ac8cc | (unique, 0x10000468, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6ac8cc | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 111 | 0x6ac8cc | (unique, 0xcb00, 8) = ptradd((unique, 0x10000458, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000458, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 112 | 0x6ac8cc | (unique, 0x10000fe0, 8) = ptradd((unique, 0x10000470, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000fe0, 8) | (unique, 0x10000470, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 113 | 0x6ac8cc | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000fe0, 8), (const, 0x8, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000fe0, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6ac8d0 | *((unique, 0x10001788, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001788, 8), (const, 0xffffffff, 4) | exact |
| 115 | 0x6ac8d0 | (unique, 0x10001778, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001778, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 116 | 0x6ac8d0 | (unique, 0x10001780, 8) = ptradd((unique, 0x10001778, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001780, 8) | (unique, 0x10001778, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 117 | 0x6ac8d0 | (unique, 0x10001788, 8) = ptrsub((unique, 0x10001780, 8), (const, 0x10, 8)) | (unique, 0x10001788, 8) | (unique, 0x10001780, 8), (const, 0x10, 8) | inferred |
| 118 | 0x6ac8d0 | (unique, 0x10001790, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001790, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 119 | 0x6ac8d0 | (unique, 0x10001798, 8) = ptradd((unique, 0x10001790, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001798, 8) | (unique, 0x10001790, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 120 | 0x6ac8d0 | (unique, 0x100017a0, 8) = ptrsub((unique, 0x10001798, 8), (const, 0x14, 8)) | (unique, 0x100017a0, 8) | (unique, 0x10001798, 8), (const, 0x14, 8) | inferred |
| 121 | 0x6ac8d0 | *((unique, 0x100017a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100017a0, 8), (const, 0x0, 4) | exact |
| 122 | 0x6ac8d4 | *((unique, 0x10000018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | exact |
| 123 | 0x6ac8d4 | *((unique, 0x100004a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004a0, 8), (const, 0x0, 8) | exact |
| 124 | 0x6ac8d4 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 125 | 0x6ac8d4 | (unique, 0x100004a0, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6ac8d4 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 127 | 0x6ac8d4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000490, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000490, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 128 | 0x6ac8d4 | (unique, 0x10001008, 8) = ptradd((unique, 0x100004a8, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10001008, 8) | (unique, 0x100004a8, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 129 | 0x6ac8d4 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10001008, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x10001008, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6ac8d8 | *((unique, 0x100017b8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100017b8, 8), (const, 0xffffffff, 4) | exact |
| 131 | 0x6ac8d8 | (unique, 0x100017a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100017a8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 132 | 0x6ac8d8 | (unique, 0x100017b0, 8) = ptradd((unique, 0x100017a8, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100017b0, 8) | (unique, 0x100017a8, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 133 | 0x6ac8d8 | (unique, 0x100017b8, 8) = ptrsub((unique, 0x100017b0, 8), (const, 0x10, 8)) | (unique, 0x100017b8, 8) | (unique, 0x100017b0, 8), (const, 0x10, 8) | inferred |
| 134 | 0x6ac8d8 | (unique, 0x100017c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100017c0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 135 | 0x6ac8d8 | (unique, 0x100017c8, 8) = ptradd((unique, 0x100017c0, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100017c8, 8) | (unique, 0x100017c0, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 136 | 0x6ac8d8 | (unique, 0x100017d0, 8) = ptrsub((unique, 0x100017c8, 8), (const, 0x14, 8)) | (unique, 0x100017d0, 8) | (unique, 0x100017c8, 8), (const, 0x14, 8) | inferred |
| 137 | 0x6ac8d8 | *((unique, 0x100017d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100017d0, 8), (const, 0x0, 4) | exact |
| 138 | 0x6ac8dc | *((unique, 0x10000020, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (const, 0x0, 8) | exact |
| 139 | 0x6ac8dc | *((unique, 0x100004d8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004d8, 8), (const, 0x0, 8) | exact |
| 140 | 0x6ac8dc | (unique, 0x100004c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6ac8dc | (unique, 0x100004d8, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6ac8dc | (unique, 0x100004e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100004e0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 143 | 0x6ac8dc | (unique, 0xcb00, 8) = ptradd((unique, 0x100004c8, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004c8, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 144 | 0x6ac8dc | (unique, 0x10001030, 8) = ptradd((unique, 0x100004e0, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10001030, 8) | (unique, 0x100004e0, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 145 | 0x6ac8dc | (unique, 0x10000020, 8) = ptrsub((unique, 0x10001030, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (unique, 0x10001030, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6ac8e0 | *((unique, 0x100017e8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100017e8, 8), (const, 0xffffffff, 4) | exact |
| 147 | 0x6ac8e0 | (unique, 0x100017d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100017d8, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 148 | 0x6ac8e0 | (unique, 0x100017e0, 8) = ptradd((unique, 0x100017d8, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100017e0, 8) | (unique, 0x100017d8, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 149 | 0x6ac8e0 | (unique, 0x100017e8, 8) = ptrsub((unique, 0x100017e0, 8), (const, 0x10, 8)) | (unique, 0x100017e8, 8) | (unique, 0x100017e0, 8), (const, 0x10, 8) | inferred |
| 150 | 0x6ac8e0 | (unique, 0x100017f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100017f0, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 151 | 0x6ac8e0 | (unique, 0x100017f8, 8) = ptradd((unique, 0x100017f0, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100017f8, 8) | (unique, 0x100017f0, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 152 | 0x6ac8e0 | (unique, 0x10001800, 8) = ptrsub((unique, 0x100017f8, 8), (const, 0x14, 8)) | (unique, 0x10001800, 8) | (unique, 0x100017f8, 8), (const, 0x14, 8) | inferred |
| 153 | 0x6ac8e0 | *((unique, 0x10001800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001800, 8), (const, 0x0, 4) | exact |
| 154 | 0x6ac8e4 | *((unique, 0x10000028, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | exact |
| 155 | 0x6ac8e4 | *((unique, 0x10000510, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000510, 8), (const, 0x0, 8) | exact |
| 156 | 0x6ac8e4 | (unique, 0x10000500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 157 | 0x6ac8e4 | (unique, 0x10000510, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6ac8e4 | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 159 | 0x6ac8e4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000500, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000500, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 160 | 0x6ac8e4 | (unique, 0x10001058, 8) = ptradd((unique, 0x10000518, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10001058, 8) | (unique, 0x10000518, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 161 | 0x6ac8e4 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10001058, 8), (const, 0x8, 8)) | (unique, 0x10000028, 8) | (unique, 0x10001058, 8), (const, 0x8, 8) | inferred |
| 162 | 0x6ac8e8 | *((unique, 0x10001818, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001818, 8), (const, 0xffffffff, 4) | exact |
| 163 | 0x6ac8e8 | (unique, 0x10001808, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001808, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 164 | 0x6ac8e8 | (unique, 0x10001810, 8) = ptradd((unique, 0x10001808, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10001810, 8) | (unique, 0x10001808, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 165 | 0x6ac8e8 | (unique, 0x10001818, 8) = ptrsub((unique, 0x10001810, 8), (const, 0x10, 8)) | (unique, 0x10001818, 8) | (unique, 0x10001810, 8), (const, 0x10, 8) | inferred |
| 166 | 0x6ac8e8 | (unique, 0x10001820, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001820, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 167 | 0x6ac8e8 | (unique, 0x10001828, 8) = ptradd((unique, 0x10001820, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10001828, 8) | (unique, 0x10001820, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 168 | 0x6ac8e8 | (unique, 0x10001830, 8) = ptrsub((unique, 0x10001828, 8), (const, 0x14, 8)) | (unique, 0x10001830, 8) | (unique, 0x10001828, 8), (const, 0x14, 8) | inferred |
| 169 | 0x6ac8e8 | *((unique, 0x10001830, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001830, 8), (const, 0x0, 4) | exact |
| 170 | 0x6ac8ec | *((unique, 0x10000030, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 8) | exact |
| 171 | 0x6ac8ec | *((unique, 0x10000548, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000548, 8), (const, 0x0, 8) | exact |
| 172 | 0x6ac8ec | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 173 | 0x6ac8ec | (unique, 0x10000548, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6ac8ec | (unique, 0x10000550, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000550, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 175 | 0x6ac8ec | (unique, 0xcb00, 8) = ptradd((unique, 0x10000538, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000538, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 176 | 0x6ac8ec | (unique, 0x10001080, 8) = ptradd((unique, 0x10000550, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10001080, 8) | (unique, 0x10000550, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 177 | 0x6ac8ec | (unique, 0x10000030, 8) = ptrsub((unique, 0x10001080, 8), (const, 0x8, 8)) | (unique, 0x10000030, 8) | (unique, 0x10001080, 8), (const, 0x8, 8) | inferred |
| 178 | 0x6ac8f0 | *((unique, 0x10001848, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001848, 8), (const, 0xffffffff, 4) | exact |
| 179 | 0x6ac8f0 | (unique, 0x10001838, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001838, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x6ac8f0 | (unique, 0x10001840, 8) = ptradd((unique, 0x10001838, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10001840, 8) | (unique, 0x10001838, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 181 | 0x6ac8f0 | (unique, 0x10001848, 8) = ptrsub((unique, 0x10001840, 8), (const, 0x10, 8)) | (unique, 0x10001848, 8) | (unique, 0x10001840, 8), (const, 0x10, 8) | inferred |
| 182 | 0x6ac8f0 | (unique, 0x10001850, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001850, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 183 | 0x6ac8f0 | (unique, 0x10001858, 8) = ptradd((unique, 0x10001850, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10001858, 8) | (unique, 0x10001850, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 184 | 0x6ac8f0 | (unique, 0x10001860, 8) = ptrsub((unique, 0x10001858, 8), (const, 0x14, 8)) | (unique, 0x10001860, 8) | (unique, 0x10001858, 8), (const, 0x14, 8) | inferred |
| 185 | 0x6ac8f0 | *((unique, 0x10001860, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001860, 8), (const, 0x0, 4) | exact |
| 186 | 0x6ac8f4 | *((unique, 0x10000038, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | exact |
| 187 | 0x6ac8f4 | *((unique, 0x10000580, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0x0, 8) | exact |
| 188 | 0x6ac8f4 | (unique, 0x10000570, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 189 | 0x6ac8f4 | (unique, 0x10000580, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6ac8f4 | (unique, 0x10000588, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 191 | 0x6ac8f4 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000570, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000570, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 192 | 0x6ac8f4 | (unique, 0x100010a8, 8) = ptradd((unique, 0x10000588, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100010a8, 8) | (unique, 0x10000588, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 193 | 0x6ac8f4 | (unique, 0x10000038, 8) = ptrsub((unique, 0x100010a8, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (unique, 0x100010a8, 8), (const, 0x8, 8) | inferred |
| 194 | 0x6ac8f8 | *((unique, 0x10001878, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001878, 8), (const, 0xffffffff, 4) | exact |
| 195 | 0x6ac8f8 | (unique, 0x10001868, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001868, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 196 | 0x6ac8f8 | (unique, 0x10001870, 8) = ptradd((unique, 0x10001868, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10001870, 8) | (unique, 0x10001868, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 197 | 0x6ac8f8 | (unique, 0x10001878, 8) = ptrsub((unique, 0x10001870, 8), (const, 0x10, 8)) | (unique, 0x10001878, 8) | (unique, 0x10001870, 8), (const, 0x10, 8) | inferred |
| 198 | 0x6ac8f8 | (unique, 0x10001880, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10001880, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 199 | 0x6ac8f8 | (unique, 0x10001888, 8) = ptradd((unique, 0x10001880, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10001888, 8) | (unique, 0x10001880, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 200 | 0x6ac8f8 | (unique, 0x10001890, 8) = ptrsub((unique, 0x10001888, 8), (const, 0x14, 8)) | (unique, 0x10001890, 8) | (unique, 0x10001888, 8), (const, 0x14, 8) | inferred |
| 201 | 0x6ac8f8 | *((unique, 0x10001890, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001890, 8), (const, 0x0, 4) | exact |
| 202 | 0x6ac8fc | *((unique, 0x10000040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | exact |
| 203 | 0x6ac8fc | *((unique, 0x100005a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a8, 8), (const, 0x0, 8) | exact |
| 204 | 0x6ac8fc | (unique, 0x100005a8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6ac8fc | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 206 | 0x6ac8fc | (unique, 0x10000040, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x8, 8)) | (unique, 0x10000040, 8) | (unique, 0x100005b0, 8), (const, 0x8, 8) | inferred |
| 207 | 0x6ac900 | *((unique, 0x100018a8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100018a8, 8), (const, 0xffffffff, 4) | exact |
| 208 | 0x6ac900 | (unique, 0x10001898, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10001898, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 209 | 0x6ac900 | (unique, 0x100018a0, 8) = ptradd((unique, 0x10001898, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x100018a0, 8) | (unique, 0x10001898, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 210 | 0x6ac900 | (unique, 0x100018a8, 8) = ptrsub((unique, 0x100018a0, 8), (const, 0x10, 8)) | (unique, 0x100018a8, 8) | (unique, 0x100018a0, 8), (const, 0x10, 8) | inferred |
| 211 | 0x6ac900 | (unique, 0x100018b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100018b0, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 212 | 0x6ac900 | (unique, 0x100018b8, 8) = ptradd((unique, 0x100018b0, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x100018b8, 8) | (unique, 0x100018b0, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 213 | 0x6ac900 | (unique, 0x100018c0, 8) = ptrsub((unique, 0x100018b8, 8), (const, 0x14, 8)) | (unique, 0x100018c0, 8) | (unique, 0x100018b8, 8), (const, 0x14, 8) | inferred |
| 214 | 0x6ac900 | *((unique, 0x100018c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100018c0, 8), (const, 0x0, 4) | exact |
| 215 | 0x6ac904 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 216 | 0x6ac904 | (unique, 0x100005d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100005d0, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 217 | 0x6ac904 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d0, 8), (const, 0x18, 8) | inferred |
| 218 | 0x6ac908 | *((unique, 0x10000048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 8) | exact |
| 219 | 0x6ac908 | *((unique, 0x100005e0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005e0, 8), (const, 0x0, 8) | exact |
| 220 | 0x6ac908 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6ac908 | (unique, 0x100005e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100005e8, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 222 | 0x6ac908 | (unique, 0x100010e0, 8) = ptradd((unique, 0x100005e8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100010e0, 8) | (unique, 0x100005e8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 223 | 0x6ac908 | (unique, 0x10000048, 8) = ptrsub((unique, 0x100010e0, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (unique, 0x100010e0, 8), (const, 0x8, 8) | inferred |
| 224 | 0x6ac90c | *((unique, 0x100018d8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100018d8, 8), (const, 0xffffffff, 4) | exact |
| 225 | 0x6ac90c | (unique, 0x100018c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100018c8, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 226 | 0x6ac90c | (unique, 0x100018d0, 8) = ptradd((unique, 0x100018c8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100018d0, 8) | (unique, 0x100018c8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 227 | 0x6ac90c | (unique, 0x100018d8, 8) = ptrsub((unique, 0x100018d0, 8), (const, 0x10, 8)) | (unique, 0x100018d8, 8) | (unique, 0x100018d0, 8), (const, 0x10, 8) | inferred |
| 228 | 0x6ac90c | (unique, 0x100018e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100018e0, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 229 | 0x6ac90c | (unique, 0x100018e8, 8) = ptradd((unique, 0x100018e0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100018e8, 8) | (unique, 0x100018e0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 230 | 0x6ac90c | (unique, 0x100018f0, 8) = ptrsub((unique, 0x100018e8, 8), (const, 0x14, 8)) | (unique, 0x100018f0, 8) | (unique, 0x100018e8, 8), (const, 0x14, 8) | inferred |
| 231 | 0x6ac90c | *((unique, 0x100018f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100018f0, 8), (const, 0x0, 4) | exact |
| 232 | 0x6ac910 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 233 | 0x6ac910 | (unique, 0x10000608, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000608, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 234 | 0x6ac910 | (unique, 0x10001100, 8) = ptradd((unique, 0x10000608, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10001100, 8) | (unique, 0x10000608, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 235 | 0x6ac910 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001100, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001100, 8), (const, 0x18, 8) | inferred |
| 236 | 0x6ac914 | *((unique, 0x10000050, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | exact |
| 237 | 0x6ac914 | *((unique, 0x10000618, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000618, 8), (const, 0x0, 8) | exact |
| 238 | 0x6ac914 | (unique, 0x10000618, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6ac914 | (unique, 0x10000620, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000620, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 240 | 0x6ac914 | (unique, 0x10001110, 8) = ptradd((unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001110, 8) | (unique, 0x10000620, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 241 | 0x6ac914 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10001110, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (unique, 0x10001110, 8), (const, 0x8, 8) | inferred |
| 242 | 0x6ac918 | *((unique, 0x10001908, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001908, 8), (const, 0xffffffff, 4) | exact |
| 243 | 0x6ac918 | (unique, 0x100018f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100018f8, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 244 | 0x6ac918 | (unique, 0x10001900, 8) = ptradd((unique, 0x100018f8, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001900, 8) | (unique, 0x100018f8, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 245 | 0x6ac918 | (unique, 0x10001908, 8) = ptrsub((unique, 0x10001900, 8), (const, 0x10, 8)) | (unique, 0x10001908, 8) | (unique, 0x10001900, 8), (const, 0x10, 8) | inferred |
| 246 | 0x6ac918 | (unique, 0x10001910, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10001910, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 247 | 0x6ac918 | (unique, 0x10001918, 8) = ptradd((unique, 0x10001910, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001918, 8) | (unique, 0x10001910, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 248 | 0x6ac918 | (unique, 0x10001920, 8) = ptrsub((unique, 0x10001918, 8), (const, 0x14, 8)) | (unique, 0x10001920, 8) | (unique, 0x10001918, 8), (const, 0x14, 8) | inferred |
| 249 | 0x6ac918 | *((unique, 0x10001920, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001920, 8), (const, 0x0, 4) | exact |
| 250 | 0x6ac91c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 251 | 0x6ac91c | (unique, 0x10000640, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000640, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 252 | 0x6ac91c | (unique, 0x10001130, 8) = ptradd((unique, 0x10000640, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001130, 8) | (unique, 0x10000640, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 253 | 0x6ac91c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001130, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001130, 8), (const, 0x18, 8) | inferred |
| 254 | 0x6ac920 | *((unique, 0x10000058, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | exact |
| 255 | 0x6ac920 | *((unique, 0x10000650, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000650, 8), (const, 0x0, 8) | exact |
| 256 | 0x6ac920 | (unique, 0x10000650, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6ac920 | (unique, 0x10000658, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000658, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 258 | 0x6ac920 | (unique, 0x10001140, 8) = ptradd((unique, 0x10000658, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10001140, 8) | (unique, 0x10000658, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 259 | 0x6ac920 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10001140, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (unique, 0x10001140, 8), (const, 0x8, 8) | inferred |
| 260 | 0x6ac924 | *((unique, 0x10001938, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001938, 8), (const, 0xffffffff, 4) | exact |
| 261 | 0x6ac924 | (unique, 0x10001928, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10001928, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 262 | 0x6ac924 | (unique, 0x10001930, 8) = ptradd((unique, 0x10001928, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10001930, 8) | (unique, 0x10001928, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 263 | 0x6ac924 | (unique, 0x10001938, 8) = ptrsub((unique, 0x10001930, 8), (const, 0x10, 8)) | (unique, 0x10001938, 8) | (unique, 0x10001930, 8), (const, 0x10, 8) | inferred |
| 264 | 0x6ac924 | (unique, 0x10001940, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10001940, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 265 | 0x6ac924 | (unique, 0x10001948, 8) = ptradd((unique, 0x10001940, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10001948, 8) | (unique, 0x10001940, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 266 | 0x6ac924 | (unique, 0x10001950, 8) = ptrsub((unique, 0x10001948, 8), (const, 0x14, 8)) | (unique, 0x10001950, 8) | (unique, 0x10001948, 8), (const, 0x14, 8) | inferred |
| 267 | 0x6ac924 | *((unique, 0x10001950, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001950, 8), (const, 0x0, 4) | exact |
| 268 | 0x6ac928 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 269 | 0x6ac928 | (unique, 0x10000678, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000678, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 270 | 0x6ac928 | (unique, 0x10001160, 8) = ptradd((unique, 0x10000678, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10001160, 8) | (unique, 0x10000678, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 271 | 0x6ac928 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001160, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001160, 8), (const, 0x18, 8) | inferred |
| 272 | 0x6ac92c | *((unique, 0x10000060, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 8) | exact |
| 273 | 0x6ac92c | *((unique, 0x10000688, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000688, 8), (const, 0x0, 8) | exact |
| 274 | 0x6ac92c | (unique, 0x10000688, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6ac92c | (unique, 0x10000690, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000690, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 276 | 0x6ac92c | (unique, 0x10001170, 8) = ptradd((unique, 0x10000690, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10001170, 8) | (unique, 0x10000690, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 277 | 0x6ac92c | (unique, 0x10000060, 8) = ptrsub((unique, 0x10001170, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x10001170, 8), (const, 0x8, 8) | inferred |
| 278 | 0x6ac930 | *((unique, 0x10001968, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001968, 8), (const, 0xffffffff, 4) | exact |
| 279 | 0x6ac930 | (unique, 0x10001958, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10001958, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 280 | 0x6ac930 | (unique, 0x10001960, 8) = ptradd((unique, 0x10001958, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10001960, 8) | (unique, 0x10001958, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 281 | 0x6ac930 | (unique, 0x10001968, 8) = ptrsub((unique, 0x10001960, 8), (const, 0x10, 8)) | (unique, 0x10001968, 8) | (unique, 0x10001960, 8), (const, 0x10, 8) | inferred |
| 282 | 0x6ac930 | (unique, 0x10001970, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10001970, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 283 | 0x6ac930 | (unique, 0x10001978, 8) = ptradd((unique, 0x10001970, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10001978, 8) | (unique, 0x10001970, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 284 | 0x6ac930 | (unique, 0x10001980, 8) = ptrsub((unique, 0x10001978, 8), (const, 0x14, 8)) | (unique, 0x10001980, 8) | (unique, 0x10001978, 8), (const, 0x14, 8) | inferred |
| 285 | 0x6ac930 | *((unique, 0x10001980, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001980, 8), (const, 0x0, 4) | exact |
| 286 | 0x6ac934 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 287 | 0x6ac934 | (unique, 0x100006b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100006b0, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 288 | 0x6ac934 | (unique, 0x10001190, 8) = ptradd((unique, 0x100006b0, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10001190, 8) | (unique, 0x100006b0, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 289 | 0x6ac934 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001190, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001190, 8), (const, 0x18, 8) | inferred |
| 290 | 0x6ac938 | *((unique, 0x10000068, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 8) | exact |
| 291 | 0x6ac938 | *((unique, 0x100006c0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100006c0, 8), (const, 0x0, 8) | exact |
| 292 | 0x6ac938 | (unique, 0x100006c0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 293 | 0x6ac938 | (unique, 0x100006c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 294 | 0x6ac938 | (unique, 0x100011a0, 8) = ptradd((unique, 0x100006c8, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100011a0, 8) | (unique, 0x100006c8, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 295 | 0x6ac938 | (unique, 0x10000068, 8) = ptrsub((unique, 0x100011a0, 8), (const, 0x8, 8)) | (unique, 0x10000068, 8) | (unique, 0x100011a0, 8), (const, 0x8, 8) | inferred |
| 296 | 0x6ac93c | *((unique, 0x10001998, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001998, 8), (const, 0xffffffff, 4) | exact |
| 297 | 0x6ac93c | (unique, 0x10001988, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10001988, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 298 | 0x6ac93c | (unique, 0x10001990, 8) = ptradd((unique, 0x10001988, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10001990, 8) | (unique, 0x10001988, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 299 | 0x6ac93c | (unique, 0x10001998, 8) = ptrsub((unique, 0x10001990, 8), (const, 0x10, 8)) | (unique, 0x10001998, 8) | (unique, 0x10001990, 8), (const, 0x10, 8) | inferred |
| 300 | 0x6ac93c | (unique, 0x100019a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100019a0, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 301 | 0x6ac93c | (unique, 0x100019a8, 8) = ptradd((unique, 0x100019a0, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100019a8, 8) | (unique, 0x100019a0, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 302 | 0x6ac93c | (unique, 0x100019b0, 8) = ptrsub((unique, 0x100019a8, 8), (const, 0x14, 8)) | (unique, 0x100019b0, 8) | (unique, 0x100019a8, 8), (const, 0x14, 8) | inferred |
| 303 | 0x6ac93c | *((unique, 0x100019b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100019b0, 8), (const, 0x0, 4) | exact |
| 304 | 0x6ac940 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 305 | 0x6ac940 | (unique, 0x100006e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 306 | 0x6ac940 | (unique, 0x100011c0, 8) = ptradd((unique, 0x100006e8, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100011c0, 8) | (unique, 0x100006e8, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 307 | 0x6ac940 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100011c0, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011c0, 8), (const, 0x18, 8) | inferred |
| 308 | 0x6ac944 | *((unique, 0x10000070, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 8) | exact |
| 309 | 0x6ac944 | *((unique, 0x100006f8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 8) | exact |
| 310 | 0x6ac944 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 311 | 0x6ac944 | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 312 | 0x6ac944 | (unique, 0x100011d0, 8) = ptradd((unique, 0x10000700, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100011d0, 8) | (unique, 0x10000700, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 313 | 0x6ac944 | (unique, 0x10000070, 8) = ptrsub((unique, 0x100011d0, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x100011d0, 8), (const, 0x8, 8) | inferred |
| 314 | 0x6ac948 | *((unique, 0x100019c8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100019c8, 8), (const, 0xffffffff, 4) | exact |
| 315 | 0x6ac948 | (unique, 0x100019b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100019b8, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 316 | 0x6ac948 | (unique, 0x100019c0, 8) = ptradd((unique, 0x100019b8, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100019c0, 8) | (unique, 0x100019b8, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 317 | 0x6ac948 | (unique, 0x100019c8, 8) = ptrsub((unique, 0x100019c0, 8), (const, 0x10, 8)) | (unique, 0x100019c8, 8) | (unique, 0x100019c0, 8), (const, 0x10, 8) | inferred |
| 318 | 0x6ac948 | (unique, 0x100019d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100019d0, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 319 | 0x6ac948 | (unique, 0x100019d8, 8) = ptradd((unique, 0x100019d0, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100019d8, 8) | (unique, 0x100019d0, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 320 | 0x6ac948 | (unique, 0x100019e0, 8) = ptrsub((unique, 0x100019d8, 8), (const, 0x14, 8)) | (unique, 0x100019e0, 8) | (unique, 0x100019d8, 8), (const, 0x14, 8) | inferred |
| 321 | 0x6ac948 | *((unique, 0x100019e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100019e0, 8), (const, 0x0, 4) | exact |
| 322 | 0x6ac94c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 323 | 0x6ac94c | (unique, 0x10000720, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000720, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 324 | 0x6ac94c | (unique, 0x100011f0, 8) = ptradd((unique, 0x10000720, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100011f0, 8) | (unique, 0x10000720, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 325 | 0x6ac94c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100011f0, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100011f0, 8), (const, 0x18, 8) | inferred |
| 326 | 0x6ac950 | *((unique, 0x10000078, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | exact |
| 327 | 0x6ac950 | *((unique, 0x10000730, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000730, 8), (const, 0x0, 8) | exact |
| 328 | 0x6ac950 | (unique, 0x10000730, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 329 | 0x6ac950 | (unique, 0x10000738, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000738, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 330 | 0x6ac950 | (unique, 0x10001200, 8) = ptradd((unique, 0x10000738, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10001200, 8) | (unique, 0x10000738, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 331 | 0x6ac950 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10001200, 8), (const, 0x8, 8)) | (unique, 0x10000078, 8) | (unique, 0x10001200, 8), (const, 0x8, 8) | inferred |
| 332 | 0x6ac954 | *((unique, 0x100019f8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100019f8, 8), (const, 0xffffffff, 4) | exact |
| 333 | 0x6ac954 | (unique, 0x100019e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100019e8, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 334 | 0x6ac954 | (unique, 0x100019f0, 8) = ptradd((unique, 0x100019e8, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100019f0, 8) | (unique, 0x100019e8, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 335 | 0x6ac954 | (unique, 0x100019f8, 8) = ptrsub((unique, 0x100019f0, 8), (const, 0x10, 8)) | (unique, 0x100019f8, 8) | (unique, 0x100019f0, 8), (const, 0x10, 8) | inferred |
| 336 | 0x6ac954 | (unique, 0x10001a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10001a00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 337 | 0x6ac954 | (unique, 0x10001a08, 8) = ptradd((unique, 0x10001a00, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10001a08, 8) | (unique, 0x10001a00, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 338 | 0x6ac954 | (unique, 0x10001a10, 8) = ptrsub((unique, 0x10001a08, 8), (const, 0x14, 8)) | (unique, 0x10001a10, 8) | (unique, 0x10001a08, 8), (const, 0x14, 8) | inferred |
| 339 | 0x6ac954 | *((unique, 0x10001a10, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a10, 8), (const, 0x0, 4) | exact |
| 340 | 0x6ac958 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 341 | 0x6ac958 | (unique, 0x10000758, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000758, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 342 | 0x6ac958 | (unique, 0x10001220, 8) = ptradd((unique, 0x10000758, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10001220, 8) | (unique, 0x10000758, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 343 | 0x6ac958 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001220, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001220, 8), (const, 0x18, 8) | inferred |
| 344 | 0x6ac95c | *((unique, 0x10000080, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 8) | exact |
| 345 | 0x6ac95c | *((unique, 0x10000768, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000768, 8), (const, 0x0, 8) | exact |
| 346 | 0x6ac95c | (unique, 0x10000768, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 347 | 0x6ac95c | (unique, 0x10000770, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000770, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 348 | 0x6ac95c | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x8, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000770, 8), (const, 0x8, 8) | inferred |
| 349 | 0x6ac960 | *((unique, 0x10001a28, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a28, 8), (const, 0xffffffff, 4) | exact |
| 350 | 0x6ac960 | (unique, 0x10001a18, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001a18, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 351 | 0x6ac960 | (unique, 0x10001a20, 8) = ptradd((unique, 0x10001a18, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10001a20, 8) | (unique, 0x10001a18, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 352 | 0x6ac960 | (unique, 0x10001a28, 8) = ptrsub((unique, 0x10001a20, 8), (const, 0x10, 8)) | (unique, 0x10001a28, 8) | (unique, 0x10001a20, 8), (const, 0x10, 8) | inferred |
| 353 | 0x6ac960 | (unique, 0x10001a30, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001a30, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 354 | 0x6ac960 | (unique, 0x10001a38, 8) = ptradd((unique, 0x10001a30, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10001a38, 8) | (unique, 0x10001a30, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 355 | 0x6ac960 | (unique, 0x10001a40, 8) = ptrsub((unique, 0x10001a38, 8), (const, 0x14, 8)) | (unique, 0x10001a40, 8) | (unique, 0x10001a38, 8), (const, 0x14, 8) | inferred |
| 356 | 0x6ac960 | *((unique, 0x10001a40, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a40, 8), (const, 0x0, 4) | exact |
| 357 | 0x6ac964 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 358 | 0x6ac964 | (unique, 0x10000790, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000790, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 359 | 0x6ac964 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000790, 8), (const, 0x18, 8) | inferred |
| 360 | 0x6ac968 | *((unique, 0x10000088, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 8) | exact |
| 361 | 0x6ac968 | *((unique, 0x100007a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x0, 8) | exact |
| 362 | 0x6ac968 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 363 | 0x6ac968 | (unique, 0x100007a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100007a8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 364 | 0x6ac968 | (unique, 0x10001248, 8) = ptradd((unique, 0x100007a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10001248, 8) | (unique, 0x100007a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 365 | 0x6ac968 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10001248, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (unique, 0x10001248, 8), (const, 0x8, 8) | inferred |
| 366 | 0x6ac96c | *((unique, 0x10001a58, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a58, 8), (const, 0xffffffff, 4) | exact |
| 367 | 0x6ac96c | (unique, 0x10001a48, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001a48, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 368 | 0x6ac96c | (unique, 0x10001a50, 8) = ptradd((unique, 0x10001a48, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10001a50, 8) | (unique, 0x10001a48, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 369 | 0x6ac96c | (unique, 0x10001a58, 8) = ptrsub((unique, 0x10001a50, 8), (const, 0x10, 8)) | (unique, 0x10001a58, 8) | (unique, 0x10001a50, 8), (const, 0x10, 8) | inferred |
| 370 | 0x6ac96c | (unique, 0x10001a60, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001a60, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 371 | 0x6ac96c | (unique, 0x10001a68, 8) = ptradd((unique, 0x10001a60, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10001a68, 8) | (unique, 0x10001a60, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 372 | 0x6ac96c | (unique, 0x10001a70, 8) = ptrsub((unique, 0x10001a68, 8), (const, 0x14, 8)) | (unique, 0x10001a70, 8) | (unique, 0x10001a68, 8), (const, 0x14, 8) | inferred |
| 373 | 0x6ac96c | *((unique, 0x10001a70, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a70, 8), (const, 0x0, 4) | exact |
| 374 | 0x6ac970 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 375 | 0x6ac970 | (unique, 0x100007c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100007c8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 376 | 0x6ac970 | (unique, 0x10001268, 8) = ptradd((unique, 0x100007c8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10001268, 8) | (unique, 0x100007c8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 377 | 0x6ac970 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001268, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001268, 8), (const, 0x18, 8) | inferred |
| 378 | 0x6ac974 | *((unique, 0x10000090, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8) | exact |
| 379 | 0x6ac974 | *((unique, 0x100007d8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007d8, 8), (const, 0x0, 8) | exact |
| 380 | 0x6ac974 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6ac974 | (unique, 0x100007e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100007e0, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 382 | 0x6ac974 | (unique, 0x10001278, 8) = ptradd((unique, 0x100007e0, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001278, 8) | (unique, 0x100007e0, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 383 | 0x6ac974 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10001278, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x10001278, 8), (const, 0x8, 8) | inferred |
| 384 | 0x6ac978 | *((unique, 0x10001a88, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a88, 8), (const, 0xffffffff, 4) | exact |
| 385 | 0x6ac978 | (unique, 0x10001a78, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001a78, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 386 | 0x6ac978 | (unique, 0x10001a80, 8) = ptradd((unique, 0x10001a78, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001a80, 8) | (unique, 0x10001a78, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 387 | 0x6ac978 | (unique, 0x10001a88, 8) = ptrsub((unique, 0x10001a80, 8), (const, 0x10, 8)) | (unique, 0x10001a88, 8) | (unique, 0x10001a80, 8), (const, 0x10, 8) | inferred |
| 388 | 0x6ac978 | (unique, 0x10001a90, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001a90, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 389 | 0x6ac978 | (unique, 0x10001a98, 8) = ptradd((unique, 0x10001a90, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001a98, 8) | (unique, 0x10001a90, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 390 | 0x6ac978 | (unique, 0x10001aa0, 8) = ptrsub((unique, 0x10001a98, 8), (const, 0x14, 8)) | (unique, 0x10001aa0, 8) | (unique, 0x10001a98, 8), (const, 0x14, 8) | inferred |
| 391 | 0x6ac978 | *((unique, 0x10001aa0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001aa0, 8), (const, 0x0, 4) | exact |
| 392 | 0x6ac97c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 393 | 0x6ac97c | (unique, 0x10000800, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000800, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 394 | 0x6ac97c | (unique, 0x10001298, 8) = ptradd((unique, 0x10000800, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10001298, 8) | (unique, 0x10000800, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 395 | 0x6ac97c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001298, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001298, 8), (const, 0x18, 8) | inferred |
| 396 | 0x6ac980 | *((unique, 0x10000098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 8) | exact |
| 397 | 0x6ac980 | *((unique, 0x10000810, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000810, 8), (const, 0x0, 8) | exact |
| 398 | 0x6ac980 | (unique, 0x10000810, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 399 | 0x6ac980 | (unique, 0x10000818, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000818, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 400 | 0x6ac980 | (unique, 0x100012a8, 8) = ptradd((unique, 0x10000818, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100012a8, 8) | (unique, 0x10000818, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 401 | 0x6ac980 | (unique, 0x10000098, 8) = ptrsub((unique, 0x100012a8, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (unique, 0x100012a8, 8), (const, 0x8, 8) | inferred |
| 402 | 0x6ac984 | *((unique, 0x10001ab8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001ab8, 8), (const, 0xffffffff, 4) | exact |
| 403 | 0x6ac984 | (unique, 0x10001aa8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001aa8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 404 | 0x6ac984 | (unique, 0x10001ab0, 8) = ptradd((unique, 0x10001aa8, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10001ab0, 8) | (unique, 0x10001aa8, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 405 | 0x6ac984 | (unique, 0x10001ab8, 8) = ptrsub((unique, 0x10001ab0, 8), (const, 0x10, 8)) | (unique, 0x10001ab8, 8) | (unique, 0x10001ab0, 8), (const, 0x10, 8) | inferred |
| 406 | 0x6ac984 | (unique, 0x10001ac0, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001ac0, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 407 | 0x6ac984 | (unique, 0x10001ac8, 8) = ptradd((unique, 0x10001ac0, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10001ac8, 8) | (unique, 0x10001ac0, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 408 | 0x6ac984 | (unique, 0x10001ad0, 8) = ptrsub((unique, 0x10001ac8, 8), (const, 0x14, 8)) | (unique, 0x10001ad0, 8) | (unique, 0x10001ac8, 8), (const, 0x14, 8) | inferred |
| 409 | 0x6ac984 | *((unique, 0x10001ad0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001ad0, 8), (const, 0x0, 4) | exact |
| 410 | 0x6ac988 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 411 | 0x6ac988 | (unique, 0x10000838, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000838, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 412 | 0x6ac988 | (unique, 0x100012c8, 8) = ptradd((unique, 0x10000838, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100012c8, 8) | (unique, 0x10000838, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 413 | 0x6ac988 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100012c8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100012c8, 8), (const, 0x18, 8) | inferred |
| 414 | 0x6ac98c | *((unique, 0x100000a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | exact |
| 415 | 0x6ac98c | *((unique, 0x10000848, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000848, 8), (const, 0x0, 8) | exact |
| 416 | 0x6ac98c | (unique, 0x10000848, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000848, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 417 | 0x6ac98c | (unique, 0x10000850, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000850, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 418 | 0x6ac98c | (unique, 0x100012d8, 8) = ptradd((unique, 0x10000850, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100012d8, 8) | (unique, 0x10000850, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 419 | 0x6ac98c | (unique, 0x100000a0, 8) = ptrsub((unique, 0x100012d8, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x100012d8, 8), (const, 0x8, 8) | inferred |
| 420 | 0x6ac990 | *((unique, 0x10001ae8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001ae8, 8), (const, 0xffffffff, 4) | exact |
| 421 | 0x6ac990 | (unique, 0x10001ad8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001ad8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 422 | 0x6ac990 | (unique, 0x10001ae0, 8) = ptradd((unique, 0x10001ad8, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10001ae0, 8) | (unique, 0x10001ad8, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 423 | 0x6ac990 | (unique, 0x10001ae8, 8) = ptrsub((unique, 0x10001ae0, 8), (const, 0x10, 8)) | (unique, 0x10001ae8, 8) | (unique, 0x10001ae0, 8), (const, 0x10, 8) | inferred |
| 424 | 0x6ac990 | (unique, 0x10001af0, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001af0, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 425 | 0x6ac990 | (unique, 0x10001af8, 8) = ptradd((unique, 0x10001af0, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10001af8, 8) | (unique, 0x10001af0, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 426 | 0x6ac990 | (unique, 0x10001b00, 8) = ptrsub((unique, 0x10001af8, 8), (const, 0x14, 8)) | (unique, 0x10001b00, 8) | (unique, 0x10001af8, 8), (const, 0x14, 8) | inferred |
| 427 | 0x6ac990 | *((unique, 0x10001b00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b00, 8), (const, 0x0, 4) | exact |
| 428 | 0x6ac994 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 429 | 0x6ac994 | (unique, 0x10000870, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000870, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 430 | 0x6ac994 | (unique, 0x100012f8, 8) = ptradd((unique, 0x10000870, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100012f8, 8) | (unique, 0x10000870, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 431 | 0x6ac994 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100012f8, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100012f8, 8), (const, 0x18, 8) | inferred |
| 432 | 0x6ac998 | *((unique, 0x100000a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 8) | exact |
| 433 | 0x6ac998 | *((unique, 0x10000880, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000880, 8), (const, 0x0, 8) | exact |
| 434 | 0x6ac998 | (unique, 0x10000880, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 435 | 0x6ac998 | (unique, 0x10000888, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000888, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 436 | 0x6ac998 | (unique, 0x10001308, 8) = ptradd((unique, 0x10000888, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10001308, 8) | (unique, 0x10000888, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 437 | 0x6ac998 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10001308, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10001308, 8), (const, 0x8, 8) | inferred |
| 438 | 0x6ac99c | *((unique, 0x10001b18, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b18, 8), (const, 0xffffffff, 4) | exact |
| 439 | 0x6ac99c | (unique, 0x10001b08, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001b08, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 440 | 0x6ac99c | (unique, 0x10001b10, 8) = ptradd((unique, 0x10001b08, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10001b10, 8) | (unique, 0x10001b08, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 441 | 0x6ac99c | (unique, 0x10001b18, 8) = ptrsub((unique, 0x10001b10, 8), (const, 0x10, 8)) | (unique, 0x10001b18, 8) | (unique, 0x10001b10, 8), (const, 0x10, 8) | inferred |
| 442 | 0x6ac99c | (unique, 0x10001b20, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001b20, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 443 | 0x6ac99c | (unique, 0x10001b28, 8) = ptradd((unique, 0x10001b20, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10001b28, 8) | (unique, 0x10001b20, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 444 | 0x6ac99c | (unique, 0x10001b30, 8) = ptrsub((unique, 0x10001b28, 8), (const, 0x14, 8)) | (unique, 0x10001b30, 8) | (unique, 0x10001b28, 8), (const, 0x14, 8) | inferred |
| 445 | 0x6ac99c | *((unique, 0x10001b30, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b30, 8), (const, 0x0, 4) | exact |
| 446 | 0x6ac9a0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 447 | 0x6ac9a0 | (unique, 0x100008a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100008a8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 448 | 0x6ac9a0 | (unique, 0x10001328, 8) = ptradd((unique, 0x100008a8, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10001328, 8) | (unique, 0x100008a8, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 449 | 0x6ac9a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001328, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001328, 8), (const, 0x18, 8) | inferred |
| 450 | 0x6ac9a4 | *((unique, 0x100000b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 8) | exact |
| 451 | 0x6ac9a4 | *((unique, 0x100008b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008b8, 8), (const, 0x0, 8) | exact |
| 452 | 0x6ac9a4 | (unique, 0x100008b8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100008b8, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 453 | 0x6ac9a4 | (unique, 0x100008c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100008c0, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 454 | 0x6ac9a4 | (unique, 0x10001338, 8) = ptradd((unique, 0x100008c0, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10001338, 8) | (unique, 0x100008c0, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 455 | 0x6ac9a4 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10001338, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10001338, 8), (const, 0x8, 8) | inferred |
| 456 | 0x6ac9a8 | *((unique, 0x10001b48, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b48, 8), (const, 0xffffffff, 4) | exact |
| 457 | 0x6ac9a8 | (unique, 0x10001b38, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001b38, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 458 | 0x6ac9a8 | (unique, 0x10001b40, 8) = ptradd((unique, 0x10001b38, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10001b40, 8) | (unique, 0x10001b38, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 459 | 0x6ac9a8 | (unique, 0x10001b48, 8) = ptrsub((unique, 0x10001b40, 8), (const, 0x10, 8)) | (unique, 0x10001b48, 8) | (unique, 0x10001b40, 8), (const, 0x10, 8) | inferred |
| 460 | 0x6ac9a8 | (unique, 0x10001b50, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001b50, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 461 | 0x6ac9a8 | (unique, 0x10001b58, 8) = ptradd((unique, 0x10001b50, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10001b58, 8) | (unique, 0x10001b50, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 462 | 0x6ac9a8 | (unique, 0x10001b60, 8) = ptrsub((unique, 0x10001b58, 8), (const, 0x14, 8)) | (unique, 0x10001b60, 8) | (unique, 0x10001b58, 8), (const, 0x14, 8) | inferred |
| 463 | 0x6ac9a8 | *((unique, 0x10001b60, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b60, 8), (const, 0x0, 4) | exact |
| 464 | 0x6ac9ac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 465 | 0x6ac9ac | (unique, 0x100008e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100008e0, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 466 | 0x6ac9ac | (unique, 0x10001358, 8) = ptradd((unique, 0x100008e0, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10001358, 8) | (unique, 0x100008e0, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 467 | 0x6ac9ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001358, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001358, 8), (const, 0x18, 8) | inferred |
| 468 | 0x6ac9b0 | *((unique, 0x100000b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 8) | exact |
| 469 | 0x6ac9b0 | *((unique, 0x100008f0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008f0, 8), (const, 0x0, 8) | exact |
| 470 | 0x6ac9b0 | (unique, 0x100008f0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100008f0, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 471 | 0x6ac9b0 | (unique, 0x100008f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x100008f8, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 472 | 0x6ac9b0 | (unique, 0x10001368, 8) = ptradd((unique, 0x100008f8, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10001368, 8) | (unique, 0x100008f8, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 473 | 0x6ac9b0 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10001368, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10001368, 8), (const, 0x8, 8) | inferred |
| 474 | 0x6ac9b4 | *((unique, 0x10001b78, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b78, 8), (const, 0xffffffff, 4) | exact |
| 475 | 0x6ac9b4 | (unique, 0x10001b68, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001b68, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 476 | 0x6ac9b4 | (unique, 0x10001b70, 8) = ptradd((unique, 0x10001b68, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10001b70, 8) | (unique, 0x10001b68, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 477 | 0x6ac9b4 | (unique, 0x10001b78, 8) = ptrsub((unique, 0x10001b70, 8), (const, 0x10, 8)) | (unique, 0x10001b78, 8) | (unique, 0x10001b70, 8), (const, 0x10, 8) | inferred |
| 478 | 0x6ac9b4 | (unique, 0x10001b80, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10001b80, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 479 | 0x6ac9b4 | (unique, 0x10001b88, 8) = ptradd((unique, 0x10001b80, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10001b88, 8) | (unique, 0x10001b80, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 480 | 0x6ac9b4 | (unique, 0x10001b90, 8) = ptrsub((unique, 0x10001b88, 8), (const, 0x14, 8)) | (unique, 0x10001b90, 8) | (unique, 0x10001b88, 8), (const, 0x14, 8) | inferred |
| 481 | 0x6ac9b4 | *((unique, 0x10001b90, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b90, 8), (const, 0x0, 4) | exact |
| 482 | 0x6ac9b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 483 | 0x6ac9b8 | (unique, 0x10000918, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000918, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 484 | 0x6ac9b8 | (unique, 0x10001388, 8) = ptradd((unique, 0x10000918, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10001388, 8) | (unique, 0x10000918, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 485 | 0x6ac9b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001388, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001388, 8), (const, 0x18, 8) | inferred |
| 486 | 0x6ac9bc | *((unique, 0x100000c0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 8) | exact |
| 487 | 0x6ac9bc | *((unique, 0x10000928, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000928, 8), (const, 0x0, 8) | exact |
| 488 | 0x6ac9bc | (unique, 0x10000928, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000928, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 489 | 0x6ac9bc | (unique, 0x10000930, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10000930, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 490 | 0x6ac9bc | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000930, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000930, 8), (const, 0x8, 8) | inferred |
| 491 | 0x6ac9c0 | *((unique, 0x10001ba8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001ba8, 8), (const, 0xffffffff, 4) | exact |
| 492 | 0x6ac9c0 | (unique, 0x10001b98, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10001b98, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 493 | 0x6ac9c0 | (unique, 0x10001ba0, 8) = ptradd((unique, 0x10001b98, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10001ba0, 8) | (unique, 0x10001b98, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 494 | 0x6ac9c0 | (unique, 0x10001ba8, 8) = ptrsub((unique, 0x10001ba0, 8), (const, 0x10, 8)) | (unique, 0x10001ba8, 8) | (unique, 0x10001ba0, 8), (const, 0x10, 8) | inferred |
| 495 | 0x6ac9c0 | (unique, 0x10001bb0, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x10001bb0, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 496 | 0x6ac9c0 | (unique, 0x10001bb8, 8) = ptradd((unique, 0x10001bb0, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10001bb8, 8) | (unique, 0x10001bb0, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 497 | 0x6ac9c0 | (unique, 0x10001bc0, 8) = ptrsub((unique, 0x10001bb8, 8), (const, 0x14, 8)) | (unique, 0x10001bc0, 8) | (unique, 0x10001bb8, 8), (const, 0x14, 8) | inferred |
| 498 | 0x6ac9c0 | *((unique, 0x10001bc0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001bc0, 8), (const, 0x0, 4) | exact |
| 499 | 0x6ac9c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ac824\n0x6acac4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ac824 | 0x6acac4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ac824\n0x6acac7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ac824 | 0x6acac7 | 169 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x100003f8, 8) |
| global_write | addr: (unique, 0x10001728, 8) |
| global_write | addr: (unique, 0x10001740, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000430, 8) |
| global_write | addr: (unique, 0x10001758, 8) |
| global_write | addr: (unique, 0x10001770, 8) |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0x10000468, 8) |
| global_write | addr: (unique, 0x10001788, 8) |
| global_write | addr: (unique, 0x100017a0, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x100004a0, 8) |
| global_write | addr: (unique, 0x100017b8, 8) |
| global_write | addr: (unique, 0x100017d0, 8) |
| global_write | addr: (unique, 0x10000020, 8) |
| global_write | addr: (unique, 0x100004d8, 8) |
| global_write | addr: (unique, 0x100017e8, 8) |
| global_write | addr: (unique, 0x10001800, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x10000510, 8) |

## Call Graph

```mermaid
flowchart LR
    CPedGroupIntelligence["CPedGroupIntelligence"]
    CPedGroupIntelligence_caller["CPedGroupIntelligence"]
    CPedGroupIntelligence_caller --> CPedGroupIntelligence
    CPedGroup_caller["CPedGroup"]
    CPedGroup_caller --> CPedGroupIntelligence
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPedGroupIntelligence` | `CPedGroupIntelligence` | `0x3287a0` |
| `CPedGroup` | `CPedGroup` | `0x6b1c24` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945480` | — | — | DATA | No | Yes |
| `0x3287ac` | CPedGroupIntelligence::CPedGroupIntelligence | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d4a8` | — | — | INDIRECTION | No | Yes |
| `0x8e4848` | — | — | DATA | No | Yes |
| `0x6b1c54` | CPedGroup::CPedGroup | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedGroupIntelligence::CPedGroupIntelligence | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

