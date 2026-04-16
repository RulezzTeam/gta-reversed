# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexCopInCar::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75cc7c` |
| **Signature** | `bool MakeAbortable(CTaskComplexCopInCar * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexCopInCar` |
| **Class** | `CTaskComplexCopInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x75cc7c` .. `0x75cd4f` |

## Function Metadata

**Comment:**

TaskPolice.cpp:2510
DWARF DIE: 1051f3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexCopInCar * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75cc7c
 * Qualified namespace: CTaskComplexCopInCar
 * Class / struct (namespace): CTaskComplexCopInCar
 * Signature: bool MakeAbortable(CTaskComplexCopInCar * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CEvent * | CEvent
 * TYPE: bool | bool
 * TYPE: CTaskComplexCopInCar * | CTaskComplexCopInCar
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:2510
   DWARF DIE: 1051f3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexCopInCar * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexCopInCar::MakeAbortable
          (CTaskComplexCopInCar *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  byte bVar1;
  bool bVar2;
  int iVar4;
  CTask *pCVar5;
  uint uVar3;
  
  pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  if (pCVar5 != (CTask *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool ret@[???] */
    uVar3 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,(ulong)(uint)iPriority,pEvent);
    bVar1 = (byte)uVar3;
    if ((pEvent == (CEvent *)0x0) || ((uVar3 & 1) == 0)) goto LAB_0075cd3c;
    iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent);
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
    if ((iVar4 == 9) &&
       ((((char)pEvent[4].m_iAccumulatedTime != '\0' && (pEvent->field_0xd != '\0')) &&
        (((pPed->m_nPedFlags).field_0x1 & 1) != 0)))) {
      bVar1 = 1;
      if ((pPed->m_pMyVehicle != this->m_pCopVehicle) || (this->m_pCopVehicle == (CVehicle *)0x0))
      goto LAB_0075cd3c;
      bVar2 = CVehicle::IsDriver(pPed->m_pMyVehicle,pPed);
      if (bVar2) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
        (this->m_pCopVehicle->super_CPhysical).super_CEntity.m_info =
             (CEntityInfo)
             ((byte)(this->m_pCopVehicle->super_CPhysical).super_CEntity.m_info & 7 | 0x20);
        (this->m_pCopVehicle->AutoPilot).Mission = '\0';
        (this->m_pCopVehicle->AutoPilot).CruiseSpeed = '\0';
      }
    }
  }
  bVar1 = 1;
LAB_0075cd3c:
  return (bool)(bVar1 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75cc7c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000157, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x75cc7c` | **CAST** | `(unique, 0x10000157, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x75cc90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x75cc90` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75cc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75cc9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x75cc9c` | **CBRANCH** | `` | `(ram, 0x75cd38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x75cca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 8 | `0x75cca0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75ccac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x75ccac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x75ccb0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 12 | `0x75ccb0` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x75ccb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x75ccb4` | **CBRANCH** | `` | `(ram, 0x75cd3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x75ccb8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 16 | `0x75ccb8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x75ccb8` | **CBRANCH** | `` | `(ram, 0x75cd3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x75ccbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 19 | `0x75ccbc` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75ccc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x75ccc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x75ccc8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x75cccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 24 | `0x75ccd0` | **CBRANCH** | `` | `(ram, 0x75cd38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x75ccd4` | **LOAD** | `(unique, 0x10000153, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x75ccd4` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x75ccd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75ccd4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000153, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x75ccd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x75ccd8` | **CBRANCH** | `` | `(ram, 0x75cd38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x75ccdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x75ccdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75cce0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x75cce0` | **CBRANCH** | `` | `(ram, 0x75cd38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x75cce4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x75cce4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75cce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75cce8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000033, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x75cce8` | **CBRANCH** | `` | `(ram, 0x75cd38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x75cce8` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x75ccec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x75ccec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75ccf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x75ccf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75ccf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x75ccf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 47 | `0x75ccfc` | **CBRANCH** | `` | `(ram, 0x75cd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x75cd00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x75cd00` | **CBRANCH** | `` | `(ram, 0x75cd3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x75cd0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4040, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x75cd10` | **CBRANCH** | `` | `(ram, 0x75cd38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x75cd14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x75cd14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75cd1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x75cd1c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x75cd1c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75cd1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000113, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75cd20` | **INT_AND** | `(unique, 0x10000037, 1)` | `(unique, 0x1000015b, 1), (const, 0x7, 1)` | Bitwise AND |
| 59 | `0x75cd20` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000037, 1), (const, 0x20, 1)` | Bitwise OR |
| 60 | `0x75cd20` | **CAST** | `(unique, 0x1000015b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 61 | `0x75cd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000015c, 1)` | Store value to memory address |
| 62 | `0x75cd24` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x75cd24` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x75cd24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000123, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75cd24` | **CAST** | `(unique, 0x1000015c, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 66 | `0x75cd28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x75cd28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x75cd2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x75cd2c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75cd2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cb, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75cd30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x75cd30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x75cd34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x75cd34` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x75cd34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e3, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x75cd38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x75cd3c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x75cd44` | **INT_AND** | `(unique, 0x1000015d, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 79 | `0x75cd44` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x1000015d, 1)` | Type cast without changing bit representation |
| 80 | `0x75cd4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 416 | 416 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 37 | 390 | 353 |
| bVar1 | (register, 0x4000, 1) | ? | — | 152 | 380 | 228 |
| bVar1 | (register, 0x4000, 1) | ? | — | 377 | 380 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 378 | 380 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 379 | 380 | 1 |
| pEvent | (register, 0x4018, 8) | ? | — | 37 | 387 | 350 |
| bVar2 | (register, 0x4000, 1) | ? | — | 104 | 109 | 5 |
| this | (register, 0x4000, 8) | ? | — | 381 | 400 | 19 |
| uVar3 | (register, 0x4000, 4) | ? | — | 37 | 377 | 340 |
| iVar4 | (register, 0x4000, 4) | ? | — | 52 | 58 | 6 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 24 | 383 | 359 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskComplexCopInCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | byte | (register, 0x4000, 1) |
| bVar1 | byte | (register, 0x4000, 1) |
| bVar1 | byte | (register, 0x4000, 1) |
| bVar1 | byte | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x75cd3c | INT_AND@0x75cd44 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 37

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75cc7c | — |
| block_1 | BlockNode | B1 | 0x75cca0 | — |
| block_2 | BlockNode | B2 | 0x75ccb8 | — |
| block_3 | BlockNode | B3 | 0x75ccbc | — |
| block_4 | BlockNode | B4 | 0x75ccd4 | — |
| block_5 | BlockNode | B5 | 0x75ccdc | — |
| block_6 | BlockNode | B6 | 0x75cce4 | — |
| block_7 | BlockNode | B7 | 0x75ccec | — |
| block_8 | BlockNode | B8 | 0x75cd00 | — |
| block_9 | BlockNode | B9 | 0x75cd04 | — |
| block_10 | BlockNode | B10 | 0x75cd14 | — |
| block_11 | BlockNode | B11 | 0x75cd38 | — |
| block_12 | BlockNode | B12 | 0x75cd3c | — |
| stmt_0 | StmtNode | assignment | 0x75cc7c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x10000157, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x75cc7c | 1 |
| expr_3 | ExprNode | (unique, 0x10000157, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x75cc90 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75cc90 | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75cc90 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75cc9c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x75cc9c | 6 |
| expr_13 | ExprNode | None (ram, 0x75cd38, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x75cca0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75cca0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x75ccac | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75ccac | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x75ccb0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_24 | StmtNode | assignment | 0x75ccb0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x75ccb4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x75ccb4 | 14 |
| expr_29 | ExprNode | None (ram, 0x75cd3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x75ccb8 | 15 |
| expr_31 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x75ccb8 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x75ccb8 | 17 |
| expr_35 | ExprNode | None (ram, 0x75cd3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x75ccbc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75ccbc | 19 |
| expr_39 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x75ccc4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75ccc4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x75ccc8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75cccc | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x75ccd0 | 24 |
| expr_49 | ExprNode | None (ram, 0x75cd38, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x75ccd4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000153, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75ccd4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000063, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75ccd4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75ccd4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000153, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x75ccd8 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x75ccd8 | 30 |
| expr_61 | ExprNode | None (ram, 0x75cd38, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | load | 0x75ccdc | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75ccdc | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75cce0 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x75cce0 | 34 |
| expr_69 | ExprNode | None (ram, 0x75cd38, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x75cce4 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75cce4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75cce4 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75cce8 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000033, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x75cce8 | 39 |
| expr_79 | ExprNode | None (ram, 0x75cd38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x75cce8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | load | 0x75ccec | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75ccec | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_86 | StmtNode | load | 0x75ccf0 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75ccf0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75ccf4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x75ccf8 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x75ccfc | 47 |
| expr_95 | ExprNode | None (ram, 0x75cd3c, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x75cd00 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x75cd00 | 49 |
| expr_99 | ExprNode | None (ram, 0x75cd3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x75cd0c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_102 | StmtNode | branch | 0x75cd10 | 51 |
| expr_103 | ExprNode | None (ram, 0x75cd38, 1), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | load | 0x75cd14 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75cd14 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | load | 0x75cd1c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75cd1c | 55 |
| expr_111 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75cd1c | 56 |
| expr_113 | ExprNode | (unique, 0x10000113, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75cd1c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000113, 8), (const, 0x5a, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75cd20 | 58 |
| expr_117 | ExprNode | (unique, 0x10000037, 1) (unique, 0x1000015b, 1), (const, 0x7, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x75cd20 | 59 |
| expr_119 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000037, 1), (const, 0x20, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x75cd20 | 60 |
| expr_121 | ExprNode | (unique, 0x1000015b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | store | 0x75cd24 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000015c, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x75cd24 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75cd24 | 63 |
| expr_127 | ExprNode | (unique, 0x10000123, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75cd24 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000123, 8), (const, 0x5a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75cd24 | 65 |
| expr_131 | ExprNode | (unique, 0x1000015c, 1) (unique, 0x74700, 1) | — | — |
| stmt_132 | StmtNode | load | 0x75cd28 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75cd28 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | store | 0x75cd2c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x75cd2c | 69 |
| expr_139 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75cd2c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cb, 8), (const, 0x2a, 8) | — | — |
| stmt_142 | StmtNode | load | 0x75cd30 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75cd30 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | store | 0x75cd34 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x75cd34 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75cd34 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e3, 8), (const, 0x40, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75cd38 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x75cd3c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_156 | StmtNode | assignment | 0x75cd44 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015d, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x75cd44 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (unique, 0x1000015d, 1) | — | — |
| stmt_160 | StmtNode | return | 0x75cd4c | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75cc7c | (register, 0x4010, 8) = int_zext((unique, 0x10000157, 4)) | (register, 0x4010, 8) | (unique, 0x10000157, 4) | inferred |
| 1 | 0x75cc7c | (unique, 0x10000157, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000157, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x75cc90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x75cc90 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75cc90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x10, 8) | inferred |
| 5 | 0x75cc9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75cc9c | if ((unique, 0x31600, 1)) goto (ram, 0x75cd38, 1) |  | (ram, 0x75cd38, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x75cca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 8 | 0x75cca0 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x75ccac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x75ccac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 11 | 0x75ccb0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 12 | 0x75ccb0 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x75ccb4 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75ccb4 | if ((unique, 0x31600, 1)) goto (ram, 0x75cd3c, 1) |  | (ram, 0x75cd3c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x75ccb8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 16 | 0x75ccb8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x75ccb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x75cd3c, 1) |  | (ram, 0x75cd3c, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x75ccbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 19 | 0x75ccbc | (unique, 0x1000005b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x75ccc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x75ccc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x75ccc8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 23 | 0x75cccc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 24 | 0x75ccd0 | if ((register, 0x108, 1)) goto (ram, 0x75cd38, 1) |  | (ram, 0x75cd38, 1), (register, 0x108, 1) | inferred |
| 25 | 0x75ccd4 | (unique, 0x10000153, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000153, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x75ccd4 | (unique, 0x10000063, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000063, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 27 | 0x75ccd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 28 | 0x75ccd4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000153, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000153, 4), (const, 0x0, 4) | inferred |
| 29 | 0x75ccd8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x75ccd8 | if ((unique, 0x31500, 1)) goto (ram, 0x75cd38, 1) |  | (ram, 0x75cd38, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x75ccdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x75ccdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 33 | 0x75cce0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x75cce0 | if ((unique, 0x31500, 1)) goto (ram, 0x75cd38, 1) |  | (ram, 0x75cd38, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x75cce4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x75cce4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 37 | 0x75cce4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x1, 8) | inferred |
| 38 | 0x75cce8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000033, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000033, 1), (const, 0x0, 1) | inferred |
| 39 | 0x75cce8 | if ((unique, 0x30c00, 1)) goto (ram, 0x75cd38, 1) |  | (ram, 0x75cd38, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x75cce8 | (unique, 0x10000033, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 41 | 0x75ccec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x75ccec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 43 | 0x75ccf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x75ccf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x75ccf4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x75ccf8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 47 | 0x75ccfc | if ((register, 0x108, 1)) goto (ram, 0x75cd3c, 1) |  | (ram, 0x75cd3c, 1), (register, 0x108, 1) | inferred |
| 48 | 0x75cd00 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x75cd00 | if ((unique, 0x31600, 1)) goto (ram, 0x75cd3c, 1) |  | (ram, 0x75cd3c, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x75cd0c | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x75cd10 | if ((register, 0x4000, 1)) goto (ram, 0x75cd38, 1) |  | (ram, 0x75cd38, 1), (register, 0x4000, 1) | inferred |
| 52 | 0x75cd14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x75cd14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 54 | 0x75cd1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x75cd1c | (unique, 0x100000a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x75cd1c | (unique, 0x10000113, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 57 | 0x75cd1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000113, 8), (const, 0x5a, 8) | inferred |
| 58 | 0x75cd20 | (unique, 0x10000037, 1) = int_and((unique, 0x1000015b, 1), (const, 0x7, 1)) | (unique, 0x10000037, 1) | (unique, 0x1000015b, 1), (const, 0x7, 1) | inferred |
| 59 | 0x75cd20 | (unique, 0x74700, 1) = int_or((unique, 0x10000037, 1), (const, 0x20, 1)) | (unique, 0x74700, 1) | (unique, 0x10000037, 1), (const, 0x20, 1) | inferred |
| 60 | 0x75cd20 | (unique, 0x1000015b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000015b, 1) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x75cd24 | *((unique, 0xbc00, 8)) = (unique, 0x1000015c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000015c, 1) | exact |
| 62 | 0x75cd24 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x75cd24 | (unique, 0x10000123, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x75cd24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000123, 8), (const, 0x5a, 8) | inferred |
| 65 | 0x75cd24 | (unique, 0x1000015c, 1) = cast((unique, 0x74700, 1)) | (unique, 0x1000015c, 1) | (unique, 0x74700, 1) | inferred |
| 66 | 0x75cd28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x75cd28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 68 | 0x75cd2c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x75cd2c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 70 | 0x75cd2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cb, 8), (const, 0x2a, 8) | inferred |
| 71 | 0x75cd30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x75cd30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 73 | 0x75cd34 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 74 | 0x75cd34 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 75 | 0x75cd34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e3, 8), (const, 0x40, 8) | inferred |
| 76 | 0x75cd38 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 77 | 0x75cd3c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 78 | 0x75cd44 | (unique, 0x1000015d, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x1000015d, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 79 | 0x75cd44 | (register, 0x4000, 1) = cast((unique, 0x1000015d, 1)) | (register, 0x4000, 1) | (unique, 0x1000015d, 1) | inferred |
| 80 | 0x75cd4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x75cc7c\n0x75cc9c"]
    BB1["Block 1\n0x75cca0\n0x75ccb4"]
    BB2["Block 2\n0x75ccb8\n0x75ccb8"]
    BB3["Block 3\n0x75ccbc\n0x75ccd0"]
    BB4["Block 4\n0x75ccd4\n0x75ccd8"]
    BB5["Block 5\n0x75ccdc\n0x75cce0"]
    BB6["Block 6\n0x75cce4\n0x75cce8"]
    BB7["Block 7\n0x75ccec\n0x75ccfc"]
    BB8["Block 8\n0x75cd00\n0x75cd00"]
    BB9["Block 9\n0x75cd04\n0x75cd10"]
    BB10["Block 10\n0x75cd14\n0x75cd34"]
    BB11["Block 11\n0x75cd38\n0x75cd38"]
    BB12["Block 12\n0x75cd3c\n0x75cd4c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75cc7c | 0x75cc9c | 0 | 2 |
| 1 | 0x75cca0 | 0x75ccb4 | 1 | 2 |
| 2 | 0x75ccb8 | 0x75ccb8 | 1 | 2 |
| 3 | 0x75ccbc | 0x75ccd0 | 1 | 2 |
| 4 | 0x75ccd4 | 0x75ccd8 | 1 | 2 |
| 5 | 0x75ccdc | 0x75cce0 | 1 | 2 |
| 6 | 0x75cce4 | 0x75cce8 | 1 | 2 |
| 7 | 0x75ccec | 0x75ccfc | 1 | 2 |
| 8 | 0x75cd00 | 0x75cd00 | 1 | 2 |
| 9 | 0x75cd04 | 0x75cd10 | 1 | 2 |
| 10 | 0x75cd14 | 0x75cd34 | 1 | 1 |
| 11 | 0x75cd38 | 0x75cd38 | 7 | 1 |
| 12 | 0x75cd3c | 0x75cd4c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x75cc7c\n0x75cc9f"]
    BB1["Block 1\n0x75cca0\n0x75ccb7"]
    BB2["Block 2\n0x75ccb8\n0x75ccbb"]
    BB3["Block 3\n0x75ccbc\n0x75ccd3"]
    BB4["Block 4\n0x75ccd4\n0x75ccdb"]
    BB5["Block 5\n0x75ccdc\n0x75cce3"]
    BB6["Block 6\n0x75cce4\n0x75cceb"]
    BB7["Block 7\n0x75ccec\n0x75ccff"]
    BB8["Block 8\n0x75cd00\n0x75cd03"]
    BB9["Block 9\n0x75cd04\n0x75cd13"]
    BB10["Block 10\n0x75cd14\n0x75cd37"]
    BB11["Block 11\n0x75cd38\n0x75cd3b"]
    BB12["Block 12\n0x75cd3c\n0x75cd4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75cc7c | 0x75cc9f | 9 |
| 1 | 0x75cca0 | 0x75ccb7 | 6 |
| 2 | 0x75ccb8 | 0x75ccbb | 1 |
| 3 | 0x75ccbc | 0x75ccd3 | 6 |
| 4 | 0x75ccd4 | 0x75ccdb | 2 |
| 5 | 0x75ccdc | 0x75cce3 | 2 |
| 6 | 0x75cce4 | 0x75cceb | 2 |
| 7 | 0x75ccec | 0x75ccff | 5 |
| 8 | 0x75cd00 | 0x75cd03 | 1 |
| 9 | 0x75cd04 | 0x75cd13 | 4 |
| 10 | 0x75cd14 | 0x75cd37 | 9 |
| 11 | 0x75cd38 | 0x75cd3b | 1 |
| 12 | 0x75cd3c | 0x75cd4f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexCopInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    IsDriver_callee["IsDriver"]
    MakeAbortable -->|"call"| IsDriver_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75ccb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75ccc8` | Yes | No |  |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x75cd0c` | No | Yes | IsDriver |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e00` | — | — | INDIRECTION | No | Yes |
| `0x8ffa08` | — | — | DATA | No | Yes |
| `0x93af88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCopInCar::MakeAbortable | CTaskComplexCopInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCopInCar`

```mermaid
classDiagram
    class CTaskComplexCopInCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pCopVehicle
        CPed * m_pColleague
        CPed * m_pTargetPed
        CTaskTimer m_DriverGetOutTimer
        CTaskComplexCopInCar()
        CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93af40`
