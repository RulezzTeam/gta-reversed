# Function: `FlushIntelligence`

> **Qualified Name:** `CPedIntelligence::FlushIntelligence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6be0e0` |
| **Signature** | `void FlushIntelligence(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x6be0e0` .. `0x6be213` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5038
DWARF DIE: de9916
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FlushIntelligence(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6be0e0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void FlushIntelligence(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x323670 | CTaskManager
 * CALLEE: ClearAllEvents @ 0x32db90 | CEventHandlerHistory
 * CALLEE: Flush @ 0x32e930 | CEventGroup
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: CEntity * * | CEntity
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:5038
   DWARF DIE: de9916
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FlushIntelligence(CPedIntelligence * this) */

void __thiscall CPedIntelligence::FlushIntelligence(CPedIntelligence *this)

{
  CEntity **ppCVar1;
  CEntity *pCVar2;
  long lVar3;
  undefined1[16] auVar4 [16];
  
  CTaskManager::Flush(&this->m_taskManager);
                    /* Begin: inline void ResetResponse(CEventHandler * this) */
                    /* Begin: inline void ResetHistory(CEventHandler * this) */
  (this->m_eventHandler).m_pTaskSecondaryPartialAnim = (CTaskSimple *)0x0;
  (this->m_eventHandler).m_pTaskEventResponse = (CTask *)0x0;
  (this->m_eventHandler).m_pTaskPhysResponse = (CTask *)0x0;
  (this->m_eventHandler).m_pTaskSecondarySay = (CTaskSimple *)0x0;
  (this->m_eventHandler).m_pTaskSecondaryAim = (CTaskSimple *)0x0;
  CEventHandlerHistory::ClearAllEvents(&(this->m_eventHandler).m_history);
  CEventGroup::Flush(&this->m_eventGroup,false);
  lVar3 = 0;
                    /* Begin: inline void Clear(CEntityScanner * this)
                       Unresolved local var: int i@[???] */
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
  lVar3 = 0;
                    /* Begin: inline void Clear(CEntityScanner * this) */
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
                    /* Begin: inline void Clear(CEventScanner * this)
                       Begin: inline void Clear(CAttractorScanner * this)
                       Unresolved local var: int i@[???] */
  (this->m_eventScanner).m_attractorScanner.m_effects[4] = (C2dEffect *)0x0;
  auVar4 = NEON_fmov(0x41c80000,4);
  *(long *)((this->m_eventScanner).m_attractorScanner.m_minDistanceSquared + 2) = auVar4._8_8_;
  *(long *)(this->m_eventScanner).m_attractorScanner.m_minDistanceSquared = auVar4._0_8_;
  (this->m_eventScanner).m_attractorScanner.m_entities[1] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[0] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[3] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[2] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[1] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[0] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[3] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[2] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[5] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[4] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[7] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[6] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[5] = 25.0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[4] = 225.0;
  (this->m_eventScanner).m_attractorScanner.m_effects[6] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[5] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[6] = 25.0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[7] = 225.0;
  (this->m_eventScanner).m_attractorScanner.m_effects[8] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[7] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[8] = 25.0;
  (this->m_eventScanner).m_attractorScanner.m_entities[9] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[8] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[9] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[9] = 25.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6be0f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6be0f8` | **CALL** | `` | `(ram, 0x323670, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x6be100` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6be100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6be104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x6be104` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6be104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6be108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x6be108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6be108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x6be108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x6be108` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6be108` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6be108` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6be108` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6be108` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000db, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6be108` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x100000eb, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6be108` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x100000fb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6be108` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000010b, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6be10c` | **CALL** | `` | `(ram, 0x32db90, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x6be110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6be118` | **CALL** | `` | `(ram, 0x32e930, 8), (unique, 0x23700, 8), (const, 0x0, 1)` | Direct function call |
| 22 | `0x6be11c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x6be124` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6be124` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6be124` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6be124` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x10000393, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6be124` | **INT_ADD** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000873, 8), (register, 0x40a8, 8)` | Integer addition |
| 28 | `0x6be124` | **CAST** | `(unique, 0x10000873, 8)` | `(unique, 0x100005bb, 8)` | Type cast without changing bit representation |
| 29 | `0x6be124` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000087b, 8)` | Type cast without changing bit representation |
| 30 | `0x6be128` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 31 | `0x6be12c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6be12c` | **CBRANCH** | `` | `(ram, 0x6be13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6be134` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 34 | `0x6be138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x6be13c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 36 | `0x6be140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6be144` | **CBRANCH** | `` | `(ram, 0x6be124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6be148` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6be148` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6be148` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6be148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a3, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6be14c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6be14c` | **CBRANCH** | `` | `(ram, 0x6be160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6be150` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6be150` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6be150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b3, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6be158` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x6be15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x6be160` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6be168` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6be168` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6be168` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6be168` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x100003c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6be168` | **INT_ADD** | `(unique, 0x1000088b, 8)` | `(unique, 0x10000883, 8), (register, 0x40a8, 8)` | Integer addition |
| 55 | `0x6be168` | **CAST** | `(unique, 0x10000883, 8)` | `(unique, 0x100005e3, 8)` | Type cast without changing bit representation |
| 56 | `0x6be168` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000088b, 8)` | Type cast without changing bit representation |
| 57 | `0x6be16c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 58 | `0x6be170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x6be170` | **CBRANCH** | `` | `(ram, 0x6be180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6be178` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 61 | `0x6be17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x6be180` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 63 | `0x6be184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 64 | `0x6be188` | **CBRANCH** | `` | `(ram, 0x6be168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6be18c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6be18c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6be18c` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6be18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d3, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6be190` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x6be190` | **CBRANCH** | `` | `(ram, 0x6be1a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6be194` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6be194` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6be194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e3, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6be19c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 75 | `0x6be1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 76 | `0x6be1ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x6be1ac` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6be1ac` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100001a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6be1ac` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100003f3, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6be1ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000603, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6be1b0` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 82 | `0x6be1bc` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6be1bc` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100001b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6be1bc` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x10000403, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6be1bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000613, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6be1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000893, 8), (register, 0x5028, 8)` | Store value to memory address |
| 87 | `0x6be1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089b, 8), (register, 0x5020, 8)` | Store value to memory address |
| 88 | `0x6be1c4` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x6be1c4` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x6be1c4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6be1c4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6be1c4` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x100001c3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6be1c4` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x100001d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6be1c4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000413, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6be1c4` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000423, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6be1c4` | **PTRADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000062b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6be1c4` | **CAST** | `(unique, 0x10000893, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 98 | `0x6be1c4` | **CAST** | `(unique, 0x1000089b, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 99 | `0x6be1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x6be1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x6be1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x6be1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x6be1cc` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6be1cc` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6be1cc` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6be1cc` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6be1cc` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x100001e3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6be1cc` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x100001f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6be1cc` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x10000203, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6be1cc` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x10000213, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6be1cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000433, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6be1cc` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x10000443, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6be1cc` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x10000453, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6be1cc` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x10000463, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6be1cc` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000643, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6be1cc` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000653, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6be1cc` | **PTRADD** | `(unique, 0x10000057, 8)` | `(unique, 0x10000663, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6be1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 8)` | Store value to memory address |
| 119 | `0x6be1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 120 | `0x6be1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 8)` | Store value to memory address |
| 121 | `0x6be1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 122 | `0x6be1d0` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6be1d0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6be1d0` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6be1d0` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6be1d0` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000223, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6be1d0` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x10000233, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6be1d0` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x10000243, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6be1d0` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x10000253, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6be1d0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000473, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6be1d0` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000483, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6be1d0` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000493, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6be1d0` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x100004a3, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6be1d0` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x1000067b, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x6be1d0` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000068b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x6be1d0` | **PTRADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000069b, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6be1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 8)` | Store value to memory address |
| 138 | `0x6be1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 139 | `0x6be1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (const, 0x0, 8)` | Store value to memory address |
| 140 | `0x6be1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 141 | `0x6be1d4` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6be1d4` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6be1d4` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6be1d4` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6be1d4` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x10000263, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6be1d4` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000273, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6be1d4` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x10000283, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6be1d4` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x10000293, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6be1d4` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x100004b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6be1d4` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100004c3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6be1d4` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100004d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6be1d4` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100004e3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6be1d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100006ab, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6be1d4` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100006bb, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6be1d4` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x100006cb, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6be1d4` | **PTRADD** | `(unique, 0x10000077, 8)` | `(unique, 0x100006db, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6be1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 158 | `0x6be1d8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6be1d8` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x100002a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6be1d8` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x100004f3, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6be1d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006eb, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6be1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 163 | `0x6be1dc` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6be1dc` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100002b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6be1dc` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x10000503, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6be1dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006fb, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6be1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 8)` | Store value to memory address |
| 168 | `0x6be1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 169 | `0x6be1e0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6be1e0` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x100002c3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6be1e0` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000513, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6be1e0` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000070b, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x6be1e4` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6be1e4` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x100002d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6be1e4` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000523, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6be1e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000071b, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x6be1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 178 | `0x6be1e8` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6be1e8` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x100002e3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6be1e8` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000533, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6be1e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000072b, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6be1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 183 | `0x6be1ec` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6be1ec` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x100002f3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6be1ec` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000543, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6be1ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000073b, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x6be1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8)` | Store value to memory address |
| 188 | `0x6be1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 189 | `0x6be1f0` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6be1f0` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x10000303, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6be1f0` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x10000553, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6be1f0` | **PTRADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000074b, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6be1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 194 | `0x6be1f4` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6be1f4` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000313, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6be1f4` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000563, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6be1f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000075b, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6be1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8), (const, 0x0, 8)` | Store value to memory address |
| 199 | `0x6be1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 200 | `0x6be1f8` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6be1f8` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6be1f8` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x10000323, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6be1f8` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000333, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6be1f8` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x10000573, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6be1f8` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x10000583, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6be1f8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x1000076b, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x6be1f8` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000077b, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x6be1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 209 | `0x6be1fc` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6be1fc` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x10000343, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6be1fc` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x10000593, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6be1fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000078b, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6be200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 214 | `0x6be200` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6be200` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000353, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6be200` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x100005a3, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6be200` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000079b, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x6be210` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 124 | 976 | 852 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 185 | 981 | 796 |
| ppCVar1 | (unique, 0x24100, 8) | ? | — | 83 | 1061 | 978 |
| ppCVar1 | (unique, 0x24100, 8) | ? | — | 144 | 1063 | 919 |
| this | (register, 0x4000, 8) | ? | — | 812 | 896 | 84 |
| auVar4 | (register, 0x5020, 16) | ? | — | 198 | 610 | 412 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 95 | 548 | 453 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 156 | 547 | 391 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 95 | 974 | 879 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 67 | 548 | 481 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 156 | 979 | 823 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 128 | 547 | 419 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 112 | 124 | 12 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 173 | 185 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x6be124 | INT_ADD@0x6be124, INT_ADD@0x6be13c |
| lVar3 | (register, 0x40a8, 8) | 0x6be168 | INT_ADD@0x6be168, INT_ADD@0x6be180 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 81

## Decompiler AST

Nodes: 452 | Edges: 451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6be0e0 | — |
| block_1 | BlockNode | B1 | 0x6be124 | — |
| block_2 | BlockNode | B2 | 0x6be130 | — |
| block_3 | BlockNode | B3 | 0x6be13c | — |
| block_4 | BlockNode | B4 | 0x6be148 | — |
| block_5 | BlockNode | B5 | 0x6be150 | — |
| block_6 | BlockNode | B6 | 0x6be160 | — |
| block_7 | BlockNode | B7 | 0x6be168 | — |
| block_8 | BlockNode | B8 | 0x6be174 | — |
| block_9 | BlockNode | B9 | 0x6be180 | — |
| block_10 | BlockNode | B10 | 0x6be18c | — |
| block_11 | BlockNode | B11 | 0x6be194 | — |
| block_12 | BlockNode | B12 | 0x6be1a4 | — |
| stmt_0 | StmtNode | assignment | 0x6be0f4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6be0f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x323670, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6be100 | 2 |
| expr_5 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6be100 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6be104 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6be104 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6be104 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cb, 8), (const, 0x58, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6be108 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6be108 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6be108 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6be108 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6be108 | 11 |
| expr_23 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6be108 | 12 |
| expr_25 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6be108 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6be108 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6be108 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000db, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6be108 | 16 |
| expr_33 | ExprNode | (unique, 0x282300, 8) (unique, 0x100000eb, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6be108 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x100000fb, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6be108 | 18 |
| expr_37 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000010b, 8), (const, 0x50, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6be10c | 19 |
| expr_39 | ExprNode | None (ram, 0x32db90, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6be110 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6be118 | 21 |
| expr_43 | ExprNode | None (ram, 0x32e930, 8), (unique, 0x23700, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6be11c | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6be124 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6be124 | 24 |
| expr_49 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6be124 | 25 |
| expr_51 | ExprNode | (unique, 0x10000393, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6be124 | 26 |
| expr_53 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x10000393, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6be124 | 27 |
| expr_55 | ExprNode | (unique, 0x1000087b, 8) (unique, 0x10000873, 8), (register, 0x40a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6be124 | 28 |
| expr_57 | ExprNode | (unique, 0x10000873, 8) (unique, 0x100005bb, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6be124 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000087b, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6be128 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6be12c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6be12c | 32 |
| expr_65 | ExprNode | None (ram, 0x6be13c, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6be134 | 33 |
| expr_67 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6be138 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6be13c | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6be140 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6be144 | 37 |
| expr_75 | ExprNode | None (ram, 0x6be124, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6be148 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6be148 | 39 |
| expr_79 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6be148 | 40 |
| expr_81 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6be148 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a3, 8), (const, 0x90, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6be14c | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6be14c | 43 |
| expr_87 | ExprNode | None (ram, 0x6be160, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6be150 | 44 |
| expr_89 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6be150 | 45 |
| expr_91 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6be150 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b3, 8), (const, 0x90, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6be158 | 47 |
| expr_95 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6be15c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6be160 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6be168 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6be168 | 51 |
| expr_103 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6be168 | 52 |
| expr_105 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6be168 | 53 |
| expr_107 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x100003c3, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6be168 | 54 |
| expr_109 | ExprNode | (unique, 0x1000088b, 8) (unique, 0x10000883, 8), (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6be168 | 55 |
| expr_111 | ExprNode | (unique, 0x10000883, 8) (unique, 0x100005e3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6be168 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000088b, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6be16c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6be170 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6be170 | 59 |
| expr_119 | ExprNode | None (ram, 0x6be180, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | call | 0x6be178 | 60 |
| expr_121 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6be17c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6be180 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6be184 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6be188 | 64 |
| expr_129 | ExprNode | None (ram, 0x6be168, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6be18c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6be18c | 66 |
| expr_133 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6be18c | 67 |
| expr_135 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6be18c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d3, 8), (const, 0x90, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6be190 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6be190 | 70 |
| expr_141 | ExprNode | None (ram, 0x6be1a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6be194 | 71 |
| expr_143 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6be194 | 72 |
| expr_145 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6be194 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e3, 8), (const, 0x90, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6be19c | 74 |
| expr_149 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6be1a0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6be1ac | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6be1ac | 77 |
| expr_155 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6be1ac | 78 |
| expr_157 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100001a3, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6be1ac | 79 |
| expr_159 | ExprNode | (unique, 0x10000603, 8) (unique, 0x100003f3, 8), (const, 0x70, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6be1ac | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000603, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6be1b0 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6be1bc | 82 |
| expr_165 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6be1bc | 83 |
| expr_167 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100001b3, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6be1bc | 84 |
| expr_169 | ExprNode | (unique, 0x10000613, 8) (unique, 0x10000403, 8), (const, 0x70, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6be1bc | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000613, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6be1c4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000893, 8), (register, 0x5028, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6be1c4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000089b, 8), (register, 0x5020, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6be1c4 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6be1c4 | 89 |
| expr_179 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6be1c4 | 90 |
| expr_181 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6be1c4 | 91 |
| expr_183 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6be1c4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000413, 8) (unique, 0x100001c3, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6be1c4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100001d3, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6be1c4 | 94 |
| expr_189 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000413, 8), (const, 0xc0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6be1c4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x10000423, 8), (const, 0xc0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6be1c4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000062b, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_194 | StmtNode | assignment | 0x6be1c4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000893, 8) (unique, 0x10000097, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6be1c4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000089b, 8) (unique, 0xc400, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6be1cc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6be1cc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6be1cc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6be1cc | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6be1cc | 103 |
| expr_207 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6be1cc | 104 |
| expr_209 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6be1cc | 105 |
| expr_211 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6be1cc | 106 |
| expr_213 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6be1cc | 107 |
| expr_215 | ExprNode | (unique, 0x10000433, 8) (unique, 0x100001e3, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6be1cc | 108 |
| expr_217 | ExprNode | (unique, 0x10000443, 8) (unique, 0x100001f3, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6be1cc | 109 |
| expr_219 | ExprNode | (unique, 0x10000453, 8) (unique, 0x10000203, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6be1cc | 110 |
| expr_221 | ExprNode | (unique, 0x10000463, 8) (unique, 0x10000213, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6be1cc | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000433, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6be1cc | 112 |
| expr_225 | ExprNode | (unique, 0x10000643, 8) (unique, 0x10000443, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6be1cc | 113 |
| expr_227 | ExprNode | (unique, 0x10000653, 8) (unique, 0x10000453, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6be1cc | 114 |
| expr_229 | ExprNode | (unique, 0x10000663, 8) (unique, 0x10000463, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6be1cc | 115 |
| expr_231 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000643, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6be1cc | 116 |
| expr_233 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000653, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_234 | StmtNode | assignment | 0x6be1cc | 117 |
| expr_235 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000663, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_236 | StmtNode | store | 0x6be1d0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | store | 0x6be1d0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6be1d0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6be1d0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6be1d0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6be1d0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6be1d0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6be1d0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6be1d0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000223, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6be1d0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000483, 8) (unique, 0x10000233, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6be1d0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000243, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6be1d0 | 129 |
| expr_259 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x10000253, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6be1d0 | 130 |
| expr_261 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000473, 8), (const, 0x70, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6be1d0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x10000483, 8), (const, 0x70, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6be1d0 | 132 |
| expr_265 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x10000493, 8), (const, 0x70, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6be1d0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x100004a3, 8), (const, 0x70, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6be1d0 | 134 |
| expr_269 | ExprNode | (unique, 0x282300, 8) (unique, 0x1000067b, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6be1d0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000068b, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_272 | StmtNode | assignment | 0x6be1d0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000069b, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_274 | StmtNode | store | 0x6be1d4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x6be1d4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6be1d4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6be1d4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6be1d4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6be1d4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6be1d4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6be1d4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6be1d4 | 145 |
| expr_291 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x10000263, 8), (const, 0x20, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6be1d4 | 146 |
| expr_293 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x10000273, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6be1d4 | 147 |
| expr_295 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x10000283, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6be1d4 | 148 |
| expr_297 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x10000293, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6be1d4 | 149 |
| expr_299 | ExprNode | (unique, 0x100006ab, 8) (unique, 0x100004b3, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6be1d4 | 150 |
| expr_301 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x100004c3, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6be1d4 | 151 |
| expr_303 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x100004d3, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6be1d4 | 152 |
| expr_305 | ExprNode | (unique, 0x100006db, 8) (unique, 0x100004e3, 8), (const, 0x20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6be1d4 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006ab, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6be1d4 | 154 |
| expr_309 | ExprNode | (unique, 0x282300, 8) (unique, 0x100006bb, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6be1d4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x100006cb, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_312 | StmtNode | assignment | 0x6be1d4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000077, 8) (unique, 0x100006db, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_314 | StmtNode | store | 0x6be1d8 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6be1d8 | 158 |
| expr_317 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6be1d8 | 159 |
| expr_319 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100002a3, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6be1d8 | 160 |
| expr_321 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x100004f3, 8), (const, 0xc0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6be1d8 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006eb, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | store | 0x6be1dc | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6be1dc | 163 |
| expr_327 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6be1dc | 164 |
| expr_329 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100002b3, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6be1dc | 165 |
| expr_331 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x10000503, 8), (const, 0xc0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6be1dc | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006fb, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | store | 0x6be1e0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | store | 0x6be1e0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6be1e0 | 169 |
| expr_339 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6be1e0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000513, 8) (unique, 0x100002c3, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6be1e0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x10000513, 8), (const, 0x70, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6be1e0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000070b, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_346 | StmtNode | assignment | 0x6be1e4 | 173 |
| expr_347 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6be1e4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000523, 8) (unique, 0x100002d3, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6be1e4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x10000523, 8), (const, 0x70, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6be1e4 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000071b, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | store | 0x6be1e8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6be1e8 | 178 |
| expr_357 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6be1e8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000533, 8) (unique, 0x100002e3, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6be1e8 | 180 |
| expr_361 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x10000533, 8), (const, 0xc0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6be1e8 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000072b, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | store | 0x6be1ec | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6be1ec | 183 |
| expr_367 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6be1ec | 184 |
| expr_369 | ExprNode | (unique, 0x10000543, 8) (unique, 0x100002f3, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6be1ec | 185 |
| expr_371 | ExprNode | (unique, 0x1000073b, 8) (unique, 0x10000543, 8), (const, 0xc0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6be1ec | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000073b, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | store | 0x6be1f0 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | store | 0x6be1f0 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6be1f0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6be1f0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000553, 8) (unique, 0x10000303, 8), (const, 0x20, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6be1f0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000074b, 8) (unique, 0x10000553, 8), (const, 0x70, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6be1f0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000074b, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_386 | StmtNode | store | 0x6be1f4 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6be1f4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6be1f4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000563, 8) (unique, 0x10000313, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6be1f4 | 196 |
| expr_393 | ExprNode | (unique, 0x1000075b, 8) (unique, 0x10000563, 8), (const, 0xc0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6be1f4 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000075b, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | store | 0x6be1f8 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | store | 0x6be1f8 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6be1f8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6be1f8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6be1f8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000573, 8) (unique, 0x10000323, 8), (const, 0x20, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6be1f8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000583, 8) (unique, 0x10000333, 8), (const, 0x20, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6be1f8 | 204 |
| expr_409 | ExprNode | (unique, 0x1000076b, 8) (unique, 0x10000573, 8), (const, 0x20, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6be1f8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000077b, 8) (unique, 0x10000583, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6be1f8 | 206 |
| expr_413 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000076b, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6be1f8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000077b, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_416 | StmtNode | store | 0x6be1fc | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6be1fc | 209 |
| expr_419 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6be1fc | 210 |
| expr_421 | ExprNode | (unique, 0x10000593, 8) (unique, 0x10000343, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6be1fc | 211 |
| expr_423 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x10000593, 8), (const, 0x70, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6be1fc | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000078b, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | store | 0x6be200 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6be200 | 214 |
| expr_429 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6be200 | 215 |
| expr_431 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x10000353, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6be200 | 216 |
| expr_433 | ExprNode | (unique, 0x1000079b, 8) (unique, 0x100005a3, 8), (const, 0xc0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6be200 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000079b, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | return | 0x6be210 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6be0f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6be0f8 | (ram, 0x323670, 8)((unique, 0x23700, 8)) |  | (ram, 0x323670, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x6be100 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 3 | 0x6be100 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6be104 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x6be104 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 6 | 0x6be104 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cb, 8), (const, 0x58, 8) | inferred |
| 7 | 0x6be108 | *((unique, 0x1000003f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8) | exact |
| 8 | 0x6be108 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 9 | 0x6be108 | *((unique, 0x10000047, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | exact |
| 10 | 0x6be108 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 11 | 0x6be108 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 12 | 0x6be108 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 13 | 0x6be108 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 14 | 0x6be108 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 15 | 0x6be108 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (unique, 0x100000db, 8), (const, 0x38, 8) | inferred |
| 16 | 0x6be108 | (unique, 0x282300, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x48, 8)) | (unique, 0x282300, 8) | (unique, 0x100000eb, 8), (const, 0x48, 8) | inferred |
| 17 | 0x6be108 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x40, 8)) | (unique, 0x1000003f, 8) | (unique, 0x100000fb, 8), (const, 0x40, 8) | inferred |
| 18 | 0x6be108 | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x50, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000010b, 8), (const, 0x50, 8) | inferred |
| 19 | 0x6be10c | (ram, 0x32db90, 8)((unique, 0x23700, 8)) |  | (ram, 0x32db90, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6be110 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 21 | 0x6be118 | (ram, 0x32e930, 8)((unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32e930, 8), (unique, 0x23700, 8), (const, 0x0, 1) | inferred |
| 22 | 0x6be11c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x6be124 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x6be124 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 25 | 0x6be124 | (unique, 0x10000393, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6be124 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x10, 8)) | (unique, 0x100005bb, 8) | (unique, 0x10000393, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6be124 | (unique, 0x1000087b, 8) = (unique, 0x10000873, 8) + (register, 0x40a8, 8) | (unique, 0x1000087b, 8) | (unique, 0x10000873, 8), (register, 0x40a8, 8) | exact |
| 28 | 0x6be124 | (unique, 0x10000873, 8) = cast((unique, 0x100005bb, 8)) | (unique, 0x10000873, 8) | (unique, 0x100005bb, 8) | inferred |
| 29 | 0x6be124 | (unique, 0x24100, 8) = cast((unique, 0x1000087b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000087b, 8) | inferred |
| 30 | 0x6be128 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 31 | 0x6be12c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6be12c | if ((unique, 0x31600, 1)) goto (ram, 0x6be13c, 1) |  | (ram, 0x6be13c, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6be134 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 34 | 0x6be138 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 35 | 0x6be13c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 36 | 0x6be140 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 37 | 0x6be144 | if ((register, 0x108, 1)) goto (ram, 0x6be124, 1) |  | (ram, 0x6be124, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6be148 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6be148 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 40 | 0x6be148 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6be148 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a3, 8), (const, 0x90, 8) | inferred |
| 42 | 0x6be14c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6be14c | if ((unique, 0x31600, 1)) goto (ram, 0x6be160, 1) |  | (ram, 0x6be160, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x6be150 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 45 | 0x6be150 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6be150 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b3, 8), (const, 0x90, 8) | inferred |
| 47 | 0x6be158 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x6be15c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 49 | 0x6be160 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6be168 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x6be168 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 52 | 0x6be168 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6be168 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x10, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100003c3, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6be168 | (unique, 0x1000088b, 8) = (unique, 0x10000883, 8) + (register, 0x40a8, 8) | (unique, 0x1000088b, 8) | (unique, 0x10000883, 8), (register, 0x40a8, 8) | exact |
| 55 | 0x6be168 | (unique, 0x10000883, 8) = cast((unique, 0x100005e3, 8)) | (unique, 0x10000883, 8) | (unique, 0x100005e3, 8) | inferred |
| 56 | 0x6be168 | (unique, 0x24100, 8) = cast((unique, 0x1000088b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000088b, 8) | inferred |
| 57 | 0x6be16c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 58 | 0x6be170 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6be170 | if ((unique, 0x31600, 1)) goto (ram, 0x6be180, 1) |  | (ram, 0x6be180, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x6be178 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 61 | 0x6be17c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 62 | 0x6be180 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 63 | 0x6be184 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 64 | 0x6be188 | if ((register, 0x108, 1)) goto (ram, 0x6be168, 1) |  | (ram, 0x6be168, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6be18c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6be18c | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 67 | 0x6be18c | (unique, 0x100003d3, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6be18c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d3, 8), (const, 0x90, 8) | inferred |
| 69 | 0x6be190 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6be190 | if ((unique, 0x31600, 1)) goto (ram, 0x6be1a4, 1) |  | (ram, 0x6be1a4, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x6be194 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 72 | 0x6be194 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6be194 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e3, 8), (const, 0x90, 8) | inferred |
| 74 | 0x6be19c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x6be1a0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 76 | 0x6be1ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 77 | 0x6be1ac | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 78 | 0x6be1ac | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x20, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100001a3, 8), (const, 0x20, 8) | inferred |
| 79 | 0x6be1ac | (unique, 0x10000603, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x70, 8)) | (unique, 0x10000603, 8) | (unique, 0x100003f3, 8), (const, 0x70, 8) | inferred |
| 80 | 0x6be1ac | (unique, 0xc200, 8) = ptradd((unique, 0x10000603, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000603, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6be1b0 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x41c80000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x41c80000, 4), (const, 0x4, 1) | inferred |
| 82 | 0x6be1bc | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 83 | 0x6be1bc | (unique, 0x10000403, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x20, 8)) | (unique, 0x10000403, 8) | (unique, 0x100001b3, 8), (const, 0x20, 8) | inferred |
| 84 | 0x6be1bc | (unique, 0x10000613, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x70, 8)) | (unique, 0x10000613, 8) | (unique, 0x10000403, 8), (const, 0x70, 8) | inferred |
| 85 | 0x6be1bc | (unique, 0x23700, 8) = ptradd((unique, 0x10000613, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000613, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6be1c4 | *((unique, 0x10000893, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000893, 8), (register, 0x5028, 8) | exact |
| 87 | 0x6be1c4 | *((unique, 0x1000089b, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x1000089b, 8), (register, 0x5020, 8) | exact |
| 88 | 0x6be1c4 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 89 | 0x6be1c4 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 90 | 0x6be1c4 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 91 | 0x6be1c4 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 92 | 0x6be1c4 | (unique, 0x10000413, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x20, 8)) | (unique, 0x10000413, 8) | (unique, 0x100001c3, 8), (const, 0x20, 8) | inferred |
| 93 | 0x6be1c4 | (unique, 0x10000423, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x20, 8)) | (unique, 0x10000423, 8) | (unique, 0x100001d3, 8), (const, 0x20, 8) | inferred |
| 94 | 0x6be1c4 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000413, 8), (const, 0xc0, 8)) | (unique, 0xc400, 8) | (unique, 0x10000413, 8), (const, 0xc0, 8) | inferred |
| 95 | 0x6be1c4 | (unique, 0x1000062b, 8) = ptrsub((unique, 0x10000423, 8), (const, 0xc0, 8)) | (unique, 0x1000062b, 8) | (unique, 0x10000423, 8), (const, 0xc0, 8) | inferred |
| 96 | 0x6be1c4 | (unique, 0x10000097, 8) = ptradd((unique, 0x1000062b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000062b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 97 | 0x6be1c4 | (unique, 0x10000893, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x10000893, 8) | (unique, 0x10000097, 8) | inferred |
| 98 | 0x6be1c4 | (unique, 0x1000089b, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000089b, 8) | (unique, 0xc400, 8) | inferred |
| 99 | 0x6be1cc | *((unique, 0x1000004f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8) | exact |
| 100 | 0x6be1cc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 101 | 0x6be1cc | *((unique, 0x10000057, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 8) | exact |
| 102 | 0x6be1cc | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 103 | 0x6be1cc | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 104 | 0x6be1cc | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 105 | 0x6be1cc | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 106 | 0x6be1cc | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 107 | 0x6be1cc | (unique, 0x10000433, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x20, 8)) | (unique, 0x10000433, 8) | (unique, 0x100001e3, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6be1cc | (unique, 0x10000443, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x20, 8)) | (unique, 0x10000443, 8) | (unique, 0x100001f3, 8), (const, 0x20, 8) | inferred |
| 109 | 0x6be1cc | (unique, 0x10000453, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x20, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000203, 8), (const, 0x20, 8) | inferred |
| 110 | 0x6be1cc | (unique, 0x10000463, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x20, 8)) | (unique, 0x10000463, 8) | (unique, 0x10000213, 8), (const, 0x20, 8) | inferred |
| 111 | 0x6be1cc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000433, 8), (const, 0x20, 8) | inferred |
| 112 | 0x6be1cc | (unique, 0x10000643, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x20, 8)) | (unique, 0x10000643, 8) | (unique, 0x10000443, 8), (const, 0x20, 8) | inferred |
| 113 | 0x6be1cc | (unique, 0x10000653, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x20, 8)) | (unique, 0x10000653, 8) | (unique, 0x10000453, 8), (const, 0x20, 8) | inferred |
| 114 | 0x6be1cc | (unique, 0x10000663, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x20, 8)) | (unique, 0x10000663, 8) | (unique, 0x10000463, 8), (const, 0x20, 8) | inferred |
| 115 | 0x6be1cc | (unique, 0x282300, 8) = ptradd((unique, 0x10000643, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000643, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6be1cc | (unique, 0x1000004f, 8) = ptradd((unique, 0x10000653, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000653, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6be1cc | (unique, 0x10000057, 8) = ptradd((unique, 0x10000663, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000663, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6be1d0 | *((unique, 0x1000005f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 8) | exact |
| 119 | 0x6be1d0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 120 | 0x6be1d0 | *((unique, 0x10000067, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 8) | exact |
| 121 | 0x6be1d0 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 122 | 0x6be1d0 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 123 | 0x6be1d0 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 124 | 0x6be1d0 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 125 | 0x6be1d0 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 126 | 0x6be1d0 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x20, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000223, 8), (const, 0x20, 8) | inferred |
| 127 | 0x6be1d0 | (unique, 0x10000483, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x20, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000233, 8), (const, 0x20, 8) | inferred |
| 128 | 0x6be1d0 | (unique, 0x10000493, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x20, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000243, 8), (const, 0x20, 8) | inferred |
| 129 | 0x6be1d0 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x20, 8)) | (unique, 0x100004a3, 8) | (unique, 0x10000253, 8), (const, 0x20, 8) | inferred |
| 130 | 0x6be1d0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (unique, 0x10000473, 8), (const, 0x70, 8) | inferred |
| 131 | 0x6be1d0 | (unique, 0x1000067b, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x70, 8)) | (unique, 0x1000067b, 8) | (unique, 0x10000483, 8), (const, 0x70, 8) | inferred |
| 132 | 0x6be1d0 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x70, 8)) | (unique, 0x1000068b, 8) | (unique, 0x10000493, 8), (const, 0x70, 8) | inferred |
| 133 | 0x6be1d0 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x70, 8)) | (unique, 0x1000069b, 8) | (unique, 0x100004a3, 8), (const, 0x70, 8) | inferred |
| 134 | 0x6be1d0 | (unique, 0x282300, 8) = ptradd((unique, 0x1000067b, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x1000067b, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 135 | 0x6be1d0 | (unique, 0x1000005f, 8) = ptradd((unique, 0x1000068b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000068b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 136 | 0x6be1d0 | (unique, 0x10000067, 8) = ptradd((unique, 0x1000069b, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000069b, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 137 | 0x6be1d4 | *((unique, 0x1000006f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 8) | exact |
| 138 | 0x6be1d4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 139 | 0x6be1d4 | *((unique, 0x10000077, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (const, 0x0, 8) | exact |
| 140 | 0x6be1d4 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 141 | 0x6be1d4 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 142 | 0x6be1d4 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 143 | 0x6be1d4 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 144 | 0x6be1d4 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 145 | 0x6be1d4 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x20, 8)) | (unique, 0x100004b3, 8) | (unique, 0x10000263, 8), (const, 0x20, 8) | inferred |
| 146 | 0x6be1d4 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x20, 8)) | (unique, 0x100004c3, 8) | (unique, 0x10000273, 8), (const, 0x20, 8) | inferred |
| 147 | 0x6be1d4 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x20, 8)) | (unique, 0x100004d3, 8) | (unique, 0x10000283, 8), (const, 0x20, 8) | inferred |
| 148 | 0x6be1d4 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x20, 8)) | (unique, 0x100004e3, 8) | (unique, 0x10000293, 8), (const, 0x20, 8) | inferred |
| 149 | 0x6be1d4 | (unique, 0x100006ab, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x20, 8)) | (unique, 0x100006ab, 8) | (unique, 0x100004b3, 8), (const, 0x20, 8) | inferred |
| 150 | 0x6be1d4 | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x20, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100004c3, 8), (const, 0x20, 8) | inferred |
| 151 | 0x6be1d4 | (unique, 0x100006cb, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x20, 8)) | (unique, 0x100006cb, 8) | (unique, 0x100004d3, 8), (const, 0x20, 8) | inferred |
| 152 | 0x6be1d4 | (unique, 0x100006db, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x20, 8)) | (unique, 0x100006db, 8) | (unique, 0x100004e3, 8), (const, 0x20, 8) | inferred |
| 153 | 0x6be1d4 | (unique, 0xef00, 8) = ptradd((unique, 0x100006ab, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100006ab, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 154 | 0x6be1d4 | (unique, 0x282300, 8) = ptradd((unique, 0x100006bb, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100006bb, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 155 | 0x6be1d4 | (unique, 0x1000006f, 8) = ptradd((unique, 0x100006cb, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000006f, 8) | (unique, 0x100006cb, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 156 | 0x6be1d4 | (unique, 0x10000077, 8) = ptradd((unique, 0x100006db, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000077, 8) | (unique, 0x100006db, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 157 | 0x6be1d8 | *((unique, 0xc000, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | exact |
| 158 | 0x6be1d8 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 159 | 0x6be1d8 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x20, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100002a3, 8), (const, 0x20, 8) | inferred |
| 160 | 0x6be1d8 | (unique, 0x100006eb, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0xc0, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100004f3, 8), (const, 0xc0, 8) | inferred |
| 161 | 0x6be1d8 | (unique, 0xc000, 8) = ptradd((unique, 0x100006eb, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006eb, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 162 | 0x6be1dc | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 163 | 0x6be1dc | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 164 | 0x6be1dc | (unique, 0x10000503, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x20, 8)) | (unique, 0x10000503, 8) | (unique, 0x100002b3, 8), (const, 0x20, 8) | inferred |
| 165 | 0x6be1dc | (unique, 0x100006fb, 8) = ptrsub((unique, 0x10000503, 8), (const, 0xc0, 8)) | (unique, 0x100006fb, 8) | (unique, 0x10000503, 8), (const, 0xc0, 8) | inferred |
| 166 | 0x6be1dc | (unique, 0xc000, 8) = ptradd((unique, 0x100006fb, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fb, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 167 | 0x6be1e0 | *((unique, 0x1000007f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 8) | exact |
| 168 | 0x6be1e0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 169 | 0x6be1e0 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 170 | 0x6be1e0 | (unique, 0x10000513, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x20, 8)) | (unique, 0x10000513, 8) | (unique, 0x100002c3, 8), (const, 0x20, 8) | inferred |
| 171 | 0x6be1e0 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x70, 8)) | (unique, 0x1000070b, 8) | (unique, 0x10000513, 8), (const, 0x70, 8) | inferred |
| 172 | 0x6be1e0 | (unique, 0x1000007f, 8) = ptradd((unique, 0x1000070b, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000070b, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 173 | 0x6be1e4 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 174 | 0x6be1e4 | (unique, 0x10000523, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x20, 8)) | (unique, 0x10000523, 8) | (unique, 0x100002d3, 8), (const, 0x20, 8) | inferred |
| 175 | 0x6be1e4 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x70, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000523, 8), (const, 0x70, 8) | inferred |
| 176 | 0x6be1e4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000071b, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000071b, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 177 | 0x6be1e8 | *((unique, 0xc000, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | exact |
| 178 | 0x6be1e8 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 179 | 0x6be1e8 | (unique, 0x10000533, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x20, 8)) | (unique, 0x10000533, 8) | (unique, 0x100002e3, 8), (const, 0x20, 8) | inferred |
| 180 | 0x6be1e8 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x10000533, 8), (const, 0xc0, 8)) | (unique, 0x1000072b, 8) | (unique, 0x10000533, 8), (const, 0xc0, 8) | inferred |
| 181 | 0x6be1e8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000072b, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000072b, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 182 | 0x6be1ec | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 183 | 0x6be1ec | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 184 | 0x6be1ec | (unique, 0x10000543, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x20, 8)) | (unique, 0x10000543, 8) | (unique, 0x100002f3, 8), (const, 0x20, 8) | inferred |
| 185 | 0x6be1ec | (unique, 0x1000073b, 8) = ptrsub((unique, 0x10000543, 8), (const, 0xc0, 8)) | (unique, 0x1000073b, 8) | (unique, 0x10000543, 8), (const, 0xc0, 8) | inferred |
| 186 | 0x6be1ec | (unique, 0xc000, 8) = ptradd((unique, 0x1000073b, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073b, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 187 | 0x6be1f0 | *((unique, 0x10000087, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 8) | exact |
| 188 | 0x6be1f0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 189 | 0x6be1f0 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 190 | 0x6be1f0 | (unique, 0x10000553, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x20, 8)) | (unique, 0x10000553, 8) | (unique, 0x10000303, 8), (const, 0x20, 8) | inferred |
| 191 | 0x6be1f0 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x70, 8)) | (unique, 0x1000074b, 8) | (unique, 0x10000553, 8), (const, 0x70, 8) | inferred |
| 192 | 0x6be1f0 | (unique, 0x10000087, 8) = ptradd((unique, 0x1000074b, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000074b, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 193 | 0x6be1f4 | *((unique, 0xc000, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | exact |
| 194 | 0x6be1f4 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 195 | 0x6be1f4 | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x20, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000313, 8), (const, 0x20, 8) | inferred |
| 196 | 0x6be1f4 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0xc0, 8)) | (unique, 0x1000075b, 8) | (unique, 0x10000563, 8), (const, 0xc0, 8) | inferred |
| 197 | 0x6be1f4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000075b, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000075b, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 198 | 0x6be1f8 | *((unique, 0x1000008f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008f, 8), (const, 0x0, 8) | exact |
| 199 | 0x6be1f8 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 200 | 0x6be1f8 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 201 | 0x6be1f8 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 202 | 0x6be1f8 | (unique, 0x10000573, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x20, 8)) | (unique, 0x10000573, 8) | (unique, 0x10000323, 8), (const, 0x20, 8) | inferred |
| 203 | 0x6be1f8 | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x20, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000333, 8), (const, 0x20, 8) | inferred |
| 204 | 0x6be1f8 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x20, 8)) | (unique, 0x1000076b, 8) | (unique, 0x10000573, 8), (const, 0x20, 8) | inferred |
| 205 | 0x6be1f8 | (unique, 0x1000077b, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x20, 8)) | (unique, 0x1000077b, 8) | (unique, 0x10000583, 8), (const, 0x20, 8) | inferred |
| 206 | 0x6be1f8 | (unique, 0xc400, 8) = ptradd((unique, 0x1000076b, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000076b, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 207 | 0x6be1f8 | (unique, 0x1000008f, 8) = ptradd((unique, 0x1000077b, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000077b, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 208 | 0x6be1fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 209 | 0x6be1fc | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 210 | 0x6be1fc | (unique, 0x10000593, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x20, 8)) | (unique, 0x10000593, 8) | (unique, 0x10000343, 8), (const, 0x20, 8) | inferred |
| 211 | 0x6be1fc | (unique, 0x1000078b, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x70, 8)) | (unique, 0x1000078b, 8) | (unique, 0x10000593, 8), (const, 0x70, 8) | inferred |
| 212 | 0x6be1fc | (unique, 0xc200, 8) = ptradd((unique, 0x1000078b, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078b, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 213 | 0x6be200 | *((unique, 0xc000, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | exact |
| 214 | 0x6be200 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 215 | 0x6be200 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x20, 8)) | (unique, 0x100005a3, 8) | (unique, 0x10000353, 8), (const, 0x20, 8) | inferred |
| 216 | 0x6be200 | (unique, 0x1000079b, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0xc0, 8)) | (unique, 0x1000079b, 8) | (unique, 0x100005a3, 8), (const, 0xc0, 8) | inferred |
| 217 | 0x6be200 | (unique, 0xc000, 8) = ptradd((unique, 0x1000079b, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079b, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 218 | 0x6be210 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6be0e0\n0x6be120"]
    BB1["Block 1\n0x6be124\n0x6be12c"]
    BB2["Block 2\n0x6be130\n0x6be138"]
    BB3["Block 3\n0x6be13c\n0x6be144"]
    BB4["Block 4\n0x6be148\n0x6be14c"]
    BB5["Block 5\n0x6be150\n0x6be15c"]
    BB6["Block 6\n0x6be160\n0x6be164"]
    BB7["Block 7\n0x6be168\n0x6be170"]
    BB8["Block 8\n0x6be174\n0x6be17c"]
    BB9["Block 9\n0x6be180\n0x6be188"]
    BB10["Block 10\n0x6be18c\n0x6be190"]
    BB11["Block 11\n0x6be194\n0x6be1a0"]
    BB12["Block 12\n0x6be1a4\n0x6be210"]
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
| 0 | 0x6be0e0 | 0x6be120 | 0 | 1 |
| 1 | 0x6be124 | 0x6be12c | 2 | 2 |
| 2 | 0x6be130 | 0x6be138 | 1 | 1 |
| 3 | 0x6be13c | 0x6be144 | 2 | 2 |
| 4 | 0x6be148 | 0x6be14c | 1 | 2 |
| 5 | 0x6be150 | 0x6be15c | 1 | 1 |
| 6 | 0x6be160 | 0x6be164 | 2 | 1 |
| 7 | 0x6be168 | 0x6be170 | 2 | 2 |
| 8 | 0x6be174 | 0x6be17c | 1 | 1 |
| 9 | 0x6be180 | 0x6be188 | 2 | 2 |
| 10 | 0x6be18c | 0x6be190 | 1 | 2 |
| 11 | 0x6be194 | 0x6be1a0 | 1 | 1 |
| 12 | 0x6be1a4 | 0x6be210 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6be0e0\n0x6be123"]
    BB1["Block 1\n0x6be124\n0x6be12f"]
    BB2["Block 2\n0x6be130\n0x6be13b"]
    BB3["Block 3\n0x6be13c\n0x6be147"]
    BB4["Block 4\n0x6be148\n0x6be14f"]
    BB5["Block 5\n0x6be150\n0x6be15f"]
    BB6["Block 6\n0x6be160\n0x6be167"]
    BB7["Block 7\n0x6be168\n0x6be173"]
    BB8["Block 8\n0x6be174\n0x6be17f"]
    BB9["Block 9\n0x6be180\n0x6be18b"]
    BB10["Block 10\n0x6be18c\n0x6be193"]
    BB11["Block 11\n0x6be194\n0x6be1a3"]
    BB12["Block 12\n0x6be1a4\n0x6be213"]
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
| 0 | 0x6be0e0 | 0x6be123 | 17 |
| 1 | 0x6be124 | 0x6be12f | 3 |
| 2 | 0x6be130 | 0x6be13b | 3 |
| 3 | 0x6be13c | 0x6be147 | 3 |
| 4 | 0x6be148 | 0x6be14f | 2 |
| 5 | 0x6be150 | 0x6be15f | 4 |
| 6 | 0x6be160 | 0x6be167 | 2 |
| 7 | 0x6be168 | 0x6be173 | 3 |
| 8 | 0x6be174 | 0x6be17f | 3 |
| 9 | 0x6be180 | 0x6be18b | 3 |
| 10 | 0x6be18c | 0x6be193 | 2 |
| 11 | 0x6be194 | 0x6be1a3 | 4 |
| 12 | 0x6be1a4 | 0x6be213 | 28 |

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
| call_arg | callee: (ram, 0x323670, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000003f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000047, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| call_arg | callee: (ram, 0x32db90, 8) |
| call_arg | callee: (ram, 0x32e930, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000893, 8) |
| global_write | addr: (unique, 0x1000089b, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000057, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x1000005f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000067, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x1000006f, 8) |
| global_write | addr: (unique, 0xef00, 8) |

## Call Graph

```mermaid
flowchart LR
    FlushIntelligence["FlushIntelligence"]
    FlushIntelligence_caller["FlushIntelligence"]
    FlushIntelligence_caller --> FlushIntelligence
    Flush_callee["Flush"]
    FlushIntelligence -->|"call"| Flush_callee
    ClearAllEvents_callee["ClearAllEvents"]
    FlushIntelligence -->|"call"| ClearAllEvents_callee
    Flush_callee["Flush"]
    FlushIntelligence -->|"call"| Flush_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    FlushIntelligence -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    FlushIntelligence -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    FlushIntelligence -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    FlushIntelligence -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    FlushIntelligence -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushIntelligence` | `CPedIntelligence` | `0x326b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CTaskManager` | `0x323670` | `0x6be0f8` | No | Yes | Flush |
| `ClearAllEvents` | `CEventHandlerHistory` | `0x32db90` | `0x6be10c` | No | Yes | ClearAllEvents |
| `Flush` | `CEventGroup` | `0x32e930` | `0x6be118` | No | Yes | Flush |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be134` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be158` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be178` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6be19c` | No | Yes | CleanUpOldReference |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x6be1b0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944650` | — | — | DATA | No | Yes |
| `0x326b4c` | CPedIntelligence::FlushIntelligence | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dc30` | — | — | INDIRECTION | No | Yes |
| `0x8e68f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIntelligence::FlushIntelligence | CPedIntelligence | WRITE | Yes | Yes |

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

