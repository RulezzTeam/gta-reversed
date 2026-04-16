# Function: `Process`

> **Qualified Name:** `CMentalState::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bb054` |
| **Signature** | `void Process(CMentalState * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CMentalState` |
| **Class** | `CMentalState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x6bb054` .. `0x6bb1f3` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3156
DWARF DIE: de40a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CMentalState * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bb054
 * Qualified namespace: CMentalState
 * Class / struct (namespace): CMentalState
 * Signature: void Process(CMentalState * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEvent @ 0x31d840 | CEvent
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: CPed * | CPed
 * TYPE: /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEve | /DWARF/Events.h/CEventEditableResponse
pack(disabled)
Structure CEventEditableResponse {
   0   CEvent   13   super_CEvent   ""
   13   bool   1   m_bWitnessedFirstHand   ""
   14   int16   2   m_iTaskType   ""
   16   int16   2   m_iFacialTaskType   ""
}
Length: 24 Alignment: 1
 * TYPE: CMentalState * | CMentalState
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:3156
   DWARF DIE: de40a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CMentalState * this, CPed * ped) */

void __thiscall CMentalState::Process(CMentalState *this,CPed *ped)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  CEventEditableResponse local_38;
  
  uVar1 = (uint)ped->m_nHealth;
  this->m_iHealth = (uint16)uVar1;
  uVar3 = (uint)*(undefined8 *)&ped->m_nPedFlags;
  if (((uVar3 >> 8 & 1) != 0) && (ped->m_pMyVehicle != (CVehicle *)0x0)) {
    this->m_iCarHealth = (uint16)(int)ped->m_pMyVehicle->m_nHealth;
    uVar3 = (uint)*(undefined8 *)&ped->m_nPedFlags;
  }
  if ((uVar3 >> 8 & 1) == 0) {
    if (this->m_iLastHealth < 0x32) {
      if ((this->m_iLastHealth < 10) || (9 < uVar1)) goto LAB_006bb150;
LAB_006bb11c:
                    /* Begin: lexical_block_1
                       Unresolved local var: CEventHealthReallyLow event@[???]
                       Begin: inline void CEventHealthReallyLow(CEventHealthReallyLow * this) */
      CEventEditableResponse::CEventEditableResponse(&local_38);
      puVar2 = &CEventHealthReallyLow::vtable;
    }
    else {
      if (uVar1 < 10) goto LAB_006bb11c;
      if (0x31 < uVar1) goto LAB_006bb150;
LAB_006bb0e0:
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventHealthLow event@[???]
                       Begin: inline void CEventHealthLow(CEventHealthLow * this) */
      CEventEditableResponse::CEventEditableResponse(&local_38);
      puVar2 = &CEventHealthLow::vtable;
    }
    local_38.super_CEvent._vptr_CEvent = (_func_int **)(puVar2 + 0x10);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,&local_38.super_CEvent,false);
    CEvent::~CEvent(&local_38.super_CEvent);
  }
  else if (this->m_iLastCarHealth < 600) {
    if ((299 < this->m_iLastCarHealth) && (this->m_iCarHealth < 300)) goto LAB_006bb11c;
  }
  else {
    if (this->m_iCarHealth < 300) goto LAB_006bb11c;
    if (this->m_iCarHealth < 600) goto LAB_006bb0e0;
  }
LAB_006bb150:
  if (this->m_iLastAngerAtPlayer < 4) {
    if (6 < this->m_iAngerAtPlayer) goto LAB_006bb198;
    if (this->m_iAngerAtPlayer < 4) goto LAB_006bb1cc;
                    /* Begin: lexical_block_2
                       Unresolved local var: CEventLowAngerAtPlayer event@[???]
                       Begin: inline void CEventLowAngerAtPlayer(CEventLowAngerAtPlayer * this) */
    CEventEditableResponse::CEventEditableResponse(&local_38);
    puVar2 = &CEventLowAngerAtPlayer::vtable;
  }
  else {
    if ((6 < this->m_iLastAngerAtPlayer) || (this->m_iAngerAtPlayer < 7)) goto LAB_006bb1cc;
LAB_006bb198:
                    /* Begin: lexical_block_3
                       Unresolved local var: CEventHighAngerAtPlayer event@[???]
                       Begin: inline void CEventHighAngerAtPlayer(CEventHighAngerAtPlayer * this) */
    CEventEditableResponse::CEventEditableResponse(&local_38);
    puVar2 = &CEventHighAngerAtPlayer::vtable;
  }
  local_38.super_CEvent._vptr_CEvent = (_func_int **)(puVar2 + 0x10);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,&local_38.super_CEvent,false);
  CEvent::~CEvent(&local_38.super_CEvent);
LAB_006bb1cc:
  this->m_iLastHealth = this->m_iHealth;
  this->m_iLastCarHealth = this->m_iCarHealth;
  this->m_iLastAngerAtPlayer = this->m_iAngerAtPlayer;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bb068` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6bb068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bb070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bb074` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4 | `0x6bb078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 5 | `0x6bb078` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x6bb078` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bb07c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 8 | `0x6bb07c` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x6bb080` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x6bb080` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x6bb080` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x6bb080` | **CBRANCH** | `` | `(ram, 0x6bb09c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6bb080` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x6bb084` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6bb084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bb088` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6bb088` | **CBRANCH** | `` | `(ram, 0x6bb09c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6bb08c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x6bb08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bb090` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 21 | `0x6bb094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 22 | `0x6bb094` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x6bb094` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6bb098` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 25 | `0x6bb098` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x6bb098` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x6bb09c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x6bb09c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 29 | `0x6bb09c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x6bb09c` | **CBRANCH** | `` | `(ram, 0x6bb0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6bb09c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6bb0a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x6bb0a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bb0a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x32, 2)` | Unsigned integer less-than (<) |
| 35 | `0x6bb0a8` | **CBRANCH** | `` | `(ram, 0x6bb0f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6bb0b0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 37 | `0x6bb0b0` | **CBRANCH** | `` | `(ram, 0x6bb11c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6bb0b8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x31, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 39 | `0x6bb0b8` | **CBRANCH** | `` | `(ram, 0x6bb0e0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6bb0c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x6bb0c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6bb0c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x258, 2)` | Unsigned integer less-than (<) |
| 43 | `0x6bb0c8` | **CBRANCH** | `` | `(ram, 0x6bb108, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6bb0cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x6bb0cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6bb0d4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4a500, 2), (const, 0x12c, 2)` | Unsigned integer less-than (<) |
| 47 | `0x6bb0d4` | **CBRANCH** | `` | `(ram, 0x6bb11c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6bb0dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x258, 2)` | Unsigned integer less-than (<) |
| 49 | `0x6bb0dc` | **CBRANCH** | `` | `(ram, 0x6bb150, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6bb0e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bb0e4` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x6bb0ec` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932b20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6bb0f0` | **BRANCH** | `` | `(ram, 0x6bb12c, 1)` | Unconditional jump to target address |
| 54 | `0x6bb0f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0xa, 2)` | Unsigned integer less-than (<) |
| 55 | `0x6bb0f8` | **CBRANCH** | `` | `(ram, 0x6bb150, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6bb100` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x9, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 57 | `0x6bb100` | **CBRANCH** | `` | `(ram, 0x6bb11c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6bb108` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x12b, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 59 | `0x6bb10c` | **CBRANCH** | `` | `(ram, 0x6bb150, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6bb110` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x6bb110` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bb118` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x12c, 2)` | Unsigned integer less-than (<) |
| 63 | `0x6bb118` | **CBRANCH** | `` | `(ram, 0x6bb150, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6bb11c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6bb120` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x6bb128` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932bc0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6bb12c` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6bb12c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6bb12c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 70 | `0x6bb134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6bb134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6bb138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6bb140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6bb144` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000189, 8), (c...` | Direct function call |
| 75 | `0x6bb144` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x23700, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6bb144` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x6bb148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bb14c` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x10000191, 8)` | Direct function call |
| 79 | `0x6bb14c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6bb14c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x6bb150` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x6bb150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6bb150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6bb158` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 85 | `0x6bb158` | **CBRANCH** | `` | `(ram, 0x6bb184, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6bb15c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 87 | `0x6bb15c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6bb160` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 89 | `0x6bb164` | **CBRANCH** | `` | `(ram, 0x6bb198, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6bb168` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 91 | `0x6bb16c` | **CBRANCH** | `` | `(ram, 0x6bb1cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 92 | `0x6bb170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6bb174` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 94 | `0x6bb174` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6bb17c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932c60, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6bb180` | **BRANCH** | `` | `(ram, 0x6bb1a8, 1)` | Unconditional jump to target address |
| 97 | `0x6bb188` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 98 | `0x6bb188` | **CBRANCH** | `` | `(ram, 0x6bb1cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6bb18c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 100 | `0x6bb18c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6bb190` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 102 | `0x6bb194` | **CBRANCH** | `` | `(ram, 0x6bb1cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6bb198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6bb19c` | **CALL** | `` | `(ram, 0x319300, 8), (unique, 0x23700, 8)` | Direct function call |
| 105 | `0x6bb19c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6bb1a4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932d00, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6bb1a8` | **PTRADD** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6bb1a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6bb1a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 110 | `0x6bb1b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x6bb1b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6bb1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6bb1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6bb1c0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001a1, 8), (c...` | Direct function call |
| 115 | `0x6bb1c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x23700, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6bb1c0` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x6bb1c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6bb1c8` | **CALL** | `` | `(ram, 0x31d840, 8), (unique, 0x100001a9, 8)` | Direct function call |
| 119 | `0x6bb1c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6bb1c8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x6bb1cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 122 | `0x6bb1cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6bb1d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 124 | `0x6bb1d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6bb1d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 126 | `0x6bb1d4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6bb1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 128 | `0x6bb1d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6bb1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 130 | `0x6bb1dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6bb1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 132 | `0x6bb1e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6bb1f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | ? | — | 35 | 537 | 502 |
| puVar2 | (register, 0x4040, 8) | ? | — | 299 | 769 | 470 |
| puVar2 | (register, 0x4040, 8) | ? | — | 294 | 769 | 475 |
| puVar2 | (register, 0x4040, 8) | ? | — | 345 | 769 | 424 |
| puVar2 | (register, 0x4040, 8) | ? | — | 169 | 763 | 594 |
| puVar2 | (register, 0x4040, 8) | ? | — | 164 | 763 | 599 |
| puVar2 | (register, 0x4040, 8) | ? | — | 254 | 763 | 509 |
| uVar3 | (register, 0x4048, 4) | ? | — | 64 | 900 | 836 |
| uVar3 | (register, 0x4048, 4) | ? | — | 42 | 900 | 858 |
| uVar3 | (register, 0x4048, 4) | ? | — | 899 | 900 | 1 |
| ped | (register, 0x4008, 8) | ? | — | 990 | 1011 | 21 |
| local_38 | (unique, 0x23700, 8) | ? | — | 926 | 1028 | 102 |
| local_38 | (unique, 0x23700, 8) | ? | — | 922 | 1025 | 103 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 931 | 931 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 922 | 923 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 923 | 931 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 924 | 931 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 925 | 925 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 924 | 924 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 926 | 927 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 927 | 927 | 0 |
| this | (register, 0x4000, 8) | ? | — | 992 | 1020 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| this | CMentalState * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x4040, 8) | 0x6bb12c | PTRADD@0x6bb12c |
| puVar2 | (register, 0x4040, 8) | 0x6bb1a8 | PTRADD@0x6bb1a8 |
| uVar3 | (register, 0x4048, 4) | 0x6bb09c | INT_RIGHT@0x6bb09c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x6bb150 | INDIRECT@0x6bb19c, INDIRECT@0x6bb174 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 67

## Decompiler AST

Nodes: 295 | Edges: 294

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bb054 | — |
| block_1 | BlockNode | B1 | 0x6bb084 | — |
| block_2 | BlockNode | B2 | 0x6bb08c | — |
| block_3 | BlockNode | B3 | 0x6bb09c | — |
| block_4 | BlockNode | B4 | 0x6bb0c0 | — |
| block_5 | BlockNode | B5 | 0x6bb108 | — |
| block_6 | BlockNode | B6 | 0x6bb110 | — |
| block_7 | BlockNode | B7 | 0x6bb0cc | — |
| block_8 | BlockNode | B8 | 0x6bb0d8 | — |
| block_9 | BlockNode | B9 | 0x6bb0a0 | — |
| block_10 | BlockNode | B10 | 0x6bb0f4 | — |
| block_11 | BlockNode | B11 | 0x6bb0fc | — |
| block_12 | BlockNode | B12 | 0x6bb0ac | — |
| block_13 | BlockNode | B13 | 0x6bb11c | — |
| block_14 | BlockNode | B14 | 0x6bb0b4 | — |
| block_15 | BlockNode | B15 | 0x6bb0e0 | — |
| block_16 | BlockNode | B16 | 0x6bb12c | — |
| block_17 | BlockNode | B17 | 0x6bb150 | — |
| block_18 | BlockNode | B18 | 0x6bb184 | — |
| block_19 | BlockNode | B19 | 0x6bb18c | — |
| block_20 | BlockNode | B20 | 0x6bb15c | — |
| block_21 | BlockNode | B21 | 0x6bb198 | — |
| block_22 | BlockNode | B22 | 0x6bb168 | — |
| block_23 | BlockNode | B23 | 0x6bb170 | — |
| block_24 | BlockNode | B24 | 0x6bb1a8 | — |
| block_25 | BlockNode | B25 | 0x6bb1cc | — |
| stmt_0 | StmtNode | load | 0x6bb068 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bb068 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bb070 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bb074 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x6bb078 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bb078 | 5 |
| expr_11 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bb078 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6bb07c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bb07c | 8 |
| expr_17 | ExprNode | (unique, 0x10000171, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bb080 | 9 |
| expr_19 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bb080 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bb080 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6bb080 | 12 |
| expr_25 | ExprNode | None (ram, 0x6bb09c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bb080 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6bb084 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bb084 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bb088 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6bb088 | 17 |
| expr_35 | ExprNode | None (ram, 0x6bb09c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6bb08c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bb08c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x634, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bb090 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6bb094 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bb094 | 22 |
| expr_45 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bb094 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6bb098 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bb098 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bb098 | 26 |
| expr_53 | ExprNode | (unique, 0x10000179, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bb09c | 27 |
| expr_55 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bb09c | 28 |
| expr_57 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bb09c | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6bb09c | 30 |
| expr_61 | ExprNode | None (ram, 0x6bb0c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bb09c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_64 | StmtNode | load | 0x6bb0a0 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bb0a0 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bb0a4 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x32, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x6bb0a8 | 35 |
| expr_71 | ExprNode | None (ram, 0x6bb0f4, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bb0b0 | 36 |
| expr_73 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6bb0b0 | 37 |
| expr_75 | ExprNode | None (ram, 0x6bb11c, 1), (unique, 0x2000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bb0b8 | 38 |
| expr_77 | ExprNode | (unique, 0x2000, 1) (const, 0x31, 4), (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6bb0b8 | 39 |
| expr_79 | ExprNode | None (ram, 0x6bb0e0, 1), (unique, 0x2000, 1) | — | — |
| stmt_80 | StmtNode | load | 0x6bb0c0 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bb0c0 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bb0c4 | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x258, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x6bb0c8 | 43 |
| expr_87 | ExprNode | None (ram, 0x6bb108, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6bb0cc | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bb0cc | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bb0d4 | 46 |
| expr_93 | ExprNode | (unique, 0x2000, 1) (unique, 0x4a500, 2), (const, 0x12c, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x6bb0d4 | 47 |
| expr_95 | ExprNode | None (ram, 0x6bb11c, 1), (unique, 0x2000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bb0dc | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x258, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x6bb0dc | 49 |
| expr_99 | ExprNode | None (ram, 0x6bb150, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bb0e0 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6bb0e4 | 51 |
| expr_103 | ExprNode | None (ram, 0x319300, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bb0ec | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x932b20, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x6bb0f0 | 53 |
| expr_107 | ExprNode | None (ram, 0x6bb12c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bb0f4 | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0xa, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x6bb0f8 | 55 |
| expr_111 | ExprNode | None (ram, 0x6bb150, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bb100 | 56 |
| expr_113 | ExprNode | (unique, 0x2000, 1) (const, 0x9, 4), (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6bb100 | 57 |
| expr_115 | ExprNode | None (ram, 0x6bb11c, 1), (unique, 0x2000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bb108 | 58 |
| expr_117 | ExprNode | (register, 0x105, 1) (const, 0x12b, 2), (unique, 0x4a500, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x6bb10c | 59 |
| expr_119 | ExprNode | None (ram, 0x6bb150, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6bb110 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bb110 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bb118 | 62 |
| expr_125 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x12c, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x6bb118 | 63 |
| expr_127 | ExprNode | None (ram, 0x6bb150, 1), (unique, 0x1d00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bb11c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x6bb120 | 65 |
| expr_131 | ExprNode | None (ram, 0x319300, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bb128 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x932bc0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bb12c | 67 |
| expr_135 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bb12c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bb12c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000181, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6bb134 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bb134 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bb138 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bb140 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6bb144 | 74 |
| expr_149 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000189, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x6bb144 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x23700, 8), (const, 0x144, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bb144 | 76 |
| expr_153 | ExprNode | (unique, 0x10000189, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bb148 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6bb14c | 78 |
| expr_157 | ExprNode | None (ram, 0x31d840, 8), (unique, 0x10000191, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bb14c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x14d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bb14c | 80 |
| expr_161 | ExprNode | (unique, 0x10000191, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x6bb150 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bb150 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x6bb150 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bb158 | 84 |
| expr_169 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x6bb158 | 85 |
| expr_171 | ExprNode | None (ram, 0x6bb184, 1), (unique, 0x1d00, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6bb15c | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6bb15c | 87 |
| expr_175 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bb160 | 88 |
| expr_177 | ExprNode | (register, 0x105, 1) (const, 0x6, 1), (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x6bb164 | 89 |
| expr_179 | ExprNode | None (ram, 0x6bb198, 1), (register, 0x105, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bb168 | 90 |
| expr_181 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x6bb16c | 91 |
| expr_183 | ExprNode | None (ram, 0x6bb1cc, 1), (register, 0x105, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6bb170 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6bb174 | 93 |
| expr_187 | ExprNode | None (ram, 0x319300, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bb174 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bb17c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x932c60, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6bb180 | 96 |
| expr_193 | ExprNode | None (ram, 0x6bb1a8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bb188 | 97 |
| expr_195 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 1), (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x6bb188 | 98 |
| expr_197 | ExprNode | None (ram, 0x6bb1cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_198 | StmtNode | load | 0x6bb18c | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bb18c | 100 |
| expr_201 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6bb190 | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x6bb194 | 102 |
| expr_205 | ExprNode | None (ram, 0x6bb1cc, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bb198 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x6bb19c | 104 |
| expr_209 | ExprNode | None (ram, 0x319300, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bb19c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xfb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6bb1a4 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x932d00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bb1a8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bb1a8 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bb1a8 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000199, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6bb1b0 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6bb1b0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6bb1b4 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bb1bc | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_228 | StmtNode | call | 0x6bb1c0 | 114 |
| expr_229 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001a1, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x6bb1c0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc8, 8) (unique, 0x23700, 8), (const, 0xc2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bb1c0 | 116 |
| expr_233 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6bb1c4 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6bb1c8 | 118 |
| expr_237 | ExprNode | None (ram, 0x31d840, 8), (unique, 0x100001a9, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6bb1c8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xcb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bb1c8 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | load | 0x6bb1cc | 121 |
| expr_243 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6bb1cc | 122 |
| expr_245 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | load | 0x6bb1d0 | 123 |
| expr_247 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bb1d0 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6bb1d4 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6bb1d4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | store | 0x6bb1d8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x6bb1d8 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6bb1dc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x6bb1dc | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6bb1e0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6bb1e0 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | return | 0x6bb1f0 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bb068 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6bb068 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 2 | 0x6bb070 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 3 | 0x6bb074 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x6bb078 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 5 | 0x6bb078 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 6 | 0x6bb078 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6bb07c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 8 | 0x6bb07c | (unique, 0x10000171, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000171, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x6bb080 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 10 | 0x6bb080 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 11 | 0x6bb080 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x6bb080 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bb09c, 1) |  | (ram, 0x6bb09c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x6bb080 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 14 | 0x6bb084 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6bb084 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 16 | 0x6bb088 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6bb088 | if ((unique, 0x31600, 1)) goto (ram, 0x6bb09c, 1) |  | (ram, 0x6bb09c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6bb08c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x6bb08c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x634, 8) | inferred |
| 20 | 0x6bb090 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x6bb094 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 22 | 0x6bb094 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 23 | 0x6bb094 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 24 | 0x6bb098 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 25 | 0x6bb098 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 26 | 0x6bb098 | (unique, 0x10000179, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000179, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x6bb09c | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 28 | 0x6bb09c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 29 | 0x6bb09c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x6bb09c | if ((unique, 0x30c00, 1)) goto (ram, 0x6bb0c0, 1) |  | (ram, 0x6bb0c0, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x6bb09c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 32 | 0x6bb0a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x6bb0a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 34 | 0x6bb0a4 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x32, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x32, 2) | inferred |
| 35 | 0x6bb0a8 | if ((register, 0x105, 1)) goto (ram, 0x6bb0f4, 1) |  | (ram, 0x6bb0f4, 1), (register, 0x105, 1) | inferred |
| 36 | 0x6bb0b0 | (unique, 0x2000, 1) = int_less((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x2000, 1) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 37 | 0x6bb0b0 | if ((unique, 0x2000, 1)) goto (ram, 0x6bb11c, 1) |  | (ram, 0x6bb11c, 1), (unique, 0x2000, 1) | inferred |
| 38 | 0x6bb0b8 | (unique, 0x2000, 1) = int_less((const, 0x31, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (const, 0x31, 4), (register, 0x4040, 4) | inferred |
| 39 | 0x6bb0b8 | if ((unique, 0x2000, 1)) goto (ram, 0x6bb0e0, 1) |  | (ram, 0x6bb0e0, 1), (unique, 0x2000, 1) | inferred |
| 40 | 0x6bb0c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x6bb0c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 42 | 0x6bb0c4 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x258, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x258, 2) | inferred |
| 43 | 0x6bb0c8 | if ((register, 0x105, 1)) goto (ram, 0x6bb108, 1) |  | (ram, 0x6bb108, 1), (register, 0x105, 1) | inferred |
| 44 | 0x6bb0cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x6bb0cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 46 | 0x6bb0d4 | (unique, 0x2000, 1) = int_less((unique, 0x4a500, 2), (const, 0x12c, 2)) | (unique, 0x2000, 1) | (unique, 0x4a500, 2), (const, 0x12c, 2) | inferred |
| 47 | 0x6bb0d4 | if ((unique, 0x2000, 1)) goto (ram, 0x6bb11c, 1) |  | (ram, 0x6bb11c, 1), (unique, 0x2000, 1) | inferred |
| 48 | 0x6bb0dc | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x258, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x258, 2) | inferred |
| 49 | 0x6bb0dc | if ((unique, 0x1d00, 1)) goto (ram, 0x6bb150, 1) |  | (ram, 0x6bb150, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x6bb0e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 51 | 0x6bb0e4 | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x6bb0ec | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x932b20, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x932b20, 8) | inferred |
| 53 | 0x6bb0f0 | branch((ram, 0x6bb12c, 1)) |  | (ram, 0x6bb12c, 1) | inferred |
| 54 | 0x6bb0f4 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0xa, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0xa, 2) | inferred |
| 55 | 0x6bb0f8 | if ((register, 0x105, 1)) goto (ram, 0x6bb150, 1) |  | (ram, 0x6bb150, 1), (register, 0x105, 1) | inferred |
| 56 | 0x6bb100 | (unique, 0x2000, 1) = int_less((const, 0x9, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (const, 0x9, 4), (register, 0x4040, 4) | inferred |
| 57 | 0x6bb100 | if ((unique, 0x2000, 1)) goto (ram, 0x6bb11c, 1) |  | (ram, 0x6bb11c, 1), (unique, 0x2000, 1) | inferred |
| 58 | 0x6bb108 | (register, 0x105, 1) = int_less((const, 0x12b, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x12b, 2), (unique, 0x4a500, 2) | inferred |
| 59 | 0x6bb10c | if ((register, 0x105, 1)) goto (ram, 0x6bb150, 1) |  | (ram, 0x6bb150, 1), (register, 0x105, 1) | inferred |
| 60 | 0x6bb110 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x6bb110 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 62 | 0x6bb118 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x12c, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x12c, 2) | inferred |
| 63 | 0x6bb118 | if ((unique, 0x1d00, 1)) goto (ram, 0x6bb150, 1) |  | (ram, 0x6bb150, 1), (unique, 0x1d00, 1) | inferred |
| 64 | 0x6bb11c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 65 | 0x6bb120 | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x6bb128 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x932bc0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x932bc0, 8) | inferred |
| 67 | 0x6bb12c | (unique, 0x10000181, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 68 | 0x6bb12c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 69 | 0x6bb12c | (unique, 0x23700, 8) = cast((unique, 0x10000181, 8)) | (unique, 0x23700, 8) | (unique, 0x10000181, 8) | inferred |
| 70 | 0x6bb134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6bb134 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 72 | 0x6bb138 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 73 | 0x6bb140 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 74 | 0x6bb144 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000189, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000189, 8), ... | inferred |
| 75 | 0x6bb144 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x23700, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x23700, 8), (const, 0x144, 4) | inferred |
| 76 | 0x6bb144 | (unique, 0x10000189, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000189, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 77 | 0x6bb148 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 78 | 0x6bb14c | (ram, 0x31d840, 8)((unique, 0x10000191, 8)) |  | (ram, 0x31d840, 8), (unique, 0x10000191, 8) | inferred |
| 79 | 0x6bb14c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x14d, 4) | inferred |
| 80 | 0x6bb14c | (unique, 0x10000191, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000191, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 81 | 0x6bb150 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x6bb150 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 83 | 0x6bb150 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 84 | 0x6bb158 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 85 | 0x6bb158 | if ((unique, 0x1d00, 1)) goto (ram, 0x6bb184, 1) |  | (ram, 0x6bb184, 1), (unique, 0x1d00, 1) | inferred |
| 86 | 0x6bb15c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 87 | 0x6bb15c | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6bb160 | (register, 0x105, 1) = int_less((const, 0x6, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x6, 1), (unique, 0x4a100, 1) | inferred |
| 89 | 0x6bb164 | if ((register, 0x105, 1)) goto (ram, 0x6bb198, 1) |  | (ram, 0x6bb198, 1), (register, 0x105, 1) | inferred |
| 90 | 0x6bb168 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 91 | 0x6bb16c | if ((register, 0x105, 1)) goto (ram, 0x6bb1cc, 1) |  | (ram, 0x6bb1cc, 1), (register, 0x105, 1) | inferred |
| 92 | 0x6bb170 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 93 | 0x6bb174 | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x6bb174 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa1, 4) | inferred |
| 95 | 0x6bb17c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x932c60, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x932c60, 8) | inferred |
| 96 | 0x6bb180 | branch((ram, 0x6bb1a8, 1)) |  | (ram, 0x6bb1a8, 1) | inferred |
| 97 | 0x6bb188 | (unique, 0x1d00, 1) = int_less((const, 0x6, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x6, 1), (unique, 0x4a100, 1) | inferred |
| 98 | 0x6bb188 | if ((unique, 0x1d00, 1)) goto (ram, 0x6bb1cc, 1) |  | (ram, 0x6bb1cc, 1), (unique, 0x1d00, 1) | inferred |
| 99 | 0x6bb18c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 100 | 0x6bb18c | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6bb190 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 102 | 0x6bb194 | if ((register, 0x105, 1)) goto (ram, 0x6bb1cc, 1) |  | (ram, 0x6bb1cc, 1), (register, 0x105, 1) | inferred |
| 103 | 0x6bb198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 104 | 0x6bb19c | (ram, 0x319300, 8)((unique, 0x23700, 8)) |  | (ram, 0x319300, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x6bb19c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xfb, 4) | inferred |
| 106 | 0x6bb1a4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x932d00, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x932d00, 8) | inferred |
| 107 | 0x6bb1a8 | (unique, 0x10000199, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000199, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 108 | 0x6bb1a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 109 | 0x6bb1a8 | (unique, 0x23700, 8) = cast((unique, 0x10000199, 8)) | (unique, 0x23700, 8) | (unique, 0x10000199, 8) | inferred |
| 110 | 0x6bb1b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x6bb1b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 112 | 0x6bb1b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 113 | 0x6bb1bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 114 | 0x6bb1c0 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100001a1, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100001a1, 8), ... | inferred |
| 115 | 0x6bb1c0 | (stack, 0xffffffffffffffc8, 8) = indirect((unique, 0x23700, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc8, 8) | (unique, 0x23700, 8), (const, 0xc2, 4) | inferred |
| 116 | 0x6bb1c0 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001a1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 117 | 0x6bb1c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 118 | 0x6bb1c8 | (ram, 0x31d840, 8)((unique, 0x100001a9, 8)) |  | (ram, 0x31d840, 8), (unique, 0x100001a9, 8) | inferred |
| 119 | 0x6bb1c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xcb, 4) | inferred |
| 120 | 0x6bb1c8 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001a9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 121 | 0x6bb1cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 122 | 0x6bb1cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 123 | 0x6bb1d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 124 | 0x6bb1d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 125 | 0x6bb1d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 126 | 0x6bb1d4 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6bb1d8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 128 | 0x6bb1d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 129 | 0x6bb1dc | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 130 | 0x6bb1dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 131 | 0x6bb1e0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 132 | 0x6bb1e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 133 | 0x6bb1f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x6bb054\n0x6bb080"]
    BB1["Block 1\n0x6bb084\n0x6bb088"]
    BB2["Block 2\n0x6bb08c\n0x6bb098"]
    BB3["Block 3\n0x6bb09c\n0x6bb09c"]
    BB4["Block 4\n0x6bb0c0\n0x6bb0c8"]
    BB5["Block 5\n0x6bb108\n0x6bb10c"]
    BB6["Block 6\n0x6bb110\n0x6bb118"]
    BB7["Block 7\n0x6bb0cc\n0x6bb0d4"]
    BB8["Block 8\n0x6bb0d8\n0x6bb0dc"]
    BB9["Block 9\n0x6bb0a0\n0x6bb0a8"]
    BB10["Block 10\n0x6bb0f4\n0x6bb0f8"]
    BB11["Block 11\n0x6bb0fc\n0x6bb100"]
    BB12["Block 12\n0x6bb0ac\n0x6bb0b0"]
    BB13["Block 13\n0x6bb11c\n0x6bb128"]
    BB14["Block 14\n0x6bb0b4\n0x6bb0b8"]
    BB15["Block 15\n0x6bb0e0\n0x6bb0f0"]
    BB16["Block 16\n0x6bb12c\n0x6bb14c"]
    BB17["Block 17\n0x6bb150\n0x6bb158"]
    BB18["Block 18\n0x6bb184\n0x6bb188"]
    BB19["Block 19\n0x6bb18c\n0x6bb194"]
    BB20["Block 20\n0x6bb15c\n0x6bb164"]
    BB21["Block 21\n0x6bb198\n0x6bb1a4"]
    BB22["Block 22\n0x6bb168\n0x6bb16c"]
    BB23["Block 23\n0x6bb170\n0x6bb180"]
    BB24["Block 24\n0x6bb1a8\n0x6bb1c8"]
    BB25["Block 25\n0x6bb1cc\n0x6bb1f0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bb054 | 0x6bb080 | 0 | 2 |
| 1 | 0x6bb084 | 0x6bb088 | 1 | 2 |
| 2 | 0x6bb08c | 0x6bb098 | 1 | 1 |
| 3 | 0x6bb09c | 0x6bb09c | 3 | 2 |
| 4 | 0x6bb0c0 | 0x6bb0c8 | 1 | 2 |
| 5 | 0x6bb108 | 0x6bb10c | 1 | 2 |
| 6 | 0x6bb110 | 0x6bb118 | 1 | 2 |
| 7 | 0x6bb0cc | 0x6bb0d4 | 1 | 2 |
| 8 | 0x6bb0d8 | 0x6bb0dc | 1 | 2 |
| 9 | 0x6bb0a0 | 0x6bb0a8 | 1 | 2 |
| 10 | 0x6bb0f4 | 0x6bb0f8 | 1 | 2 |
| 11 | 0x6bb0fc | 0x6bb100 | 1 | 2 |
| 12 | 0x6bb0ac | 0x6bb0b0 | 1 | 2 |
| 13 | 0x6bb11c | 0x6bb128 | 4 | 1 |
| 14 | 0x6bb0b4 | 0x6bb0b8 | 1 | 2 |
| 15 | 0x6bb0e0 | 0x6bb0f0 | 2 | 1 |
| 16 | 0x6bb12c | 0x6bb14c | 2 | 1 |
| 17 | 0x6bb150 | 0x6bb158 | 7 | 2 |
| 18 | 0x6bb184 | 0x6bb188 | 1 | 2 |
| 19 | 0x6bb18c | 0x6bb194 | 1 | 2 |
| 20 | 0x6bb15c | 0x6bb164 | 1 | 2 |
| 21 | 0x6bb198 | 0x6bb1a4 | 2 | 1 |
| 22 | 0x6bb168 | 0x6bb16c | 1 | 2 |
| 23 | 0x6bb170 | 0x6bb180 | 1 | 1 |
| 24 | 0x6bb1a8 | 0x6bb1c8 | 2 | 1 |
| 25 | 0x6bb1cc | 0x6bb1f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6bb054\n0x6bb083"]
    BB1["Block 1\n0x6bb084\n0x6bb08b"]
    BB2["Block 2\n0x6bb08c\n0x6bb09b"]
    BB3["Block 3\n0x6bb09c\n0x6bb09f"]
    BB4["Block 4\n0x6bb0a0\n0x6bb0ab"]
    BB5["Block 5\n0x6bb0ac\n0x6bb0b3"]
    BB6["Block 6\n0x6bb0b4\n0x6bb0bb"]
    BB7["Block 7\n0x6bb0bc\n0x6bb0bf"]
    BB8["Block 8\n0x6bb0c0\n0x6bb0cb"]
    BB9["Block 9\n0x6bb0cc\n0x6bb0d7"]
    BB10["Block 10\n0x6bb0d8\n0x6bb0df"]
    BB11["Block 11\n0x6bb0e0\n0x6bb0f3"]
    BB12["Block 12\n0x6bb0f4\n0x6bb0fb"]
    BB13["Block 13\n0x6bb0fc\n0x6bb103"]
    BB14["Block 14\n0x6bb104\n0x6bb107"]
    BB15["Block 15\n0x6bb108\n0x6bb10f"]
    BB16["Block 16\n0x6bb110\n0x6bb11b"]
    BB17["Block 17\n0x6bb11c\n0x6bb12b"]
    BB18["Block 18\n0x6bb12c\n0x6bb14f"]
    BB19["Block 19\n0x6bb150\n0x6bb15b"]
    BB20["Block 20\n0x6bb15c\n0x6bb167"]
    BB21["Block 21\n0x6bb168\n0x6bb16f"]
    BB22["Block 22\n0x6bb170\n0x6bb183"]
    BB23["Block 23\n0x6bb184\n0x6bb18b"]
    BB24["Block 24\n0x6bb18c\n0x6bb197"]
    BB25["Block 25\n0x6bb198\n0x6bb1a7"]
    BB26["Block 26\n0x6bb1a8\n0x6bb1cb"]
    BB27["Block 27\n0x6bb1cc\n0x6bb1f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bb054 | 0x6bb083 | 12 |
| 1 | 0x6bb084 | 0x6bb08b | 2 |
| 2 | 0x6bb08c | 0x6bb09b | 4 |
| 3 | 0x6bb09c | 0x6bb09f | 1 |
| 4 | 0x6bb0a0 | 0x6bb0ab | 3 |
| 5 | 0x6bb0ac | 0x6bb0b3 | 2 |
| 6 | 0x6bb0b4 | 0x6bb0bb | 2 |
| 7 | 0x6bb0bc | 0x6bb0bf | 1 |
| 8 | 0x6bb0c0 | 0x6bb0cb | 3 |
| 9 | 0x6bb0cc | 0x6bb0d7 | 3 |
| 10 | 0x6bb0d8 | 0x6bb0df | 2 |
| 11 | 0x6bb0e0 | 0x6bb0f3 | 5 |
| 12 | 0x6bb0f4 | 0x6bb0fb | 2 |
| 13 | 0x6bb0fc | 0x6bb103 | 2 |
| 14 | 0x6bb104 | 0x6bb107 | 1 |
| 15 | 0x6bb108 | 0x6bb10f | 2 |
| 16 | 0x6bb110 | 0x6bb11b | 3 |
| 17 | 0x6bb11c | 0x6bb12b | 4 |
| 18 | 0x6bb12c | 0x6bb14f | 9 |
| 19 | 0x6bb150 | 0x6bb15b | 3 |
| 20 | 0x6bb15c | 0x6bb167 | 3 |
| 21 | 0x6bb168 | 0x6bb16f | 2 |
| 22 | 0x6bb170 | 0x6bb183 | 5 |
| 23 | 0x6bb184 | 0x6bb18b | 2 |
| 24 | 0x6bb18c | 0x6bb197 | 3 |
| 25 | 0x6bb198 | 0x6bb1a7 | 4 |
| 26 | 0x6bb1a8 | 0x6bb1cb | 9 |
| 27 | 0x6bb1cc | 0x6bb1f3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 3 | 13 |
| 12 | 14 |
| 3 | 15 |
| 3 | 16 |
| 3 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 17 | 21 |
| 20 | 22 |
| 22 | 23 |
| 17 | 24 |
| 17 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | this | CMentalState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31d840, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x319300, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31d840, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    ScanForEvents_caller["ScanForEvents"]
    ScanForEvents_caller --> Process
    CEventEditableResponse_callee["CEventEditableResponse"]
    Process -->|"call"| CEventEditableResponse_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    Process -->|"call"| CEventEditableResponse_callee
    Add_callee["Add"]
    Process -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    Process -->|"call"| _CEvent_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    Process -->|"call"| CEventEditableResponse_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    Process -->|"call"| CEventEditableResponse_callee
    Add_callee["Add"]
    Process -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    Process -->|"call"| _CEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForEvents` | `CEventScanner` | `0x6bbf94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x6bb0e4` | No | Yes | CEventEditableResponse |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x6bb120` | No | Yes | CEventEditableResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb144` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x31d840` | `0x6bb14c` | No | Yes | ~CEvent |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x6bb174` | No | Yes | CEventEditableResponse |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x6bb19c` | No | Yes | CEventEditableResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bb1c0` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x31d840` | `0x6bb1c8` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dab0` | — | — | INDIRECTION | No | Yes |
| `0x8e6300` | — | — | DATA | No | Yes |
| `0x6bc0d4` | CEventScanner::ScanForEvents | CEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CMentalState`

```mermaid
classDiagram
    class CMentalState {
        uint8 m_iAngerAtPlayer
        uint8 m_iLastAngerAtPlayer
        CTaskTimer m_angerTimer
        uint16 m_iHealth
        uint16 m_iLastHealth
        Process()
    }
    note "No inheritance relations found"
```

