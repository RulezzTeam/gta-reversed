# Function: `AffectsPedGroup`

> **Qualified Name:** `CEventLeaderEnteredCarAsDriver::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549fe8` |
| **Signature** | `bool AffectsPedGroup(CEventLeaderEnteredCarAsDriver * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventLeaderEnteredCarAsDriver` |
| **Class** | `CEventLeaderEnteredCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x549fe8` .. `0x54a1c7` |

## Function Metadata

**Comment:**

Events.cpp:6022
DWARF DIE: 7bc11b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPedGroup(CEventLeaderEnteredCarAsDriver * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549fe8
 * Qualified namespace: CEventLeaderEnteredCarAsDriver
 * Class / struct (namespace): CEventLeaderEnteredCarAsDriver
 * Signature: bool AffectsPedGroup(CEventLeaderEnteredCarAsDriver * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: CEventLeaderEnteredCarAsDriver * | CEventLeaderEnteredCarAsDriver
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6022
   DWARF DIE: 7bc11b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPedGroup(CEventLeaderEnteredCarAsDriver * this, CPedGroup *
   pPedGroup) */

bool __thiscall
CEventLeaderEnteredCarAsDriver::AffectsPedGroup
          (CEventLeaderEnteredCarAsDriver *this,CPedGroup *pPedGroup)

{
  CPedGroupMembership *this_00;
  CPed *pCVar1;
  CTask *pCVar2;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: bool bEveryoneInCar@[???] */
  if ((this->m_pVehicle != (CVehicle *)0x0) && (pPedGroup->m_followLeader != '\0')) {
    this_00 = &pPedGroup->m_membership;
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pFollower@[???] */
    pCVar1 = CPedGroupMembership::GetMember(this_00,0);
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: bool bFollowerUsingCar@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTaskManager * GetTaskManager(CPedIntelligence * this) */
    if ((((pCVar1 != (CPed *)0x0) &&
         (((((pCVar1->m_nPedFlags).field_0x1 & 1) == 0 || (pCVar1->m_pMyVehicle != this->m_pVehicle)
           ) || (pCVar2 = CTaskManager::FindActiveTaskByType
                                    (&pCVar1->m_pPedIntelligence->m_taskManager,0x2c0),
                pCVar2 != (CTask *)0x0)))) ||
        ((((pCVar1 = CPedGroupMembership::GetMember(this_00,1), pCVar1 != (CPed *)0x0 &&
           (((((pCVar1->m_nPedFlags).field_0x1 & 1) == 0 ||
             (pCVar1->m_pMyVehicle != this->m_pVehicle)) ||
            (pCVar2 = CTaskManager::FindActiveTaskByType
                                (&pCVar1->m_pPedIntelligence->m_taskManager,0x2c0),
            pCVar2 != (CTask *)0x0)))) ||
          ((pCVar1 = CPedGroupMembership::GetMember(this_00,2), pCVar1 != (CPed *)0x0 &&
           (((((pCVar1->m_nPedFlags).field_0x1 & 1) == 0 ||
             (pCVar1->m_pMyVehicle != this->m_pVehicle)) ||
            (pCVar2 = CTaskManager::FindActiveTaskByType
                                (&pCVar1->m_pPedIntelligence->m_taskManager,0x2c0),
            pCVar2 != (CTask *)0x0)))))) ||
         ((pCVar1 = CPedGroupMembership::GetMember(this_00,3), pCVar1 != (CPed *)0x0 &&
          (((((pCVar1->m_nPedFlags).field_0x1 & 1) == 0 ||
            (pCVar1->m_pMyVehicle != this->m_pVehicle)) ||
           (pCVar2 = CTaskManager::FindActiveTaskByType
                               (&pCVar1->m_pPedIntelligence->m_taskManager,0x2c0),
           pCVar2 != (CTask *)0x0)))))))) ||
       (((pCVar1 = CPedGroupMembership::GetMember(this_00,4), pCVar1 != (CPed *)0x0 &&
         (((((pCVar1->m_nPedFlags).field_0x1 & 1) == 0 || (pCVar1->m_pMyVehicle != this->m_pVehicle)
           ) || (pCVar2 = CTaskManager::FindActiveTaskByType
                                    (&pCVar1->m_pPedIntelligence->m_taskManager,0x2c0),
                pCVar2 != (CTask *)0x0)))) ||
        (((pCVar1 = CPedGroupMembership::GetMember(this_00,5), pCVar1 != (CPed *)0x0 &&
          (((((pCVar1->m_nPedFlags).field_0x1 & 1) == 0 ||
            (pCVar1->m_pMyVehicle != this->m_pVehicle)) ||
           (pCVar2 = CTaskManager::FindActiveTaskByType
                               (&pCVar1->m_pPedIntelligence->m_taskManager,0x2c0),
           pCVar2 != (CTask *)0x0)))) ||
         ((pCVar1 = CPedGroupMembership::GetMember(this_00,6), pCVar1 != (CPed *)0x0 &&
          (((((pCVar1->m_nPedFlags).field_0x1 & 1) == 0 ||
            (pCVar1->m_pMyVehicle != this->m_pVehicle)) ||
           (pCVar2 = CTaskManager::FindActiveTaskByType
                               (&pCVar1->m_pPedIntelligence->m_taskManager,0x2c0),
           pCVar2 != (CTask *)0x0)))))))))) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x549ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549ffc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x549ffc` | **CBRANCH** | `` | `(ram, 0x54a1b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54a000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x54a000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54a004` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x54a004` | **CBRANCH** | `` | `(ram, 0x54a1b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x54a008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54a014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 10 | `0x54a018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x54a018` | **CBRANCH** | `` | `(ram, 0x54a048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x54a01c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x54a01c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54a01c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000117, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54a020` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ee, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x54a020` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x54a020` | **INT_AND** | `(unique, 0x100000ee, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x54a024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x54a024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54a028` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x54a028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54a02c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 23 | `0x54a030` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x54a034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x54a034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54a03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x54a040` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 28 | `0x54a044` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x54a044` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x54a050` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 31 | `0x54a054` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x54a054` | **CBRANCH** | `` | `(ram, 0x54a084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x54a058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x54a058` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x54a058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000147, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x54a05c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ef, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x54a05c` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x54a05c` | **INT_AND** | `(unique, 0x100000ef, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x54a060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x54a060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54a064` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x54a064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x54a068` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 44 | `0x54a06c` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x54a070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x54a070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54a078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x54a07c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 49 | `0x54a080` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x54a080` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x54a08c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 52 | `0x54a090` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x54a090` | **CBRANCH** | `` | `(ram, 0x54a0c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x54a094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x54a094` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x54a094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000177, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54a098` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x54a098` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x54a098` | **INT_AND** | `(unique, 0x100000f0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x54a09c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x54a09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x54a0a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x54a0a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x54a0a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 65 | `0x54a0a8` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x54a0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x54a0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54a0b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54a0b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 70 | `0x54a0bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x54a0bc` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x54a0c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 73 | `0x54a0cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x54a0cc` | **CBRANCH** | `` | `(ram, 0x54a0fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x54a0d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x54a0d0` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54a0d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54a0d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x54a0d4` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x54a0d4` | **INT_AND** | `(unique, 0x100000f1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x54a0d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x54a0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54a0dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x54a0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x54a0e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 86 | `0x54a0e4` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x54a0e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x54a0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54a0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x54a0f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 91 | `0x54a0f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x54a0f8` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x54a104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 94 | `0x54a108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x54a108` | **CBRANCH** | `` | `(ram, 0x54a138, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x54a10c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x54a10c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x54a10c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x54a110` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x54a110` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x54a110` | **INT_AND** | `(unique, 0x100000f2, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0x54a114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x54a114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x54a118` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x54a118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x54a11c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 107 | `0x54a120` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x54a124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x54a124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x54a12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x54a130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 112 | `0x54a134` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x54a134` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 114 | `0x54a140` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 115 | `0x54a144` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x54a144` | **CBRANCH** | `` | `(ram, 0x54a174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x54a148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x54a148` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x54a148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000207, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x54a14c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 121 | `0x54a14c` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x54a14c` | **INT_AND** | `(unique, 0x100000f3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 123 | `0x54a150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x54a150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x54a154` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x54a154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x54a158` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 128 | `0x54a15c` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x54a160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x54a160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x54a168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x54a16c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 133 | `0x54a170` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x54a170` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 135 | `0x54a17c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4)` | Direct function call |
| 136 | `0x54a180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x54a180` | **CBRANCH** | `` | `(ram, 0x54a1b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x54a184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x54a184` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x54a184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000237, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x54a188` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 142 | `0x54a188` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x54a188` | **INT_AND** | `(unique, 0x100000f4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 144 | `0x54a18c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x54a18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x54a190` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x54a190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x54a194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 149 | `0x54a198` | **CBRANCH** | `` | `(ram, 0x54a1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x54a19c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x54a19c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x54a1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x54a1a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 154 | `0x54a1ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x54a1ac` | **CBRANCH** | `` | `(ram, 0x54a1b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x54a1c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 157 | `0x54a1c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 158 | `0x54a1c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 159 | `0x54a1c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 964 | 1006 | 42 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 965 | 966 | 1 |
| this_00 | (unique, 0x23700, 8) | ? | — | 40 | 966 | 926 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 40 | 971 | 931 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 83 | 977 | 894 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 126 | 983 | 857 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 171 | 989 | 818 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 214 | 995 | 781 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 257 | 1001 | 744 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 302 | 1007 | 705 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 77 | 78 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 120 | 121 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 163 | 164 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 208 | 209 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 251 | 252 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 294 | 295 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 339 | 340 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventLeaderEnteredCarAsDriver * | 1 |
| pPedGroup | CPedGroup * | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 67

## Decompiler AST

Nodes: 353 | Edges: 352

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549fe8 | — |
| block_1 | BlockNode | B1 | 0x54a000 | — |
| block_2 | BlockNode | B2 | 0x54a008 | — |
| block_3 | BlockNode | B3 | 0x54a01c | — |
| block_4 | BlockNode | B4 | 0x54a024 | — |
| block_5 | BlockNode | B5 | 0x54a034 | — |
| block_6 | BlockNode | B6 | 0x54a048 | — |
| block_7 | BlockNode | B7 | 0x54a058 | — |
| block_8 | BlockNode | B8 | 0x54a060 | — |
| block_9 | BlockNode | B9 | 0x54a070 | — |
| block_10 | BlockNode | B10 | 0x54a084 | — |
| block_11 | BlockNode | B11 | 0x54a094 | — |
| block_12 | BlockNode | B12 | 0x54a09c | — |
| block_13 | BlockNode | B13 | 0x54a0ac | — |
| block_14 | BlockNode | B14 | 0x54a0c0 | — |
| block_15 | BlockNode | B15 | 0x54a0d0 | — |
| block_16 | BlockNode | B16 | 0x54a0d8 | — |
| block_17 | BlockNode | B17 | 0x54a0e8 | — |
| block_18 | BlockNode | B18 | 0x54a0fc | — |
| block_19 | BlockNode | B19 | 0x54a10c | — |
| block_20 | BlockNode | B20 | 0x54a114 | — |
| block_21 | BlockNode | B21 | 0x54a124 | — |
| block_22 | BlockNode | B22 | 0x54a138 | — |
| block_23 | BlockNode | B23 | 0x54a148 | — |
| block_24 | BlockNode | B24 | 0x54a150 | — |
| block_25 | BlockNode | B25 | 0x54a160 | — |
| block_26 | BlockNode | B26 | 0x54a174 | — |
| block_27 | BlockNode | B27 | 0x54a184 | — |
| block_28 | BlockNode | B28 | 0x54a18c | — |
| block_29 | BlockNode | B29 | 0x54a19c | — |
| block_30 | BlockNode | B30 | 0x54a1b0 | — |
| block_31 | BlockNode | B31 | 0x54a1b8 | — |
| stmt_0 | StmtNode | load | 0x549ff8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x549ff8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x549ffc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x549ffc | 3 |
| expr_7 | ExprNode | None (ram, 0x54a1b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x54a000 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54a000 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54a004 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x54a004 | 7 |
| expr_15 | ExprNode | None (ram, 0x54a1b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x54a008 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | call | 0x54a014 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x54a018 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x54a018 | 11 |
| expr_23 | ExprNode | None (ram, 0x54a048, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x54a01c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54a01c | 13 |
| expr_27 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54a01c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000117, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54a020 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ee, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x54a020 | 16 |
| expr_33 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x54a020 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ee, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | load | 0x54a024 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54a024 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_40 | StmtNode | load | 0x54a028 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54a028 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54a02c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x54a030 | 23 |
| expr_47 | ExprNode | None (ram, 0x54a1b0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x54a034 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54a034 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54a03c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x54a040 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_56 | StmtNode | assignment | 0x54a044 | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x54a044 | 29 |
| expr_59 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | call | 0x54a050 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x54a054 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x54a054 | 32 |
| expr_65 | ExprNode | None (ram, 0x54a084, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x54a058 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x54a058 | 34 |
| expr_69 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x54a058 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000147, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54a05c | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ef, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x54a05c | 37 |
| expr_75 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x54a05c | 38 |
| expr_77 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | load | 0x54a060 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54a060 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_82 | StmtNode | load | 0x54a064 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x54a064 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x54a068 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x54a06c | 44 |
| expr_89 | ExprNode | None (ram, 0x54a1b0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x54a070 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x54a070 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x54a078 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x54a07c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_98 | StmtNode | assignment | 0x54a080 | 49 |
| expr_99 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x54a080 | 50 |
| expr_101 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_102 | StmtNode | call | 0x54a08c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x54a090 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x54a090 | 53 |
| expr_107 | ExprNode | None (ram, 0x54a0c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x54a094 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54a094 | 55 |
| expr_111 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x54a094 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000177, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54a098 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f0, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x54a098 | 58 |
| expr_117 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x54a098 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | load | 0x54a09c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54a09c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_124 | StmtNode | load | 0x54a0a0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54a0a0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54a0a4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x54a0a8 | 65 |
| expr_131 | ExprNode | None (ram, 0x54a1b0, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x54a0ac | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54a0ac | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54a0b4 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x54a0b8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_140 | StmtNode | assignment | 0x54a0bc | 70 |
| expr_141 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x54a0bc | 71 |
| expr_143 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_144 | StmtNode | call | 0x54a0c8 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x54a0cc | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x54a0cc | 74 |
| expr_149 | ExprNode | None (ram, 0x54a0fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x54a0d0 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54a0d0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54a0d0 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a7, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54a0d4 | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f1, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x54a0d4 | 79 |
| expr_159 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x54a0d4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f1, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | load | 0x54a0d8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54a0d8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_166 | StmtNode | load | 0x54a0dc | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54a0dc | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54a0e0 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x54a0e4 | 86 |
| expr_173 | ExprNode | None (ram, 0x54a1b0, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | load | 0x54a0e8 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54a0e8 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54a0f0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x54a0f4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_182 | StmtNode | assignment | 0x54a0f8 | 91 |
| expr_183 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x54a0f8 | 92 |
| expr_185 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_186 | StmtNode | call | 0x54a104 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x54a108 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x54a108 | 95 |
| expr_191 | ExprNode | None (ram, 0x54a138, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | load | 0x54a10c | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54a10c | 97 |
| expr_195 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54a10c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d7, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x54a110 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f2, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x54a110 | 100 |
| expr_201 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x54a110 | 101 |
| expr_203 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | load | 0x54a114 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54a114 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_208 | StmtNode | load | 0x54a118 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54a118 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54a11c | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x54a120 | 107 |
| expr_215 | ExprNode | None (ram, 0x54a1b0, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | load | 0x54a124 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54a124 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54a12c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | call | 0x54a130 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_224 | StmtNode | assignment | 0x54a134 | 112 |
| expr_225 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x54a134 | 113 |
| expr_227 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_228 | StmtNode | call | 0x54a140 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x54a144 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x54a144 | 116 |
| expr_233 | ExprNode | None (ram, 0x54a174, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | load | 0x54a148 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x54a148 | 118 |
| expr_237 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x54a148 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000207, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x54a14c | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f3, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x54a14c | 121 |
| expr_243 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x54a14c | 122 |
| expr_245 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | load | 0x54a150 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x54a150 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_250 | StmtNode | load | 0x54a154 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x54a154 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x54a158 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x54a15c | 128 |
| expr_257 | ExprNode | None (ram, 0x54a1b0, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | load | 0x54a160 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x54a160 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x54a168 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | call | 0x54a16c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_266 | StmtNode | assignment | 0x54a170 | 133 |
| expr_267 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x54a170 | 134 |
| expr_269 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_270 | StmtNode | call | 0x54a17c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x54a180 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x54a180 | 137 |
| expr_275 | ExprNode | None (ram, 0x54a1b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | load | 0x54a184 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x54a184 | 139 |
| expr_279 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x54a184 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000237, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x54a188 | 141 |
| expr_283 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f4, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x54a188 | 142 |
| expr_285 | ExprNode | None (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x54a188 | 143 |
| expr_287 | ExprNode | (unique, 0x100000f4, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | load | 0x54a18c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x54a18c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_292 | StmtNode | load | 0x54a190 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x54a190 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x54a194 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x54a198 | 149 |
| expr_299 | ExprNode | None (ram, 0x54a1b0, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | load | 0x54a19c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x54a19c | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x54a1a4 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x54a1a8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_308 | StmtNode | assignment | 0x54a1ac | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x54a1ac | 155 |
| expr_311 | ExprNode | None (ram, 0x54a1b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | return | 0x54a1c4 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x54a1c4 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x54a1c4 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | return | 0x54a1c4 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x549ff8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x549ffc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x549ffc | if ((unique, 0x31600, 1)) goto (ram, 0x54a1b8, 1) |  | (ram, 0x54a1b8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x54a000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x54a000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x54a004 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x54a004 | if ((unique, 0x31500, 1)) goto (ram, 0x54a1b8, 1) |  | (ram, 0x54a1b8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x54a008 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 9 | 0x54a014 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 10 | 0x54a018 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54a018 | if ((unique, 0x31600, 1)) goto (ram, 0x54a048, 1) |  | (ram, 0x54a048, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x54a01c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x54a01c | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 14 | 0x54a01c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000117, 8), (const, 0x1, 8) | inferred |
| 15 | 0x54a020 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ee, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ee, 1), (const, 0x0, 1) | inferred |
| 16 | 0x54a020 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x54a020 | (unique, 0x100000ee, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ee, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x54a024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x54a024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 20 | 0x54a028 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x54a028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x54a02c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 23 | 0x54a030 | if ((register, 0x108, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x54a034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x54a034 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 26 | 0x54a03c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x54a040 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 28 | 0x54a044 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x54a044 | if ((unique, 0x31400, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x54a050 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 31 | 0x54a054 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x54a054 | if ((unique, 0x31600, 1)) goto (ram, 0x54a084, 1) |  | (ram, 0x54a084, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x54a058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x54a058 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 35 | 0x54a058 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000147, 8), (const, 0x1, 8) | inferred |
| 36 | 0x54a05c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ef, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ef, 1), (const, 0x0, 1) | inferred |
| 37 | 0x54a05c | if ((unique, 0x30c00, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x54a05c | (unique, 0x100000ef, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ef, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 39 | 0x54a060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x54a060 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 41 | 0x54a064 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x54a064 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x54a068 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 44 | 0x54a06c | if ((register, 0x108, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x54a070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x54a070 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 47 | 0x54a078 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x54a07c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 49 | 0x54a080 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x54a080 | if ((unique, 0x31400, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | inferred |
| 51 | 0x54a08c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 52 | 0x54a090 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x54a090 | if ((unique, 0x31600, 1)) goto (ram, 0x54a0c0, 1) |  | (ram, 0x54a0c0, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x54a094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x54a094 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 56 | 0x54a094 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000177, 8), (const, 0x1, 8) | inferred |
| 57 | 0x54a098 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f0, 1), (const, 0x0, 1) | inferred |
| 58 | 0x54a098 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x54a098 | (unique, 0x100000f0, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000f0, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 60 | 0x54a09c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x54a09c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 62 | 0x54a0a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x54a0a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 64 | 0x54a0a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 65 | 0x54a0a8 | if ((register, 0x108, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (register, 0x108, 1) | inferred |
| 66 | 0x54a0ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x54a0ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 68 | 0x54a0b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 69 | 0x54a0b8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 70 | 0x54a0bc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54a0bc | if ((unique, 0x31400, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | inferred |
| 72 | 0x54a0c8 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 73 | 0x54a0cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x54a0cc | if ((unique, 0x31600, 1)) goto (ram, 0x54a0fc, 1) |  | (ram, 0x54a0fc, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x54a0d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x54a0d0 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 77 | 0x54a0d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a7, 8), (const, 0x1, 8) | inferred |
| 78 | 0x54a0d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f1, 1), (const, 0x0, 1) | inferred |
| 79 | 0x54a0d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x54a0d4 | (unique, 0x100000f1, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000f1, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 81 | 0x54a0d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x54a0d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 83 | 0x54a0dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x54a0dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x54a0e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 86 | 0x54a0e4 | if ((register, 0x108, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (register, 0x108, 1) | inferred |
| 87 | 0x54a0e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x54a0e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 89 | 0x54a0f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 90 | 0x54a0f4 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 91 | 0x54a0f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x54a0f8 | if ((unique, 0x31400, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | inferred |
| 93 | 0x54a104 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 94 | 0x54a108 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x54a108 | if ((unique, 0x31600, 1)) goto (ram, 0x54a138, 1) |  | (ram, 0x54a138, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x54a10c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x54a10c | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 98 | 0x54a10c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d7, 8), (const, 0x1, 8) | inferred |
| 99 | 0x54a110 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f2, 1), (const, 0x0, 1) | inferred |
| 100 | 0x54a110 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x54a110 | (unique, 0x100000f2, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000f2, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 102 | 0x54a114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x54a114 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 104 | 0x54a118 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x54a118 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x54a11c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 107 | 0x54a120 | if ((register, 0x108, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (register, 0x108, 1) | inferred |
| 108 | 0x54a124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x54a124 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 110 | 0x54a12c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 111 | 0x54a130 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 112 | 0x54a134 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x54a134 | if ((unique, 0x31400, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | inferred |
| 114 | 0x54a140 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 115 | 0x54a144 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x54a144 | if ((unique, 0x31600, 1)) goto (ram, 0x54a174, 1) |  | (ram, 0x54a174, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x54a148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x54a148 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 119 | 0x54a148 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000207, 8), (const, 0x1, 8) | inferred |
| 120 | 0x54a14c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f3, 1), (const, 0x0, 1) | inferred |
| 121 | 0x54a14c | if ((unique, 0x30c00, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x54a14c | (unique, 0x100000f3, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000f3, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 123 | 0x54a150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x54a150 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 125 | 0x54a154 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x54a154 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 127 | 0x54a158 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 128 | 0x54a15c | if ((register, 0x108, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (register, 0x108, 1) | inferred |
| 129 | 0x54a160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x54a160 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 131 | 0x54a168 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 132 | 0x54a16c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 133 | 0x54a170 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x54a170 | if ((unique, 0x31400, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x31400, 1) | inferred |
| 135 | 0x54a17c | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (const, 0x6, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (const, 0x6, 4) | inferred |
| 136 | 0x54a180 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x54a180 | if ((unique, 0x31600, 1)) goto (ram, 0x54a1b8, 1) |  | (ram, 0x54a1b8, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x54a184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x54a184 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 140 | 0x54a184 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000237, 8), (const, 0x1, 8) | inferred |
| 141 | 0x54a188 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f4, 1), (const, 0x0, 1) | inferred |
| 142 | 0x54a188 | if ((unique, 0x30c00, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (unique, 0x30c00, 1) | inferred |
| 143 | 0x54a188 | (unique, 0x100000f4, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000f4, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 144 | 0x54a18c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x54a18c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 146 | 0x54a190 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x54a190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 148 | 0x54a194 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 149 | 0x54a198 | if ((register, 0x108, 1)) goto (ram, 0x54a1b0, 1) |  | (ram, 0x54a1b0, 1), (register, 0x108, 1) | inferred |
| 150 | 0x54a19c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x54a19c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 152 | 0x54a1a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 153 | 0x54a1a8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 154 | 0x54a1ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x54a1ac | if ((unique, 0x31600, 1)) goto (ram, 0x54a1b8, 1) |  | (ram, 0x54a1b8, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x54a1c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 157 | 0x54a1c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 158 | 0x54a1c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 159 | 0x54a1c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x549fe8\n0x549ffc"]
    BB1["Block 1\n0x54a000\n0x54a004"]
    BB2["Block 2\n0x54a008\n0x54a018"]
    BB3["Block 3\n0x54a01c\n0x54a020"]
    BB4["Block 4\n0x54a024\n0x54a030"]
    BB5["Block 5\n0x54a034\n0x54a044"]
    BB6["Block 6\n0x54a048\n0x54a054"]
    BB7["Block 7\n0x54a058\n0x54a05c"]
    BB8["Block 8\n0x54a060\n0x54a06c"]
    BB9["Block 9\n0x54a070\n0x54a080"]
    BB10["Block 10\n0x54a084\n0x54a090"]
    BB11["Block 11\n0x54a094\n0x54a098"]
    BB12["Block 12\n0x54a09c\n0x54a0a8"]
    BB13["Block 13\n0x54a0ac\n0x54a0bc"]
    BB14["Block 14\n0x54a0c0\n0x54a0cc"]
    BB15["Block 15\n0x54a0d0\n0x54a0d4"]
    BB16["Block 16\n0x54a0d8\n0x54a0e4"]
    BB17["Block 17\n0x54a0e8\n0x54a0f8"]
    BB18["Block 18\n0x54a0fc\n0x54a108"]
    BB19["Block 19\n0x54a10c\n0x54a110"]
    BB20["Block 20\n0x54a114\n0x54a120"]
    BB21["Block 21\n0x54a124\n0x54a134"]
    BB22["Block 22\n0x54a138\n0x54a144"]
    BB23["Block 23\n0x54a148\n0x54a14c"]
    BB24["Block 24\n0x54a150\n0x54a15c"]
    BB25["Block 25\n0x54a160\n0x54a170"]
    BB26["Block 26\n0x54a174\n0x54a180"]
    BB27["Block 27\n0x54a184\n0x54a188"]
    BB28["Block 28\n0x54a18c\n0x54a198"]
    BB29["Block 29\n0x54a19c\n0x54a1ac"]
    BB30["Block 30\n0x54a1b0\n0x54a1c4"]
    BB31["Block 31\n0x54a1b8\n0x54a1c4"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB30
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB30
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB30
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB30
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB30
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB30
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB30
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB30
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB30
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB30
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB30
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB30
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB30
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549fe8 | 0x549ffc | 0 | 2 |
| 1 | 0x54a000 | 0x54a004 | 1 | 2 |
| 2 | 0x54a008 | 0x54a018 | 1 | 2 |
| 3 | 0x54a01c | 0x54a020 | 1 | 2 |
| 4 | 0x54a024 | 0x54a030 | 1 | 2 |
| 5 | 0x54a034 | 0x54a044 | 1 | 2 |
| 6 | 0x54a048 | 0x54a054 | 2 | 2 |
| 7 | 0x54a058 | 0x54a05c | 1 | 2 |
| 8 | 0x54a060 | 0x54a06c | 1 | 2 |
| 9 | 0x54a070 | 0x54a080 | 1 | 2 |
| 10 | 0x54a084 | 0x54a090 | 2 | 2 |
| 11 | 0x54a094 | 0x54a098 | 1 | 2 |
| 12 | 0x54a09c | 0x54a0a8 | 1 | 2 |
| 13 | 0x54a0ac | 0x54a0bc | 1 | 2 |
| 14 | 0x54a0c0 | 0x54a0cc | 2 | 2 |
| 15 | 0x54a0d0 | 0x54a0d4 | 1 | 2 |
| 16 | 0x54a0d8 | 0x54a0e4 | 1 | 2 |
| 17 | 0x54a0e8 | 0x54a0f8 | 1 | 2 |
| 18 | 0x54a0fc | 0x54a108 | 2 | 2 |
| 19 | 0x54a10c | 0x54a110 | 1 | 2 |
| 20 | 0x54a114 | 0x54a120 | 1 | 2 |
| 21 | 0x54a124 | 0x54a134 | 1 | 2 |
| 22 | 0x54a138 | 0x54a144 | 2 | 2 |
| 23 | 0x54a148 | 0x54a14c | 1 | 2 |
| 24 | 0x54a150 | 0x54a15c | 1 | 2 |
| 25 | 0x54a160 | 0x54a170 | 1 | 2 |
| 26 | 0x54a174 | 0x54a180 | 2 | 2 |
| 27 | 0x54a184 | 0x54a188 | 1 | 2 |
| 28 | 0x54a18c | 0x54a198 | 1 | 2 |
| 29 | 0x54a19c | 0x54a1ac | 1 | 2 |
| 30 | 0x54a1b0 | 0x54a1c4 | 21 | 0 |
| 31 | 0x54a1b8 | 0x54a1c4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x549fe8\n0x549fff"]
    BB1["Block 1\n0x54a000\n0x54a007"]
    BB2["Block 2\n0x54a008\n0x54a01b"]
    BB3["Block 3\n0x54a01c\n0x54a023"]
    BB4["Block 4\n0x54a024\n0x54a033"]
    BB5["Block 5\n0x54a034\n0x54a047"]
    BB6["Block 6\n0x54a048\n0x54a057"]
    BB7["Block 7\n0x54a058\n0x54a05f"]
    BB8["Block 8\n0x54a060\n0x54a06f"]
    BB9["Block 9\n0x54a070\n0x54a083"]
    BB10["Block 10\n0x54a084\n0x54a093"]
    BB11["Block 11\n0x54a094\n0x54a09b"]
    BB12["Block 12\n0x54a09c\n0x54a0ab"]
    BB13["Block 13\n0x54a0ac\n0x54a0bf"]
    BB14["Block 14\n0x54a0c0\n0x54a0cf"]
    BB15["Block 15\n0x54a0d0\n0x54a0d7"]
    BB16["Block 16\n0x54a0d8\n0x54a0e7"]
    BB17["Block 17\n0x54a0e8\n0x54a0fb"]
    BB18["Block 18\n0x54a0fc\n0x54a10b"]
    BB19["Block 19\n0x54a10c\n0x54a113"]
    BB20["Block 20\n0x54a114\n0x54a123"]
    BB21["Block 21\n0x54a124\n0x54a137"]
    BB22["Block 22\n0x54a138\n0x54a147"]
    BB23["Block 23\n0x54a148\n0x54a14f"]
    BB24["Block 24\n0x54a150\n0x54a15f"]
    BB25["Block 25\n0x54a160\n0x54a173"]
    BB26["Block 26\n0x54a174\n0x54a183"]
    BB27["Block 27\n0x54a184\n0x54a18b"]
    BB28["Block 28\n0x54a18c\n0x54a19b"]
    BB29["Block 29\n0x54a19c\n0x54a1af"]
    BB30["Block 30\n0x54a1b0\n0x54a1b7"]
    BB31["Block 31\n0x54a1b8\n0x54a1bb"]
    BB32["Block 32\n0x54a1bc\n0x54a1c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB30
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB30
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB30
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB30
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549fe8 | 0x549fff | 6 |
| 1 | 0x54a000 | 0x54a007 | 2 |
| 2 | 0x54a008 | 0x54a01b | 5 |
| 3 | 0x54a01c | 0x54a023 | 2 |
| 4 | 0x54a024 | 0x54a033 | 4 |
| 5 | 0x54a034 | 0x54a047 | 5 |
| 6 | 0x54a048 | 0x54a057 | 4 |
| 7 | 0x54a058 | 0x54a05f | 2 |
| 8 | 0x54a060 | 0x54a06f | 4 |
| 9 | 0x54a070 | 0x54a083 | 5 |
| 10 | 0x54a084 | 0x54a093 | 4 |
| 11 | 0x54a094 | 0x54a09b | 2 |
| 12 | 0x54a09c | 0x54a0ab | 4 |
| 13 | 0x54a0ac | 0x54a0bf | 5 |
| 14 | 0x54a0c0 | 0x54a0cf | 4 |
| 15 | 0x54a0d0 | 0x54a0d7 | 2 |
| 16 | 0x54a0d8 | 0x54a0e7 | 4 |
| 17 | 0x54a0e8 | 0x54a0fb | 5 |
| 18 | 0x54a0fc | 0x54a10b | 4 |
| 19 | 0x54a10c | 0x54a113 | 2 |
| 20 | 0x54a114 | 0x54a123 | 4 |
| 21 | 0x54a124 | 0x54a137 | 5 |
| 22 | 0x54a138 | 0x54a147 | 4 |
| 23 | 0x54a148 | 0x54a14f | 2 |
| 24 | 0x54a150 | 0x54a15f | 4 |
| 25 | 0x54a160 | 0x54a173 | 5 |
| 26 | 0x54a174 | 0x54a183 | 4 |
| 27 | 0x54a184 | 0x54a18b | 2 |
| 28 | 0x54a18c | 0x54a19b | 4 |
| 29 | 0x54a19c | 0x54a1af | 5 |
| 30 | 0x54a1b0 | 0x54a1b7 | 2 |
| 31 | 0x54a1b8 | 0x54a1bb | 1 |
| 32 | 0x54a1bc | 0x54a1c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 2 | 30 |
| 0 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventLeaderEnteredCarAsDriver * |
| parameter | pPedGroup | CPedGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPedGroup["AffectsPedGroup"]
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPedGroup -->|"call"| FindActiveTaskByType_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPedGroup -->|"call"| FindActiveTaskByType_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPedGroup -->|"call"| FindActiveTaskByType_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPedGroup -->|"call"| FindActiveTaskByType_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPedGroup -->|"call"| FindActiveTaskByType_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPedGroup -->|"call"| FindActiveTaskByType_callee
    GetMember_callee["GetMember"]
    AffectsPedGroup -->|"call"| GetMember_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPedGroup -->|"call"| FindActiveTaskByType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54a014` | No | Yes | GetMember |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54a040` | No | Yes | FindActiveTaskByType |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54a050` | No | Yes | GetMember |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54a07c` | No | Yes | FindActiveTaskByType |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54a08c` | No | Yes | GetMember |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54a0b8` | No | Yes | FindActiveTaskByType |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54a0c8` | No | Yes | GetMember |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54a0f4` | No | Yes | FindActiveTaskByType |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54a104` | No | Yes | GetMember |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54a130` | No | Yes | FindActiveTaskByType |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54a140` | No | Yes | GetMember |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54a16c` | No | Yes | FindActiveTaskByType |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x54a17c` | No | Yes | GetMember |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54a1a8` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874718` | — | — | INDIRECTION | No | Yes |
| `0x8c0178` | — | — | DATA | No | Yes |
| `0x92bef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventLeaderEnteredCarAsDriver::AffectsPedGroup | CEventLeaderEnteredCarAsDriver | WRITE | Yes | Yes |

## Class Context: `CEventLeaderEnteredCarAsDriver`

```mermaid
classDiagram
    class CEventLeaderEnteredCarAsDriver {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicle
        virtual GetEventPriority()
        virtual ~CEventLeaderEnteredCarAsDriver()
        virtual ~CEventLeaderEnteredCarAsDriver()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92beb0`
