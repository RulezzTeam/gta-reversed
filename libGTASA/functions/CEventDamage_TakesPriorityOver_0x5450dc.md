# Function: `TakesPriorityOver`

> **Qualified Name:** `CEventDamage::TakesPriorityOver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5450dc` |
| **Signature** | `bool TakesPriorityOver(CEventDamage * this, CEvent * otherEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x5450dc` .. `0x54525b` |

## Function Metadata

**Comment:**

Events.cpp:2534
DWARF DIE: 7b3bac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TakesPriorityOver(CEventDamage * this, CEvent * otherEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5450dc
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: bool TakesPriorityOver(CEventDamage * this, CEvent * otherEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:2534
   DWARF DIE: 7b3bac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TakesPriorityOver(CEventDamage * this, CEvent * otherEvent) */

bool __thiscall CEventDamage::TakesPriorityOver(CEventDamage *this,CEvent *otherEvent)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  CPed *this_00;
  
  iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent);
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
  if ((((iVar2 == 0x42) && ((this->m_pedDamageResponse).m_bKilled != false)) &&
      ((this->super_CEventEditableResponse).super_CEvent.field_0xd != '\0')) ||
     ((((iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent), iVar2 == 0x3a &&
        ((this->m_pedDamageResponse).m_bKilled != false)) &&
       ((this->super_CEventEditableResponse).super_CEvent.field_0xd != '\0')) ||
      (((iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent), iVar2 == 8 &&
        ((this->m_pedDamageResponse).m_bKilled != false)) &&
       ((this->super_CEventEditableResponse).super_CEvent.field_0xd != '\0')))))) {
LAB_00545218:
    bVar1 = true;
  }
  else {
    this_00 = (CPed *)this->m_pInflictor;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((((this_00 == (CPed *)0x0) ||
         (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) != 3)) ||
        (bVar1 = CPed::IsPlayer(this_00), !bVar1)) ||
       (iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent), iVar2 != 9)) {
      iVar2 = (*otherEvent->_vptr_CEvent[2])(otherEvent);
      if (iVar2 == 9) {
        iVar2 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[0xb])(this);
        iVar4 = (*otherEvent->_vptr_CEvent[0xb])(otherEvent);
        if (iVar2 != iVar4) goto LAB_00545218;
      }
    }
    else {
                    /* Begin: lexical_block_4
                       Unresolved local var: CEntity * pOtherEventSource@[???] */
      uVar3 = (*otherEvent->_vptr_CEvent[0xb])(otherEvent);
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
      if (((CEntity *)(ulong)uVar3 != this->m_pInflictor) ||
         (((this->m_pedDamageResponse).m_bKilled != false &&
          ((this->super_CEventEditableResponse).super_CEvent.field_0xd != '\0'))))
      goto LAB_00545218;
    }
                    /* Begin: inline bool TakesPriorityOver(CEvent * this, CEvent * otherEvent) */
    iVar2 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[3])(this);
    iVar4 = (*otherEvent->_vptr_CEvent[3])(otherEvent);
    bVar1 = iVar4 <= iVar2;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5450f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 1 | `0x5450f0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5450fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5450fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x545100` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x545104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 6 | `0x545108` | **CBRANCH** | `` | `(ram, 0x54511c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x54510c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x54510c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54510c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x545110` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x545110` | **CBRANCH** | `` | `(ram, 0x54511c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x545114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x545114` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x545114` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x545114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000198, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x545118` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x545118` | **CBRANCH** | `` | `(ram, 0x545218, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x54511c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 19 | `0x54511c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x545124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x545124` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x545128` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x54512c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 24 | `0x545130` | **CBRANCH** | `` | `(ram, 0x545144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x545134` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x545134` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x545134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x545138` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x545138` | **CBRANCH** | `` | `(ram, 0x545144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x54513c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x54513c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x54513c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x54513c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b8, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x545140` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x545140` | **CBRANCH** | `` | `(ram, 0x545218, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x545144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 37 | `0x545144` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x54514c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x54514c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x545150` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x545154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 42 | `0x545158` | **CBRANCH** | `` | `(ram, 0x54516c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x54515c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x54515c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x54515c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x545160` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x545160` | **CBRANCH** | `` | `(ram, 0x54516c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x545164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x545164` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x545164` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x545164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d8, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x545168` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x545168` | **CBRANCH** | `` | `(ram, 0x545218, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x54516c` | **LOAD** | `(unique, 0x10000290, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x54516c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x54516c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 57 | `0x545170` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x545170` | **CBRANCH** | `` | `(ram, 0x5451d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x545174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x545174` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x545174` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x545174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x545178` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000298, 1), (const, 0x7, 1)` | Bitwise AND |
| 64 | `0x545178` | **CAST** | `(unique, 0x10000298, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 65 | `0x54517c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 66 | `0x545180` | **CBRANCH** | `` | `(ram, 0x5451d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x545184` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x545188` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 69 | `0x545188` | **CBRANCH** | `` | `(ram, 0x5451d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x54518c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 71 | `0x54518c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x545194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x545194` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x545198` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x54519c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 76 | `0x5451a0` | **CBRANCH** | `` | `(ram, 0x5451d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5451a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 78 | `0x5451a4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5451ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x5451ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5451b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x5451b0` | **INT_ZEXT** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x5451b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000299, 8)` | Type cast without changing bit representation |
| 84 | `0x5451b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x5451b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5451b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 87 | `0x5451bc` | **CBRANCH** | `` | `(ram, 0x545218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5451c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x5451c0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5451c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5451c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x5451c4` | **CBRANCH** | `` | `(ram, 0x545220, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5451c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x5451c8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5451c8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5451c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000210, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5451cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 98 | `0x5451cc` | **CBRANCH** | `` | `(ram, 0x545218, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5451d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 100 | `0x5451d4` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5451dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x5451dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5451e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x5451e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 105 | `0x5451e8` | **CBRANCH** | `` | `(ram, 0x545220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5451ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 107 | `0x5451ec` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5451ec` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5451ec` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5451f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x5451f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x5451f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x5451fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 114 | `0x5451fc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x545208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x545208` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x54520c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x545210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 119 | `0x545214` | **CBRANCH** | `` | `(ram, 0x545220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x545218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 121 | `0x54521c` | **BRANCH** | `` | `(ram, 0x54524c, 1)` | Unconditional jump to target address |
| 122 | `0x545220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 123 | `0x545220` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x545220` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x545220` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x545228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x545228` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x54522c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x545230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 130 | `0x545230` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x54523c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x54523c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x545240` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x545248` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 135 | `0x54524c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x5400, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x545258` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 137 | `0x545258` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 169 | 572 | 403 |
| iVar4 | (register, 0x4000, 4) | ? | — | 277 | 282 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 210 | 220 | 10 |
| otherEvent | (register, 0x4008, 8) | ? | — | 31 | 798 | 767 |
| this_00 | (register, 0x4000, 8) | ? | — | 116 | 832 | 716 |
| this | (register, 0x4000, 8) | ? | — | 201 | 797 | 596 |
| bVar1 | (unique, 0x5400, 1) | ? | — | 220 | 679 | 459 |
| bVar1 | (register, 0x4000, 1) | ? | — | 136 | 139 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 529 | 679 | 150 |
| bVar1 | (register, 0x4000, 1) | ? | — | 679 | 680 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 31 | 37 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 61 | 67 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 91 | 97 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 149 | 155 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 248 | 254 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 268 | 282 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 201 | 220 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| otherEvent | CEvent * | 1 |
| this | CEventDamage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54524c | COPY@0x545258 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 62

## Decompiler AST

Nodes: 298 | Edges: 297

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5450dc | — |
| block_1 | BlockNode | B1 | 0x54510c | — |
| block_2 | BlockNode | B2 | 0x545114 | — |
| block_3 | BlockNode | B3 | 0x54511c | — |
| block_4 | BlockNode | B4 | 0x545134 | — |
| block_5 | BlockNode | B5 | 0x54513c | — |
| block_6 | BlockNode | B6 | 0x545144 | — |
| block_7 | BlockNode | B7 | 0x54515c | — |
| block_8 | BlockNode | B8 | 0x545164 | — |
| block_9 | BlockNode | B9 | 0x54516c | — |
| block_10 | BlockNode | B10 | 0x545174 | — |
| block_11 | BlockNode | B11 | 0x545184 | — |
| block_12 | BlockNode | B12 | 0x54518c | — |
| block_13 | BlockNode | B13 | 0x5451d4 | — |
| block_14 | BlockNode | B14 | 0x5451ec | — |
| block_15 | BlockNode | B15 | 0x5451a4 | — |
| block_16 | BlockNode | B16 | 0x5451c0 | — |
| block_17 | BlockNode | B17 | 0x5451c8 | — |
| block_18 | BlockNode | B18 | 0x545218 | — |
| block_19 | BlockNode | B19 | 0x545220 | — |
| block_20 | BlockNode | B20 | 0x54524c | — |
| stmt_0 | StmtNode | load | 0x5450f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5450f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5450fc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5450fc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x545100 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x545104 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x545108 | 6 |
| expr_13 | ExprNode | None (ram, 0x54511c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x54510c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54510c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54510c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a0, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x545110 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x545110 | 11 |
| expr_23 | ExprNode | None (ram, 0x54511c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x545114 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x545114 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x545114 | 14 |
| expr_29 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x545114 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000198, 8), (const, 0xd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x545118 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x545118 | 17 |
| expr_35 | ExprNode | None (ram, 0x545218, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | load | 0x54511c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54511c | 19 |
| expr_39 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x545124 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x545124 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x545128 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54512c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x545130 | 24 |
| expr_49 | ExprNode | None (ram, 0x545144, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x545134 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x545134 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x545134 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x545138 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x545138 | 29 |
| expr_59 | ExprNode | None (ram, 0x545144, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x54513c | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x54513c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54513c | 32 |
| expr_65 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x54513c | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b8, 8), (const, 0xd, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x545140 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x545140 | 35 |
| expr_71 | ExprNode | None (ram, 0x545218, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | load | 0x545144 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x545144 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x54514c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x54514c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x545150 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x545154 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x545158 | 42 |
| expr_85 | ExprNode | None (ram, 0x54516c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x54515c | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54515c | 44 |
| expr_89 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54515c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x545160 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x545160 | 47 |
| expr_95 | ExprNode | None (ram, 0x54516c, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x545164 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x545164 | 49 |
| expr_99 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x545164 | 50 |
| expr_101 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x545164 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d8, 8), (const, 0xd, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x545168 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x545168 | 53 |
| expr_107 | ExprNode | None (ram, 0x545218, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | load | 0x54516c | 54 |
| expr_109 | ExprNode | (unique, 0x10000290, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54516c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x54516c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x10000290, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x545170 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x545170 | 58 |
| expr_117 | ExprNode | None (ram, 0x5451d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x545174 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x545174 | 60 |
| expr_121 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x545174 | 61 |
| expr_123 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x545174 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e8, 8), (const, 0x5a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x545178 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000298, 1), (const, 0x7, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x545178 | 64 |
| expr_129 | ExprNode | (unique, 0x10000298, 1) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x54517c | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x545180 | 66 |
| expr_133 | ExprNode | None (ram, 0x5451d4, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | call | 0x545184 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x545188 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x545188 | 69 |
| expr_139 | ExprNode | None (ram, 0x5451d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | load | 0x54518c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54518c | 71 |
| expr_143 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x545194 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x545194 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x545198 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54519c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x5451a0 | 76 |
| expr_153 | ExprNode | None (ram, 0x5451d4, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x5451a4 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5451a4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5451ac | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5451ac | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x5451b0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5451b0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5451b0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x10000299, 8) | — | — |
| stmt_168 | StmtNode | load | 0x5451b4 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5451b4 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5451b8 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x5451bc | 87 |
| expr_175 | ExprNode | None (ram, 0x545218, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | load | 0x5451c0 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5451c0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5451c0 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5451c4 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x5451c4 | 92 |
| expr_185 | ExprNode | None (ram, 0x545220, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | load | 0x5451c8 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5451c8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5451c8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5451c8 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000210, 8), (const, 0xd, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5451cc | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x5451cc | 98 |
| expr_197 | ExprNode | None (ram, 0x545218, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | load | 0x5451d4 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5451d4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x5451dc | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5451dc | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | call | 0x5451e0 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5451e4 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x5451e8 | 105 |
| expr_211 | ExprNode | None (ram, 0x545220, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5451ec | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5451ec | 107 |
| expr_215 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5451ec | 108 |
| expr_217 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5451ec | 109 |
| expr_219 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x5451f4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5451f4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x5451f8 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | load | 0x5451fc | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5451fc | 114 |
| expr_229 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x545208 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x545208 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x54520c | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x545210 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x545214 | 119 |
| expr_239 | ExprNode | None (ram, 0x545220, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x545218 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x54521c | 121 |
| expr_243 | ExprNode | None (ram, 0x54524c, 1) | — | — |
| stmt_244 | StmtNode | load | 0x545220 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x545220 | 123 |
| expr_247 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x545220 | 124 |
| expr_249 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x545220 | 125 |
| expr_251 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x545228 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x545228 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | call | 0x54522c | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | load | 0x545230 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x545230 | 130 |
| expr_261 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x54523c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x54523c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x545240 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x545248 | 134 |
| expr_269 | ExprNode | (unique, 0x5400, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x54524c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (unique, 0x5400, 1), (register, 0x4000, 1) | — | — |
| stmt_272 | StmtNode | return | 0x545258 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x545258 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5450f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 1 | 0x5450f0 | (unique, 0x10000098, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5450fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5450fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 4 | 0x545100 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x545104 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 6 | 0x545108 | if ((register, 0x108, 1)) goto (ram, 0x54511c, 1) |  | (ram, 0x54511c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x54510c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x54510c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x54510c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a0, 8), (const, 0x8, 8) | inferred |
| 10 | 0x545110 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x545110 | if ((unique, 0x31500, 1)) goto (ram, 0x54511c, 1) |  | (ram, 0x54511c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x545114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x545114 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x545114 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x545114 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000198, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000198, 8), (const, 0xd, 8) | inferred |
| 16 | 0x545118 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x545118 | if ((unique, 0x31300, 1)) goto (ram, 0x545218, 1) |  | (ram, 0x545218, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x54511c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 19 | 0x54511c | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x545124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x545124 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x545128 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x54512c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x545130 | if ((register, 0x108, 1)) goto (ram, 0x545144, 1) |  | (ram, 0x545144, 1), (register, 0x108, 1) | inferred |
| 25 | 0x545134 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x545134 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 27 | 0x545134 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 28 | 0x545138 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x545138 | if ((unique, 0x31500, 1)) goto (ram, 0x545144, 1) |  | (ram, 0x545144, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x54513c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x54513c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x54513c | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 33 | 0x54513c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b8, 8), (const, 0xd, 8) | inferred |
| 34 | 0x545140 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x545140 | if ((unique, 0x31300, 1)) goto (ram, 0x545218, 1) |  | (ram, 0x545218, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x545144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 37 | 0x545144 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x54514c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x54514c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x545150 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x545154 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 42 | 0x545158 | if ((register, 0x108, 1)) goto (ram, 0x54516c, 1) |  | (ram, 0x54516c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x54515c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x54515c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 45 | 0x54515c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 46 | 0x545160 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x545160 | if ((unique, 0x31500, 1)) goto (ram, 0x54516c, 1) |  | (ram, 0x54516c, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x545164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x545164 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x545164 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 51 | 0x545164 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d8, 8), (const, 0xd, 8) | inferred |
| 52 | 0x545168 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x545168 | if ((unique, 0x31300, 1)) goto (ram, 0x545218, 1) |  | (ram, 0x545218, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x54516c | (unique, 0x10000290, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000290, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x54516c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x54516c | (register, 0x4000, 8) = cast((unique, 0x10000290, 8)) | (register, 0x4000, 8) | (unique, 0x10000290, 8) | inferred |
| 57 | 0x545170 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x545170 | if ((unique, 0x31600, 1)) goto (ram, 0x5451d4, 1) |  | (ram, 0x5451d4, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x545174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x545174 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x545174 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 62 | 0x545174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e8, 8), (const, 0x5a, 8) | inferred |
| 63 | 0x545178 | (unique, 0x24300, 1) = int_and((unique, 0x10000298, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000298, 1), (const, 0x7, 1) | inferred |
| 64 | 0x545178 | (unique, 0x10000298, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000298, 1) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x54517c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 66 | 0x545180 | if ((register, 0x108, 1)) goto (ram, 0x5451d4, 1) |  | (ram, 0x5451d4, 1), (register, 0x108, 1) | inferred |
| 67 | 0x545184 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x545188 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 69 | 0x545188 | if ((unique, 0x30c00, 1)) goto (ram, 0x5451d4, 1) |  | (ram, 0x5451d4, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x54518c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 71 | 0x54518c | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x545194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x545194 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 74 | 0x545198 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x54519c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 76 | 0x5451a0 | if ((register, 0x108, 1)) goto (ram, 0x5451d4, 1) |  | (ram, 0x5451d4, 1), (register, 0x108, 1) | inferred |
| 77 | 0x5451a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 78 | 0x5451a4 | (unique, 0x10000130, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5451ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x5451ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 81 | 0x5451b0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x5451b0 | (unique, 0x10000299, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000299, 8) | (register, 0x4000, 4) | inferred |
| 83 | 0x5451b0 | (register, 0x4000, 8) = cast((unique, 0x10000299, 8)) | (register, 0x4000, 8) | (unique, 0x10000299, 8) | inferred |
| 84 | 0x5451b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x5451b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 86 | 0x5451b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x5451bc | if ((register, 0x108, 1)) goto (ram, 0x545218, 1) |  | (ram, 0x545218, 1), (register, 0x108, 1) | inferred |
| 88 | 0x5451c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x5451c0 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 90 | 0x5451c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 91 | 0x5451c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 92 | 0x5451c4 | if ((unique, 0x31500, 1)) goto (ram, 0x545220, 1) |  | (ram, 0x545220, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x5451c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x5451c8 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5451c8 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5451c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000210, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000210, 8), (const, 0xd, 8) | inferred |
| 97 | 0x5451cc | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 98 | 0x5451cc | if ((unique, 0x31300, 1)) goto (ram, 0x545218, 1) |  | (ram, 0x545218, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x5451d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 100 | 0x5451d4 | (unique, 0x10000160, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5451dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x5451dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 103 | 0x5451e0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 104 | 0x5451e4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 105 | 0x5451e8 | if ((register, 0x108, 1)) goto (ram, 0x545220, 1) |  | (ram, 0x545220, 1), (register, 0x108, 1) | inferred |
| 106 | 0x5451ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 107 | 0x5451ec | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5451ec | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5451ec | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5451f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x5451f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 112 | 0x5451f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x5451fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 114 | 0x5451fc | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x545208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x545208 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 117 | 0x54520c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 118 | 0x545210 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 119 | 0x545214 | if ((register, 0x108, 1)) goto (ram, 0x545220, 1) |  | (ram, 0x545220, 1), (register, 0x108, 1) | inferred |
| 120 | 0x545218 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 121 | 0x54521c | branch((ram, 0x54524c, 1)) |  | (ram, 0x54524c, 1) | inferred |
| 122 | 0x545220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 123 | 0x545220 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x545220 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 125 | 0x545220 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 126 | 0x545228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x545228 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 128 | 0x54522c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x545230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 130 | 0x545230 | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x54523c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x54523c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 133 | 0x545240 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 134 | 0x545248 | (unique, 0x5400, 1) = int_slessequal((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5400, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 135 | 0x54524c | (register, 0x4000, 1) = phi((unique, 0x5400, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x5400, 1), (register, 0x4000, 1) | inferred |
| 136 | 0x545258 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 137 | 0x545258 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x5450dc\n0x545108"]
    BB1["Block 1\n0x54510c\n0x545110"]
    BB2["Block 2\n0x545114\n0x545118"]
    BB3["Block 3\n0x54511c\n0x545130"]
    BB4["Block 4\n0x545134\n0x545138"]
    BB5["Block 5\n0x54513c\n0x545140"]
    BB6["Block 6\n0x545144\n0x545158"]
    BB7["Block 7\n0x54515c\n0x545160"]
    BB8["Block 8\n0x545164\n0x545168"]
    BB9["Block 9\n0x54516c\n0x545170"]
    BB10["Block 10\n0x545174\n0x545180"]
    BB11["Block 11\n0x545184\n0x545188"]
    BB12["Block 12\n0x54518c\n0x5451a0"]
    BB13["Block 13\n0x5451d4\n0x5451e8"]
    BB14["Block 14\n0x5451ec\n0x545214"]
    BB15["Block 15\n0x5451a4\n0x5451bc"]
    BB16["Block 16\n0x5451c0\n0x5451c4"]
    BB17["Block 17\n0x5451c8\n0x5451cc"]
    BB18["Block 18\n0x545218\n0x54521c"]
    BB19["Block 19\n0x545220\n0x545248"]
    BB20["Block 20\n0x54524c\n0x545258"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5450dc | 0x545108 | 0 | 2 |
| 1 | 0x54510c | 0x545110 | 1 | 2 |
| 2 | 0x545114 | 0x545118 | 1 | 2 |
| 3 | 0x54511c | 0x545130 | 3 | 2 |
| 4 | 0x545134 | 0x545138 | 1 | 2 |
| 5 | 0x54513c | 0x545140 | 1 | 2 |
| 6 | 0x545144 | 0x545158 | 3 | 2 |
| 7 | 0x54515c | 0x545160 | 1 | 2 |
| 8 | 0x545164 | 0x545168 | 1 | 2 |
| 9 | 0x54516c | 0x545170 | 3 | 2 |
| 10 | 0x545174 | 0x545180 | 1 | 2 |
| 11 | 0x545184 | 0x545188 | 1 | 2 |
| 12 | 0x54518c | 0x5451a0 | 1 | 2 |
| 13 | 0x5451d4 | 0x5451e8 | 4 | 2 |
| 14 | 0x5451ec | 0x545214 | 1 | 2 |
| 15 | 0x5451a4 | 0x5451bc | 1 | 2 |
| 16 | 0x5451c0 | 0x5451c4 | 1 | 2 |
| 17 | 0x5451c8 | 0x5451cc | 1 | 2 |
| 18 | 0x545218 | 0x54521c | 6 | 1 |
| 19 | 0x545220 | 0x545248 | 4 | 1 |
| 20 | 0x54524c | 0x545258 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5450dc\n0x54510b"]
    BB1["Block 1\n0x54510c\n0x545113"]
    BB2["Block 2\n0x545114\n0x54511b"]
    BB3["Block 3\n0x54511c\n0x545133"]
    BB4["Block 4\n0x545134\n0x54513b"]
    BB5["Block 5\n0x54513c\n0x545143"]
    BB6["Block 6\n0x545144\n0x54515b"]
    BB7["Block 7\n0x54515c\n0x545163"]
    BB8["Block 8\n0x545164\n0x54516b"]
    BB9["Block 9\n0x54516c\n0x545173"]
    BB10["Block 10\n0x545174\n0x545183"]
    BB11["Block 11\n0x545184\n0x54518b"]
    BB12["Block 12\n0x54518c\n0x5451a3"]
    BB13["Block 13\n0x5451a4\n0x5451bf"]
    BB14["Block 14\n0x5451c0\n0x5451c7"]
    BB15["Block 15\n0x5451c8\n0x5451cf"]
    BB16["Block 16\n0x5451d0\n0x5451d3"]
    BB17["Block 17\n0x5451d4\n0x5451eb"]
    BB18["Block 18\n0x5451ec\n0x545217"]
    BB19["Block 19\n0x545218\n0x54521f"]
    BB20["Block 20\n0x545220\n0x54524b"]
    BB21["Block 21\n0x54524c\n0x54525b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5450dc | 0x54510b | 12 |
| 1 | 0x54510c | 0x545113 | 2 |
| 2 | 0x545114 | 0x54511b | 2 |
| 3 | 0x54511c | 0x545133 | 6 |
| 4 | 0x545134 | 0x54513b | 2 |
| 5 | 0x54513c | 0x545143 | 2 |
| 6 | 0x545144 | 0x54515b | 6 |
| 7 | 0x54515c | 0x545163 | 2 |
| 8 | 0x545164 | 0x54516b | 2 |
| 9 | 0x54516c | 0x545173 | 2 |
| 10 | 0x545174 | 0x545183 | 4 |
| 11 | 0x545184 | 0x54518b | 2 |
| 12 | 0x54518c | 0x5451a3 | 6 |
| 13 | 0x5451a4 | 0x5451bf | 7 |
| 14 | 0x5451c0 | 0x5451c7 | 2 |
| 15 | 0x5451c8 | 0x5451cf | 2 |
| 16 | 0x5451d0 | 0x5451d3 | 1 |
| 17 | 0x5451d4 | 0x5451eb | 6 |
| 18 | 0x5451ec | 0x545217 | 11 |
| 19 | 0x545218 | 0x54521f | 2 |
| 20 | 0x545220 | 0x54524b | 11 |
| 21 | 0x54524c | 0x54525b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 0 | 18 |
| 9 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | otherEvent | CEvent * |
| parameter | this | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TakesPriorityOver["TakesPriorityOver"]
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    TakesPriorityOver -->|"call"| IsPlayer_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
    None_callee[""]
    TakesPriorityOver --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545100` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545128` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545150` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x545184` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545198` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5451b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5451e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5451f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54520c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54522c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x545240` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8742f8` | — | — | INDIRECTION | No | Yes |
| `0x8bf268` | — | — | DATA | No | Yes |
| `0x92d0e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventDamage::TakesPriorityOver | CEventDamage | WRITE | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
