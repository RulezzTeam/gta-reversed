# Function: `__cxx_global_array_dtor.2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x333e94` |
| **Signature** | `void __cxx_global_array_dtor.2(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x333e94` .. `0x334053` |

## Function Metadata

**Comment:**

Events.cpp:387
DWARF DIE: 7ad738
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor.2(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x333e94
 * Signature: void __cxx_global_array_dtor.2(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: void * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:387
   DWARF DIE: 7ad738
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor.2(void * param_0) */

void __thiscall __cxx_global_array_dtor_2(void *this)

{
                    /* Begin: inline void ~CInformGroupEvent(CInformGroupEvent * this)
                       Begin: inline void Flush(CInformGroupEvent * this) */
  if (CInformGroupEventQueue::ms_informGroupEvents[7].m_pPedWhoInformed != (CPed *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)CInformGroupEventQueue::ms_informGroupEvents[7].m_pPedWhoInformed,
               (CEntity **)(CInformGroupEventQueue::ms_informGroupEvents + 7));
    CInformGroupEventQueue::ms_informGroupEvents[7].m_pPedWhoInformed = (CPed *)0x0;
  }
  if (CInformGroupEventQueue::ms_informGroupEvents[7].m_pEvent != (CEvent *)0x0) {
    (*(CInformGroupEventQueue::ms_informGroupEvents[7].m_pEvent)->_vptr_CEvent[1])();
    CInformGroupEventQueue::ms_informGroupEvents[7].m_pEvent = (CEvent *)0x0;
  }
  CInformGroupEventQueue::ms_informGroupEvents[7].m_informTime = -1;
  if (CInformGroupEventQueue::ms_informGroupEvents[6].m_pPedWhoInformed != (CPed *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)CInformGroupEventQueue::ms_informGroupEvents[6].m_pPedWhoInformed,
               (CEntity **)(CInformGroupEventQueue::ms_informGroupEvents + 6));
    CInformGroupEventQueue::ms_informGroupEvents[6].m_pPedWhoInformed = (CPed *)0x0;
  }
  if (CInformGroupEventQueue::ms_informGroupEvents[6].m_pEvent != (CEvent *)0x0) {
    (*(CInformGroupEventQueue::ms_informGroupEvents[6].m_pEvent)->_vptr_CEvent[1])();
    CInformGroupEventQueue::ms_informGroupEvents[6].m_pEvent = (CEvent *)0x0;
  }
  CInformGroupEventQueue::ms_informGroupEvents[6].m_informTime = -1;
  if (CInformGroupEventQueue::ms_informGroupEvents[5].m_pPedWhoInformed != (CPed *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)CInformGroupEventQueue::ms_informGroupEvents[5].m_pPedWhoInformed,
               (CEntity **)(CInformGroupEventQueue::ms_informGroupEvents + 5));
    CInformGroupEventQueue::ms_informGroupEvents[5].m_pPedWhoInformed = (CPed *)0x0;
  }
  if (CInformGroupEventQueue::ms_informGroupEvents[5].m_pEvent != (CEvent *)0x0) {
    (*(CInformGroupEventQueue::ms_informGroupEvents[5].m_pEvent)->_vptr_CEvent[1])();
    CInformGroupEventQueue::ms_informGroupEvents[5].m_pEvent = (CEvent *)0x0;
  }
  CInformGroupEventQueue::ms_informGroupEvents[5].m_informTime = -1;
  if (CInformGroupEventQueue::ms_informGroupEvents[4].m_pPedWhoInformed != (CPed *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)CInformGroupEventQueue::ms_informGroupEvents[4].m_pPedWhoInformed,
               (CEntity **)(CInformGroupEventQueue::ms_informGroupEvents + 4));
    CInformGroupEventQueue::ms_informGroupEvents[4].m_pPedWhoInformed = (CPed *)0x0;
  }
  if (CInformGroupEventQueue::ms_informGroupEvents[4].m_pEvent != (CEvent *)0x0) {
    (*(CInformGroupEventQueue::ms_informGroupEvents[4].m_pEvent)->_vptr_CEvent[1])();
    CInformGroupEventQueue::ms_informGroupEvents[4].m_pEvent = (CEvent *)0x0;
  }
  CInformGroupEventQueue::ms_informGroupEvents[4].m_informTime = -1;
  if (CInformGroupEventQueue::ms_informGroupEvents[3].m_pPedWhoInformed != (CPed *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)CInformGroupEventQueue::ms_informGroupEvents[3].m_pPedWhoInformed,
               (CEntity **)(CInformGroupEventQueue::ms_informGroupEvents + 3));
    CInformGroupEventQueue::ms_informGroupEvents[3].m_pPedWhoInformed = (CPed *)0x0;
  }
  if (CInformGroupEventQueue::ms_informGroupEvents[3].m_pEvent != (CEvent *)0x0) {
    (*(CInformGroupEventQueue::ms_informGroupEvents[3].m_pEvent)->_vptr_CEvent[1])();
    CInformGroupEventQueue::ms_informGroupEvents[3].m_pEvent = (CEvent *)0x0;
  }
  CInformGroupEventQueue::ms_informGroupEvents[3].m_informTime = -1;
  if (CInformGroupEventQueue::ms_informGroupEvents[2].m_pPedWhoInformed != (CPed *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)CInformGroupEventQueue::ms_informGroupEvents[2].m_pPedWhoInformed,
               (CEntity **)(CInformGroupEventQueue::ms_informGroupEvents + 2));
    CInformGroupEventQueue::ms_informGroupEvents[2].m_pPedWhoInformed = (CPed *)0x0;
  }
  if (CInformGroupEventQueue::ms_informGroupEvents[2].m_pEvent != (CEvent *)0x0) {
    (*(CInformGroupEventQueue::ms_informGroupEvents[2].m_pEvent)->_vptr_CEvent[1])();
    CInformGroupEventQueue::ms_informGroupEvents[2].m_pEvent = (CEvent *)0x0;
  }
  CInformGroupEventQueue::ms_informGroupEvents[2].m_informTime = -1;
  if (CInformGroupEventQueue::ms_informGroupEvents[1].m_pPedWhoInformed != (CPed *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)CInformGroupEventQueue::ms_informGroupEvents[1].m_pPedWhoInformed,
               (CEntity **)(CInformGroupEventQueue::ms_informGroupEvents + 1));
    CInformGroupEventQueue::ms_informGroupEvents[1].m_pPedWhoInformed = (CPed *)0x0;
  }
  if (CInformGroupEventQueue::ms_informGroupEvents[1].m_pEvent != (CEvent *)0x0) {
    (*(CInformGroupEventQueue::ms_informGroupEvents[1].m_pEvent)->_vptr_CEvent[1])();
    CInformGroupEventQueue::ms_informGroupEvents[1].m_pEvent = (CEvent *)0x0;
  }
  CInformGroupEventQueue::ms_informGroupEvents[1].m_informTime = -1;
  if (CInformGroupEventQueue::ms_informGroupEvents[0].m_pPedWhoInformed != (CPed *)0x0) {
    CEntity::CleanUpOldReference
              ((CEntity *)CInformGroupEventQueue::ms_informGroupEvents[0].m_pPedWhoInformed,
               (CEntity **)CInformGroupEventQueue::ms_informGroupEvents);
    CInformGroupEventQueue::ms_informGroupEvents[0].m_pPedWhoInformed = (CPed *)0x0;
  }
  if (CInformGroupEventQueue::ms_informGroupEvents[0].m_pEvent != (CEvent *)0x0) {
    (*(CInformGroupEventQueue::ms_informGroupEvents[0].m_pEvent)->_vptr_CEvent[1])();
    CInformGroupEventQueue::ms_informGroupEvents[0].m_pEvent = (CEvent *)0x0;
  }
  CInformGroupEventQueue::ms_informGroupEvents[0].m_informTime = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x333eac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06640, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x333eac` | **CBRANCH** | `` | `(ram, 0x333ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x333eb4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001d0, 8), (unique, 0x100001d8, 8)` | Direct function call |
| 3 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x333eb4` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x333eb4` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x333eb4` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x333eb4` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x333eb4` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x333eb4` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x333eb4` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x333eb4` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x333eb4` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x333eb4` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x333eb4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x333eb4` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x333eb4` | **CAST** | `(unique, 0x100001d0, 8)` | `(ram, 0xb06640, 8)` | Type cast without changing bit representation |
| 30 | `0x333eb4` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 31 | `0x333eb8` | **COPY** | `(ram, 0xb06640, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x333ebc` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x333ec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06650, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x333ec0` | **CBRANCH** | `` | `(ram, 0x333ed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x333ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 59 | `0x333ec4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(ram, 0xb06650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x333ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x333ec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x333ecc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x333ecc` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x333ecc` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x333ecc` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x333ecc` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x333ecc` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x333ecc` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x333ecc` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x333ecc` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x333ecc` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x333ecc` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x333ed0` | **COPY** | `(ram, 0xb06650, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x333ed4` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x333edc` | **COPY** | `(ram, 0xb06658, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 112 | `0x333ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06620, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x333ee0` | **CBRANCH** | `` | `(ram, 0x333ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x333ee8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001e0, 8), (unique, 0x100001e8, 8)` | Direct function call |
| 115 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x333ee8` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x333ee8` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x333ee8` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x333ee8` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x333ee8` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x333ee8` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x333ee8` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x333ee8` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x333ee8` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x333ee8` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x333ee8` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x333ee8` | **PTRADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x333ee8` | **CAST** | `(unique, 0x100001e0, 8)` | `(ram, 0xb06620, 8)` | Type cast without changing bit representation |
| 142 | `0x333ee8` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 143 | `0x333eec` | **COPY** | `(ram, 0xb06620, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 144 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x333ef0` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x333ef4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06630, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x333ef4` | **CBRANCH** | `` | `(ram, 0x333f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x333ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 171 | `0x333ef8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(ram, 0xb06630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x333efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x333efc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x333f00` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 175 | `0x333f00` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x333f00` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x333f00` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x333f00` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x333f00` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x333f00` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x333f00` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x333f00` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x333f00` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x333f00` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x333f00` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x333f00` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x333f00` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x333f00` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x333f00` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x333f00` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x333f00` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x333f00` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x333f00` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x333f00` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x333f00` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x333f00` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x333f00` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x333f00` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x333f04` | **COPY** | `(ram, 0xb06630, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x333f08` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x333f10` | **COPY** | `(ram, 0xb06638, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 224 | `0x333f14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x333f14` | **CBRANCH** | `` | `(ram, 0x333f24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x333f1c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100001f0, 8), (unique, 0x100001f8, 8)` | Direct function call |
| 227 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x333f1c` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x333f1c` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x333f1c` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x333f1c` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x333f1c` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x333f1c` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x333f1c` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x333f1c` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x333f1c` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x333f1c` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x333f1c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x333f1c` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x333f1c` | **CAST** | `(unique, 0x100001f0, 8)` | `(ram, 0xb06600, 8)` | Type cast without changing bit representation |
| 254 | `0x333f1c` | **CAST** | `(unique, 0x100001f8, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 255 | `0x333f20` | **COPY** | `(ram, 0xb06600, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 256 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x333f24` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x333f28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06610, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 281 | `0x333f28` | **CBRANCH** | `` | `(ram, 0x333f3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 282 | `0x333f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 283 | `0x333f2c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(ram, 0xb06610, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x333f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x333f30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x333f34` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 287 | `0x333f34` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x333f34` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x333f34` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x333f34` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x333f34` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x333f34` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x333f34` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x333f34` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x333f34` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x333f34` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x333f34` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x333f34` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x333f34` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x333f34` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x333f34` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x333f34` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x333f34` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x333f34` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x333f34` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x333f34` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x333f34` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x333f34` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x333f34` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x333f34` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x333f38` | **COPY** | `(ram, 0xb06610, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 312 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x333f3c` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x333f44` | **COPY** | `(ram, 0xb06618, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 336 | `0x333f48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb065e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 337 | `0x333f48` | **CBRANCH** | `` | `(ram, 0x333f58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 338 | `0x333f50` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000200, 8), (unique, 0x10000208, 8)` | Direct function call |
| 339 | `0x333f50` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x333f50` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x333f50` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x333f50` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x333f50` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x333f50` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x333f50` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x333f50` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x333f50` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x333f50` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x333f50` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x333f50` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x333f50` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x333f50` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x333f50` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x333f50` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x333f50` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x333f50` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x333f50` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x333f50` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x333f50` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x333f50` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x333f50` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x333f50` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x333f50` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x333f50` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x333f50` | **CAST** | `(unique, 0x10000200, 8)` | `(ram, 0xb065e0, 8)` | Type cast without changing bit representation |
| 366 | `0x333f50` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 367 | `0x333f54` | **COPY** | `(ram, 0xb065e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 368 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x333f58` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x333f5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb065f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 393 | `0x333f5c` | **CBRANCH** | `` | `(ram, 0x333f70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 394 | `0x333f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 395 | `0x333f60` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(ram, 0xb065f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x333f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x333f64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x333f68` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 399 | `0x333f68` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x333f68` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x333f68` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x333f68` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x333f68` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x333f68` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x333f68` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x333f68` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x333f68` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x333f68` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x333f68` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x333f68` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x333f68` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x333f68` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x333f68` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x333f68` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x333f68` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x333f68` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x333f68` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x333f68` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x333f68` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x333f68` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x333f68` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x333f68` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x333f6c` | **COPY** | `(ram, 0xb065f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 424 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x333f70` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x333f78` | **COPY** | `(ram, 0xb065f8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 448 | `0x333f7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb065c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 449 | `0x333f7c` | **CBRANCH** | `` | `(ram, 0x333f8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 450 | `0x333f84` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000210, 8), (unique, 0x10000218, 8)` | Direct function call |
| 451 | `0x333f84` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x333f84` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x333f84` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x333f84` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x333f84` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x333f84` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x333f84` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x333f84` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x333f84` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x333f84` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x333f84` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x333f84` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x333f84` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x333f84` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x333f84` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x333f84` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x333f84` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x333f84` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x333f84` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x333f84` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x333f84` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x333f84` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x333f84` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x333f84` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x333f84` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x333f84` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x333f84` | **CAST** | `(unique, 0x10000210, 8)` | `(ram, 0xb065c0, 8)` | Type cast without changing bit representation |
| 478 | `0x333f84` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 479 | `0x333f88` | **COPY** | `(ram, 0xb065c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 480 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x333f8c` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x333f90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb065d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 505 | `0x333f90` | **CBRANCH** | `` | `(ram, 0x333fa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 506 | `0x333f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 507 | `0x333f94` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(ram, 0xb065d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x333f98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x333f98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x333f9c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 511 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x333f9c` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x333f9c` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x333f9c` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x333f9c` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x333f9c` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x333f9c` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x333f9c` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x333f9c` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x333f9c` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x333f9c` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x333fa0` | **COPY** | `(ram, 0xb065d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 536 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x333fa4` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x333fac` | **COPY** | `(ram, 0xb065d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 560 | `0x333fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb065a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 561 | `0x333fb0` | **CBRANCH** | `` | `(ram, 0x333fc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 562 | `0x333fb8` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000220, 8), (unique, 0x10000228, 8)` | Direct function call |
| 563 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x333fb8` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x333fb8` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x333fb8` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x333fb8` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x333fb8` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x333fb8` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x333fb8` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x333fb8` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x333fb8` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x333fb8` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x333fb8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x333fb8` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x333fb8` | **CAST** | `(unique, 0x10000220, 8)` | `(ram, 0xb065a0, 8)` | Type cast without changing bit representation |
| 590 | `0x333fb8` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 591 | `0x333fbc` | **COPY** | `(ram, 0xb065a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 592 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x333fc0` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x333fc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb065b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 617 | `0x333fc4` | **CBRANCH** | `` | `(ram, 0x333fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 618 | `0x333fc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 619 | `0x333fc8` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(ram, 0xb065b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x333fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 621 | `0x333fcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x333fd0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 623 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x333fd0` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x333fd0` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x333fd0` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x333fd0` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x333fd0` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x333fd0` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x333fd0` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x333fd0` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x333fd0` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x333fd0` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x333fd4` | **COPY** | `(ram, 0xb065b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 648 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x333fd8` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x333fe0` | **COPY** | `(ram, 0xb065b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 672 | `0x333fe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06580, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 673 | `0x333fe4` | **CBRANCH** | `` | `(ram, 0x333ff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 674 | `0x333fec` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000230, 8), (unique, 0x10000238, 8)` | Direct function call |
| 675 | `0x333fec` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x333fec` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x333fec` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x333fec` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x333fec` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x333fec` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x333fec` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x333fec` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x333fec` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x333fec` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x333fec` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x333fec` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x333fec` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x333fec` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x333fec` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x333fec` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x333fec` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x333fec` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x333fec` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x333fec` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x333fec` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x333fec` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x333fec` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x333fec` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x333fec` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x333fec` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x333fec` | **CAST** | `(unique, 0x10000230, 8)` | `(ram, 0xb06580, 8)` | Type cast without changing bit representation |
| 702 | `0x333fec` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 703 | `0x333ff0` | **COPY** | `(ram, 0xb06580, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 704 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x333ff4` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x333ff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06590, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 729 | `0x333ff8` | **CBRANCH** | `` | `(ram, 0x33400c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 730 | `0x333ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 731 | `0x333ffc` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(ram, 0xb06590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x334000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 733 | `0x334000` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x334004` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 735 | `0x334004` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x334004` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x334004` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x334004` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x334004` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x334004` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x334004` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x334004` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x334004` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x334004` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x334004` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x334004` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x334004` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x334004` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x334004` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x334004` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x334004` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x334004` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x334004` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x334004` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x334004` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x334004` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x334004` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x334004` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x334008` | **COPY** | `(ram, 0xb06590, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 760 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x33400c` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x334014` | **COPY** | `(ram, 0xb06598, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 784 | `0x334018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06560, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 785 | `0x334018` | **CBRANCH** | `` | `(ram, 0x334028, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 786 | `0x334020` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000240, 8), (unique, 0x10000248, 8)` | Direct function call |
| 787 | `0x334020` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x334020` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x334020` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x334020` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x334020` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x334020` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x334020` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x334020` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x334020` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x334020` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x334020` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x334020` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x334020` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x334020` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x334020` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x334020` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x334020` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x334020` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x334020` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x334020` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x334020` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x334020` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x334020` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x334020` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x334020` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xb06560, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x334020` | **CAST** | `(unique, 0x10000240, 8)` | `(ram, 0xb06560, 8)` | Type cast without changing bit representation |
| 813 | `0x334020` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 814 | `0x334024` | **COPY** | `(ram, 0xb06560, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 815 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (ram, 0xb06578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x334028` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x33402c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xb06570, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 840 | `0x33402c` | **CBRANCH** | `` | `(ram, 0x334040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 841 | `0x334030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 842 | `0x334030` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(ram, 0xb06570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x334034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 844 | `0x334034` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 845 | `0x334038` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 846 | `0x334038` | **INDIRECT** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x334038` | **INDIRECT** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x334038` | **INDIRECT** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x334038` | **INDIRECT** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x334038` | **INDIRECT** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x334038` | **INDIRECT** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x334038` | **INDIRECT** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x334038` | **INDIRECT** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x334038` | **INDIRECT** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x334038` | **INDIRECT** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x334038` | **INDIRECT** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x334038` | **INDIRECT** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x334038` | **INDIRECT** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x334038` | **INDIRECT** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x334038` | **INDIRECT** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x334038` | **INDIRECT** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x334038` | **INDIRECT** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x334038` | **INDIRECT** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x334038` | **INDIRECT** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x334038` | **INDIRECT** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x334038` | **INDIRECT** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x334038` | **INDIRECT** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x334038` | **INDIRECT** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x334038` | **INDIRECT** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x33403c` | **COPY** | `(ram, 0xb06570, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 871 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8), (ram, 0xb06560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8), (ram, 0xb06570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8), (ram, 0xb06580, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8), (ram, 0xb06590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4), (ram, 0xb06598, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8), (ram, 0xb065a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8), (ram, 0xb065b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4), (ram, 0xb065b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8), (ram, 0xb065c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8), (ram, 0xb065d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4), (ram, 0xb065d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8), (ram, 0xb065e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8), (ram, 0xb065f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4), (ram, 0xb065f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8), (ram, 0xb06600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8), (ram, 0xb06610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4), (ram, 0xb06618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8), (ram, 0xb06620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8), (ram, 0xb06630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4), (ram, 0xb06638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8), (ram, 0xb06640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8), (ram, 0xb06650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x334040` | **MULTIEQUAL** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4), (ram, 0xb06658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x334048` | **COPY** | `(ram, 0xb06578, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 895 | `0x334050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 896 | `0x334050` | **COPY** | `(ram, 0xb06560, 8)` | `(ram, 0xb06560, 8)` | Direct copy/assignment of a value |
| 897 | `0x334050` | **COPY** | `(ram, 0xb06570, 8)` | `(ram, 0xb06570, 8)` | Direct copy/assignment of a value |
| 898 | `0x334050` | **COPY** | `(ram, 0xb06578, 4)` | `(ram, 0xb06578, 4)` | Direct copy/assignment of a value |
| 899 | `0x334050` | **COPY** | `(ram, 0xb06580, 8)` | `(ram, 0xb06580, 8)` | Direct copy/assignment of a value |
| 900 | `0x334050` | **COPY** | `(ram, 0xb06590, 8)` | `(ram, 0xb06590, 8)` | Direct copy/assignment of a value |
| 901 | `0x334050` | **COPY** | `(ram, 0xb06598, 4)` | `(ram, 0xb06598, 4)` | Direct copy/assignment of a value |
| 902 | `0x334050` | **COPY** | `(ram, 0xb065a0, 8)` | `(ram, 0xb065a0, 8)` | Direct copy/assignment of a value |
| 903 | `0x334050` | **COPY** | `(ram, 0xb065b0, 8)` | `(ram, 0xb065b0, 8)` | Direct copy/assignment of a value |
| 904 | `0x334050` | **COPY** | `(ram, 0xb065b8, 4)` | `(ram, 0xb065b8, 4)` | Direct copy/assignment of a value |
| 905 | `0x334050` | **COPY** | `(ram, 0xb065c0, 8)` | `(ram, 0xb065c0, 8)` | Direct copy/assignment of a value |
| 906 | `0x334050` | **COPY** | `(ram, 0xb065d0, 8)` | `(ram, 0xb065d0, 8)` | Direct copy/assignment of a value |
| 907 | `0x334050` | **COPY** | `(ram, 0xb065d8, 4)` | `(ram, 0xb065d8, 4)` | Direct copy/assignment of a value |
| 908 | `0x334050` | **COPY** | `(ram, 0xb065e0, 8)` | `(ram, 0xb065e0, 8)` | Direct copy/assignment of a value |
| 909 | `0x334050` | **COPY** | `(ram, 0xb065f0, 8)` | `(ram, 0xb065f0, 8)` | Direct copy/assignment of a value |
| 910 | `0x334050` | **COPY** | `(ram, 0xb065f8, 4)` | `(ram, 0xb065f8, 4)` | Direct copy/assignment of a value |
| 911 | `0x334050` | **COPY** | `(ram, 0xb06600, 8)` | `(ram, 0xb06600, 8)` | Direct copy/assignment of a value |
| 912 | `0x334050` | **COPY** | `(ram, 0xb06610, 8)` | `(ram, 0xb06610, 8)` | Direct copy/assignment of a value |
| 913 | `0x334050` | **COPY** | `(ram, 0xb06618, 4)` | `(ram, 0xb06618, 4)` | Direct copy/assignment of a value |
| 914 | `0x334050` | **COPY** | `(ram, 0xb06620, 8)` | `(ram, 0xb06620, 8)` | Direct copy/assignment of a value |
| 915 | `0x334050` | **COPY** | `(ram, 0xb06630, 8)` | `(ram, 0xb06630, 8)` | Direct copy/assignment of a value |
| 916 | `0x334050` | **COPY** | `(ram, 0xb06638, 4)` | `(ram, 0xb06638, 4)` | Direct copy/assignment of a value |
| 917 | `0x334050` | **COPY** | `(ram, 0xb06640, 8)` | `(ram, 0xb06640, 8)` | Direct copy/assignment of a value |
| 918 | `0x334050` | **COPY** | `(ram, 0xb06650, 8)` | `(ram, 0xb06650, 8)` | Direct copy/assignment of a value |
| 919 | `0x334050` | **COPY** | `(ram, 0xb06658, 4)` | `(ram, 0xb06658, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 1874 | Edges: 1873

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x333e94 | — |
| block_1 | BlockNode | B1 | 0x333eb0 | — |
| block_2 | BlockNode | B2 | 0x333ebc | — |
| block_3 | BlockNode | B3 | 0x333ec4 | — |
| block_4 | BlockNode | B4 | 0x333ed4 | — |
| block_5 | BlockNode | B5 | 0x333ee4 | — |
| block_6 | BlockNode | B6 | 0x333ef0 | — |
| block_7 | BlockNode | B7 | 0x333ef8 | — |
| block_8 | BlockNode | B8 | 0x333f08 | — |
| block_9 | BlockNode | B9 | 0x333f18 | — |
| block_10 | BlockNode | B10 | 0x333f24 | — |
| block_11 | BlockNode | B11 | 0x333f2c | — |
| block_12 | BlockNode | B12 | 0x333f3c | — |
| block_13 | BlockNode | B13 | 0x333f4c | — |
| block_14 | BlockNode | B14 | 0x333f58 | — |
| block_15 | BlockNode | B15 | 0x333f60 | — |
| block_16 | BlockNode | B16 | 0x333f70 | — |
| block_17 | BlockNode | B17 | 0x333f80 | — |
| block_18 | BlockNode | B18 | 0x333f8c | — |
| block_19 | BlockNode | B19 | 0x333f94 | — |
| block_20 | BlockNode | B20 | 0x333fa4 | — |
| block_21 | BlockNode | B21 | 0x333fb4 | — |
| block_22 | BlockNode | B22 | 0x333fc0 | — |
| block_23 | BlockNode | B23 | 0x333fc8 | — |
| block_24 | BlockNode | B24 | 0x333fd8 | — |
| block_25 | BlockNode | B25 | 0x333fe8 | — |
| block_26 | BlockNode | B26 | 0x333ff4 | — |
| block_27 | BlockNode | B27 | 0x333ffc | — |
| block_28 | BlockNode | B28 | 0x33400c | — |
| block_29 | BlockNode | B29 | 0x33401c | — |
| block_30 | BlockNode | B30 | 0x334028 | — |
| block_31 | BlockNode | B31 | 0x334030 | — |
| block_32 | BlockNode | B32 | 0x334040 | — |
| stmt_0 | StmtNode | assignment | 0x333eac | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xb06640, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x333eac | 1 |
| expr_3 | ExprNode | None (ram, 0x333ebc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x333eb4 | 2 |
| expr_5 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001d0, 8), (unique, 0x100001d8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x333eb4 | 3 |
| expr_7 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x333eb4 | 4 |
| expr_9 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x333eb4 | 5 |
| expr_11 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x333eb4 | 6 |
| expr_13 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x333eb4 | 7 |
| expr_15 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x333eb4 | 8 |
| expr_17 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x333eb4 | 9 |
| expr_19 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x333eb4 | 10 |
| expr_21 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x333eb4 | 11 |
| expr_23 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4), (const, 0x1f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x333eb4 | 12 |
| expr_25 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x333eb4 | 13 |
| expr_27 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x333eb4 | 14 |
| expr_29 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x333eb4 | 15 |
| expr_31 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x333eb4 | 16 |
| expr_33 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x333eb4 | 17 |
| expr_35 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x333eb4 | 18 |
| expr_37 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x333eb4 | 19 |
| expr_39 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x333eb4 | 20 |
| expr_41 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4), (const, 0x1f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x333eb4 | 21 |
| expr_43 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x333eb4 | 22 |
| expr_45 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8), (const, 0x1f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x333eb4 | 23 |
| expr_47 | ExprNode | (ram, 0xb06638, 4) (ram, 0xb06638, 4), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x333eb4 | 24 |
| expr_49 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x333eb4 | 25 |
| expr_51 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8), (const, 0x1f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x333eb4 | 26 |
| expr_53 | ExprNode | (ram, 0xb06658, 4) (ram, 0xb06658, 4), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x333eb4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x333eb4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | assignment | 0x333eb4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001d0, 8) (ram, 0xb06640, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x333eb4 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000110, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x333eb8 | 31 |
| expr_63 | ExprNode | (ram, 0xb06640, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x333ebc | 32 |
| expr_65 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (ram, 0xb06560, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x333ebc | 33 |
| expr_67 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (ram, 0xb06570, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x333ebc | 34 |
| expr_69 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (ram, 0xb06578, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x333ebc | 35 |
| expr_71 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (ram, 0xb06580, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x333ebc | 36 |
| expr_73 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (ram, 0xb06590, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x333ebc | 37 |
| expr_75 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (ram, 0xb06598, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x333ebc | 38 |
| expr_77 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x333ebc | 39 |
| expr_79 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x333ebc | 40 |
| expr_81 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x333ebc | 41 |
| expr_83 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x333ebc | 42 |
| expr_85 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x333ebc | 43 |
| expr_87 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x333ebc | 44 |
| expr_89 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x333ebc | 45 |
| expr_91 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x333ebc | 46 |
| expr_93 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x333ebc | 47 |
| expr_95 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8), (ram, 0xb06600, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x333ebc | 48 |
| expr_97 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8), (ram, 0xb06610, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x333ebc | 49 |
| expr_99 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4), (ram, 0xb06618, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x333ebc | 50 |
| expr_101 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8), (ram, 0xb06620, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x333ebc | 51 |
| expr_103 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8), (ram, 0xb06630, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x333ebc | 52 |
| expr_105 | ExprNode | (ram, 0xb06638, 4) (ram, 0xb06638, 4), (ram, 0xb06638, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x333ebc | 53 |
| expr_107 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8), (ram, 0xb06640, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x333ebc | 54 |
| expr_109 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8), (ram, 0xb06650, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x333ebc | 55 |
| expr_111 | ExprNode | (ram, 0xb06658, 4) (ram, 0xb06658, 4), (ram, 0xb06658, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x333ec0 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (ram, 0xb06650, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x333ec0 | 57 |
| expr_115 | ExprNode | None (ram, 0x333ed4, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x333ec4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x333ec4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000120, 8) (ram, 0xb06650, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x333ec8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x333ec8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x333ecc | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x333ecc | 63 |
| expr_127 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (const, 0x2d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x333ecc | 64 |
| expr_129 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (const, 0x2d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x333ecc | 65 |
| expr_131 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (const, 0x2d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x333ecc | 66 |
| expr_133 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (const, 0x2d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x333ecc | 67 |
| expr_135 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (const, 0x2d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x333ecc | 68 |
| expr_137 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (const, 0x2d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x333ecc | 69 |
| expr_139 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8), (const, 0x2d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x333ecc | 70 |
| expr_141 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8), (const, 0x2d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x333ecc | 71 |
| expr_143 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4), (const, 0x2d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x333ecc | 72 |
| expr_145 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8), (const, 0x2d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x333ecc | 73 |
| expr_147 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8), (const, 0x2d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x333ecc | 74 |
| expr_149 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4), (const, 0x2d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x333ecc | 75 |
| expr_151 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8), (const, 0x2d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x333ecc | 76 |
| expr_153 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8), (const, 0x2d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x333ecc | 77 |
| expr_155 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4), (const, 0x2d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x333ecc | 78 |
| expr_157 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8), (const, 0x2d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x333ecc | 79 |
| expr_159 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8), (const, 0x2d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x333ecc | 80 |
| expr_161 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4), (const, 0x2d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x333ecc | 81 |
| expr_163 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8), (const, 0x2d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x333ecc | 82 |
| expr_165 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8), (const, 0x2d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x333ecc | 83 |
| expr_167 | ExprNode | (ram, 0xb06638, 4) (ram, 0xb06638, 4), (const, 0x2d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x333ecc | 84 |
| expr_169 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8), (const, 0x2d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x333ecc | 85 |
| expr_171 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8), (const, 0x2d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x333ecc | 86 |
| expr_173 | ExprNode | (ram, 0xb06658, 4) (ram, 0xb06658, 4), (const, 0x2d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x333ed0 | 87 |
| expr_175 | ExprNode | (ram, 0xb06650, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x333ed4 | 88 |
| expr_177 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (ram, 0xb06560, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x333ed4 | 89 |
| expr_179 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (ram, 0xb06570, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x333ed4 | 90 |
| expr_181 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (ram, 0xb06578, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x333ed4 | 91 |
| expr_183 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (ram, 0xb06580, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x333ed4 | 92 |
| expr_185 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (ram, 0xb06590, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x333ed4 | 93 |
| expr_187 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (ram, 0xb06598, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x333ed4 | 94 |
| expr_189 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x333ed4 | 95 |
| expr_191 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x333ed4 | 96 |
| expr_193 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x333ed4 | 97 |
| expr_195 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x333ed4 | 98 |
| expr_197 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x333ed4 | 99 |
| expr_199 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x333ed4 | 100 |
| expr_201 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x333ed4 | 101 |
| expr_203 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x333ed4 | 102 |
| expr_205 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x333ed4 | 103 |
| expr_207 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8), (ram, 0xb06600, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x333ed4 | 104 |
| expr_209 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8), (ram, 0xb06610, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x333ed4 | 105 |
| expr_211 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4), (ram, 0xb06618, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x333ed4 | 106 |
| expr_213 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8), (ram, 0xb06620, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x333ed4 | 107 |
| expr_215 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8), (ram, 0xb06630, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x333ed4 | 108 |
| expr_217 | ExprNode | (ram, 0xb06638, 4) (ram, 0xb06638, 4), (ram, 0xb06638, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x333ed4 | 109 |
| expr_219 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8), (ram, 0xb06640, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x333ed4 | 110 |
| expr_221 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8), (ram, 0xb06650, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x333edc | 111 |
| expr_223 | ExprNode | (ram, 0xb06658, 4) (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x333ee0 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (ram, 0xb06620, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x333ee0 | 113 |
| expr_227 | ExprNode | None (ram, 0x333ef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | call | 0x333ee8 | 114 |
| expr_229 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001e0, 8), (unique, 0x100001e8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x333ee8 | 115 |
| expr_231 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (const, 0x40, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x333ee8 | 116 |
| expr_233 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (const, 0x40, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x333ee8 | 117 |
| expr_235 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (const, 0x40, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x333ee8 | 118 |
| expr_237 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (const, 0x40, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x333ee8 | 119 |
| expr_239 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (const, 0x40, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x333ee8 | 120 |
| expr_241 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (const, 0x40, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x333ee8 | 121 |
| expr_243 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8), (const, 0x40, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x333ee8 | 122 |
| expr_245 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8), (const, 0x40, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x333ee8 | 123 |
| expr_247 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4), (const, 0x40, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x333ee8 | 124 |
| expr_249 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8), (const, 0x40, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x333ee8 | 125 |
| expr_251 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8), (const, 0x40, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x333ee8 | 126 |
| expr_253 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4), (const, 0x40, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x333ee8 | 127 |
| expr_255 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8), (const, 0x40, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x333ee8 | 128 |
| expr_257 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8), (const, 0x40, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x333ee8 | 129 |
| expr_259 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4), (const, 0x40, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x333ee8 | 130 |
| expr_261 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8), (const, 0x40, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x333ee8 | 131 |
| expr_263 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8), (const, 0x40, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x333ee8 | 132 |
| expr_265 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4), (const, 0x40, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x333ee8 | 133 |
| expr_267 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8), (const, 0x40, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x333ee8 | 134 |
| expr_269 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8), (const, 0x40, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x333ee8 | 135 |
| expr_271 | ExprNode | (ram, 0xb06638, 4) (ram, 0xb06638, 4), (const, 0x40, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x333ee8 | 136 |
| expr_273 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8), (const, 0x40, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x333ee8 | 137 |
| expr_275 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8), (const, 0x40, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x333ee8 | 138 |
| expr_277 | ExprNode | (ram, 0xb06658, 4) (ram, 0xb06658, 4), (const, 0x40, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x333ee8 | 139 |
| expr_279 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xb06560, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x333ee8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_282 | StmtNode | assignment | 0x333ee8 | 141 |
| expr_283 | ExprNode | (unique, 0x100001e0, 8) (ram, 0xb06620, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x333ee8 | 142 |
| expr_285 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000100, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x333eec | 143 |
| expr_287 | ExprNode | (ram, 0xb06620, 8) (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x333ef0 | 144 |
| expr_289 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (ram, 0xb06560, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x333ef0 | 145 |
| expr_291 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (ram, 0xb06570, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x333ef0 | 146 |
| expr_293 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (ram, 0xb06578, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x333ef0 | 147 |
| expr_295 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (ram, 0xb06580, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x333ef0 | 148 |
| expr_297 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (ram, 0xb06590, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x333ef0 | 149 |
| expr_299 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (ram, 0xb06598, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x333ef0 | 150 |
| expr_301 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x333ef0 | 151 |
| expr_303 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x333ef0 | 152 |
| expr_305 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x333ef0 | 153 |
| expr_307 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x333ef0 | 154 |
| expr_309 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x333ef0 | 155 |
| expr_311 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x333ef0 | 156 |
| expr_313 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x333ef0 | 157 |
| expr_315 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x333ef0 | 158 |
| expr_317 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x333ef0 | 159 |
| expr_319 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8), (ram, 0xb06600, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x333ef0 | 160 |
| expr_321 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8), (ram, 0xb06610, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x333ef0 | 161 |
| expr_323 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4), (ram, 0xb06618, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x333ef0 | 162 |
| expr_325 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8), (ram, 0xb06620, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x333ef0 | 163 |
| expr_327 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8), (ram, 0xb06630, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x333ef0 | 164 |
| expr_329 | ExprNode | (ram, 0xb06638, 4) (ram, 0xb06638, 4), (ram, 0xb06638, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x333ef0 | 165 |
| expr_331 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8), (ram, 0xb06640, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x333ef0 | 166 |
| expr_333 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8), (ram, 0xb06650, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x333ef0 | 167 |
| expr_335 | ExprNode | (ram, 0xb06658, 4) (ram, 0xb06658, 4), (ram, 0xb06658, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x333ef4 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (ram, 0xb06630, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x333ef4 | 169 |
| expr_339 | ExprNode | None (ram, 0x333f08, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | load | 0x333ef8 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x333ef8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000130, 8) (ram, 0xb06630, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x333efc | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x333efc | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | call | 0x333f00 | 174 |
| expr_349 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x333f00 | 175 |
| expr_351 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (const, 0x4e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x333f00 | 176 |
| expr_353 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (const, 0x4e, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x333f00 | 177 |
| expr_355 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (const, 0x4e, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x333f00 | 178 |
| expr_357 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (const, 0x4e, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x333f00 | 179 |
| expr_359 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (const, 0x4e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x333f00 | 180 |
| expr_361 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (const, 0x4e, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x333f00 | 181 |
| expr_363 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8), (const, 0x4e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x333f00 | 182 |
| expr_365 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8), (const, 0x4e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x333f00 | 183 |
| expr_367 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4), (const, 0x4e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x333f00 | 184 |
| expr_369 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8), (const, 0x4e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x333f00 | 185 |
| expr_371 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8), (const, 0x4e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x333f00 | 186 |
| expr_373 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4), (const, 0x4e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x333f00 | 187 |
| expr_375 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8), (const, 0x4e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x333f00 | 188 |
| expr_377 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8), (const, 0x4e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x333f00 | 189 |
| expr_379 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4), (const, 0x4e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x333f00 | 190 |
| expr_381 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8), (const, 0x4e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x333f00 | 191 |
| expr_383 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8), (const, 0x4e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x333f00 | 192 |
| expr_385 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4), (const, 0x4e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x333f00 | 193 |
| expr_387 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8), (const, 0x4e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x333f00 | 194 |
| expr_389 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8), (const, 0x4e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x333f00 | 195 |
| expr_391 | ExprNode | (ram, 0xb06638, 4) (ram, 0xb06638, 4), (const, 0x4e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x333f00 | 196 |
| expr_393 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8), (const, 0x4e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x333f00 | 197 |
| expr_395 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8), (const, 0x4e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x333f00 | 198 |
| expr_397 | ExprNode | (ram, 0xb06658, 4) (ram, 0xb06658, 4), (const, 0x4e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x333f04 | 199 |
| expr_399 | ExprNode | (ram, 0xb06630, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x333f08 | 200 |
| expr_401 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (ram, 0xb06560, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x333f08 | 201 |
| expr_403 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (ram, 0xb06570, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x333f08 | 202 |
| expr_405 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (ram, 0xb06578, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x333f08 | 203 |
| expr_407 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (ram, 0xb06580, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x333f08 | 204 |
| expr_409 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (ram, 0xb06590, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x333f08 | 205 |
| expr_411 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (ram, 0xb06598, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x333f08 | 206 |
| expr_413 | ExprNode | (ram, 0xb065a0, 8) (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x333f08 | 207 |
| expr_415 | ExprNode | (ram, 0xb065b0, 8) (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x333f08 | 208 |
| expr_417 | ExprNode | (ram, 0xb065b8, 4) (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x333f08 | 209 |
| expr_419 | ExprNode | (ram, 0xb065c0, 8) (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x333f08 | 210 |
| expr_421 | ExprNode | (ram, 0xb065d0, 8) (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x333f08 | 211 |
| expr_423 | ExprNode | (ram, 0xb065d8, 4) (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x333f08 | 212 |
| expr_425 | ExprNode | (ram, 0xb065e0, 8) (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x333f08 | 213 |
| expr_427 | ExprNode | (ram, 0xb065f0, 8) (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x333f08 | 214 |
| expr_429 | ExprNode | (ram, 0xb065f8, 4) (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x333f08 | 215 |
| expr_431 | ExprNode | (ram, 0xb06600, 8) (ram, 0xb06600, 8), (ram, 0xb06600, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x333f08 | 216 |
| expr_433 | ExprNode | (ram, 0xb06610, 8) (ram, 0xb06610, 8), (ram, 0xb06610, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x333f08 | 217 |
| expr_435 | ExprNode | (ram, 0xb06618, 4) (ram, 0xb06618, 4), (ram, 0xb06618, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x333f08 | 218 |
| expr_437 | ExprNode | (ram, 0xb06620, 8) (ram, 0xb06620, 8), (ram, 0xb06620, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x333f08 | 219 |
| expr_439 | ExprNode | (ram, 0xb06630, 8) (ram, 0xb06630, 8), (ram, 0xb06630, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x333f08 | 220 |
| expr_441 | ExprNode | (ram, 0xb06640, 8) (ram, 0xb06640, 8), (ram, 0xb06640, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x333f08 | 221 |
| expr_443 | ExprNode | (ram, 0xb06650, 8) (ram, 0xb06650, 8), (ram, 0xb06650, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x333f08 | 222 |
| expr_445 | ExprNode | (ram, 0xb06658, 4) (ram, 0xb06658, 4), (ram, 0xb06658, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x333f10 | 223 |
| expr_447 | ExprNode | (ram, 0xb06638, 4) (const, 0xffffffff, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x333f14 | 224 |
| expr_449 | ExprNode | (unique, 0x31600, 1) (ram, 0xb06600, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x333f14 | 225 |
| expr_451 | ExprNode | None (ram, 0x333f24, 1), (unique, 0x31600, 1) | — | — |
| stmt_452 | StmtNode | call | 0x333f1c | 226 |
| expr_453 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100001f0, 8), (unique, 0x100001f8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x333f1c | 227 |
| expr_455 | ExprNode | (ram, 0xb06560, 8) (ram, 0xb06560, 8), (const, 0x61, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x333f1c | 228 |
| expr_457 | ExprNode | (ram, 0xb06570, 8) (ram, 0xb06570, 8), (const, 0x61, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x333f1c | 229 |
| expr_459 | ExprNode | (ram, 0xb06578, 4) (ram, 0xb06578, 4), (const, 0x61, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x333f1c | 230 |
| expr_461 | ExprNode | (ram, 0xb06580, 8) (ram, 0xb06580, 8), (const, 0x61, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x333f1c | 231 |
| expr_463 | ExprNode | (ram, 0xb06590, 8) (ram, 0xb06590, 8), (const, 0x61, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x333f1c | 232 |
| expr_465 | ExprNode | (ram, 0xb06598, 4) (ram, 0xb06598, 4), (const, 0x61, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x333eac | (unique, 0x31600, 1) = int_notequal((ram, 0xb06640, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb06640, 8), (const, 0x0, 8) | inferred |
| 1 | 0x333eac | if ((unique, 0x31600, 1)) goto (ram, 0x333ebc, 1) |  | (ram, 0x333ebc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x333eb4 | (ram, 0x32e120, 8)((unique, 0x100001d0, 8), (unique, 0x100001d8, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001d0, 8), (unique, 0x100001d8, 8) | inferred |
| 3 | 0x333eb4 | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0x1f, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x333eb4 | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0x1f, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x333eb4 | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0x1f, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x333eb4 | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0x1f, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x333eb4 | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0x1f, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x333eb4 | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0x1f, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x333eb4 | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0x1f, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0x1f, 4) | inferred |
| 10 | 0x333eb4 | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0x1f, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0x1f, 4) | inferred |
| 11 | 0x333eb4 | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0x1f, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0x1f, 4) | inferred |
| 12 | 0x333eb4 | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0x1f, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0x1f, 4) | inferred |
| 13 | 0x333eb4 | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0x1f, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0x1f, 4) | inferred |
| 14 | 0x333eb4 | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0x1f, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x333eb4 | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0x1f, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0x1f, 4) | inferred |
| 16 | 0x333eb4 | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0x1f, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0x1f, 4) | inferred |
| 17 | 0x333eb4 | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0x1f, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0x1f, 4) | inferred |
| 18 | 0x333eb4 | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0x1f, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0x1f, 4) | inferred |
| 19 | 0x333eb4 | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0x1f, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0x1f, 4) | inferred |
| 20 | 0x333eb4 | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0x1f, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0x1f, 4) | inferred |
| 21 | 0x333eb4 | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0x1f, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0x1f, 4) | inferred |
| 22 | 0x333eb4 | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0x1f, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0x1f, 4) | inferred |
| 23 | 0x333eb4 | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0x1f, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0x1f, 4) | inferred |
| 24 | 0x333eb4 | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0x1f, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0x1f, 4) | inferred |
| 25 | 0x333eb4 | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0x1f, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0x1f, 4) | inferred |
| 26 | 0x333eb4 | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0x1f, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0x1f, 4) | inferred |
| 27 | 0x333eb4 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 28 | 0x333eb4 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 29 | 0x333eb4 | (unique, 0x100001d0, 8) = cast((ram, 0xb06640, 8)) | (unique, 0x100001d0, 8) | (ram, 0xb06640, 8) | inferred |
| 30 | 0x333eb4 | (unique, 0x100001d8, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000110, 8) | inferred |
| 31 | 0x333eb8 | (ram, 0xb06640, 8) = copy((const, 0x0, 8)) | (ram, 0xb06640, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x333ebc | (ram, 0xb06560, 8) = phi((ram, 0xb06560, 8), (ram, 0xb06560, 8)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (ram, 0xb06560, 8) | inferred |
| 33 | 0x333ebc | (ram, 0xb06570, 8) = phi((ram, 0xb06570, 8), (ram, 0xb06570, 8)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (ram, 0xb06570, 8) | inferred |
| 34 | 0x333ebc | (ram, 0xb06578, 4) = phi((ram, 0xb06578, 4), (ram, 0xb06578, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (ram, 0xb06578, 4) | inferred |
| 35 | 0x333ebc | (ram, 0xb06580, 8) = phi((ram, 0xb06580, 8), (ram, 0xb06580, 8)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (ram, 0xb06580, 8) | inferred |
| 36 | 0x333ebc | (ram, 0xb06590, 8) = phi((ram, 0xb06590, 8), (ram, 0xb06590, 8)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (ram, 0xb06590, 8) | inferred |
| 37 | 0x333ebc | (ram, 0xb06598, 4) = phi((ram, 0xb06598, 4), (ram, 0xb06598, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (ram, 0xb06598, 4) | inferred |
| 38 | 0x333ebc | (ram, 0xb065a0, 8) = phi((ram, 0xb065a0, 8), (ram, 0xb065a0, 8)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | inferred |
| 39 | 0x333ebc | (ram, 0xb065b0, 8) = phi((ram, 0xb065b0, 8), (ram, 0xb065b0, 8)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | inferred |
| 40 | 0x333ebc | (ram, 0xb065b8, 4) = phi((ram, 0xb065b8, 4), (ram, 0xb065b8, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | inferred |
| 41 | 0x333ebc | (ram, 0xb065c0, 8) = phi((ram, 0xb065c0, 8), (ram, 0xb065c0, 8)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | inferred |
| 42 | 0x333ebc | (ram, 0xb065d0, 8) = phi((ram, 0xb065d0, 8), (ram, 0xb065d0, 8)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | inferred |
| 43 | 0x333ebc | (ram, 0xb065d8, 4) = phi((ram, 0xb065d8, 4), (ram, 0xb065d8, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | inferred |
| 44 | 0x333ebc | (ram, 0xb065e0, 8) = phi((ram, 0xb065e0, 8), (ram, 0xb065e0, 8)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | inferred |
| 45 | 0x333ebc | (ram, 0xb065f0, 8) = phi((ram, 0xb065f0, 8), (ram, 0xb065f0, 8)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | inferred |
| 46 | 0x333ebc | (ram, 0xb065f8, 4) = phi((ram, 0xb065f8, 4), (ram, 0xb065f8, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | inferred |
| 47 | 0x333ebc | (ram, 0xb06600, 8) = phi((ram, 0xb06600, 8), (ram, 0xb06600, 8)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (ram, 0xb06600, 8) | inferred |
| 48 | 0x333ebc | (ram, 0xb06610, 8) = phi((ram, 0xb06610, 8), (ram, 0xb06610, 8)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (ram, 0xb06610, 8) | inferred |
| 49 | 0x333ebc | (ram, 0xb06618, 4) = phi((ram, 0xb06618, 4), (ram, 0xb06618, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (ram, 0xb06618, 4) | inferred |
| 50 | 0x333ebc | (ram, 0xb06620, 8) = phi((ram, 0xb06620, 8), (ram, 0xb06620, 8)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (ram, 0xb06620, 8) | inferred |
| 51 | 0x333ebc | (ram, 0xb06630, 8) = phi((ram, 0xb06630, 8), (ram, 0xb06630, 8)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (ram, 0xb06630, 8) | inferred |
| 52 | 0x333ebc | (ram, 0xb06638, 4) = phi((ram, 0xb06638, 4), (ram, 0xb06638, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (ram, 0xb06638, 4) | inferred |
| 53 | 0x333ebc | (ram, 0xb06640, 8) = phi((ram, 0xb06640, 8), (ram, 0xb06640, 8)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (ram, 0xb06640, 8) | inferred |
| 54 | 0x333ebc | (ram, 0xb06650, 8) = phi((ram, 0xb06650, 8), (ram, 0xb06650, 8)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (ram, 0xb06650, 8) | inferred |
| 55 | 0x333ebc | (ram, 0xb06658, 4) = phi((ram, 0xb06658, 4), (ram, 0xb06658, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (ram, 0xb06658, 4) | inferred |
| 56 | 0x333ec0 | (unique, 0x31600, 1) = int_notequal((ram, 0xb06650, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb06650, 8), (const, 0x0, 8) | inferred |
| 57 | 0x333ec0 | if ((unique, 0x31600, 1)) goto (ram, 0x333ed4, 1) |  | (ram, 0x333ed4, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x333ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 59 | 0x333ec4 | (unique, 0x10000120, 8) = ptrsub((ram, 0xb06650, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (ram, 0xb06650, 8), (const, 0x0, 8) | inferred |
| 60 | 0x333ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x333ec8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 62 | 0x333ecc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 63 | 0x333ecc | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0x2d, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0x2d, 4) | inferred |
| 64 | 0x333ecc | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0x2d, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0x2d, 4) | inferred |
| 65 | 0x333ecc | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0x2d, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0x2d, 4) | inferred |
| 66 | 0x333ecc | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0x2d, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0x2d, 4) | inferred |
| 67 | 0x333ecc | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0x2d, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0x2d, 4) | inferred |
| 68 | 0x333ecc | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0x2d, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0x2d, 4) | inferred |
| 69 | 0x333ecc | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0x2d, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0x2d, 4) | inferred |
| 70 | 0x333ecc | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0x2d, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0x2d, 4) | inferred |
| 71 | 0x333ecc | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0x2d, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0x2d, 4) | inferred |
| 72 | 0x333ecc | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0x2d, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0x2d, 4) | inferred |
| 73 | 0x333ecc | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0x2d, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0x2d, 4) | inferred |
| 74 | 0x333ecc | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0x2d, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0x2d, 4) | inferred |
| 75 | 0x333ecc | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0x2d, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0x2d, 4) | inferred |
| 76 | 0x333ecc | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0x2d, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0x2d, 4) | inferred |
| 77 | 0x333ecc | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0x2d, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0x2d, 4) | inferred |
| 78 | 0x333ecc | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0x2d, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0x2d, 4) | inferred |
| 79 | 0x333ecc | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0x2d, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0x2d, 4) | inferred |
| 80 | 0x333ecc | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0x2d, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0x2d, 4) | inferred |
| 81 | 0x333ecc | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0x2d, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0x2d, 4) | inferred |
| 82 | 0x333ecc | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0x2d, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0x2d, 4) | inferred |
| 83 | 0x333ecc | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0x2d, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0x2d, 4) | inferred |
| 84 | 0x333ecc | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0x2d, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0x2d, 4) | inferred |
| 85 | 0x333ecc | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0x2d, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0x2d, 4) | inferred |
| 86 | 0x333ecc | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0x2d, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0x2d, 4) | inferred |
| 87 | 0x333ed0 | (ram, 0xb06650, 8) = copy((const, 0x0, 8)) | (ram, 0xb06650, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x333ed4 | (ram, 0xb06560, 8) = phi((ram, 0xb06560, 8), (ram, 0xb06560, 8)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (ram, 0xb06560, 8) | inferred |
| 89 | 0x333ed4 | (ram, 0xb06570, 8) = phi((ram, 0xb06570, 8), (ram, 0xb06570, 8)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (ram, 0xb06570, 8) | inferred |
| 90 | 0x333ed4 | (ram, 0xb06578, 4) = phi((ram, 0xb06578, 4), (ram, 0xb06578, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (ram, 0xb06578, 4) | inferred |
| 91 | 0x333ed4 | (ram, 0xb06580, 8) = phi((ram, 0xb06580, 8), (ram, 0xb06580, 8)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (ram, 0xb06580, 8) | inferred |
| 92 | 0x333ed4 | (ram, 0xb06590, 8) = phi((ram, 0xb06590, 8), (ram, 0xb06590, 8)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (ram, 0xb06590, 8) | inferred |
| 93 | 0x333ed4 | (ram, 0xb06598, 4) = phi((ram, 0xb06598, 4), (ram, 0xb06598, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (ram, 0xb06598, 4) | inferred |
| 94 | 0x333ed4 | (ram, 0xb065a0, 8) = phi((ram, 0xb065a0, 8), (ram, 0xb065a0, 8)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | inferred |
| 95 | 0x333ed4 | (ram, 0xb065b0, 8) = phi((ram, 0xb065b0, 8), (ram, 0xb065b0, 8)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | inferred |
| 96 | 0x333ed4 | (ram, 0xb065b8, 4) = phi((ram, 0xb065b8, 4), (ram, 0xb065b8, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | inferred |
| 97 | 0x333ed4 | (ram, 0xb065c0, 8) = phi((ram, 0xb065c0, 8), (ram, 0xb065c0, 8)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | inferred |
| 98 | 0x333ed4 | (ram, 0xb065d0, 8) = phi((ram, 0xb065d0, 8), (ram, 0xb065d0, 8)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | inferred |
| 99 | 0x333ed4 | (ram, 0xb065d8, 4) = phi((ram, 0xb065d8, 4), (ram, 0xb065d8, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | inferred |
| 100 | 0x333ed4 | (ram, 0xb065e0, 8) = phi((ram, 0xb065e0, 8), (ram, 0xb065e0, 8)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | inferred |
| 101 | 0x333ed4 | (ram, 0xb065f0, 8) = phi((ram, 0xb065f0, 8), (ram, 0xb065f0, 8)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | inferred |
| 102 | 0x333ed4 | (ram, 0xb065f8, 4) = phi((ram, 0xb065f8, 4), (ram, 0xb065f8, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | inferred |
| 103 | 0x333ed4 | (ram, 0xb06600, 8) = phi((ram, 0xb06600, 8), (ram, 0xb06600, 8)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (ram, 0xb06600, 8) | inferred |
| 104 | 0x333ed4 | (ram, 0xb06610, 8) = phi((ram, 0xb06610, 8), (ram, 0xb06610, 8)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (ram, 0xb06610, 8) | inferred |
| 105 | 0x333ed4 | (ram, 0xb06618, 4) = phi((ram, 0xb06618, 4), (ram, 0xb06618, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (ram, 0xb06618, 4) | inferred |
| 106 | 0x333ed4 | (ram, 0xb06620, 8) = phi((ram, 0xb06620, 8), (ram, 0xb06620, 8)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (ram, 0xb06620, 8) | inferred |
| 107 | 0x333ed4 | (ram, 0xb06630, 8) = phi((ram, 0xb06630, 8), (ram, 0xb06630, 8)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (ram, 0xb06630, 8) | inferred |
| 108 | 0x333ed4 | (ram, 0xb06638, 4) = phi((ram, 0xb06638, 4), (ram, 0xb06638, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (ram, 0xb06638, 4) | inferred |
| 109 | 0x333ed4 | (ram, 0xb06640, 8) = phi((ram, 0xb06640, 8), (ram, 0xb06640, 8)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (ram, 0xb06640, 8) | inferred |
| 110 | 0x333ed4 | (ram, 0xb06650, 8) = phi((ram, 0xb06650, 8), (ram, 0xb06650, 8)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (ram, 0xb06650, 8) | inferred |
| 111 | 0x333edc | (ram, 0xb06658, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06658, 4) | (const, 0xffffffff, 4) | inferred |
| 112 | 0x333ee0 | (unique, 0x31600, 1) = int_notequal((ram, 0xb06620, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb06620, 8), (const, 0x0, 8) | inferred |
| 113 | 0x333ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x333ef0, 1) |  | (ram, 0x333ef0, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x333ee8 | (ram, 0x32e120, 8)((unique, 0x100001e0, 8), (unique, 0x100001e8, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001e0, 8), (unique, 0x100001e8, 8) | inferred |
| 115 | 0x333ee8 | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0x40, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0x40, 4) | inferred |
| 116 | 0x333ee8 | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0x40, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0x40, 4) | inferred |
| 117 | 0x333ee8 | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0x40, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0x40, 4) | inferred |
| 118 | 0x333ee8 | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0x40, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0x40, 4) | inferred |
| 119 | 0x333ee8 | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0x40, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0x40, 4) | inferred |
| 120 | 0x333ee8 | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0x40, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0x40, 4) | inferred |
| 121 | 0x333ee8 | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0x40, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0x40, 4) | inferred |
| 122 | 0x333ee8 | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0x40, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0x40, 4) | inferred |
| 123 | 0x333ee8 | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0x40, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0x40, 4) | inferred |
| 124 | 0x333ee8 | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0x40, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0x40, 4) | inferred |
| 125 | 0x333ee8 | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0x40, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0x40, 4) | inferred |
| 126 | 0x333ee8 | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0x40, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0x40, 4) | inferred |
| 127 | 0x333ee8 | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0x40, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0x40, 4) | inferred |
| 128 | 0x333ee8 | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0x40, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0x40, 4) | inferred |
| 129 | 0x333ee8 | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0x40, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0x40, 4) | inferred |
| 130 | 0x333ee8 | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0x40, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0x40, 4) | inferred |
| 131 | 0x333ee8 | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0x40, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0x40, 4) | inferred |
| 132 | 0x333ee8 | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0x40, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0x40, 4) | inferred |
| 133 | 0x333ee8 | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0x40, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0x40, 4) | inferred |
| 134 | 0x333ee8 | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0x40, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0x40, 4) | inferred |
| 135 | 0x333ee8 | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0x40, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0x40, 4) | inferred |
| 136 | 0x333ee8 | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0x40, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0x40, 4) | inferred |
| 137 | 0x333ee8 | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0x40, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0x40, 4) | inferred |
| 138 | 0x333ee8 | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0x40, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0x40, 4) | inferred |
| 139 | 0x333ee8 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 140 | 0x333ee8 | (unique, 0x10000100, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 141 | 0x333ee8 | (unique, 0x100001e0, 8) = cast((ram, 0xb06620, 8)) | (unique, 0x100001e0, 8) | (ram, 0xb06620, 8) | inferred |
| 142 | 0x333ee8 | (unique, 0x100001e8, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000100, 8) | inferred |
| 143 | 0x333eec | (ram, 0xb06620, 8) = copy((const, 0x0, 8)) | (ram, 0xb06620, 8) | (const, 0x0, 8) | inferred |
| 144 | 0x333ef0 | (ram, 0xb06560, 8) = phi((ram, 0xb06560, 8), (ram, 0xb06560, 8)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (ram, 0xb06560, 8) | inferred |
| 145 | 0x333ef0 | (ram, 0xb06570, 8) = phi((ram, 0xb06570, 8), (ram, 0xb06570, 8)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (ram, 0xb06570, 8) | inferred |
| 146 | 0x333ef0 | (ram, 0xb06578, 4) = phi((ram, 0xb06578, 4), (ram, 0xb06578, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (ram, 0xb06578, 4) | inferred |
| 147 | 0x333ef0 | (ram, 0xb06580, 8) = phi((ram, 0xb06580, 8), (ram, 0xb06580, 8)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (ram, 0xb06580, 8) | inferred |
| 148 | 0x333ef0 | (ram, 0xb06590, 8) = phi((ram, 0xb06590, 8), (ram, 0xb06590, 8)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (ram, 0xb06590, 8) | inferred |
| 149 | 0x333ef0 | (ram, 0xb06598, 4) = phi((ram, 0xb06598, 4), (ram, 0xb06598, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (ram, 0xb06598, 4) | inferred |
| 150 | 0x333ef0 | (ram, 0xb065a0, 8) = phi((ram, 0xb065a0, 8), (ram, 0xb065a0, 8)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | inferred |
| 151 | 0x333ef0 | (ram, 0xb065b0, 8) = phi((ram, 0xb065b0, 8), (ram, 0xb065b0, 8)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | inferred |
| 152 | 0x333ef0 | (ram, 0xb065b8, 4) = phi((ram, 0xb065b8, 4), (ram, 0xb065b8, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | inferred |
| 153 | 0x333ef0 | (ram, 0xb065c0, 8) = phi((ram, 0xb065c0, 8), (ram, 0xb065c0, 8)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | inferred |
| 154 | 0x333ef0 | (ram, 0xb065d0, 8) = phi((ram, 0xb065d0, 8), (ram, 0xb065d0, 8)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | inferred |
| 155 | 0x333ef0 | (ram, 0xb065d8, 4) = phi((ram, 0xb065d8, 4), (ram, 0xb065d8, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | inferred |
| 156 | 0x333ef0 | (ram, 0xb065e0, 8) = phi((ram, 0xb065e0, 8), (ram, 0xb065e0, 8)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | inferred |
| 157 | 0x333ef0 | (ram, 0xb065f0, 8) = phi((ram, 0xb065f0, 8), (ram, 0xb065f0, 8)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | inferred |
| 158 | 0x333ef0 | (ram, 0xb065f8, 4) = phi((ram, 0xb065f8, 4), (ram, 0xb065f8, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | inferred |
| 159 | 0x333ef0 | (ram, 0xb06600, 8) = phi((ram, 0xb06600, 8), (ram, 0xb06600, 8)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (ram, 0xb06600, 8) | inferred |
| 160 | 0x333ef0 | (ram, 0xb06610, 8) = phi((ram, 0xb06610, 8), (ram, 0xb06610, 8)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (ram, 0xb06610, 8) | inferred |
| 161 | 0x333ef0 | (ram, 0xb06618, 4) = phi((ram, 0xb06618, 4), (ram, 0xb06618, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (ram, 0xb06618, 4) | inferred |
| 162 | 0x333ef0 | (ram, 0xb06620, 8) = phi((ram, 0xb06620, 8), (ram, 0xb06620, 8)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (ram, 0xb06620, 8) | inferred |
| 163 | 0x333ef0 | (ram, 0xb06630, 8) = phi((ram, 0xb06630, 8), (ram, 0xb06630, 8)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (ram, 0xb06630, 8) | inferred |
| 164 | 0x333ef0 | (ram, 0xb06638, 4) = phi((ram, 0xb06638, 4), (ram, 0xb06638, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (ram, 0xb06638, 4) | inferred |
| 165 | 0x333ef0 | (ram, 0xb06640, 8) = phi((ram, 0xb06640, 8), (ram, 0xb06640, 8)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (ram, 0xb06640, 8) | inferred |
| 166 | 0x333ef0 | (ram, 0xb06650, 8) = phi((ram, 0xb06650, 8), (ram, 0xb06650, 8)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (ram, 0xb06650, 8) | inferred |
| 167 | 0x333ef0 | (ram, 0xb06658, 4) = phi((ram, 0xb06658, 4), (ram, 0xb06658, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (ram, 0xb06658, 4) | inferred |
| 168 | 0x333ef4 | (unique, 0x31600, 1) = int_notequal((ram, 0xb06630, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb06630, 8), (const, 0x0, 8) | inferred |
| 169 | 0x333ef4 | if ((unique, 0x31600, 1)) goto (ram, 0x333f08, 1) |  | (ram, 0x333f08, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x333ef8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 171 | 0x333ef8 | (unique, 0x10000130, 8) = ptrsub((ram, 0xb06630, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (ram, 0xb06630, 8), (const, 0x0, 8) | inferred |
| 172 | 0x333efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x333efc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 174 | 0x333f00 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 175 | 0x333f00 | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0x4e, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0x4e, 4) | inferred |
| 176 | 0x333f00 | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0x4e, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0x4e, 4) | inferred |
| 177 | 0x333f00 | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0x4e, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0x4e, 4) | inferred |
| 178 | 0x333f00 | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0x4e, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0x4e, 4) | inferred |
| 179 | 0x333f00 | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0x4e, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0x4e, 4) | inferred |
| 180 | 0x333f00 | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0x4e, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0x4e, 4) | inferred |
| 181 | 0x333f00 | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0x4e, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0x4e, 4) | inferred |
| 182 | 0x333f00 | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0x4e, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0x4e, 4) | inferred |
| 183 | 0x333f00 | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0x4e, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0x4e, 4) | inferred |
| 184 | 0x333f00 | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0x4e, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0x4e, 4) | inferred |
| 185 | 0x333f00 | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0x4e, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0x4e, 4) | inferred |
| 186 | 0x333f00 | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0x4e, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0x4e, 4) | inferred |
| 187 | 0x333f00 | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0x4e, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0x4e, 4) | inferred |
| 188 | 0x333f00 | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0x4e, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0x4e, 4) | inferred |
| 189 | 0x333f00 | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0x4e, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0x4e, 4) | inferred |
| 190 | 0x333f00 | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0x4e, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0x4e, 4) | inferred |
| 191 | 0x333f00 | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0x4e, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0x4e, 4) | inferred |
| 192 | 0x333f00 | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0x4e, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0x4e, 4) | inferred |
| 193 | 0x333f00 | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0x4e, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0x4e, 4) | inferred |
| 194 | 0x333f00 | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0x4e, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0x4e, 4) | inferred |
| 195 | 0x333f00 | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0x4e, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0x4e, 4) | inferred |
| 196 | 0x333f00 | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0x4e, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0x4e, 4) | inferred |
| 197 | 0x333f00 | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0x4e, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0x4e, 4) | inferred |
| 198 | 0x333f00 | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0x4e, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0x4e, 4) | inferred |
| 199 | 0x333f04 | (ram, 0xb06630, 8) = copy((const, 0x0, 8)) | (ram, 0xb06630, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x333f08 | (ram, 0xb06560, 8) = phi((ram, 0xb06560, 8), (ram, 0xb06560, 8)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (ram, 0xb06560, 8) | inferred |
| 201 | 0x333f08 | (ram, 0xb06570, 8) = phi((ram, 0xb06570, 8), (ram, 0xb06570, 8)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (ram, 0xb06570, 8) | inferred |
| 202 | 0x333f08 | (ram, 0xb06578, 4) = phi((ram, 0xb06578, 4), (ram, 0xb06578, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (ram, 0xb06578, 4) | inferred |
| 203 | 0x333f08 | (ram, 0xb06580, 8) = phi((ram, 0xb06580, 8), (ram, 0xb06580, 8)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (ram, 0xb06580, 8) | inferred |
| 204 | 0x333f08 | (ram, 0xb06590, 8) = phi((ram, 0xb06590, 8), (ram, 0xb06590, 8)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (ram, 0xb06590, 8) | inferred |
| 205 | 0x333f08 | (ram, 0xb06598, 4) = phi((ram, 0xb06598, 4), (ram, 0xb06598, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (ram, 0xb06598, 4) | inferred |
| 206 | 0x333f08 | (ram, 0xb065a0, 8) = phi((ram, 0xb065a0, 8), (ram, 0xb065a0, 8)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | inferred |
| 207 | 0x333f08 | (ram, 0xb065b0, 8) = phi((ram, 0xb065b0, 8), (ram, 0xb065b0, 8)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | inferred |
| 208 | 0x333f08 | (ram, 0xb065b8, 4) = phi((ram, 0xb065b8, 4), (ram, 0xb065b8, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | inferred |
| 209 | 0x333f08 | (ram, 0xb065c0, 8) = phi((ram, 0xb065c0, 8), (ram, 0xb065c0, 8)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | inferred |
| 210 | 0x333f08 | (ram, 0xb065d0, 8) = phi((ram, 0xb065d0, 8), (ram, 0xb065d0, 8)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | inferred |
| 211 | 0x333f08 | (ram, 0xb065d8, 4) = phi((ram, 0xb065d8, 4), (ram, 0xb065d8, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | inferred |
| 212 | 0x333f08 | (ram, 0xb065e0, 8) = phi((ram, 0xb065e0, 8), (ram, 0xb065e0, 8)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | inferred |
| 213 | 0x333f08 | (ram, 0xb065f0, 8) = phi((ram, 0xb065f0, 8), (ram, 0xb065f0, 8)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | inferred |
| 214 | 0x333f08 | (ram, 0xb065f8, 4) = phi((ram, 0xb065f8, 4), (ram, 0xb065f8, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | inferred |
| 215 | 0x333f08 | (ram, 0xb06600, 8) = phi((ram, 0xb06600, 8), (ram, 0xb06600, 8)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (ram, 0xb06600, 8) | inferred |
| 216 | 0x333f08 | (ram, 0xb06610, 8) = phi((ram, 0xb06610, 8), (ram, 0xb06610, 8)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (ram, 0xb06610, 8) | inferred |
| 217 | 0x333f08 | (ram, 0xb06618, 4) = phi((ram, 0xb06618, 4), (ram, 0xb06618, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (ram, 0xb06618, 4) | inferred |
| 218 | 0x333f08 | (ram, 0xb06620, 8) = phi((ram, 0xb06620, 8), (ram, 0xb06620, 8)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (ram, 0xb06620, 8) | inferred |
| 219 | 0x333f08 | (ram, 0xb06630, 8) = phi((ram, 0xb06630, 8), (ram, 0xb06630, 8)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (ram, 0xb06630, 8) | inferred |
| 220 | 0x333f08 | (ram, 0xb06640, 8) = phi((ram, 0xb06640, 8), (ram, 0xb06640, 8)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (ram, 0xb06640, 8) | inferred |
| 221 | 0x333f08 | (ram, 0xb06650, 8) = phi((ram, 0xb06650, 8), (ram, 0xb06650, 8)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (ram, 0xb06650, 8) | inferred |
| 222 | 0x333f08 | (ram, 0xb06658, 4) = phi((ram, 0xb06658, 4), (ram, 0xb06658, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (ram, 0xb06658, 4) | inferred |
| 223 | 0x333f10 | (ram, 0xb06638, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06638, 4) | (const, 0xffffffff, 4) | inferred |
| 224 | 0x333f14 | (unique, 0x31600, 1) = int_notequal((ram, 0xb06600, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb06600, 8), (const, 0x0, 8) | inferred |
| 225 | 0x333f14 | if ((unique, 0x31600, 1)) goto (ram, 0x333f24, 1) |  | (ram, 0x333f24, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x333f1c | (ram, 0x32e120, 8)((unique, 0x100001f0, 8), (unique, 0x100001f8, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100001f0, 8), (unique, 0x100001f8, 8) | inferred |
| 227 | 0x333f1c | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0x61, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0x61, 4) | inferred |
| 228 | 0x333f1c | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0x61, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0x61, 4) | inferred |
| 229 | 0x333f1c | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0x61, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0x61, 4) | inferred |
| 230 | 0x333f1c | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0x61, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0x61, 4) | inferred |
| 231 | 0x333f1c | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0x61, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0x61, 4) | inferred |
| 232 | 0x333f1c | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0x61, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0x61, 4) | inferred |
| 233 | 0x333f1c | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0x61, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0x61, 4) | inferred |
| 234 | 0x333f1c | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0x61, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0x61, 4) | inferred |
| 235 | 0x333f1c | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0x61, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0x61, 4) | inferred |
| 236 | 0x333f1c | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0x61, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0x61, 4) | inferred |
| 237 | 0x333f1c | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0x61, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0x61, 4) | inferred |
| 238 | 0x333f1c | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0x61, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0x61, 4) | inferred |
| 239 | 0x333f1c | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0x61, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0x61, 4) | inferred |
| 240 | 0x333f1c | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0x61, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0x61, 4) | inferred |
| 241 | 0x333f1c | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0x61, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0x61, 4) | inferred |
| 242 | 0x333f1c | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0x61, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0x61, 4) | inferred |
| 243 | 0x333f1c | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0x61, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0x61, 4) | inferred |
| 244 | 0x333f1c | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0x61, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0x61, 4) | inferred |
| 245 | 0x333f1c | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0x61, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0x61, 4) | inferred |
| 246 | 0x333f1c | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0x61, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0x61, 4) | inferred |
| 247 | 0x333f1c | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0x61, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0x61, 4) | inferred |
| 248 | 0x333f1c | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0x61, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0x61, 4) | inferred |
| 249 | 0x333f1c | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0x61, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0x61, 4) | inferred |
| 250 | 0x333f1c | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0x61, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0x61, 4) | inferred |
| 251 | 0x333f1c | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 252 | 0x333f1c | (unique, 0x100000f0, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 253 | 0x333f1c | (unique, 0x100001f0, 8) = cast((ram, 0xb06600, 8)) | (unique, 0x100001f0, 8) | (ram, 0xb06600, 8) | inferred |
| 254 | 0x333f1c | (unique, 0x100001f8, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100000f0, 8) | inferred |
| 255 | 0x333f20 | (ram, 0xb06600, 8) = copy((const, 0x0, 8)) | (ram, 0xb06600, 8) | (const, 0x0, 8) | inferred |
| 256 | 0x333f24 | (ram, 0xb06560, 8) = phi((ram, 0xb06560, 8), (ram, 0xb06560, 8)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (ram, 0xb06560, 8) | inferred |
| 257 | 0x333f24 | (ram, 0xb06570, 8) = phi((ram, 0xb06570, 8), (ram, 0xb06570, 8)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (ram, 0xb06570, 8) | inferred |
| 258 | 0x333f24 | (ram, 0xb06578, 4) = phi((ram, 0xb06578, 4), (ram, 0xb06578, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (ram, 0xb06578, 4) | inferred |
| 259 | 0x333f24 | (ram, 0xb06580, 8) = phi((ram, 0xb06580, 8), (ram, 0xb06580, 8)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (ram, 0xb06580, 8) | inferred |
| 260 | 0x333f24 | (ram, 0xb06590, 8) = phi((ram, 0xb06590, 8), (ram, 0xb06590, 8)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (ram, 0xb06590, 8) | inferred |
| 261 | 0x333f24 | (ram, 0xb06598, 4) = phi((ram, 0xb06598, 4), (ram, 0xb06598, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (ram, 0xb06598, 4) | inferred |
| 262 | 0x333f24 | (ram, 0xb065a0, 8) = phi((ram, 0xb065a0, 8), (ram, 0xb065a0, 8)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | inferred |
| 263 | 0x333f24 | (ram, 0xb065b0, 8) = phi((ram, 0xb065b0, 8), (ram, 0xb065b0, 8)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | inferred |
| 264 | 0x333f24 | (ram, 0xb065b8, 4) = phi((ram, 0xb065b8, 4), (ram, 0xb065b8, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | inferred |
| 265 | 0x333f24 | (ram, 0xb065c0, 8) = phi((ram, 0xb065c0, 8), (ram, 0xb065c0, 8)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | inferred |
| 266 | 0x333f24 | (ram, 0xb065d0, 8) = phi((ram, 0xb065d0, 8), (ram, 0xb065d0, 8)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | inferred |
| 267 | 0x333f24 | (ram, 0xb065d8, 4) = phi((ram, 0xb065d8, 4), (ram, 0xb065d8, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | inferred |
| 268 | 0x333f24 | (ram, 0xb065e0, 8) = phi((ram, 0xb065e0, 8), (ram, 0xb065e0, 8)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | inferred |
| 269 | 0x333f24 | (ram, 0xb065f0, 8) = phi((ram, 0xb065f0, 8), (ram, 0xb065f0, 8)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | inferred |
| 270 | 0x333f24 | (ram, 0xb065f8, 4) = phi((ram, 0xb065f8, 4), (ram, 0xb065f8, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | inferred |
| 271 | 0x333f24 | (ram, 0xb06600, 8) = phi((ram, 0xb06600, 8), (ram, 0xb06600, 8)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (ram, 0xb06600, 8) | inferred |
| 272 | 0x333f24 | (ram, 0xb06610, 8) = phi((ram, 0xb06610, 8), (ram, 0xb06610, 8)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (ram, 0xb06610, 8) | inferred |
| 273 | 0x333f24 | (ram, 0xb06618, 4) = phi((ram, 0xb06618, 4), (ram, 0xb06618, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (ram, 0xb06618, 4) | inferred |
| 274 | 0x333f24 | (ram, 0xb06620, 8) = phi((ram, 0xb06620, 8), (ram, 0xb06620, 8)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (ram, 0xb06620, 8) | inferred |
| 275 | 0x333f24 | (ram, 0xb06630, 8) = phi((ram, 0xb06630, 8), (ram, 0xb06630, 8)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (ram, 0xb06630, 8) | inferred |
| 276 | 0x333f24 | (ram, 0xb06638, 4) = phi((ram, 0xb06638, 4), (ram, 0xb06638, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (ram, 0xb06638, 4) | inferred |
| 277 | 0x333f24 | (ram, 0xb06640, 8) = phi((ram, 0xb06640, 8), (ram, 0xb06640, 8)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (ram, 0xb06640, 8) | inferred |
| 278 | 0x333f24 | (ram, 0xb06650, 8) = phi((ram, 0xb06650, 8), (ram, 0xb06650, 8)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (ram, 0xb06650, 8) | inferred |
| 279 | 0x333f24 | (ram, 0xb06658, 4) = phi((ram, 0xb06658, 4), (ram, 0xb06658, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (ram, 0xb06658, 4) | inferred |
| 280 | 0x333f28 | (unique, 0x31600, 1) = int_notequal((ram, 0xb06610, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb06610, 8), (const, 0x0, 8) | inferred |
| 281 | 0x333f28 | if ((unique, 0x31600, 1)) goto (ram, 0x333f3c, 1) |  | (ram, 0x333f3c, 1), (unique, 0x31600, 1) | inferred |
| 282 | 0x333f2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 283 | 0x333f2c | (unique, 0x10000140, 8) = ptrsub((ram, 0xb06610, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (ram, 0xb06610, 8), (const, 0x0, 8) | inferred |
| 284 | 0x333f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x333f30 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 286 | 0x333f34 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 287 | 0x333f34 | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0x6f, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0x6f, 4) | inferred |
| 288 | 0x333f34 | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0x6f, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0x6f, 4) | inferred |
| 289 | 0x333f34 | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0x6f, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0x6f, 4) | inferred |
| 290 | 0x333f34 | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0x6f, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0x6f, 4) | inferred |
| 291 | 0x333f34 | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0x6f, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0x6f, 4) | inferred |
| 292 | 0x333f34 | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0x6f, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0x6f, 4) | inferred |
| 293 | 0x333f34 | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0x6f, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0x6f, 4) | inferred |
| 294 | 0x333f34 | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0x6f, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0x6f, 4) | inferred |
| 295 | 0x333f34 | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0x6f, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0x6f, 4) | inferred |
| 296 | 0x333f34 | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0x6f, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0x6f, 4) | inferred |
| 297 | 0x333f34 | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0x6f, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0x6f, 4) | inferred |
| 298 | 0x333f34 | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0x6f, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0x6f, 4) | inferred |
| 299 | 0x333f34 | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0x6f, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0x6f, 4) | inferred |
| 300 | 0x333f34 | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0x6f, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0x6f, 4) | inferred |
| 301 | 0x333f34 | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0x6f, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0x6f, 4) | inferred |
| 302 | 0x333f34 | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0x6f, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0x6f, 4) | inferred |
| 303 | 0x333f34 | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0x6f, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0x6f, 4) | inferred |
| 304 | 0x333f34 | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0x6f, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0x6f, 4) | inferred |
| 305 | 0x333f34 | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0x6f, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0x6f, 4) | inferred |
| 306 | 0x333f34 | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0x6f, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0x6f, 4) | inferred |
| 307 | 0x333f34 | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0x6f, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0x6f, 4) | inferred |
| 308 | 0x333f34 | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0x6f, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0x6f, 4) | inferred |
| 309 | 0x333f34 | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0x6f, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0x6f, 4) | inferred |
| 310 | 0x333f34 | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0x6f, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0x6f, 4) | inferred |
| 311 | 0x333f38 | (ram, 0xb06610, 8) = copy((const, 0x0, 8)) | (ram, 0xb06610, 8) | (const, 0x0, 8) | inferred |
| 312 | 0x333f3c | (ram, 0xb06560, 8) = phi((ram, 0xb06560, 8), (ram, 0xb06560, 8)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (ram, 0xb06560, 8) | inferred |
| 313 | 0x333f3c | (ram, 0xb06570, 8) = phi((ram, 0xb06570, 8), (ram, 0xb06570, 8)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (ram, 0xb06570, 8) | inferred |
| 314 | 0x333f3c | (ram, 0xb06578, 4) = phi((ram, 0xb06578, 4), (ram, 0xb06578, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (ram, 0xb06578, 4) | inferred |
| 315 | 0x333f3c | (ram, 0xb06580, 8) = phi((ram, 0xb06580, 8), (ram, 0xb06580, 8)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (ram, 0xb06580, 8) | inferred |
| 316 | 0x333f3c | (ram, 0xb06590, 8) = phi((ram, 0xb06590, 8), (ram, 0xb06590, 8)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (ram, 0xb06590, 8) | inferred |
| 317 | 0x333f3c | (ram, 0xb06598, 4) = phi((ram, 0xb06598, 4), (ram, 0xb06598, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (ram, 0xb06598, 4) | inferred |
| 318 | 0x333f3c | (ram, 0xb065a0, 8) = phi((ram, 0xb065a0, 8), (ram, 0xb065a0, 8)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | inferred |
| 319 | 0x333f3c | (ram, 0xb065b0, 8) = phi((ram, 0xb065b0, 8), (ram, 0xb065b0, 8)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | inferred |
| 320 | 0x333f3c | (ram, 0xb065b8, 4) = phi((ram, 0xb065b8, 4), (ram, 0xb065b8, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | inferred |
| 321 | 0x333f3c | (ram, 0xb065c0, 8) = phi((ram, 0xb065c0, 8), (ram, 0xb065c0, 8)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | inferred |
| 322 | 0x333f3c | (ram, 0xb065d0, 8) = phi((ram, 0xb065d0, 8), (ram, 0xb065d0, 8)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | inferred |
| 323 | 0x333f3c | (ram, 0xb065d8, 4) = phi((ram, 0xb065d8, 4), (ram, 0xb065d8, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | inferred |
| 324 | 0x333f3c | (ram, 0xb065e0, 8) = phi((ram, 0xb065e0, 8), (ram, 0xb065e0, 8)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | inferred |
| 325 | 0x333f3c | (ram, 0xb065f0, 8) = phi((ram, 0xb065f0, 8), (ram, 0xb065f0, 8)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | inferred |
| 326 | 0x333f3c | (ram, 0xb065f8, 4) = phi((ram, 0xb065f8, 4), (ram, 0xb065f8, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | inferred |
| 327 | 0x333f3c | (ram, 0xb06600, 8) = phi((ram, 0xb06600, 8), (ram, 0xb06600, 8)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (ram, 0xb06600, 8) | inferred |
| 328 | 0x333f3c | (ram, 0xb06610, 8) = phi((ram, 0xb06610, 8), (ram, 0xb06610, 8)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (ram, 0xb06610, 8) | inferred |
| 329 | 0x333f3c | (ram, 0xb06620, 8) = phi((ram, 0xb06620, 8), (ram, 0xb06620, 8)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (ram, 0xb06620, 8) | inferred |
| 330 | 0x333f3c | (ram, 0xb06630, 8) = phi((ram, 0xb06630, 8), (ram, 0xb06630, 8)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (ram, 0xb06630, 8) | inferred |
| 331 | 0x333f3c | (ram, 0xb06638, 4) = phi((ram, 0xb06638, 4), (ram, 0xb06638, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (ram, 0xb06638, 4) | inferred |
| 332 | 0x333f3c | (ram, 0xb06640, 8) = phi((ram, 0xb06640, 8), (ram, 0xb06640, 8)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (ram, 0xb06640, 8) | inferred |
| 333 | 0x333f3c | (ram, 0xb06650, 8) = phi((ram, 0xb06650, 8), (ram, 0xb06650, 8)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (ram, 0xb06650, 8) | inferred |
| 334 | 0x333f3c | (ram, 0xb06658, 4) = phi((ram, 0xb06658, 4), (ram, 0xb06658, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (ram, 0xb06658, 4) | inferred |
| 335 | 0x333f44 | (ram, 0xb06618, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb06618, 4) | (const, 0xffffffff, 4) | inferred |
| 336 | 0x333f48 | (unique, 0x31600, 1) = int_notequal((ram, 0xb065e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb065e0, 8), (const, 0x0, 8) | inferred |
| 337 | 0x333f48 | if ((unique, 0x31600, 1)) goto (ram, 0x333f58, 1) |  | (ram, 0x333f58, 1), (unique, 0x31600, 1) | inferred |
| 338 | 0x333f50 | (ram, 0x32e120, 8)((unique, 0x10000200, 8), (unique, 0x10000208, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000200, 8), (unique, 0x10000208, 8) | inferred |
| 339 | 0x333f50 | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0x82, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0x82, 4) | inferred |
| 340 | 0x333f50 | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0x82, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0x82, 4) | inferred |
| 341 | 0x333f50 | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0x82, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0x82, 4) | inferred |
| 342 | 0x333f50 | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0x82, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0x82, 4) | inferred |
| 343 | 0x333f50 | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0x82, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0x82, 4) | inferred |
| 344 | 0x333f50 | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0x82, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0x82, 4) | inferred |
| 345 | 0x333f50 | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0x82, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0x82, 4) | inferred |
| 346 | 0x333f50 | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0x82, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0x82, 4) | inferred |
| 347 | 0x333f50 | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0x82, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0x82, 4) | inferred |
| 348 | 0x333f50 | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0x82, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0x82, 4) | inferred |
| 349 | 0x333f50 | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0x82, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0x82, 4) | inferred |
| 350 | 0x333f50 | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0x82, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0x82, 4) | inferred |
| 351 | 0x333f50 | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0x82, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0x82, 4) | inferred |
| 352 | 0x333f50 | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0x82, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0x82, 4) | inferred |
| 353 | 0x333f50 | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0x82, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0x82, 4) | inferred |
| 354 | 0x333f50 | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0x82, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0x82, 4) | inferred |
| 355 | 0x333f50 | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0x82, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0x82, 4) | inferred |
| 356 | 0x333f50 | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0x82, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0x82, 4) | inferred |
| 357 | 0x333f50 | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0x82, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0x82, 4) | inferred |
| 358 | 0x333f50 | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0x82, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0x82, 4) | inferred |
| 359 | 0x333f50 | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0x82, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0x82, 4) | inferred |
| 360 | 0x333f50 | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0x82, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0x82, 4) | inferred |
| 361 | 0x333f50 | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0x82, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0x82, 4) | inferred |
| 362 | 0x333f50 | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0x82, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0x82, 4) | inferred |
| 363 | 0x333f50 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 364 | 0x333f50 | (unique, 0x100000e0, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 365 | 0x333f50 | (unique, 0x10000200, 8) = cast((ram, 0xb065e0, 8)) | (unique, 0x10000200, 8) | (ram, 0xb065e0, 8) | inferred |
| 366 | 0x333f50 | (unique, 0x10000208, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x10000208, 8) | (unique, 0x100000e0, 8) | inferred |
| 367 | 0x333f54 | (ram, 0xb065e0, 8) = copy((const, 0x0, 8)) | (ram, 0xb065e0, 8) | (const, 0x0, 8) | inferred |
| 368 | 0x333f58 | (ram, 0xb06560, 8) = phi((ram, 0xb06560, 8), (ram, 0xb06560, 8)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (ram, 0xb06560, 8) | inferred |
| 369 | 0x333f58 | (ram, 0xb06570, 8) = phi((ram, 0xb06570, 8), (ram, 0xb06570, 8)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (ram, 0xb06570, 8) | inferred |
| 370 | 0x333f58 | (ram, 0xb06578, 4) = phi((ram, 0xb06578, 4), (ram, 0xb06578, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (ram, 0xb06578, 4) | inferred |
| 371 | 0x333f58 | (ram, 0xb06580, 8) = phi((ram, 0xb06580, 8), (ram, 0xb06580, 8)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (ram, 0xb06580, 8) | inferred |
| 372 | 0x333f58 | (ram, 0xb06590, 8) = phi((ram, 0xb06590, 8), (ram, 0xb06590, 8)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (ram, 0xb06590, 8) | inferred |
| 373 | 0x333f58 | (ram, 0xb06598, 4) = phi((ram, 0xb06598, 4), (ram, 0xb06598, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (ram, 0xb06598, 4) | inferred |
| 374 | 0x333f58 | (ram, 0xb065a0, 8) = phi((ram, 0xb065a0, 8), (ram, 0xb065a0, 8)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | inferred |
| 375 | 0x333f58 | (ram, 0xb065b0, 8) = phi((ram, 0xb065b0, 8), (ram, 0xb065b0, 8)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | inferred |
| 376 | 0x333f58 | (ram, 0xb065b8, 4) = phi((ram, 0xb065b8, 4), (ram, 0xb065b8, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | inferred |
| 377 | 0x333f58 | (ram, 0xb065c0, 8) = phi((ram, 0xb065c0, 8), (ram, 0xb065c0, 8)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | inferred |
| 378 | 0x333f58 | (ram, 0xb065d0, 8) = phi((ram, 0xb065d0, 8), (ram, 0xb065d0, 8)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | inferred |
| 379 | 0x333f58 | (ram, 0xb065d8, 4) = phi((ram, 0xb065d8, 4), (ram, 0xb065d8, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | inferred |
| 380 | 0x333f58 | (ram, 0xb065e0, 8) = phi((ram, 0xb065e0, 8), (ram, 0xb065e0, 8)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | inferred |
| 381 | 0x333f58 | (ram, 0xb065f0, 8) = phi((ram, 0xb065f0, 8), (ram, 0xb065f0, 8)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | inferred |
| 382 | 0x333f58 | (ram, 0xb065f8, 4) = phi((ram, 0xb065f8, 4), (ram, 0xb065f8, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | inferred |
| 383 | 0x333f58 | (ram, 0xb06600, 8) = phi((ram, 0xb06600, 8), (ram, 0xb06600, 8)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (ram, 0xb06600, 8) | inferred |
| 384 | 0x333f58 | (ram, 0xb06610, 8) = phi((ram, 0xb06610, 8), (ram, 0xb06610, 8)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (ram, 0xb06610, 8) | inferred |
| 385 | 0x333f58 | (ram, 0xb06618, 4) = phi((ram, 0xb06618, 4), (ram, 0xb06618, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (ram, 0xb06618, 4) | inferred |
| 386 | 0x333f58 | (ram, 0xb06620, 8) = phi((ram, 0xb06620, 8), (ram, 0xb06620, 8)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (ram, 0xb06620, 8) | inferred |
| 387 | 0x333f58 | (ram, 0xb06630, 8) = phi((ram, 0xb06630, 8), (ram, 0xb06630, 8)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (ram, 0xb06630, 8) | inferred |
| 388 | 0x333f58 | (ram, 0xb06638, 4) = phi((ram, 0xb06638, 4), (ram, 0xb06638, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (ram, 0xb06638, 4) | inferred |
| 389 | 0x333f58 | (ram, 0xb06640, 8) = phi((ram, 0xb06640, 8), (ram, 0xb06640, 8)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (ram, 0xb06640, 8) | inferred |
| 390 | 0x333f58 | (ram, 0xb06650, 8) = phi((ram, 0xb06650, 8), (ram, 0xb06650, 8)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (ram, 0xb06650, 8) | inferred |
| 391 | 0x333f58 | (ram, 0xb06658, 4) = phi((ram, 0xb06658, 4), (ram, 0xb06658, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (ram, 0xb06658, 4) | inferred |
| 392 | 0x333f5c | (unique, 0x31600, 1) = int_notequal((ram, 0xb065f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb065f0, 8), (const, 0x0, 8) | inferred |
| 393 | 0x333f5c | if ((unique, 0x31600, 1)) goto (ram, 0x333f70, 1) |  | (ram, 0x333f70, 1), (unique, 0x31600, 1) | inferred |
| 394 | 0x333f60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 395 | 0x333f60 | (unique, 0x10000150, 8) = ptrsub((ram, 0xb065f0, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (ram, 0xb065f0, 8), (const, 0x0, 8) | inferred |
| 396 | 0x333f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x333f64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 398 | 0x333f68 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 399 | 0x333f68 | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0x90, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0x90, 4) | inferred |
| 400 | 0x333f68 | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0x90, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0x90, 4) | inferred |
| 401 | 0x333f68 | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0x90, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0x90, 4) | inferred |
| 402 | 0x333f68 | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0x90, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0x90, 4) | inferred |
| 403 | 0x333f68 | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0x90, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0x90, 4) | inferred |
| 404 | 0x333f68 | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0x90, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0x90, 4) | inferred |
| 405 | 0x333f68 | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0x90, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0x90, 4) | inferred |
| 406 | 0x333f68 | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0x90, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0x90, 4) | inferred |
| 407 | 0x333f68 | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0x90, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0x90, 4) | inferred |
| 408 | 0x333f68 | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0x90, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0x90, 4) | inferred |
| 409 | 0x333f68 | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0x90, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0x90, 4) | inferred |
| 410 | 0x333f68 | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0x90, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0x90, 4) | inferred |
| 411 | 0x333f68 | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0x90, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0x90, 4) | inferred |
| 412 | 0x333f68 | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0x90, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0x90, 4) | inferred |
| 413 | 0x333f68 | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0x90, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0x90, 4) | inferred |
| 414 | 0x333f68 | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0x90, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0x90, 4) | inferred |
| 415 | 0x333f68 | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0x90, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0x90, 4) | inferred |
| 416 | 0x333f68 | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0x90, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0x90, 4) | inferred |
| 417 | 0x333f68 | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0x90, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0x90, 4) | inferred |
| 418 | 0x333f68 | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0x90, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0x90, 4) | inferred |
| 419 | 0x333f68 | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0x90, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0x90, 4) | inferred |
| 420 | 0x333f68 | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0x90, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0x90, 4) | inferred |
| 421 | 0x333f68 | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0x90, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0x90, 4) | inferred |
| 422 | 0x333f68 | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0x90, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0x90, 4) | inferred |
| 423 | 0x333f6c | (ram, 0xb065f0, 8) = copy((const, 0x0, 8)) | (ram, 0xb065f0, 8) | (const, 0x0, 8) | inferred |
| 424 | 0x333f70 | (ram, 0xb06560, 8) = phi((ram, 0xb06560, 8), (ram, 0xb06560, 8)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (ram, 0xb06560, 8) | inferred |
| 425 | 0x333f70 | (ram, 0xb06570, 8) = phi((ram, 0xb06570, 8), (ram, 0xb06570, 8)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (ram, 0xb06570, 8) | inferred |
| 426 | 0x333f70 | (ram, 0xb06578, 4) = phi((ram, 0xb06578, 4), (ram, 0xb06578, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (ram, 0xb06578, 4) | inferred |
| 427 | 0x333f70 | (ram, 0xb06580, 8) = phi((ram, 0xb06580, 8), (ram, 0xb06580, 8)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (ram, 0xb06580, 8) | inferred |
| 428 | 0x333f70 | (ram, 0xb06590, 8) = phi((ram, 0xb06590, 8), (ram, 0xb06590, 8)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (ram, 0xb06590, 8) | inferred |
| 429 | 0x333f70 | (ram, 0xb06598, 4) = phi((ram, 0xb06598, 4), (ram, 0xb06598, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (ram, 0xb06598, 4) | inferred |
| 430 | 0x333f70 | (ram, 0xb065a0, 8) = phi((ram, 0xb065a0, 8), (ram, 0xb065a0, 8)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | inferred |
| 431 | 0x333f70 | (ram, 0xb065b0, 8) = phi((ram, 0xb065b0, 8), (ram, 0xb065b0, 8)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | inferred |
| 432 | 0x333f70 | (ram, 0xb065b8, 4) = phi((ram, 0xb065b8, 4), (ram, 0xb065b8, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | inferred |
| 433 | 0x333f70 | (ram, 0xb065c0, 8) = phi((ram, 0xb065c0, 8), (ram, 0xb065c0, 8)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | inferred |
| 434 | 0x333f70 | (ram, 0xb065d0, 8) = phi((ram, 0xb065d0, 8), (ram, 0xb065d0, 8)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | inferred |
| 435 | 0x333f70 | (ram, 0xb065d8, 4) = phi((ram, 0xb065d8, 4), (ram, 0xb065d8, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | inferred |
| 436 | 0x333f70 | (ram, 0xb065e0, 8) = phi((ram, 0xb065e0, 8), (ram, 0xb065e0, 8)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | inferred |
| 437 | 0x333f70 | (ram, 0xb065f0, 8) = phi((ram, 0xb065f0, 8), (ram, 0xb065f0, 8)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | inferred |
| 438 | 0x333f70 | (ram, 0xb06600, 8) = phi((ram, 0xb06600, 8), (ram, 0xb06600, 8)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (ram, 0xb06600, 8) | inferred |
| 439 | 0x333f70 | (ram, 0xb06610, 8) = phi((ram, 0xb06610, 8), (ram, 0xb06610, 8)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (ram, 0xb06610, 8) | inferred |
| 440 | 0x333f70 | (ram, 0xb06618, 4) = phi((ram, 0xb06618, 4), (ram, 0xb06618, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (ram, 0xb06618, 4) | inferred |
| 441 | 0x333f70 | (ram, 0xb06620, 8) = phi((ram, 0xb06620, 8), (ram, 0xb06620, 8)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (ram, 0xb06620, 8) | inferred |
| 442 | 0x333f70 | (ram, 0xb06630, 8) = phi((ram, 0xb06630, 8), (ram, 0xb06630, 8)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (ram, 0xb06630, 8) | inferred |
| 443 | 0x333f70 | (ram, 0xb06638, 4) = phi((ram, 0xb06638, 4), (ram, 0xb06638, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (ram, 0xb06638, 4) | inferred |
| 444 | 0x333f70 | (ram, 0xb06640, 8) = phi((ram, 0xb06640, 8), (ram, 0xb06640, 8)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (ram, 0xb06640, 8) | inferred |
| 445 | 0x333f70 | (ram, 0xb06650, 8) = phi((ram, 0xb06650, 8), (ram, 0xb06650, 8)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (ram, 0xb06650, 8) | inferred |
| 446 | 0x333f70 | (ram, 0xb06658, 4) = phi((ram, 0xb06658, 4), (ram, 0xb06658, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (ram, 0xb06658, 4) | inferred |
| 447 | 0x333f78 | (ram, 0xb065f8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xb065f8, 4) | (const, 0xffffffff, 4) | inferred |
| 448 | 0x333f7c | (unique, 0x31600, 1) = int_notequal((ram, 0xb065c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xb065c0, 8), (const, 0x0, 8) | inferred |
| 449 | 0x333f7c | if ((unique, 0x31600, 1)) goto (ram, 0x333f8c, 1) |  | (ram, 0x333f8c, 1), (unique, 0x31600, 1) | inferred |
| 450 | 0x333f84 | (ram, 0x32e120, 8)((unique, 0x10000210, 8), (unique, 0x10000218, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000210, 8), (unique, 0x10000218, 8) | inferred |
| 451 | 0x333f84 | (ram, 0xb06560, 8) = indirect((ram, 0xb06560, 8), (const, 0xa3, 4)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (const, 0xa3, 4) | inferred |
| 452 | 0x333f84 | (ram, 0xb06570, 8) = indirect((ram, 0xb06570, 8), (const, 0xa3, 4)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (const, 0xa3, 4) | inferred |
| 453 | 0x333f84 | (ram, 0xb06578, 4) = indirect((ram, 0xb06578, 4), (const, 0xa3, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (const, 0xa3, 4) | inferred |
| 454 | 0x333f84 | (ram, 0xb06580, 8) = indirect((ram, 0xb06580, 8), (const, 0xa3, 4)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (const, 0xa3, 4) | inferred |
| 455 | 0x333f84 | (ram, 0xb06590, 8) = indirect((ram, 0xb06590, 8), (const, 0xa3, 4)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (const, 0xa3, 4) | inferred |
| 456 | 0x333f84 | (ram, 0xb06598, 4) = indirect((ram, 0xb06598, 4), (const, 0xa3, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (const, 0xa3, 4) | inferred |
| 457 | 0x333f84 | (ram, 0xb065a0, 8) = indirect((ram, 0xb065a0, 8), (const, 0xa3, 4)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (const, 0xa3, 4) | inferred |
| 458 | 0x333f84 | (ram, 0xb065b0, 8) = indirect((ram, 0xb065b0, 8), (const, 0xa3, 4)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (const, 0xa3, 4) | inferred |
| 459 | 0x333f84 | (ram, 0xb065b8, 4) = indirect((ram, 0xb065b8, 4), (const, 0xa3, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (const, 0xa3, 4) | inferred |
| 460 | 0x333f84 | (ram, 0xb065c0, 8) = indirect((ram, 0xb065c0, 8), (const, 0xa3, 4)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (const, 0xa3, 4) | inferred |
| 461 | 0x333f84 | (ram, 0xb065d0, 8) = indirect((ram, 0xb065d0, 8), (const, 0xa3, 4)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (const, 0xa3, 4) | inferred |
| 462 | 0x333f84 | (ram, 0xb065d8, 4) = indirect((ram, 0xb065d8, 4), (const, 0xa3, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (const, 0xa3, 4) | inferred |
| 463 | 0x333f84 | (ram, 0xb065e0, 8) = indirect((ram, 0xb065e0, 8), (const, 0xa3, 4)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (const, 0xa3, 4) | inferred |
| 464 | 0x333f84 | (ram, 0xb065f0, 8) = indirect((ram, 0xb065f0, 8), (const, 0xa3, 4)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (const, 0xa3, 4) | inferred |
| 465 | 0x333f84 | (ram, 0xb065f8, 4) = indirect((ram, 0xb065f8, 4), (const, 0xa3, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (const, 0xa3, 4) | inferred |
| 466 | 0x333f84 | (ram, 0xb06600, 8) = indirect((ram, 0xb06600, 8), (const, 0xa3, 4)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (const, 0xa3, 4) | inferred |
| 467 | 0x333f84 | (ram, 0xb06610, 8) = indirect((ram, 0xb06610, 8), (const, 0xa3, 4)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (const, 0xa3, 4) | inferred |
| 468 | 0x333f84 | (ram, 0xb06618, 4) = indirect((ram, 0xb06618, 4), (const, 0xa3, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (const, 0xa3, 4) | inferred |
| 469 | 0x333f84 | (ram, 0xb06620, 8) = indirect((ram, 0xb06620, 8), (const, 0xa3, 4)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (const, 0xa3, 4) | inferred |
| 470 | 0x333f84 | (ram, 0xb06630, 8) = indirect((ram, 0xb06630, 8), (const, 0xa3, 4)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (const, 0xa3, 4) | inferred |
| 471 | 0x333f84 | (ram, 0xb06638, 4) = indirect((ram, 0xb06638, 4), (const, 0xa3, 4)) | (ram, 0xb06638, 4) | (ram, 0xb06638, 4), (const, 0xa3, 4) | inferred |
| 472 | 0x333f84 | (ram, 0xb06640, 8) = indirect((ram, 0xb06640, 8), (const, 0xa3, 4)) | (ram, 0xb06640, 8) | (ram, 0xb06640, 8), (const, 0xa3, 4) | inferred |
| 473 | 0x333f84 | (ram, 0xb06650, 8) = indirect((ram, 0xb06650, 8), (const, 0xa3, 4)) | (ram, 0xb06650, 8) | (ram, 0xb06650, 8), (const, 0xa3, 4) | inferred |
| 474 | 0x333f84 | (ram, 0xb06658, 4) = indirect((ram, 0xb06658, 4), (const, 0xa3, 4)) | (ram, 0xb06658, 4) | (ram, 0xb06658, 4), (const, 0xa3, 4) | inferred |
| 475 | 0x333f84 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xb06560, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xb06560, 8) | inferred |
| 476 | 0x333f84 | (unique, 0x100000d0, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 477 | 0x333f84 | (unique, 0x10000210, 8) = cast((ram, 0xb065c0, 8)) | (unique, 0x10000210, 8) | (ram, 0xb065c0, 8) | inferred |
| 478 | 0x333f84 | (unique, 0x10000218, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x10000218, 8) | (unique, 0x100000d0, 8) | inferred |
| 479 | 0x333f88 | (ram, 0xb065c0, 8) = copy((const, 0x0, 8)) | (ram, 0xb065c0, 8) | (const, 0x0, 8) | inferred |
| 480 | 0x333f8c | (ram, 0xb06560, 8) = phi((ram, 0xb06560, 8), (ram, 0xb06560, 8)) | (ram, 0xb06560, 8) | (ram, 0xb06560, 8), (ram, 0xb06560, 8) | inferred |
| 481 | 0x333f8c | (ram, 0xb06570, 8) = phi((ram, 0xb06570, 8), (ram, 0xb06570, 8)) | (ram, 0xb06570, 8) | (ram, 0xb06570, 8), (ram, 0xb06570, 8) | inferred |
| 482 | 0x333f8c | (ram, 0xb06578, 4) = phi((ram, 0xb06578, 4), (ram, 0xb06578, 4)) | (ram, 0xb06578, 4) | (ram, 0xb06578, 4), (ram, 0xb06578, 4) | inferred |
| 483 | 0x333f8c | (ram, 0xb06580, 8) = phi((ram, 0xb06580, 8), (ram, 0xb06580, 8)) | (ram, 0xb06580, 8) | (ram, 0xb06580, 8), (ram, 0xb06580, 8) | inferred |
| 484 | 0x333f8c | (ram, 0xb06590, 8) = phi((ram, 0xb06590, 8), (ram, 0xb06590, 8)) | (ram, 0xb06590, 8) | (ram, 0xb06590, 8), (ram, 0xb06590, 8) | inferred |
| 485 | 0x333f8c | (ram, 0xb06598, 4) = phi((ram, 0xb06598, 4), (ram, 0xb06598, 4)) | (ram, 0xb06598, 4) | (ram, 0xb06598, 4), (ram, 0xb06598, 4) | inferred |
| 486 | 0x333f8c | (ram, 0xb065a0, 8) = phi((ram, 0xb065a0, 8), (ram, 0xb065a0, 8)) | (ram, 0xb065a0, 8) | (ram, 0xb065a0, 8), (ram, 0xb065a0, 8) | inferred |
| 487 | 0x333f8c | (ram, 0xb065b0, 8) = phi((ram, 0xb065b0, 8), (ram, 0xb065b0, 8)) | (ram, 0xb065b0, 8) | (ram, 0xb065b0, 8), (ram, 0xb065b0, 8) | inferred |
| 488 | 0x333f8c | (ram, 0xb065b8, 4) = phi((ram, 0xb065b8, 4), (ram, 0xb065b8, 4)) | (ram, 0xb065b8, 4) | (ram, 0xb065b8, 4), (ram, 0xb065b8, 4) | inferred |
| 489 | 0x333f8c | (ram, 0xb065c0, 8) = phi((ram, 0xb065c0, 8), (ram, 0xb065c0, 8)) | (ram, 0xb065c0, 8) | (ram, 0xb065c0, 8), (ram, 0xb065c0, 8) | inferred |
| 490 | 0x333f8c | (ram, 0xb065d0, 8) = phi((ram, 0xb065d0, 8), (ram, 0xb065d0, 8)) | (ram, 0xb065d0, 8) | (ram, 0xb065d0, 8), (ram, 0xb065d0, 8) | inferred |
| 491 | 0x333f8c | (ram, 0xb065d8, 4) = phi((ram, 0xb065d8, 4), (ram, 0xb065d8, 4)) | (ram, 0xb065d8, 4) | (ram, 0xb065d8, 4), (ram, 0xb065d8, 4) | inferred |
| 492 | 0x333f8c | (ram, 0xb065e0, 8) = phi((ram, 0xb065e0, 8), (ram, 0xb065e0, 8)) | (ram, 0xb065e0, 8) | (ram, 0xb065e0, 8), (ram, 0xb065e0, 8) | inferred |
| 493 | 0x333f8c | (ram, 0xb065f0, 8) = phi((ram, 0xb065f0, 8), (ram, 0xb065f0, 8)) | (ram, 0xb065f0, 8) | (ram, 0xb065f0, 8), (ram, 0xb065f0, 8) | inferred |
| 494 | 0x333f8c | (ram, 0xb065f8, 4) = phi((ram, 0xb065f8, 4), (ram, 0xb065f8, 4)) | (ram, 0xb065f8, 4) | (ram, 0xb065f8, 4), (ram, 0xb065f8, 4) | inferred |
| 495 | 0x333f8c | (ram, 0xb06600, 8) = phi((ram, 0xb06600, 8), (ram, 0xb06600, 8)) | (ram, 0xb06600, 8) | (ram, 0xb06600, 8), (ram, 0xb06600, 8) | inferred |
| 496 | 0x333f8c | (ram, 0xb06610, 8) = phi((ram, 0xb06610, 8), (ram, 0xb06610, 8)) | (ram, 0xb06610, 8) | (ram, 0xb06610, 8), (ram, 0xb06610, 8) | inferred |
| 497 | 0x333f8c | (ram, 0xb06618, 4) = phi((ram, 0xb06618, 4), (ram, 0xb06618, 4)) | (ram, 0xb06618, 4) | (ram, 0xb06618, 4), (ram, 0xb06618, 4) | inferred |
| 498 | 0x333f8c | (ram, 0xb06620, 8) = phi((ram, 0xb06620, 8), (ram, 0xb06620, 8)) | (ram, 0xb06620, 8) | (ram, 0xb06620, 8), (ram, 0xb06620, 8) | inferred |
| 499 | 0x333f8c | (ram, 0xb06630, 8) = phi((ram, 0xb06630, 8), (ram, 0xb06630, 8)) | (ram, 0xb06630, 8) | (ram, 0xb06630, 8), (ram, 0xb06630, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x333e94\n0x333eac"]
    BB1["Block 1\n0x333eb0\n0x333eb8"]
    BB2["Block 2\n0x333ebc\n0x333ec0"]
    BB3["Block 3\n0x333ec4\n0x333ed0"]
    BB4["Block 4\n0x333ed4\n0x333ee0"]
    BB5["Block 5\n0x333ee4\n0x333eec"]
    BB6["Block 6\n0x333ef0\n0x333ef4"]
    BB7["Block 7\n0x333ef8\n0x333f04"]
    BB8["Block 8\n0x333f08\n0x333f14"]
    BB9["Block 9\n0x333f18\n0x333f20"]
    BB10["Block 10\n0x333f24\n0x333f28"]
    BB11["Block 11\n0x333f2c\n0x333f38"]
    BB12["Block 12\n0x333f3c\n0x333f48"]
    BB13["Block 13\n0x333f4c\n0x333f54"]
    BB14["Block 14\n0x333f58\n0x333f5c"]
    BB15["Block 15\n0x333f60\n0x333f6c"]
    BB16["Block 16\n0x333f70\n0x333f7c"]
    BB17["Block 17\n0x333f80\n0x333f88"]
    BB18["Block 18\n0x333f8c\n0x333f90"]
    BB19["Block 19\n0x333f94\n0x333fa0"]
    BB20["Block 20\n0x333fa4\n0x333fb0"]
    BB21["Block 21\n0x333fb4\n0x333fbc"]
    BB22["Block 22\n0x333fc0\n0x333fc4"]
    BB23["Block 23\n0x333fc8\n0x333fd4"]
    BB24["Block 24\n0x333fd8\n0x333fe4"]
    BB25["Block 25\n0x333fe8\n0x333ff0"]
    BB26["Block 26\n0x333ff4\n0x333ff8"]
    BB27["Block 27\n0x333ffc\n0x334008"]
    BB28["Block 28\n0x33400c\n0x334018"]
    BB29["Block 29\n0x33401c\n0x334024"]
    BB30["Block 30\n0x334028\n0x33402c"]
    BB31["Block 31\n0x334030\n0x33403c"]
    BB32["Block 32\n0x334040\n0x334050"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x333e94 | 0x333eac | 0 | 2 |
| 1 | 0x333eb0 | 0x333eb8 | 1 | 1 |
| 2 | 0x333ebc | 0x333ec0 | 2 | 2 |
| 3 | 0x333ec4 | 0x333ed0 | 1 | 1 |
| 4 | 0x333ed4 | 0x333ee0 | 2 | 2 |
| 5 | 0x333ee4 | 0x333eec | 1 | 1 |
| 6 | 0x333ef0 | 0x333ef4 | 2 | 2 |
| 7 | 0x333ef8 | 0x333f04 | 1 | 1 |
| 8 | 0x333f08 | 0x333f14 | 2 | 2 |
| 9 | 0x333f18 | 0x333f20 | 1 | 1 |
| 10 | 0x333f24 | 0x333f28 | 2 | 2 |
| 11 | 0x333f2c | 0x333f38 | 1 | 1 |
| 12 | 0x333f3c | 0x333f48 | 2 | 2 |
| 13 | 0x333f4c | 0x333f54 | 1 | 1 |
| 14 | 0x333f58 | 0x333f5c | 2 | 2 |
| 15 | 0x333f60 | 0x333f6c | 1 | 1 |
| 16 | 0x333f70 | 0x333f7c | 2 | 2 |
| 17 | 0x333f80 | 0x333f88 | 1 | 1 |
| 18 | 0x333f8c | 0x333f90 | 2 | 2 |
| 19 | 0x333f94 | 0x333fa0 | 1 | 1 |
| 20 | 0x333fa4 | 0x333fb0 | 2 | 2 |
| 21 | 0x333fb4 | 0x333fbc | 1 | 1 |
| 22 | 0x333fc0 | 0x333fc4 | 2 | 2 |
| 23 | 0x333fc8 | 0x333fd4 | 1 | 1 |
| 24 | 0x333fd8 | 0x333fe4 | 2 | 2 |
| 25 | 0x333fe8 | 0x333ff0 | 1 | 1 |
| 26 | 0x333ff4 | 0x333ff8 | 2 | 2 |
| 27 | 0x333ffc | 0x334008 | 1 | 1 |
| 28 | 0x33400c | 0x334018 | 2 | 2 |
| 29 | 0x33401c | 0x334024 | 1 | 1 |
| 30 | 0x334028 | 0x33402c | 2 | 2 |
| 31 | 0x334030 | 0x33403c | 1 | 1 |
| 32 | 0x334040 | 0x334050 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x333e94\n0x333eaf"]
    BB1["Block 1\n0x333eb0\n0x333ebb"]
    BB2["Block 2\n0x333ebc\n0x333ec3"]
    BB3["Block 3\n0x333ec4\n0x333ed3"]
    BB4["Block 4\n0x333ed4\n0x333ee3"]
    BB5["Block 5\n0x333ee4\n0x333eef"]
    BB6["Block 6\n0x333ef0\n0x333ef7"]
    BB7["Block 7\n0x333ef8\n0x333f07"]
    BB8["Block 8\n0x333f08\n0x333f17"]
    BB9["Block 9\n0x333f18\n0x333f23"]
    BB10["Block 10\n0x333f24\n0x333f2b"]
    BB11["Block 11\n0x333f2c\n0x333f3b"]
    BB12["Block 12\n0x333f3c\n0x333f4b"]
    BB13["Block 13\n0x333f4c\n0x333f57"]
    BB14["Block 14\n0x333f58\n0x333f5f"]
    BB15["Block 15\n0x333f60\n0x333f6f"]
    BB16["Block 16\n0x333f70\n0x333f7f"]
    BB17["Block 17\n0x333f80\n0x333f8b"]
    BB18["Block 18\n0x333f8c\n0x333f93"]
    BB19["Block 19\n0x333f94\n0x333fa3"]
    BB20["Block 20\n0x333fa4\n0x333fb3"]
    BB21["Block 21\n0x333fb4\n0x333fbf"]
    BB22["Block 22\n0x333fc0\n0x333fc7"]
    BB23["Block 23\n0x333fc8\n0x333fd7"]
    BB24["Block 24\n0x333fd8\n0x333fe7"]
    BB25["Block 25\n0x333fe8\n0x333ff3"]
    BB26["Block 26\n0x333ff4\n0x333ffb"]
    BB27["Block 27\n0x333ffc\n0x33400b"]
    BB28["Block 28\n0x33400c\n0x33401b"]
    BB29["Block 29\n0x33401c\n0x334027"]
    BB30["Block 30\n0x334028\n0x33402f"]
    BB31["Block 31\n0x334030\n0x33403f"]
    BB32["Block 32\n0x334040\n0x334053"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x333e94 | 0x333eaf | 7 |
| 1 | 0x333eb0 | 0x333ebb | 3 |
| 2 | 0x333ebc | 0x333ec3 | 2 |
| 3 | 0x333ec4 | 0x333ed3 | 4 |
| 4 | 0x333ed4 | 0x333ee3 | 4 |
| 5 | 0x333ee4 | 0x333eef | 3 |
| 6 | 0x333ef0 | 0x333ef7 | 2 |
| 7 | 0x333ef8 | 0x333f07 | 4 |
| 8 | 0x333f08 | 0x333f17 | 4 |
| 9 | 0x333f18 | 0x333f23 | 3 |
| 10 | 0x333f24 | 0x333f2b | 2 |
| 11 | 0x333f2c | 0x333f3b | 4 |
| 12 | 0x333f3c | 0x333f4b | 4 |
| 13 | 0x333f4c | 0x333f57 | 3 |
| 14 | 0x333f58 | 0x333f5f | 2 |
| 15 | 0x333f60 | 0x333f6f | 4 |
| 16 | 0x333f70 | 0x333f7f | 4 |
| 17 | 0x333f80 | 0x333f8b | 3 |
| 18 | 0x333f8c | 0x333f93 | 2 |
| 19 | 0x333f94 | 0x333fa3 | 4 |
| 20 | 0x333fa4 | 0x333fb3 | 4 |
| 21 | 0x333fb4 | 0x333fbf | 3 |
| 22 | 0x333fc0 | 0x333fc7 | 2 |
| 23 | 0x333fc8 | 0x333fd7 | 4 |
| 24 | 0x333fd8 | 0x333fe7 | 4 |
| 25 | 0x333fe8 | 0x333ff3 | 3 |
| 26 | 0x333ff4 | 0x333ffb | 2 |
| 27 | 0x333ffc | 0x33400b | 4 |
| 28 | 0x33400c | 0x33401b | 4 |
| 29 | 0x33401c | 0x334027 | 3 |
| 30 | 0x334028 | 0x33402f | 2 |
| 31 | 0x334030 | 0x33403f | 4 |
| 32 | 0x334040 | 0x334053 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor_2["__cxx_global_array_dtor.2"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    __cxx_global_array_dtor_2 -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    __cxx_global_array_dtor_2 --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    __cxx_global_array_dtor_2 -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    __cxx_global_array_dtor_2 --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    __cxx_global_array_dtor_2 -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    __cxx_global_array_dtor_2 --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    __cxx_global_array_dtor_2 -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    __cxx_global_array_dtor_2 --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    __cxx_global_array_dtor_2 -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    __cxx_global_array_dtor_2 --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    __cxx_global_array_dtor_2 -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    __cxx_global_array_dtor_2 --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    __cxx_global_array_dtor_2 -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    __cxx_global_array_dtor_2 --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    __cxx_global_array_dtor_2 -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    __cxx_global_array_dtor_2 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x333eb4` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x333ecc` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x333ee8` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x333f00` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x333f1c` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x333f34` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x333f50` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x333f68` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x333f84` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x333f9c` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x333fb8` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x333fd0` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x333fec` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x334004` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x334020` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x334038` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866900` | — | — | INDIRECTION | No | Yes |
| `0x8be938` | — | — | DATA | No | Yes |
| `0x3340d4` | _GLOBAL__sub_I_Events.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor.2 | — | WRITE | Yes | Yes |
