# Function: `InformVehicleOccupants`

> **Qualified Name:** `CEventEditableResponse::InformVehicleOccupants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x542668` |
| **Signature** | `bool InformVehicleOccupants(CEventEditableResponse * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventEditableResponse` |
| **Class** | `CEventEditableResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x542668` .. `0x54279b` |

## Function Metadata

**Comment:**

Events.cpp:790
DWARF DIE: 7aefff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InformVehicleOccupants(CEventEditableResponse * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x542668
 * Qualified namespace: CEventEditableResponse
 * Class / struct (namespace): CEventEditableResponse
 * Signature: bool InformVehicleOccupants(CEventEditableResponse * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: long | long
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:790
   DWARF DIE: 7aefff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InformVehicleOccupants(CEventEditableResponse * this, CPed * pPed)
    */

bool __thiscall
CEventEditableResponse::InformVehicleOccupants(CEventEditableResponse *this,CPed *pPed)

{
  uint uVar1;
  CEvent *pCVar2;
  ulong uVar3;
  CVehicle *pCVar4;
  CPed *pCVar5;
  long lVar6;
  
  if (((((pPed->m_nPedFlags).field_0x1 & 1) != 0) &&
      (uVar1 = (*(this->super_CEvent)._vptr_CEvent[0xe])(this,pPed), (uVar1 & 1) != 0)) &&
     ((this->super_CEvent).field_0xd != '\0')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pDriver@[???]
                       Unresolved local var: int i@[???] */
    pCVar4 = pPed->m_pMyVehicle;
    pCVar5 = pCVar4->pDriver;
    if ((pCVar5 != (CPed *)0x0) && (pCVar5 != pPed)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CEventEditableResponse * pCopy@[???] */
      uVar1 = (*(this->super_CEvent)._vptr_CEvent[5])(this);
      pCVar2 = (CEvent *)(ulong)uVar1;
      *(undefined2 *)&pCVar2->field_0xe = 200;
      pCVar2->field_0xd = 0;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pCVar5->m_pPedIntelligence->m_eventGroup,pCVar2,false);
      (*pCVar2->_vptr_CEvent[1])(pCVar2);
    }
    uVar3 = (ulong)pCVar4->m_nMaxPassengers;
    if (pCVar4->m_nMaxPassengers != 0) {
      lVar6 = 0;
      do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPed * pPassenger@[???] */
        pCVar5 = pCVar4->pPassengers[lVar6];
        if ((pCVar5 != (CPed *)0x0) && (pCVar5 != pPed)) {
                    /* Begin: lexical_block_0_1_0
                       Unresolved local var: CEventEditableResponse * pCopy@[???] */
          uVar1 = (*(this->super_CEvent)._vptr_CEvent[5])(this);
          pCVar2 = (CEvent *)(ulong)uVar1;
          *(undefined2 *)&pCVar2->field_0xe = 200;
          pCVar2->field_0xd = 0;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&pCVar5->m_pPedIntelligence->m_eventGroup,pCVar2,false);
          (*pCVar2->_vptr_CEvent[1])(pCVar2);
          uVar3 = (ulong)pCVar4->m_nMaxPassengers;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < (long)uVar3);
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x542684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x542684` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x542684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000068, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54268c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x54268c` | **CBRANCH** | `` | `(ram, 0x542780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x54268c` | **INT_AND** | `(unique, 0x1000005f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x542690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 7 | `0x542690` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x542690` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54269c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54269c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5426a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x5426a4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 13 | `0x5426a4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x5426a4` | **CBRANCH** | `` | `(ram, 0x542780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5426a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x5426a8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5426a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000080, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5426ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x5426ac` | **CBRANCH** | `` | `(ram, 0x542780, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5426b0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x5426b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5426b4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5426b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5426b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x5426b8` | **CBRANCH** | `` | `(ram, 0x542708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5426bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 27 | `0x5426c0` | **CBRANCH** | `` | `(ram, 0x542708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5426c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 29 | `0x5426c4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5426c4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5426cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5426cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5426d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x5426d0` | **INT_ZEXT** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x5426d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 36 | `0x5426dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xc8, 2)` | Store value to memory address |
| 37 | `0x5426dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5426dc` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 39 | `0x5426e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x5426e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5426e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x5426e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5426f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5426f4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 45 | `0x5426f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 46 | `0x5426f8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x542700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x542700` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x542704` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x542708` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x542708` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x542708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x54270c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x54270c` | **CBRANCH** | `` | `(ram, 0x542780, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x542710` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x54271c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x54271c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x54271c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x54271c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x40b0, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x54271c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x542720` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x542720` | **CBRANCH** | `` | `(ram, 0x542770, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x542724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 64 | `0x542728` | **CBRANCH** | `` | `(ram, 0x542770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x54272c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 66 | `0x54272c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54272c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x542734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x542734` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x542738` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x542738` | **INT_ZEXT** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x542738` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 73 | `0x542740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0xc8, 2)` | Store value to memory address |
| 74 | `0x542740` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x542740` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 76 | `0x542744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x542744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x542748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x542748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x542754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x542758` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 82 | `0x54275c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 83 | `0x54275c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x542764` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x542764` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x542768` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 87 | `0x54276c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x54276c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x54276c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x542770` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 91 | `0x542770` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x54277c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100001a8, 8)` | Signed integer less-than (<) |
| 93 | `0x54277c` | **CBRANCH** | `` | `(ram, 0x54271c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x54277c` | **CAST** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x542798` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x542798` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 55 | 677 | 622 |
| pPed | (register, 0x4008, 8) | ? | — | 55 | 664 | 609 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 112 | 695 | 583 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 181 | 697 | 516 |
| uVar1 | (register, 0x4000, 4) | ? | — | 55 | 57 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 89 | 443 | 354 |
| uVar1 | (register, 0x4000, 4) | ? | — | 159 | 447 | 288 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 67 | 683 | 616 |
| uVar3 | (register, 0x4040, 8) | ? | — | 495 | 699 | 204 |
| uVar3 | (register, 0x4040, 8) | ? | — | 495 | 497 | 2 |
| uVar3 | (register, 0x4040, 8) | ? | — | 192 | 495 | 303 |
| uVar3 | (register, 0x4040, 8) | ? | — | 123 | 497 | 374 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 196 | 516 | 320 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 196 | 689 | 493 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 126 | 516 | 390 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 69 | 669 | 600 |
| pCVar5 | (register, 0x40d0, 8) | ? | — | 139 | 680 | 541 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventEditableResponse * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4040, 8) | 0x542770 | MULTIEQUAL@0x54271c, CAST@0x54277c |
| uVar3 | (register, 0x4040, 8) | 0x54271c | MULTIEQUAL@0x542770, MULTIEQUAL@0x542770 |
| lVar6 | (register, 0x40b8, 8) | 0x54271c | PTRADD@0x54271c, INT_ADD@0x542770 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 61

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x542668 | — |
| block_1 | BlockNode | B1 | 0x542690 | — |
| block_2 | BlockNode | B2 | 0x5426a8 | — |
| block_3 | BlockNode | B3 | 0x5426b0 | — |
| block_4 | BlockNode | B4 | 0x5426bc | — |
| block_5 | BlockNode | B5 | 0x5426c4 | — |
| block_6 | BlockNode | B6 | 0x542708 | — |
| block_7 | BlockNode | B7 | 0x542710 | — |
| block_8 | BlockNode | B8 | 0x54271c | — |
| block_9 | BlockNode | B9 | 0x542724 | — |
| block_10 | BlockNode | B10 | 0x54272c | — |
| block_11 | BlockNode | B11 | 0x542770 | — |
| block_12 | BlockNode | B12 | 0x542780 | — |
| stmt_0 | StmtNode | load | 0x542684 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x542684 | 1 |
| expr_3 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x542684 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000068, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54268c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005f, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x54268c | 4 |
| expr_9 | ExprNode | None (ram, 0x542780, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x54268c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x542690 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x542690 | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x542690 | 8 |
| expr_17 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x54269c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54269c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5426a0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_24 | StmtNode | assignment | 0x5426a4 | 12 |
| expr_25 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5426a4 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5426a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x542780, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5426a8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5426a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5426a8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000080, 8), (const, 0xd, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5426ac | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5426ac | 19 |
| expr_39 | ExprNode | None (ram, 0x542780, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x5426b0 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5426b0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5426b4 | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5426b4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x5a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5426b8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5426b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x542708, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5426bc | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5426c0 | 27 |
| expr_55 | ExprNode | None (ram, 0x542708, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x5426c4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5426c4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5426c4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5426cc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5426cc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x5426d0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5426d0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5426d0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x10000188, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5426dc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xc8, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x5426dc | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5426dc | 38 |
| expr_77 | ExprNode | (unique, 0x10000190, 8) (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | store | 0x5426e0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5426e0 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5426e4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5426e4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x538, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5426f0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x5426f4 | 44 |
| expr_89 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_90 | StmtNode | load | 0x5426f8 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5426f8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x542700 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x542700 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x542704 | 49 |
| expr_99 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | load | 0x542708 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x542708 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x542708 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x5ec, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54270c | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x54270c | 54 |
| expr_109 | ExprNode | None (ram, 0x542780, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x542710 | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x54271c | 56 |
| expr_113 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54271c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x54271c | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x54271c | 59 |
| expr_119 | ExprNode | (unique, 0x100000e8, 8) (register, 0x40b0, 8), (const, 0x5a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x54271c | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e8, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x542720 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x542720 | 62 |
| expr_125 | ExprNode | None (ram, 0x542770, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x542724 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x542728 | 64 |
| expr_129 | ExprNode | None (ram, 0x542770, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x54272c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54272c | 66 |
| expr_133 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54272c | 67 |
| expr_135 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x542734 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x542734 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x542738 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x542738 | 71 |
| expr_143 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x542738 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x10000198, 8) | — | — |
| stmt_146 | StmtNode | store | 0x542740 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0xc8, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x542740 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x542740 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | store | 0x542744 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x542744 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_156 | StmtNode | load | 0x542748 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x542748 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x40d0, 8), (const, 0x538, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x542754 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x542758 | 81 |
| expr_163 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_164 | StmtNode | load | 0x54275c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54275c | 83 |
| expr_167 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x542764 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x542764 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x542768 | 86 |
| expr_173 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | load | 0x54276c | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54276c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x54276c | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x5ec, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x542770 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x542770 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x54277c | 92 |
| expr_185 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100001a8, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x54277c | 93 |
| expr_187 | ExprNode | None (ram, 0x54271c, 1), (unique, 0x2400, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x54277c | 94 |
| expr_189 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | return | 0x542798 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x542798 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x542684 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x542684 | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x542684 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000068, 8), (const, 0x1, 8) | inferred |
| 3 | 0x54268c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000005f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005f, 1), (const, 0x0, 1) | inferred |
| 4 | 0x54268c | if ((unique, 0x30c00, 1)) goto (ram, 0x542780, 1) |  | (ram, 0x542780, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x54268c | (unique, 0x1000005f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x542690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 7 | 0x542690 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x542690 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54269c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54269c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5426a0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x5426a4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 13 | 0x5426a4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x5426a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x542780, 1) |  | (ram, 0x542780, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x5426a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x5426a8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5426a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000080, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000080, 8), (const, 0xd, 8) | inferred |
| 18 | 0x5426ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x5426ac | if ((unique, 0x31500, 1)) goto (ram, 0x542780, 1) |  | (ram, 0x542780, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x5426b0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x5426b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 22 | 0x5426b4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5426b4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x5a0, 8) | inferred |
| 24 | 0x5426b8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5426b8 | if ((unique, 0x31600, 1)) goto (ram, 0x542708, 1) |  | (ram, 0x542708, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x5426bc | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4008, 8) | inferred |
| 27 | 0x5426c0 | if ((register, 0x108, 1)) goto (ram, 0x542708, 1) |  | (ram, 0x542708, 1), (register, 0x108, 1) | inferred |
| 28 | 0x5426c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 29 | 0x5426c4 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5426c4 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5426cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5426cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 33 | 0x5426d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5426d0 | (unique, 0x10000188, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000188, 8) | (register, 0x4000, 4) | inferred |
| 35 | 0x5426d0 | (register, 0x4000, 8) = cast((unique, 0x10000188, 8)) | (register, 0x4000, 8) | (unique, 0x10000188, 8) | inferred |
| 36 | 0x5426dc | *((unique, 0x10000190, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0xc8, 2) | exact |
| 37 | 0x5426dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 38 | 0x5426dc | (unique, 0x10000190, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000190, 8) | (unique, 0xbe00, 8) | inferred |
| 39 | 0x5426e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 40 | 0x5426e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 41 | 0x5426e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x5426e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x538, 8) | inferred |
| 43 | 0x5426f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 44 | 0x5426f4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 45 | 0x5426f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 46 | 0x5426f8 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x542700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x542700 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x542704 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x542708 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x542708 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x542708 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x5ec, 8) | inferred |
| 53 | 0x54270c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 54 | 0x54270c | if ((unique, 0x31500, 1)) goto (ram, 0x542780, 1) |  | (ram, 0x542780, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x542710 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x54271c | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x54271c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 58 | 0x54271c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x54271c | (unique, 0x100000e8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x5a8, 8)) | (unique, 0x100000e8, 8) | (register, 0x40b0, 8), (const, 0x5a8, 8) | inferred |
| 60 | 0x54271c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 61 | 0x542720 | (unique, 0x31600, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x542720 | if ((unique, 0x31600, 1)) goto (ram, 0x542770, 1) |  | (ram, 0x542770, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x542724 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40d0, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x542728 | if ((register, 0x108, 1)) goto (ram, 0x542770, 1) |  | (ram, 0x542770, 1), (register, 0x108, 1) | inferred |
| 65 | 0x54272c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 66 | 0x54272c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x54272c | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 68 | 0x542734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x542734 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 70 | 0x542738 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x542738 | (unique, 0x10000198, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000198, 8) | (register, 0x4000, 4) | inferred |
| 72 | 0x542738 | (register, 0x4000, 8) = cast((unique, 0x10000198, 8)) | (register, 0x4000, 8) | (unique, 0x10000198, 8) | inferred |
| 73 | 0x542740 | *((unique, 0x100001a0, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0xc8, 2) | exact |
| 74 | 0x542740 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 75 | 0x542740 | (unique, 0x100001a0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001a0, 8) | (unique, 0xbe00, 8) | inferred |
| 76 | 0x542744 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 77 | 0x542744 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 78 | 0x542748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x542748 | (unique, 0xc200, 8) = ptrsub((register, 0x40d0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40d0, 8), (const, 0x538, 8) | inferred |
| 80 | 0x542754 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 81 | 0x542758 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 82 | 0x54275c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 83 | 0x54275c | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x542764 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x542764 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 86 | 0x542768 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x54276c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x54276c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 89 | 0x54276c | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x5ec, 8) | inferred |
| 90 | 0x542770 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 91 | 0x542770 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 92 | 0x54277c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100001a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100001a8, 8) | inferred |
| 93 | 0x54277c | if ((unique, 0x2400, 1)) goto (ram, 0x54271c, 1) |  | (ram, 0x54271c, 1), (unique, 0x2400, 1) | inferred |
| 94 | 0x54277c | (unique, 0x100001a8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001a8, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x542798 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x542798 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x542668\n0x54268c"]
    BB1["Block 1\n0x542690\n0x5426a4"]
    BB2["Block 2\n0x5426a8\n0x5426ac"]
    BB3["Block 3\n0x5426b0\n0x5426b8"]
    BB4["Block 4\n0x5426bc\n0x5426c0"]
    BB5["Block 5\n0x5426c4\n0x542704"]
    BB6["Block 6\n0x542708\n0x54270c"]
    BB7["Block 7\n0x542710\n0x542718"]
    BB8["Block 8\n0x54271c\n0x542720"]
    BB9["Block 9\n0x542724\n0x542728"]
    BB10["Block 10\n0x54272c\n0x54276c"]
    BB11["Block 11\n0x542770\n0x54277c"]
    BB12["Block 12\n0x542780\n0x542798"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x542668 | 0x54268c | 0 | 2 |
| 1 | 0x542690 | 0x5426a4 | 1 | 2 |
| 2 | 0x5426a8 | 0x5426ac | 1 | 2 |
| 3 | 0x5426b0 | 0x5426b8 | 1 | 2 |
| 4 | 0x5426bc | 0x5426c0 | 1 | 2 |
| 5 | 0x5426c4 | 0x542704 | 1 | 1 |
| 6 | 0x542708 | 0x54270c | 3 | 2 |
| 7 | 0x542710 | 0x542718 | 1 | 1 |
| 8 | 0x54271c | 0x542720 | 2 | 2 |
| 9 | 0x542724 | 0x542728 | 1 | 2 |
| 10 | 0x54272c | 0x54276c | 1 | 1 |
| 11 | 0x542770 | 0x54277c | 3 | 2 |
| 12 | 0x542780 | 0x542798 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x542668\n0x54268f"]
    BB1["Block 1\n0x542690\n0x5426a7"]
    BB2["Block 2\n0x5426a8\n0x5426af"]
    BB3["Block 3\n0x5426b0\n0x5426bb"]
    BB4["Block 4\n0x5426bc\n0x5426c3"]
    BB5["Block 5\n0x5426c4\n0x542707"]
    BB6["Block 6\n0x542708\n0x54270f"]
    BB7["Block 7\n0x542710\n0x54271b"]
    BB8["Block 8\n0x54271c\n0x542723"]
    BB9["Block 9\n0x542724\n0x54272b"]
    BB10["Block 10\n0x54272c\n0x54276f"]
    BB11["Block 11\n0x542770\n0x54277f"]
    BB12["Block 12\n0x542780\n0x54279b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x542668 | 0x54268f | 10 |
| 1 | 0x542690 | 0x5426a7 | 6 |
| 2 | 0x5426a8 | 0x5426af | 2 |
| 3 | 0x5426b0 | 0x5426bb | 3 |
| 4 | 0x5426bc | 0x5426c3 | 2 |
| 5 | 0x5426c4 | 0x542707 | 17 |
| 6 | 0x542708 | 0x54270f | 2 |
| 7 | 0x542710 | 0x54271b | 3 |
| 8 | 0x54271c | 0x542723 | 2 |
| 9 | 0x542724 | 0x54272b | 2 |
| 10 | 0x54272c | 0x54276f | 17 |
| 11 | 0x542770 | 0x54277f | 4 |
| 12 | 0x542780 | 0x54279b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventEditableResponse * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InformVehicleOccupants["InformVehicleOccupants"]
    InformVehicleOccupants_caller["InformVehicleOccupants"]
    InformVehicleOccupants_caller --> InformVehicleOccupants
    None_callee[""]
    InformVehicleOccupants --->|"indirect"| None_callee
    None_callee[""]
    InformVehicleOccupants --->|"indirect"| None_callee
    Add_callee["Add"]
    InformVehicleOccupants -->|"call"| Add_callee
    None_callee[""]
    InformVehicleOccupants --->|"indirect"| None_callee
    None_callee[""]
    InformVehicleOccupants --->|"indirect"| None_callee
    Add_callee["Add"]
    InformVehicleOccupants -->|"call"| Add_callee
    None_callee[""]
    InformVehicleOccupants --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InformVehicleOccupants` | `CEventEditableResponse` | `0x319310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5426a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5426d0` | Yes | No |  |
| `Add` | `CEventGroup` | `0x3196e0` | `0x5426f4` | No | Yes | Add |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x542704` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x542738` | Yes | No |  |
| `Add` | `CEventGroup` | `0x3196e0` | `0x542758` | No | Yes | Add |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x542768` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da38` | — | — | DATA | No | Yes |
| `0x31931c` | CEventEditableResponse::InformVehicleOccupants | CEventEditableResponse | COMPUTED_CALL | Yes | Yes |
| `0x874128` | — | — | INDIRECTION | No | Yes |
| `0x8beb48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CEventEditableResponse::InformVehicleOccupants | CEventEditableResponse | WRITE | Yes | Yes |

## Class Context: `CEventEditableResponse`

```mermaid
classDiagram
    class CEventEditableResponse {
        CEvent super_CEvent
        bool m_bWitnessedFirstHand
        int16 m_iTaskType
        int16 m_iFacialTaskType
        undefined ?
        CEventEditableResponse()
        InformVehicleOccupants()
        ComputeResponseTaskOfType()
        ComputeResponseTaskType()
        InformGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cc30`
