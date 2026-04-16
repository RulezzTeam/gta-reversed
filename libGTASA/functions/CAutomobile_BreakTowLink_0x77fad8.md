# Function: `BreakTowLink`

> **Qualified Name:** `CAutomobile::BreakTowLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77fad8` |
| **Signature** | `bool BreakTowLink(CAutomobile * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x77fad8` .. `0x77fb97` |

## Function Metadata

**Comment:**

Automobile.cpp:10806
DWARF DIE: 10dc031
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BreakTowLink(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77fad8
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool BreakTowLink(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: byte | byte
 * TYPE: CVehicle * * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10806
   DWARF DIE: 10dc031
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BreakTowLink(CAutomobile * this) */

bool __thiscall CAutomobile::BreakTowLink(CAutomobile *this)

{
  CVehicle **ppAddress;
  byte bVar1;
  CEntityInfo CVar2;
  bool bVar3;
  CVehicle *this_00;
  CPed *this_01;
  CEntityInfo CVar4;
  
  this_00 = (this->super_CVehicle).m_pTowingVehicle;
  if (this_00 != (CVehicle *)0x0) {
    ppAddress = &(this->super_CVehicle).m_pTowingVehicle;
    if (this_00->m_pVehicleBeingTowed != (CVehicle *)0x0) {
      CEntity::CleanUpOldReference
                ((CEntity *)this_00->m_pVehicleBeingTowed,(CEntity **)&this_00->m_pVehicleBeingTowed
                );
      (*ppAddress)->m_pVehicleBeingTowed = (CVehicle *)0x0;
      this_00 = *ppAddress;
    }
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
    *ppAddress = (CVehicle *)0x0;
  }
  CVar4 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  if (((byte)CVar4 & 0xf0) == 0x50) {
    this_01 = (this->super_CVehicle).pDriver;
    if (this_01 == (CPed *)0x0) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      bVar1 = (byte)CVar4 & 7;
      if (1.0 <= (this->super_CVehicle).m_nHealth) {
        CVar4 = (CEntityInfo)(bVar1 | 0x20);
      }
      else {
        CVar4 = (CEntityInfo)(bVar1 | 0x28);
      }
    }
    else {
      bVar3 = CPed::IsPlayer(this_01);
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      CVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      CVar4 = (CEntityInfo)((byte)CVar2 & 7);
      if (!bVar3) {
        CVar4 = (CEntityInfo)((byte)CVar2 & 7 | 0x18);
      }
    }
    bVar3 = true;
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_info = CVar4;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77fae8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x77fae8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77fae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002e, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77faec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x77faec` | **CBRANCH** | `` | `(ram, 0x77fb20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x77faf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x77faf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x77faf4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x77faf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000046, 8), (const, 0x638, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x77faf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x77faf8` | **CBRANCH** | `` | `(ram, 0x77fb14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x77fafc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77fb04` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000152, 8), (unique, 0x1000015a, 8)` | Direct function call |
| 13 | `0x77fb04` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x77fb04` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x77fb08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 16 | `0x77fb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x77fb0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77fb10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 19 | `0x77fb14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x77fb18` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000162, 8), (unique, 0x1000016a, 8)` | Direct function call |
| 21 | `0x77fb18` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x77fb18` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x77fb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x77fb20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x77fb20` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x77fb20` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000066, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77fb20` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x77fb20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x77fb24` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000172, 1), (const, 0xf0, 1)` | Bitwise AND |
| 30 | `0x77fb24` | **CAST** | `(unique, 0x10000172, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 31 | `0x77fb28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x50, 1)` | Integer equality comparison (==) |
| 32 | `0x77fb2c` | **CBRANCH** | `` | `(ram, 0x77fb58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x77fb30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x77fb30` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x77fb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000076, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x77fb34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x77fb34` | **CBRANCH** | `` | `(ram, 0x77fb60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x77fb38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x77fb3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x77fb3c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x77fb3c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x77fb3c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x77fb3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000116, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x77fb48` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000176, 1), (const, 0x7, 1)` | Bitwise AND |
| 45 | `0x77fb48` | **CAST** | `(unique, 0x10000176, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 46 | `0x77fb4c` | **INT_AND** | `(unique, 0x2a400, 1)` | `(unique, 0x10000177, 1), (const, 0x7, 1)` | Bitwise AND |
| 47 | `0x77fb4c` | **INT_OR** | `(unique, 0x2a700, 1)` | `(unique, 0x2a400, 1), (const, 0x18, 1)` | Bitwise OR |
| 48 | `0x77fb4c` | **CAST** | `(unique, 0x10000177, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 49 | `0x77fb50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 50 | `0x77fb50` | **BOOL_NEGATE** | `(unique, 0x1000002c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 51 | `0x77fb50` | **COPY** | `(unique, 0x10000150, 1)` | `(unique, 0x10000178, 1)` | Direct copy/assignment of a value |
| 52 | `0x77fb50` | **COPY** | `(unique, 0x10000151, 1)` | `(unique, 0x10000179, 1)` | Direct copy/assignment of a value |
| 53 | `0x77fb50` | **CAST** | `(unique, 0x10000178, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 54 | `0x77fb50` | **CAST** | `(unique, 0x10000179, 1)` | `(unique, 0x2a700, 1)` | Type cast without changing bit representation |
| 55 | `0x77fb58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x77fb5c` | **BRANCH** | `` | `(ram, 0x77fb8c, 1)` | Unconditional jump to target address |
| 57 | `0x77fb60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x77fb60` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x77fb60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x77fb68` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000173, 1), (const, 0x7, 1)` | Bitwise AND |
| 61 | `0x77fb68` | **CAST** | `(unique, 0x10000173, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 62 | `0x77fb6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 63 | `0x77fb70` | **CBRANCH** | `` | `(ram, 0x77fb80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x77fb78` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Bitwise OR |
| 65 | `0x77fb7c` | **BRANCH** | `` | `(ram, 0x77fb84, 1)` | Unconditional jump to target address |
| 66 | `0x77fb7c` | **COPY** | `(unique, 0x1000014e, 1)` | `(unique, 0x10000175, 1)` | Direct copy/assignment of a value |
| 67 | `0x77fb7c` | **CAST** | `(unique, 0x10000175, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |
| 68 | `0x77fb80` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Bitwise OR |
| 69 | `0x77fb80` | **COPY** | `(unique, 0x1000014f, 1)` | `(unique, 0x10000174, 1)` | Direct copy/assignment of a value |
| 70 | `0x77fb80` | **CAST** | `(unique, 0x10000174, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 71 | `0x77fb84` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000014e, 1), (unique, 0x1000014f, 1), (unique, 0x10000150...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x77fb84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x77fb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 74 | `0x77fb88` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x77fb88` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x77fb88` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x77fb88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000126, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x77fb8c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x77fb94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 80 | `0x77fb94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 498 | 513 | 15 |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 82 | 547 | 465 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 157 | 492 | 335 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 46 | 541 | 495 |
| CVar4 | (unique, 0x4a100, 1) | ? | — | 59 | 543 | 484 |
| CVar4 | (unique, 0x1000014e, 1) | ? | — | 448 | 534 | 86 |
| CVar4 | (unique, 0x1000014f, 1) | ? | — | 448 | 535 | 87 |
| CVar4 | (unique, 0x10000150, 1) | ? | — | 448 | 536 | 88 |
| CVar4 | (unique, 0x10000151, 1) | ? | — | 448 | 537 | 89 |
| CVar4 | (register, 0x4040, 1) | ? | — | 113 | 448 | 335 |
| this_01 | (register, 0x4000, 8) | ? | — | 76 | 80 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 309 | 540 | 231 |
| this_00 | (register, 0x4000, 8) | ? | — | 21 | 503 | 482 |
| this_00 | (register, 0x4000, 8) | ? | — | 51 | 309 | 258 |
| bVar3 | (register, 0x4000, 1) | ? | — | 298 | 497 | 199 |
| bVar3 | (register, 0x4000, 1) | ? | — | 495 | 497 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 496 | 497 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 80 | 493 | 413 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar4 | (register, 0x4040, 1) | 0x77fb84 | STORE@0x77fb88 |
| this_00 | (register, 0x4000, 8) | 0x77fb14 | CAST@0x77fb18 |
| bVar3 | (register, 0x4000, 1) | 0x77fb8c | COPY@0x77fb94 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 51

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77fad8 | — |
| block_1 | BlockNode | B1 | 0x77faf0 | — |
| block_2 | BlockNode | B2 | 0x77fafc | — |
| block_3 | BlockNode | B3 | 0x77fb14 | — |
| block_4 | BlockNode | B4 | 0x77fb20 | — |
| block_5 | BlockNode | B5 | 0x77fb58 | — |
| block_6 | BlockNode | B6 | 0x77fb30 | — |
| block_7 | BlockNode | B7 | 0x77fb60 | — |
| block_8 | BlockNode | B8 | 0x77fb80 | — |
| block_9 | BlockNode | B9 | 0x77fb74 | — |
| block_10 | BlockNode | B10 | 0x77fb38 | — |
| block_11 | BlockNode | B11 | 0x77fb50 | — |
| block_12 | BlockNode | B12 | 0x77fb84 | — |
| block_13 | BlockNode | B13 | 0x77fb8c | — |
| stmt_0 | StmtNode | load | 0x77fae8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77fae8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77fae8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002e, 8), (const, 0x638, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77faec | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x77faec | 4 |
| expr_9 | ExprNode | None (ram, 0x77fb20, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x77faf0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x77faf0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x640, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x77faf4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77faf4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000046, 8), (const, 0x638, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77faf8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x77faf8 | 10 |
| expr_21 | ExprNode | None (ram, 0x77fb14, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x77fafc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x640, 8) | — | — |
| stmt_24 | StmtNode | call | 0x77fb04 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77fb04 | 13 |
| expr_27 | ExprNode | (unique, 0x10000152, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77fb04 | 14 |
| expr_29 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | load | 0x77fb08 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | store | 0x77fb0c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77fb0c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x640, 8) | — | — |
| stmt_36 | StmtNode | load | 0x77fb10 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77fb14 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x77fb18 | 20 |
| expr_41 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000162, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x77fb18 | 21 |
| expr_43 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x77fb18 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | store | 0x77fb1c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x77fb20 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77fb20 | 25 |
| expr_51 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77fb20 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x77fb20 | 27 |
| expr_55 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x77fb20 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000106, 8), (const, 0x5a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x77fb24 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000172, 1), (const, 0xf0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x77fb24 | 30 |
| expr_61 | ExprNode | (unique, 0x10000172, 1) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x77fb28 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x50, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x77fb2c | 32 |
| expr_65 | ExprNode | None (ram, 0x77fb58, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x77fb30 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x77fb30 | 34 |
| expr_69 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x77fb30 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000076, 8), (const, 0x5a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77fb34 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x77fb34 | 37 |
| expr_75 | ExprNode | None (ram, 0x77fb60, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x77fb38 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x77fb3c | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x77fb3c | 40 |
| expr_81 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x77fb3c | 41 |
| expr_83 | ExprNode | (unique, 0x100000de, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x77fb3c | 42 |
| expr_85 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x77fb3c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000116, 8), (const, 0x5a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x77fb48 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000176, 1), (const, 0x7, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x77fb48 | 45 |
| expr_91 | ExprNode | (unique, 0x10000176, 1) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x77fb4c | 46 |
| expr_93 | ExprNode | (unique, 0x2a400, 1) (unique, 0x10000177, 1), (const, 0x7, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x77fb4c | 47 |
| expr_95 | ExprNode | (unique, 0x2a700, 1) (unique, 0x2a400, 1), (const, 0x18, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x77fb4c | 48 |
| expr_97 | ExprNode | (unique, 0x10000177, 1) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x77fb50 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x77fb50 | 50 |
| expr_101 | ExprNode | (unique, 0x1000002c, 1) (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x77fb50 | 51 |
| expr_103 | ExprNode | (unique, 0x10000150, 1) (unique, 0x10000178, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x77fb50 | 52 |
| expr_105 | ExprNode | (unique, 0x10000151, 1) (unique, 0x10000179, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x77fb50 | 53 |
| expr_107 | ExprNode | (unique, 0x10000178, 1) (unique, 0x24300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x77fb50 | 54 |
| expr_109 | ExprNode | (unique, 0x10000179, 1) (unique, 0x2a700, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x77fb58 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x77fb5c | 56 |
| expr_113 | ExprNode | None (ram, 0x77fb8c, 1) | — | — |
| stmt_114 | StmtNode | load | 0x77fb60 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77fb60 | 58 |
| expr_117 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77fb60 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8), (const, 0x634, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x77fb68 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000173, 1), (const, 0x7, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x77fb68 | 61 |
| expr_123 | ExprNode | (unique, 0x10000173, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x77fb6c | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x77fb70 | 63 |
| expr_127 | ExprNode | None (ram, 0x77fb80, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x77fb78 | 64 |
| expr_129 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x77fb7c | 65 |
| expr_131 | ExprNode | None (ram, 0x77fb84, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x77fb7c | 66 |
| expr_133 | ExprNode | (unique, 0x1000014e, 1) (unique, 0x10000175, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x77fb7c | 67 |
| expr_135 | ExprNode | (unique, 0x10000175, 1) (unique, 0x5a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x77fb80 | 68 |
| expr_137 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x77fb80 | 69 |
| expr_139 | ExprNode | (unique, 0x1000014f, 1) (unique, 0x10000174, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x77fb80 | 70 |
| expr_141 | ExprNode | (unique, 0x10000174, 1) (unique, 0x59b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x77fb84 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 1) (unique, 0x1000014e, 1), (unique, 0x1000014f, 1), (uniq... | — | — |
| stmt_144 | StmtNode | assignment | 0x77fb84 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | store | 0x77fb88 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x77fb88 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x77fb88 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x77fb88 | 76 |
| expr_153 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x77fb88 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000126, 8), (const, 0x5a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x77fb8c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | return | 0x77fb94 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x77fb94 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77fae8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x77fae8 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77fae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0x638, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002e, 8), (const, 0x638, 8) | inferred |
| 3 | 0x77faec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77faec | if ((unique, 0x31600, 1)) goto (ram, 0x77fb20, 1) |  | (ram, 0x77fb20, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x77faf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x77faf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 7 | 0x77faf4 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x77faf4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x638, 8)) | (unique, 0x23700, 8) | (unique, 0x10000046, 8), (const, 0x638, 8) | inferred |
| 9 | 0x77faf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x77faf8 | if ((unique, 0x31600, 1)) goto (ram, 0x77fb14, 1) |  | (ram, 0x77fb14, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x77fafc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x640, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x640, 8) | inferred |
| 12 | 0x77fb04 | (ram, 0x32e120, 8)((unique, 0x10000152, 8), (unique, 0x1000015a, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | inferred |
| 13 | 0x77fb04 | (unique, 0x10000152, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000152, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x77fb04 | (unique, 0x1000015a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015a, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x77fb08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 16 | 0x77fb0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x77fb0c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x640, 8) | inferred |
| 18 | 0x77fb10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 19 | 0x77fb14 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x77fb18 | (ram, 0x32e120, 8)((unique, 0x10000162, 8), (unique, 0x1000016a, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000162, 8), (unique, 0x1000016a, 8) | inferred |
| 21 | 0x77fb18 | (unique, 0x10000162, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x77fb18 | (unique, 0x1000016a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016a, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x77fb1c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 24 | 0x77fb20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x77fb20 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x77fb20 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000066, 8), (const, 0x0, 8) | inferred |
| 27 | 0x77fb20 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 28 | 0x77fb20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000106, 8), (const, 0x5a, 8) | inferred |
| 29 | 0x77fb24 | (unique, 0x24300, 1) = int_and((unique, 0x10000172, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x10000172, 1), (const, 0xf0, 1) | inferred |
| 30 | 0x77fb24 | (unique, 0x10000172, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000172, 1) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x77fb28 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x50, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x50, 1) | inferred |
| 32 | 0x77fb2c | if ((register, 0x108, 1)) goto (ram, 0x77fb58, 1) |  | (ram, 0x77fb58, 1), (register, 0x108, 1) | inferred |
| 33 | 0x77fb30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x77fb30 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x77fb30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000076, 8), (const, 0x5a0, 8) | inferred |
| 36 | 0x77fb34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x77fb34 | if ((unique, 0x31600, 1)) goto (ram, 0x77fb60, 1) |  | (ram, 0x77fb60, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x77fb38 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x77fb3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x77fb3c | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x77fb3c | (unique, 0x100000de, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 42 | 0x77fb3c | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 43 | 0x77fb3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000116, 8), (const, 0x5a, 8) | inferred |
| 44 | 0x77fb48 | (unique, 0x24300, 1) = int_and((unique, 0x10000176, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000176, 1), (const, 0x7, 1) | inferred |
| 45 | 0x77fb48 | (unique, 0x10000176, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000176, 1) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x77fb4c | (unique, 0x2a400, 1) = int_and((unique, 0x10000177, 1), (const, 0x7, 1)) | (unique, 0x2a400, 1) | (unique, 0x10000177, 1), (const, 0x7, 1) | inferred |
| 47 | 0x77fb4c | (unique, 0x2a700, 1) = int_or((unique, 0x2a400, 1), (const, 0x18, 1)) | (unique, 0x2a700, 1) | (unique, 0x2a400, 1), (const, 0x18, 1) | inferred |
| 48 | 0x77fb4c | (unique, 0x10000177, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000177, 1) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x77fb50 | if ((unique, 0x1000002c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000002c, 1) | inferred |
| 50 | 0x77fb50 | (unique, 0x1000002c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002c, 1) | (register, 0x4000, 1) | inferred |
| 51 | 0x77fb50 | (unique, 0x10000150, 1) = copy((unique, 0x10000178, 1)) | (unique, 0x10000150, 1) | (unique, 0x10000178, 1) | inferred |
| 52 | 0x77fb50 | (unique, 0x10000151, 1) = copy((unique, 0x10000179, 1)) | (unique, 0x10000151, 1) | (unique, 0x10000179, 1) | inferred |
| 53 | 0x77fb50 | (unique, 0x10000178, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000178, 1) | (unique, 0x24300, 1) | inferred |
| 54 | 0x77fb50 | (unique, 0x10000179, 1) = cast((unique, 0x2a700, 1)) | (unique, 0x10000179, 1) | (unique, 0x2a700, 1) | inferred |
| 55 | 0x77fb58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x77fb5c | branch((ram, 0x77fb8c, 1)) |  | (ram, 0x77fb8c, 1) | inferred |
| 57 | 0x77fb60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x77fb60 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x77fb60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8), (const, 0x634, 8) | inferred |
| 60 | 0x77fb68 | (unique, 0x24300, 1) = int_and((unique, 0x10000173, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000173, 1), (const, 0x7, 1) | inferred |
| 61 | 0x77fb68 | (unique, 0x10000173, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000173, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x77fb6c | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x77fb70 | if ((register, 0x100, 1)) goto (ram, 0x77fb80, 1) |  | (ram, 0x77fb80, 1), (register, 0x100, 1) | inferred |
| 64 | 0x77fb78 | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (const, 0x28, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 65 | 0x77fb7c | branch((ram, 0x77fb84, 1)) |  | (ram, 0x77fb84, 1) | inferred |
| 66 | 0x77fb7c | (unique, 0x1000014e, 1) = copy((unique, 0x10000175, 1)) | (unique, 0x1000014e, 1) | (unique, 0x10000175, 1) | inferred |
| 67 | 0x77fb7c | (unique, 0x10000175, 1) = cast((unique, 0x5a100, 1)) | (unique, 0x10000175, 1) | (unique, 0x5a100, 1) | inferred |
| 68 | 0x77fb80 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 69 | 0x77fb80 | (unique, 0x1000014f, 1) = copy((unique, 0x10000174, 1)) | (unique, 0x1000014f, 1) | (unique, 0x10000174, 1) | inferred |
| 70 | 0x77fb80 | (unique, 0x10000174, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000174, 1) | (unique, 0x59b00, 1) | inferred |
| 71 | 0x77fb84 | (register, 0x4040, 1) = phi((unique, 0x1000014e, 1), (unique, 0x1000014f, 1), (unique, 0x10000150, 1), (unique, 0x10000151, 1)) | (register, 0x4040, 1) | (unique, 0x1000014e, 1), (unique, 0x1000014f, 1), (unique, 0x100001... | inferred |
| 72 | 0x77fb84 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x77fb88 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 74 | 0x77fb88 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x77fb88 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 76 | 0x77fb88 | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 77 | 0x77fb88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000126, 8), (const, 0x5a, 8) | inferred |
| 78 | 0x77fb8c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 79 | 0x77fb94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 80 | 0x77fb94 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x77fad8\n0x77faec"]
    BB1["Block 1\n0x77faf0\n0x77faf8"]
    BB2["Block 2\n0x77fafc\n0x77fb10"]
    BB3["Block 3\n0x77fb14\n0x77fb1c"]
    BB4["Block 4\n0x77fb20\n0x77fb2c"]
    BB5["Block 5\n0x77fb58\n0x77fb5c"]
    BB6["Block 6\n0x77fb30\n0x77fb34"]
    BB7["Block 7\n0x77fb60\n0x77fb70"]
    BB8["Block 8\n0x77fb80\n0x77fb80"]
    BB9["Block 9\n0x77fb74\n0x77fb7c"]
    BB10["Block 10\n0x77fb38\n0x77fb50"]
    BB11["Block 11\n0x77fb50\n0x77fb50"]
    BB12["Block 12\n0x77fb84\n0x77fb88"]
    BB13["Block 13\n0x77fb8c\n0x77fb94"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77fad8 | 0x77faec | 0 | 2 |
| 1 | 0x77faf0 | 0x77faf8 | 1 | 2 |
| 2 | 0x77fafc | 0x77fb10 | 1 | 1 |
| 3 | 0x77fb14 | 0x77fb1c | 2 | 1 |
| 4 | 0x77fb20 | 0x77fb2c | 2 | 2 |
| 5 | 0x77fb58 | 0x77fb5c | 1 | 1 |
| 6 | 0x77fb30 | 0x77fb34 | 1 | 2 |
| 7 | 0x77fb60 | 0x77fb70 | 1 | 2 |
| 8 | 0x77fb80 | 0x77fb80 | 1 | 1 |
| 9 | 0x77fb74 | 0x77fb7c | 1 | 1 |
| 10 | 0x77fb38 | 0x77fb50 | 1 | 2 |
| 11 | 0x77fb50 | 0x77fb50 | 1 | 1 |
| 12 | 0x77fb84 | 0x77fb88 | 4 | 1 |
| 13 | 0x77fb8c | 0x77fb94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x77fad8\n0x77faef"]
    BB1["Block 1\n0x77faf0\n0x77fafb"]
    BB2["Block 2\n0x77fafc\n0x77fb13"]
    BB3["Block 3\n0x77fb14\n0x77fb1f"]
    BB4["Block 4\n0x77fb20\n0x77fb2f"]
    BB5["Block 5\n0x77fb30\n0x77fb37"]
    BB6["Block 6\n0x77fb38\n0x77fb57"]
    BB7["Block 7\n0x77fb58\n0x77fb5f"]
    BB8["Block 8\n0x77fb60\n0x77fb73"]
    BB9["Block 9\n0x77fb74\n0x77fb7f"]
    BB10["Block 10\n0x77fb80\n0x77fb83"]
    BB11["Block 11\n0x77fb84\n0x77fb8b"]
    BB12["Block 12\n0x77fb8c\n0x77fb97"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77fad8 | 0x77faef | 6 |
| 1 | 0x77faf0 | 0x77fafb | 3 |
| 2 | 0x77fafc | 0x77fb13 | 6 |
| 3 | 0x77fb14 | 0x77fb1f | 3 |
| 4 | 0x77fb20 | 0x77fb2f | 4 |
| 5 | 0x77fb30 | 0x77fb37 | 2 |
| 6 | 0x77fb38 | 0x77fb57 | 8 |
| 7 | 0x77fb58 | 0x77fb5f | 2 |
| 8 | 0x77fb60 | 0x77fb73 | 5 |
| 9 | 0x77fb74 | 0x77fb7f | 3 |
| 10 | 0x77fb80 | 0x77fb83 | 1 |
| 11 | 0x77fb84 | 0x77fb8b | 2 |
| 12 | 0x77fb8c | 0x77fb97 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 6 | 12 |
| 4 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BreakTowLink["BreakTowLink"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    BreakTowLink -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    BreakTowLink -->|"call"| CleanUpOldReference_callee
    IsPlayer_callee["IsPlayer"]
    BreakTowLink -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x77fb04` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x77fb18` | No | Yes | CleanUpOldReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x77fb38` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b58` | — | — | INDIRECTION | No | Yes |
| `0x903428` | — | — | DATA | No | Yes |
| `0x93bd48` | — | — | DATA | No | Yes |
| `0x93c6c0` | — | — | DATA | No | Yes |
| `0x93c910` | — | — | DATA | No | Yes |
| `0x93cb60` | — | — | DATA | No | Yes |
| `0x93cdb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::BreakTowLink | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
