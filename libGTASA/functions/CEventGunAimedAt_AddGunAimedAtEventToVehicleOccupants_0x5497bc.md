# Function: `AddGunAimedAtEventToVehicleOccupants`

> **Qualified Name:** `CEventGunAimedAt::AddGunAimedAtEventToVehicleOccupants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5497bc` |
| **Signature** | `void AddGunAimedAtEventToVehicleOccupants(CVehicle * vehicle, CPed * pAggressorPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGunAimedAt` |
| **Class** | `CEventGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x5497bc` .. `0x54990b` |

## Function Metadata

**Comment:**

Events.cpp:5674
DWARF DIE: 7bac0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5497bc
 * Qualified namespace: CEventGunAimedAt
 * Class / struct (namespace): CEventGunAimedAt
 * Signature: void AddGunAimedAtEventToVehicleOccupants(CVehicle * vehicle, CPed * pAggressorPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   | /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   int   4   m_iAccumulatedTime   ""
   12   bool   1   m_bIsPersistent   ""
}
Length: 16 Alignment: 8
 * TYPE: undefined2 | undefined2
 * TYPE: ulong | ulong
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5674
   DWARF DIE: 7bac0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEventGunAimedAt::AddGunAimedAtEventToVehicleOccupants(CVehicle *vehicle,CPed *pAggressorPed)

{
  ulong uVar1;
  CPed *pCVar2;
  long lVar3;
  CEvent local_80;
  ushort local_70;
  CPed *local_68;
  
                    /* Unresolved local var: int i@[???] */
  uVar1 = (ulong)vehicle->m_nMaxPassengers;
  if (vehicle->m_nMaxPassengers != 0) {
    lVar3 = 0;
    do {
      pCVar2 = vehicle->pPassengers[lVar3];
      if (pCVar2 != (CPed *)0x0) {
        local_80.m_iAccumulatedTime = 0;
        local_80.m_bIsPersistent = false;
        local_80._13_3_ = 0xc801;
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventGunAimedAt event@[???]
                       Begin: inline void CEventGunAimedAt(CEventGunAimedAt * this, CPed *
                       pAggressorPed)
                       Begin: inline void CEventEditableResponse(CEventEditableResponse * this) */
        local_70 = 0xffff;
        local_80._vptr_CEvent = (_func_int **)&PTR__CEventGunAimedAt_0092dd50;
        local_68 = pAggressorPed;
        if (pAggressorPed != (CPed *)0x0) {
          CEntity::RegisterReference((CEntity *)pAggressorPed,(CEntity **)&local_68);
          pCVar2 = vehicle->pPassengers[lVar3];
        }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pCVar2->m_pPedIntelligence->m_eventGroup,&local_80,false);
                    /* Begin: inline void ~CEventGunAimedAt(CEventGunAimedAt * this) */
        local_80._vptr_CEvent = (_func_int **)&PTR__CEventGunAimedAt_0092dd50;
        if (local_68 != (CPed *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)local_68,(CEntity **)&local_68);
        }
        uVar1 = (ulong)vehicle->m_nMaxPassengers;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)uVar1);
  }
  pCVar2 = vehicle->pDriver;
  if (pCVar2 != (CPed *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CEventGunAimedAt event@[???]
                       Begin: inline void CEventGunAimedAt(CEventGunAimedAt * this, CPed *
                       pAggressorPed) */
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
    local_70 = 0xffff;
    local_80.m_iAccumulatedTime = 0;
    local_80.m_bIsPersistent = false;
    local_80._13_3_ = 0xc801;
    local_80._vptr_CEvent = (_func_int **)&PTR__CEventGunAimedAt_0092dd50;
    local_68 = pAggressorPed;
    if (pAggressorPed != (CPed *)0x0) {
      CEntity::RegisterReference((CEntity *)pAggressorPed,(CEntity **)&local_68);
      pCVar2 = vehicle->pDriver;
    }
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pCVar2->m_pPedIntelligence->m_eventGroup,&local_80,false);
                    /* Begin: inline void ~CEventGunAimedAt(CEventGunAimedAt * this) */
    if (local_68 != (CPed *)0x0) {
      local_80._vptr_CEvent = (_func_int **)&PTR__CEventGunAimedAt_0092dd50;
      CEntity::CleanUpOldReference((CEntity *)local_68,(CEntity **)&local_68);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5497bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5497bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5497e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5497e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5497e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5497e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x5497e8` | **CBRANCH** | `` | `(ram, 0x54987c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5497fc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x54980c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x549810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92dd50, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x549814` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x549814` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x549814` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x549814` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x549814` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000085, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x549818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x549818` | **CBRANCH** | `` | `(ram, 0x54986c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x54981c` | **PIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)` | Concatenate two values into a larger one |
| 18 | `0x54981c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 19 | `0x54981c` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54981c` | **COPY** | `(stack, 0xffffffffffffff8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x54981c` | **COPY** | `(stack, 0xffffffffffffff8d, 3)` | `(const, 0xc801, 3)` | Direct copy/assignment of a value |
| 22 | `0x549820` | **COPY** | `(stack, 0xffffffffffffff90, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 23 | `0x549828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x549828` | **CBRANCH** | `` | `(ram, 0x54983c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x549828` | **COPY** | `(unique, 0x10000125, 8)` | `(unique, 0x1000015d, 8)` | Direct copy/assignment of a value |
| 26 | `0x549828` | **COPY** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 27 | `0x549828` | **CAST** | `(unique, 0x1000015d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x549834` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000165, 8), (unique, 0x1000016d, 8)` | Direct function call |
| 29 | `0x549834` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000125, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x549834` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x549834` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x549834` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000135, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x549834` | **COPY** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 34 | `0x549834` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x549834` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x549838` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x549838` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x549838` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009d, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x54983c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x54983c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x54983c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000125, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x54983c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x54983c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x54983c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000145, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x54983c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x549848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54984c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 48 | `0x54984c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x54984c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x54984c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x54984c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x549854` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(const, 0x0, 8), (const, 0x92dd50, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x549854` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 54 | `0x54985c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x54985c` | **CBRANCH** | `` | `(ram, 0x549868, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x549864` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000017d, 8), (unique, 0x10000185, 8)` | Direct function call |
| 57 | `0x549864` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x23700, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x549864` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x549864` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x549864` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x549864` | **CAST** | `(unique, 0x1000017d, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 62 | `0x549864` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x549868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x549868` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x549868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54986c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x54986c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x549878` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000018d, 8)` | Signed integer less-than (<) |
| 69 | `0x549878` | **CBRANCH** | `` | `(ram, 0x549814, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x549878` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 71 | `0x54987c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x54987c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x549880` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x549880` | **CBRANCH** | `` | `(ram, 0x5498ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x54989c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x92dd50, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5498a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5498a4` | **COPY** | `(stack, 0xffffffffffffff90, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 78 | `0x5498a8` | **PIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)` | Concatenate two values into a larger one |
| 79 | `0x5498a8` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 80 | `0x5498a8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x5498a8` | **COPY** | `(stack, 0xffffffffffffff8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x5498a8` | **COPY** | `(stack, 0xffffffffffffff8d, 3)` | `(const, 0xc801, 3)` | Direct copy/assignment of a value |
| 83 | `0x5498b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x5498b0` | **CBRANCH** | `` | `(ram, 0x5498c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5498b0` | **COPY** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000195, 8)` | Direct copy/assignment of a value |
| 86 | `0x5498b0` | **COPY** | `(unique, 0x1000014d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 87 | `0x5498b0` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x5498bc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000019d, 8), (unique, 0x100001a5, 8)` | Direct function call |
| 89 | `0x5498bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000012d, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5498bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5498bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5498bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000013d, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5498bc` | **COPY** | `(unique, 0x1000013d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 94 | `0x5498bc` | **CAST** | `(unique, 0x1000019d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x5498bc` | **CAST** | `(unique, 0x100001a5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 96 | `0x5498c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x5498c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5498c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x5498c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5498c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000012d, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5498c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5498c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5498c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x1000014d, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5498c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5498d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5498d4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 107 | `0x5498d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5498d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5498d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5498d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5498e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x5498e0` | **CBRANCH** | `` | `(ram, 0x5498ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5498e8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001b5, 8), (unique, 0x100001bd, 8)` | Direct function call |
| 114 | `0x5498e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000011d, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5498e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5498e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 2)` | `(stack, 0xffffffffffffff90, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5498e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5498e8` | **COPY** | `(unique, 0x1000011d, 8)` | `(unique, 0x100001ad, 8)` | Direct copy/assignment of a value |
| 119 | `0x5498e8` | **CAST** | `(unique, 0x100001ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x5498e8` | **CAST** | `(unique, 0x100001b5, 8)` | `(stack, 0xffffffffffffff98, 8)` | Type cast without changing bit representation |
| 121 | `0x5498e8` | **CAST** | `(unique, 0x100001bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 122 | `0x549908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 533 | 833 | 300 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 162 | 533 | 371 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 207 | 533 | 326 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 543 | 837 | 294 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 83 | 543 | 460 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 107 | 543 | 436 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 144 | 590 | 446 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 144 | 836 | 692 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 52 | 590 | 538 |
| local_80 | (unique, 0x23700, 8) | ? | — | 613 | 862 | 249 |
| local_80 | (unique, 0x1000011d, 8) | ? | — | 616 | 851 | 235 |
| local_80 | (unique, 0x10000125, 8) | ? | — | 611 | 852 | 241 |
| local_80 | (unique, 0x1000012d, 8) | ? | — | 614 | 853 | 239 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 611 | 620 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 612 | 620 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 612 | 612 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 613 | 613 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 614 | 623 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 615 | 623 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 615 | 615 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 616 | 616 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 94 | 646 | 552 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 637 | 646 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 638 | 646 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 638 | 639 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 639 | 639 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 191 | 649 | 458 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 640 | 649 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 641 | 649 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 641 | 642 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 2) | ? | — | 642 | 642 | 0 |
| uVar1 | (register, 0x4040, 8) | ? | — | 528 | 865 | 337 |
| uVar1 | (register, 0x4040, 8) | ? | — | 528 | 532 | 4 |
| uVar1 | (register, 0x4040, 8) | ? | — | 140 | 528 | 388 |
| uVar1 | (register, 0x4040, 8) | ? | — | 43 | 532 | 489 |
| vehicle | (register, 0x4000, 8) | ? | — | 817 | 832 | 15 |
| local_68 | (unique, 0x10000135, 8) | ? | — | 650 | 854 | 204 |
| local_68 | (unique, 0x1000013d, 8) | ? | — | 653 | 855 | 202 |
| local_68 | (unique, 0x10000145, 8) | ? | — | 659 | 856 | 197 |
| local_68 | (unique, 0x1000014d, 8) | ? | — | 662 | 857 | 195 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 650 | 659 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 651 | 659 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 133 | 863 | 730 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 652 | 652 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 653 | 662 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 654 | 662 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 226 | 870 | 644 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 655 | 655 | 0 |
| pAggressorPed | (register, 0x4008, 8) | ? | — | 97 | 867 | 770 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| pAggressorPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x5498c4 | PTRSUB@0x5498c4 |
| pCVar2 | (register, 0x4048, 8) | 0x54983c | PTRSUB@0x54983c |
| lVar3 | (register, 0x40b0, 8) | 0x549814 | PTRADD@0x549814, PTRADD@0x549838, INT_ADD@0x54986c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x54983c | INDIRECT@0x54984c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x5498c4 | INDIRECT@0x5498d4 |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x54983c | INDIRECT@0x54984c |
| local_70 | (stack, 0xffffffffffffff90, 2) | 0x5498c4 | INDIRECT@0x5498d4 |
| uVar1 | (register, 0x4040, 8) | 0x54986c | MULTIEQUAL@0x549814, CAST@0x549878 |
| uVar1 | (register, 0x4040, 8) | 0x549814 | MULTIEQUAL@0x54986c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x54983c | INDIRECT@0x54984c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x5498c4 | INDIRECT@0x5498d4 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 114

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5497bc | — |
| block_1 | BlockNode | B1 | 0x5497ec | — |
| block_2 | BlockNode | B2 | 0x549814 | — |
| block_3 | BlockNode | B3 | 0x54981c | — |
| block_4 | BlockNode | B4 | 0x54982c | — |
| block_5 | BlockNode | B5 | 0x54983c | — |
| block_6 | BlockNode | B6 | 0x549860 | — |
| block_7 | BlockNode | B7 | 0x549868 | — |
| block_8 | BlockNode | B8 | 0x54986c | — |
| block_9 | BlockNode | B9 | 0x54987c | — |
| block_10 | BlockNode | B10 | 0x549884 | — |
| block_11 | BlockNode | B11 | 0x5498b4 | — |
| block_12 | BlockNode | B12 | 0x5498c4 | — |
| block_13 | BlockNode | B13 | 0x5498e4 | — |
| block_14 | BlockNode | B14 | 0x5498ec | — |
| stmt_0 | StmtNode | assignment | 0x5497bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5497bc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5497e0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5497e0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5497e0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5497e8 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5497e8 | 6 |
| expr_13 | ExprNode | None (ram, 0x54987c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5497fc | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54980c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x549810 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x92dd50, 8) | — | — |
| stmt_20 | StmtNode | load | 0x549814 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x549814 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x549814 | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x549814 | 13 |
| expr_27 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x549814 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000085, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x549818 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x549818 | 16 |
| expr_33 | ExprNode | None (ram, 0x54986c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x54981c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8d, 3), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x54981c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x54981c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54981c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff8c, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x54981c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff8d, 3) (const, 0xc801, 3) | — | — |
| stmt_44 | StmtNode | assignment | 0x549820 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff90, 2) (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x549828 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x549828 | 24 |
| expr_49 | ExprNode | None (ram, 0x54983c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x549828 | 25 |
| expr_51 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x549828 | 26 |
| expr_53 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x549828 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | call | 0x549834 | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000165, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x549834 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000125, 8), (const, 0x66, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x549834 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x66, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x549834 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x549834 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000135, 8), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x549834 | 33 |
| expr_67 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x549834 | 34 |
| expr_69 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x549834 | 35 |
| expr_71 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | load | 0x549838 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x549838 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x549838 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | load | 0x54983c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54983c | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54983c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000125, 8), (stack, 0xfffffffffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x54983c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x54983c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (stack, 0xffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x54983c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x10000145, 8), (stack, 0xfffffffffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x54983c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x538, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x549848 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x54984c | 47 |
| expr_95 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x54984c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x79, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x54984c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x79, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x54984c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x54984c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x549854 | 52 |
| expr_105 | ExprNode | (unique, 0x10000175, 8) (const, 0x0, 8), (const, 0x92dd50, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x549854 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000175, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x54985c | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x54985c | 55 |
| expr_111 | ExprNode | None (ram, 0x549868, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x549864 | 56 |
| expr_113 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000017d, 8), (unique, 0x10000185, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x549864 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x23700, 8), (const, 0x89, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x549864 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x89, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x549864 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0x89, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x549864 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x89, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x549864 | 61 |
| expr_123 | ExprNode | (unique, 0x1000017d, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x549864 | 62 |
| expr_125 | ExprNode | (unique, 0x10000185, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | load | 0x549868 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x549868 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x549868 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ec, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54986c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54986c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x549878 | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x549878 | 69 |
| expr_139 | ExprNode | None (ram, 0x549814, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x549878 | 70 |
| expr_141 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | load | 0x54987c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54987c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x549880 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x549880 | 74 |
| expr_149 | ExprNode | None (ram, 0x5498ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x54989c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x92dd50, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5498a0 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5498a4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff90, 2) (const, 0xffff, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x5498a8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8d, 3), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x5498a8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x5498a8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5498a8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff8c, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5498a8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff8d, 3) (const, 0xc801, 3) | — | — |
| stmt_166 | StmtNode | assignment | 0x5498b0 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x5498b0 | 84 |
| expr_169 | ExprNode | None (ram, 0x5498c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5498b0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000195, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5498b0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5498b0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000195, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | call | 0x5498bc | 88 |
| expr_177 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5498bc | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000012d, 8), (const, 0xcd, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5498bc | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xcd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5498bc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0xcd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5498bc | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000013d, 8), (const, 0xcd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5498bc | 93 |
| expr_187 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5498bc | 94 |
| expr_189 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5498bc | 95 |
| expr_191 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | load | 0x5498c0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5498c0 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5498c4 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5498c4 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5498c4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000012d, 8), (stack, 0xfffffffffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x5498c4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x5498c4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x5498c4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x1000014d, 8), (stack, 0xfffffffffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x5498c4 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5498d0 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x5498d4 | 106 |
| expr_213 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x5498d4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xdd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5498d4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xdd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5498d4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0xdd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5498d4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5498e0 | 111 |
| expr_223 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x5498e0 | 112 |
| expr_225 | ExprNode | None (ram, 0x5498ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_226 | StmtNode | call | 0x5498e8 | 113 |
| expr_227 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5498e8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000011d, 8), (const, 0xe6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5498e8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5498e8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff90, 2) (stack, 0xffffffffffffff90, 2), (const, 0xe6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5498e8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5498e8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5498e8 | 119 |
| expr_239 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5498e8 | 120 |
| expr_241 | ExprNode | (unique, 0x100001b5, 8) (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5498e8 | 121 |
| expr_243 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | return | 0x549908 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5497bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x5497bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x5497e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5497e0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x5497e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 5 | 0x5497e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x5497e8 | if ((unique, 0x31500, 1)) goto (ram, 0x54987c, 1) |  | (ram, 0x54987c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x5497fc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x54980c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 9 | 0x549810 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92dd50, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92dd50, 8) | inferred |
| 10 | 0x549814 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x549814 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 12 | 0x549814 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x549814 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 14 | 0x549814 | (unique, 0xe300, 8) = ptradd((unique, 0x10000085, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000085, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 15 | 0x549818 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x549818 | if ((unique, 0x31600, 1)) goto (ram, 0x54986c, 1) |  | (ram, 0x54986c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x54981c | (stack, 0xffffffffffffff8c, 4) = piece((stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1) | inferred |
| 18 | 0x54981c | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 19 | 0x54981c | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54981c | (stack, 0xffffffffffffff8c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8c, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x54981c | (stack, 0xffffffffffffff8d, 3) = copy((const, 0xc801, 3)) | (stack, 0xffffffffffffff8d, 3) | (const, 0xc801, 3) | inferred |
| 22 | 0x549820 | (stack, 0xffffffffffffff90, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff90, 2) | (const, 0xffff, 2) | inferred |
| 23 | 0x549828 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 24 | 0x549828 | if ((unique, 0x31600, 1)) goto (ram, 0x54983c, 1) |  | (ram, 0x54983c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x549828 | (unique, 0x10000125, 8) = copy((unique, 0x1000015d, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000015d, 8) | inferred |
| 26 | 0x549828 | (unique, 0x10000145, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x549828 | (unique, 0x1000015d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015d, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x549834 | (ram, 0x325aa0, 8)((unique, 0x10000165, 8), (unique, 0x1000016d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000165, 8), (unique, 0x1000016d, 8) | inferred |
| 29 | 0x549834 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x10000125, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000125, 8), (const, 0x66, 4) | inferred |
| 30 | 0x549834 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x66, 4) | inferred |
| 31 | 0x549834 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x66, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x66, 4) | inferred |
| 32 | 0x549834 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x10000135, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000135, 8), (const, 0x66, 4) | inferred |
| 33 | 0x549834 | (unique, 0x10000135, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8) | inferred |
| 34 | 0x549834 | (unique, 0x10000165, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x549834 | (unique, 0x1000016d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016d, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x549838 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x549838 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 38 | 0x549838 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009d, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54983c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x54983c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 41 | 0x54983c | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x10000125, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000125, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 42 | 0x54983c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 43 | 0x54983c | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2) | inferred |
| 44 | 0x54983c | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x10000145, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x10000145, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 45 | 0x54983c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x538, 8) | inferred |
| 46 | 0x549848 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 47 | 0x54984c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 48 | 0x54984c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x79, 4) | inferred |
| 49 | 0x54984c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x79, 4) | inferred |
| 50 | 0x54984c | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x79, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x79, 4) | inferred |
| 51 | 0x54984c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x79, 4) | inferred |
| 52 | 0x549854 | (unique, 0x10000175, 8) = ptrsub((const, 0x0, 8), (const, 0x92dd50, 8)) | (unique, 0x10000175, 8) | (const, 0x0, 8), (const, 0x92dd50, 8) | inferred |
| 53 | 0x549854 | (unique, 0x23700, 8) = cast((unique, 0x10000175, 8)) | (unique, 0x23700, 8) | (unique, 0x10000175, 8) | inferred |
| 54 | 0x54985c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 55 | 0x54985c | if ((unique, 0x31600, 1)) goto (ram, 0x549868, 1) |  | (ram, 0x549868, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x549864 | (ram, 0x32e120, 8)((unique, 0x1000017d, 8), (unique, 0x10000185, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000017d, 8), (unique, 0x10000185, 8) | inferred |
| 57 | 0x549864 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x23700, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x23700, 8), (const, 0x89, 4) | inferred |
| 58 | 0x549864 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x89, 4) | inferred |
| 59 | 0x549864 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0x89, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0x89, 4) | inferred |
| 60 | 0x549864 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x89, 4) | inferred |
| 61 | 0x549864 | (unique, 0x1000017d, 8) = cast((stack, 0xffffffffffffff98, 8)) | (unique, 0x1000017d, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 62 | 0x549864 | (unique, 0x10000185, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000185, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x549868 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x549868 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x549868 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ec, 8) | inferred |
| 66 | 0x54986c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 67 | 0x54986c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 68 | 0x549878 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000018d, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000018d, 8) | inferred |
| 69 | 0x549878 | if ((unique, 0x2400, 1)) goto (ram, 0x549814, 1) |  | (ram, 0x549814, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x549878 | (unique, 0x1000018d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000018d, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x54987c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x54987c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 73 | 0x549880 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x549880 | if ((unique, 0x31600, 1)) goto (ram, 0x5498ec, 1) |  | (ram, 0x5498ec, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x54989c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x92dd50, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x92dd50, 8) | inferred |
| 76 | 0x5498a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 77 | 0x5498a4 | (stack, 0xffffffffffffff90, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff90, 2) | (const, 0xffff, 2) | inferred |
| 78 | 0x5498a8 | (stack, 0xffffffffffffff8c, 4) = piece((stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1) | inferred |
| 79 | 0x5498a8 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 80 | 0x5498a8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x5498a8 | (stack, 0xffffffffffffff8c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8c, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x5498a8 | (stack, 0xffffffffffffff8d, 3) = copy((const, 0xc801, 3)) | (stack, 0xffffffffffffff8d, 3) | (const, 0xc801, 3) | inferred |
| 83 | 0x5498b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5498b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5498c4, 1) |  | (ram, 0x5498c4, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x5498b0 | (unique, 0x1000012d, 8) = copy((unique, 0x10000195, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000195, 8) | inferred |
| 86 | 0x5498b0 | (unique, 0x1000014d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000014d, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x5498b0 | (unique, 0x10000195, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000195, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x5498bc | (ram, 0x325aa0, 8)((unique, 0x1000019d, 8), (unique, 0x100001a5, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | inferred |
| 89 | 0x5498bc | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000012d, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000012d, 8), (const, 0xcd, 4) | inferred |
| 90 | 0x5498bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xcd, 4) | inferred |
| 91 | 0x5498bc | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0xcd, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0xcd, 4) | inferred |
| 92 | 0x5498bc | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x1000013d, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000013d, 8), (const, 0xcd, 4) | inferred |
| 93 | 0x5498bc | (unique, 0x1000013d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000013d, 8) | (register, 0x4008, 8) | inferred |
| 94 | 0x5498bc | (unique, 0x1000019d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000019d, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x5498bc | (unique, 0x100001a5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a5, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x5498c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x5498c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 98 | 0x5498c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x5498c4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 100 | 0x5498c4 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x1000012d, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000012d, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 101 | 0x5498c4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 102 | 0x5498c4 | (stack, 0xffffffffffffff90, 2) = phi((stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (stack, 0xffffffffffffff90, 2) | inferred |
| 103 | 0x5498c4 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x1000014d, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x1000014d, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 104 | 0x5498c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 105 | 0x5498d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 106 | 0x5498d4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (cons... | inferred |
| 107 | 0x5498d4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xdd, 4) | inferred |
| 108 | 0x5498d4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xdd, 4) | inferred |
| 109 | 0x5498d4 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0xdd, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0xdd, 4) | inferred |
| 110 | 0x5498d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdd, 4) | inferred |
| 111 | 0x5498e0 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5498e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5498ec, 1) |  | (ram, 0x5498ec, 1), (unique, 0x31600, 1) | inferred |
| 113 | 0x5498e8 | (ram, 0x32e120, 8)((unique, 0x100001b5, 8), (unique, 0x100001bd, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001b5, 8), (unique, 0x100001bd, 8) | inferred |
| 114 | 0x5498e8 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x1000011d, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000011d, 8), (const, 0xe6, 4) | inferred |
| 115 | 0x5498e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe6, 4) | inferred |
| 116 | 0x5498e8 | (stack, 0xffffffffffffff90, 2) = indirect((stack, 0xffffffffffffff90, 2), (const, 0xe6, 4)) | (stack, 0xffffffffffffff90, 2) | (stack, 0xffffffffffffff90, 2), (const, 0xe6, 4) | inferred |
| 117 | 0x5498e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe6, 4) | inferred |
| 118 | 0x5498e8 | (unique, 0x1000011d, 8) = copy((unique, 0x100001ad, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100001ad, 8) | inferred |
| 119 | 0x5498e8 | (unique, 0x100001ad, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ad, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x5498e8 | (unique, 0x100001b5, 8) = cast((stack, 0xffffffffffffff98, 8)) | (unique, 0x100001b5, 8) | (stack, 0xffffffffffffff98, 8) | inferred |
| 121 | 0x5498e8 | (unique, 0x100001bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001bd, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x549908 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined2 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5497bc\n0x5497e8"]
    BB1["Block 1\n0x5497ec\n0x549810"]
    BB2["Block 2\n0x549814\n0x549818"]
    BB3["Block 3\n0x54981c\n0x549828"]
    BB4["Block 4\n0x54982c\n0x549838"]
    BB5["Block 5\n0x54983c\n0x54985c"]
    BB6["Block 6\n0x549860\n0x549864"]
    BB7["Block 7\n0x549868\n0x549868"]
    BB8["Block 8\n0x54986c\n0x549878"]
    BB9["Block 9\n0x54987c\n0x549880"]
    BB10["Block 10\n0x549884\n0x5498b0"]
    BB11["Block 11\n0x5498b4\n0x5498c0"]
    BB12["Block 12\n0x5498c4\n0x5498e0"]
    BB13["Block 13\n0x5498e4\n0x5498e8"]
    BB14["Block 14\n0x5498ec\n0x549908"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5497bc | 0x5497e8 | 0 | 2 |
| 1 | 0x5497ec | 0x549810 | 1 | 1 |
| 2 | 0x549814 | 0x549818 | 2 | 2 |
| 3 | 0x54981c | 0x549828 | 1 | 2 |
| 4 | 0x54982c | 0x549838 | 1 | 1 |
| 5 | 0x54983c | 0x54985c | 2 | 2 |
| 6 | 0x549860 | 0x549864 | 1 | 1 |
| 7 | 0x549868 | 0x549868 | 2 | 1 |
| 8 | 0x54986c | 0x549878 | 2 | 2 |
| 9 | 0x54987c | 0x549880 | 2 | 2 |
| 10 | 0x549884 | 0x5498b0 | 1 | 2 |
| 11 | 0x5498b4 | 0x5498c0 | 1 | 1 |
| 12 | 0x5498c4 | 0x5498e0 | 2 | 2 |
| 13 | 0x5498e4 | 0x5498e8 | 1 | 1 |
| 14 | 0x5498ec | 0x549908 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5497bc\n0x5497eb"]
    BB1["Block 1\n0x5497ec\n0x549813"]
    BB2["Block 2\n0x549814\n0x54981b"]
    BB3["Block 3\n0x54981c\n0x54982b"]
    BB4["Block 4\n0x54982c\n0x54983b"]
    BB5["Block 5\n0x54983c\n0x54985f"]
    BB6["Block 6\n0x549860\n0x549867"]
    BB7["Block 7\n0x549868\n0x54986b"]
    BB8["Block 8\n0x54986c\n0x54987b"]
    BB9["Block 9\n0x54987c\n0x549883"]
    BB10["Block 10\n0x549884\n0x5498b3"]
    BB11["Block 11\n0x5498b4\n0x5498c3"]
    BB12["Block 12\n0x5498c4\n0x5498e3"]
    BB13["Block 13\n0x5498e4\n0x5498eb"]
    BB14["Block 14\n0x5498ec\n0x54990b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5497bc | 0x5497eb | 12 |
| 1 | 0x5497ec | 0x549813 | 10 |
| 2 | 0x549814 | 0x54981b | 2 |
| 3 | 0x54981c | 0x54982b | 4 |
| 4 | 0x54982c | 0x54983b | 4 |
| 5 | 0x54983c | 0x54985f | 9 |
| 6 | 0x549860 | 0x549867 | 2 |
| 7 | 0x549868 | 0x54986b | 1 |
| 8 | 0x54986c | 0x54987b | 4 |
| 9 | 0x54987c | 0x549883 | 2 |
| 10 | 0x549884 | 0x5498b3 | 12 |
| 11 | 0x5498b4 | 0x5498c3 | 4 |
| 12 | 0x5498c4 | 0x5498e3 | 8 |
| 13 | 0x5498e4 | 0x5498eb | 2 |
| 14 | 0x5498ec | 0x54990b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 9 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | pAggressorPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddGunAimedAtEventToVehicleOccupants["AddGunAimedAtEventToVehicleOccupants"]
    RegisterReference_callee["RegisterReference"]
    AddGunAimedAtEventToVehicleOccupants -->|"call"| RegisterReference_callee
    Add_callee["Add"]
    AddGunAimedAtEventToVehicleOccupants -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddGunAimedAtEventToVehicleOccupants -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AddGunAimedAtEventToVehicleOccupants -->|"call"| RegisterReference_callee
    Add_callee["Add"]
    AddGunAimedAtEventToVehicleOccupants -->|"call"| Add_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddGunAimedAtEventToVehicleOccupants -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x549834` | No | Yes | RegisterReference |
| `Add` | `CEventGroup` | `0x3196e0` | `0x54984c` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x549864` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5498bc` | No | Yes | RegisterReference |
| `Add` | `CEventGroup` | `0x3196e0` | `0x5498d4` | No | Yes | Add |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5498e8` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874658` | — | — | INDIRECTION | No | Yes |
| `0x8bfec8` | — | — | DATA | No | Yes |

## Class Context: `CEventGunAimedAt`

```mermaid
classDiagram
    class CEventGunAimedAt {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAggressorPed
        ~CEventGunAimedAt()
        CEventGunAimedAt()
        CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dd40`
