# Function: `GetInterestingEvent`

> **Qualified Name:** `CInterestingEvents::GetInterestingEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bee88` |
| **Signature** | `TInterestingEvent * GetInterestingEvent(CInterestingEvents * this)` |
| **Return Type** | `TInterestingEvent *` |
| **Namespace** | `CInterestingEvents` |
| **Class** | `CInterestingEvents` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x6bee88` .. `0x6bef7b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5814
DWARF DIE: dea9c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: TInterestingEvent * GetInterestingEvent(CInterestingEvents * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bee88
 * Qualified namespace: CInterestingEvents
 * Class / struct (namespace): CInterestingEvents
 * Signature: TInterestingEvent * GetInterestingEvent(CInterestingEvents * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CInterestingEvents * | CInterestingEvents
 * TYPE: ulong | ulong
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: TInterestingEvent * | TInterestingEvent
 * TYPE: byte | byte
 */

/* PedIntelligence.cpp:5814
   DWARF DIE: dea9c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: TInterestingEvent * GetInterestingEvent(CInterestingEvents * this) */

TInterestingEvent * __thiscall CInterestingEvents::GetInterestingEvent(CInterestingEvents *this)

{
  uint32 uVar1;
  uint uVar2;
  TInterestingEvent *pTVar3;
  ulong uVar4;
  CInterestingEvents *pCVar5;
  byte bVar6;
  byte bVar7;
  ulong uVar8;
  
                    /* Unresolved local var: uint32 iTimeMs@[???]
                       Unresolved local var: int iBestEventPriority@[???]
                       Unresolved local var: int iBestEventIndex@[???] */
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: lexical_block_1
                       Unresolved local var: TInterestingEvent * pLookingAtEvent@[???] */
  if ((((((byte)this->field_0x14c >> 2 & 1) == 0) || ((long)this->m_iLookingAtEvent == -1)) ||
      (pTVar3 = this->m_Events + this->m_iLookingAtEvent, pTVar3->m_pEntity == (CEntity *)0x0)) ||
     (pTVar3->m_iStartTime + (uint)this->m_EventDurations[pTVar3->m_eType] <=
      CTimer::m_snTimeInMilliseconds)) {
    uVar4 = 0;
    uVar8 = 0xffffffff;
    pCVar5 = this;
    bVar6 = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int e@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: TInterestingEvent * pEvent@[???] */
      bVar7 = bVar6;
      if ((pCVar5->m_Events[0].m_pEntity != (CEntity *)0x0) &&
         (uVar2 = pCVar5->m_Events[0].m_eType,
         uVar1 < pCVar5->m_Events[0].m_iStartTime + (uint)this->m_EventDurations[uVar2])) {
        bVar7 = this->m_EventPriorities[uVar2];
        if (bVar7 <= bVar6) {
          uVar2 = rand();
          bVar7 = bVar6;
          if (0x7f < (uVar2 & 0xff80)) goto LAB_006bef48;
          bVar7 = this->m_EventPriorities[pCVar5->m_Events[0].m_eType];
        }
        uVar8 = uVar4 & 0xffffffff;
      }
LAB_006bef48:
      uVar4 = uVar4 + 1;
      pCVar5 = (CInterestingEvents *)(pCVar5->m_Events + 1);
      bVar6 = bVar7;
    } while (uVar4 != 8);
    this->m_iLookingAtEvent = (int8)uVar8;
    pTVar3 = (TInterestingEvent *)0x0;
    if ((int)uVar8 != -1) {
      pTVar3 = this->m_Events + (int)uVar8;
    }
  }
  return pTVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bee88` | **COPY** | `(unique, 0x10000188, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x6beea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6beea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6beeb0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x6beeb0` | **CBRANCH** | `` | `(ram, 0x6beee4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6beeb0` | **INT_RIGHT** | `(unique, 0x10000019, 1)` | `(unique, 0x100001b1, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x6beeb0` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000019, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x6beeb0` | **CAST** | `(unique, 0x100001b1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x6beeb4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6beeb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x6beeb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6beeb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 12 | `0x6beebc` | **CBRANCH** | `` | `(ram, 0x6beee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6beec0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6beec0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6beec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6beec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6beec8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x6beec8` | **CBRANCH** | `` | `(ram, 0x6beee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6beecc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 20 | `0x6beecc` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x6beecc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 22 | `0x6beecc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6beecc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6beed4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x6beed4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6beed4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000068, 8), (unique, 0x47e00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6beed8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x4040, 4)` | Integer addition |
| 28 | `0x6beed8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x6beedc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 30 | `0x6beee0` | **CBRANCH** | `` | `(ram, 0x6bef68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6beee0` | **COPY** | `(unique, 0x1000018c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 32 | `0x6beee4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x6beee8` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x6beeec` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 35 | `0x6beef0` | **COPY** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x6beef0` | **COPY** | `(unique, 0x100001af, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 37 | `0x6beef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6beef4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6beef4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100001a4, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6beef4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6beef4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6beef4` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x100001af, 1), (unique, 0x100001b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6beef4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6beef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6beef8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6beef8` | **CBRANCH** | `` | `(ram, 0x6bef48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6beef8` | **COPY** | `(unique, 0x100001ac, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 48 | `0x6beefc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 49 | `0x6beefc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 50 | `0x6beefc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6beefc` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6beefc` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6beefc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6beefc` | **INT_ZEXT** | `(unique, 0x10000178, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x6beefc` | **INT_ZEXT** | `(unique, 0x10000180, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x6bef04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x6bef04` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x9e, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6bef04` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b0, 8), (unique, 0x10000178, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6bef08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | Integer addition |
| 60 | `0x6bef08` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x6bef0c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000188, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 62 | `0x6bef10` | **CBRANCH** | `` | `(ram, 0x6bef48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6bef18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x6bef18` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6bef18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d0, 8), (unique, 0x10000180, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6bef20` | **INT_LESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x4a100, 1), (register, 0x40b8, 1)` | Unsigned integer less-than-or-equal (<=) |
| 67 | `0x6bef20` | **CBRANCH** | `` | `(ram, 0x6bef40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6bef24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 69 | `0x6bef24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6bef28` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff80, 4)` | Bitwise AND |
| 71 | `0x6bef30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 72 | `0x6bef30` | **CBRANCH** | `` | `(ram, 0x6bef48, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6bef30` | **COPY** | `(unique, 0x100001ae, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 74 | `0x6bef34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 75 | `0x6bef34` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x6bef34` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6bef34` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bef3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x6bef3c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6bef3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6bef40` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6bef40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6bef44` | **INT_AND** | `(register, 0x40c0, 8)` | `(register, 0x40a8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 84 | `0x6bef48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x6bef48` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6bef48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6bef48` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x100001ac, 1), (unique, 0x100001ac, 1), (unique, 0x100001ae...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6bef4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 89 | `0x6bef50` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6bef50` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6bef50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 92 | `0x6bef54` | **CBRANCH** | `` | `(ram, 0x6beef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6bef54` | **COPY** | `(unique, 0x100001b0, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 94 | `0x6bef58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x6bef58` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x6bef58` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6bef58` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000118, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6bef5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 99 | `0x6bef60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 100 | `0x6bef60` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x6bef60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6bef60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6bef64` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x6bef64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6bef64` | **COPY** | `(unique, 0x10000194, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 106 | `0x6bef64` | **COPY** | `(unique, 0x1000019c, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 107 | `0x6bef68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000018c, 8), (unique, 0x10000194, 8), (unique, 0x1000019c...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6bef68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6bef78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 110 | `0x6bef78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 640 | 689 | 49 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 423 | 550 | 127 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 549 | 550 | 1 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 206 | 549 | 343 |
| uVar8 | (register, 0x40c0, 8) | ? | — | 112 | 550 | 438 |
| uVar1 | (unique, 0x10000188, 4) | ? | — | 144 | 685 | 541 |
| uVar2 | (unique, 0x47c00, 4) | ? | — | 119 | 684 | 565 |
| uVar2 | (register, 0x4000, 4) | ? | — | 176 | 177 | 1 |
| pTVar3 | (unique, 0x24100, 8) | ? | — | 644 | 686 | 42 |
| pTVar3 | (unique, 0x1000018c, 8) | ? | — | 483 | 686 | 203 |
| pTVar3 | (unique, 0x10000194, 8) | ? | — | 483 | 687 | 204 |
| pTVar3 | (unique, 0x1000019c, 8) | ? | — | 483 | 688 | 205 |
| pTVar3 | (register, 0x4000, 8) | ? | — | 287 | 483 | 196 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 210 | 534 | 324 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 206 | 534 | 328 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 109 | 534 | 425 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 536 | 696 | 160 |
| pCVar5 | (unique, 0x100001a4, 8) | ? | — | 536 | 689 | 153 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 536 | 669 | 133 |
| bVar6 | (unique, 0x100001af, 1) | ? | — | 637 | 693 | 56 |
| bVar6 | (unique, 0x100001b0, 1) | ? | — | 637 | 694 | 57 |
| bVar6 | (register, 0x40b8, 1) | ? | — | 173 | 692 | 519 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 579 | 636 | 57 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 162 | 579 | 417 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 203 | 579 | 376 |
| bVar7 | (unique, 0x100001ac, 1) | ? | — | 636 | 690 | 54 |
| bVar7 | (unique, 0x100001ae, 1) | ? | — | 636 | 692 | 56 |
| bVar7 | (register, 0x40b8, 1) | ? | — | 636 | 694 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInterestingEvents * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CInterestingEvents * | (register, 0x4000, 8) |
| pTVar3 | TInterestingEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x40c0, 8) | 0x6bef48 | MULTIEQUAL@0x6beef4, SUBPIECE@0x6bef58, SUBPIECE@0x6bef60 |
| uVar8 | (register, 0x40c0, 8) | 0x6beef4 | MULTIEQUAL@0x6bef48, MULTIEQUAL@0x6bef48, MULTIEQUAL@0x6bef48 |
| pTVar3 | (register, 0x4000, 8) | 0x6bef68 | RETURN@0x6bef78 |
| uVar4 | (register, 0x40a8, 8) | 0x6beef4 | INT_AND@0x6bef44, INT_ADD@0x6bef48 |
| pCVar5 | (register, 0x40b0, 8) | 0x6beef4 | PTRSUB@0x6beef4, PTRSUB@0x6beefc, PTRSUB@0x6beefc, PTRSUB@0x6bef34, PTRSUB@0x6bef50 |
| bVar6 | (register, 0x40b8, 1) | 0x6beef4 | COPY@0x6beef8, INT_LESSEQUAL@0x6bef20, COPY@0x6bef30 |
| bVar7 | (unique, 0x4a100, 1) | 0x6bef40 | MULTIEQUAL@0x6bef48 |
| bVar7 | (register, 0x40b8, 1) | 0x6bef48 | COPY@0x6bef54 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 82

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bee88 | — |
| block_1 | BlockNode | B1 | 0x6beeb4 | — |
| block_2 | BlockNode | B2 | 0x6beec0 | — |
| block_3 | BlockNode | B3 | 0x6beecc | — |
| block_4 | BlockNode | B4 | 0x6beee4 | — |
| block_5 | BlockNode | B5 | 0x6beef4 | — |
| block_6 | BlockNode | B6 | 0x6beefc | — |
| block_7 | BlockNode | B7 | 0x6bef14 | — |
| block_8 | BlockNode | B8 | 0x6bef24 | — |
| block_9 | BlockNode | B9 | 0x6bef34 | — |
| block_10 | BlockNode | B10 | 0x6bef40 | — |
| block_11 | BlockNode | B11 | 0x6bef48 | — |
| block_12 | BlockNode | B12 | 0x6bef58 | — |
| block_13 | BlockNode | B13 | 0x6bef64 | — |
| block_14 | BlockNode | B14 | 0x6bef68 | — |
| stmt_0 | StmtNode | assignment | 0x6bee88 | 0 |
| expr_1 | ExprNode | (unique, 0x10000188, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6beea8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6beea8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6beeb0 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6beeb0 | 4 |
| expr_9 | ExprNode | None (ram, 0x6beee4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6beeb0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 1) (unique, 0x100001b1, 1), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6beeb0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x10000019, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6beeb0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6beeb4 | 8 |
| expr_17 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6beeb4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6beeb4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6beeb8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6beebc | 12 |
| expr_25 | ExprNode | None (ram, 0x6beee4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6beec0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6beec0 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_30 | StmtNode | load | 0x6beec4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6beec4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6beec8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6beec8 | 18 |
| expr_37 | ExprNode | None (ram, 0x6beee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6beecc | 19 |
| expr_39 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6beecc | 20 |
| expr_41 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6beecc | 21 |
| expr_43 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6beecc | 22 |
| expr_45 | ExprNode | (unique, 0x10000048, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6beecc | 23 |
| expr_47 | ExprNode | (unique, 0x47f00, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6beed4 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6beed4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6beed4 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000068, 8), (unique, 0x47e00, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x6beed8 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6beed8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x6beedc | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6beee0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6bef68, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6beee0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6beee4 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6beee8 | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6beeec | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 8) (const, 0xffffffff, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6beef0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6beef0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001af, 1) (register, 0x40b8, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6beef4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6beef4 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6beef4 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001a4, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6beef4 | 40 |
| expr_81 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6beef4 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6beef4 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 1) (unique, 0x100001af, 1), (unique, 0x100001b0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6beef4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000078, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6beef4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6beef8 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6beef8 | 46 |
| expr_93 | ExprNode | None (ram, 0x6bef48, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6beef8 | 47 |
| expr_95 | ExprNode | (unique, 0x100001ac, 1) (register, 0x40b8, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6beefc | 48 |
| expr_97 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6beefc | 49 |
| expr_99 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6beefc | 50 |
| expr_101 | ExprNode | (unique, 0x10000088, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6beefc | 51 |
| expr_103 | ExprNode | (unique, 0x10000090, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6beefc | 52 |
| expr_105 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6beefc | 53 |
| expr_107 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000090, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6beefc | 54 |
| expr_109 | ExprNode | (unique, 0x10000178, 8) (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6beefc | 55 |
| expr_111 | ExprNode | (unique, 0x10000180, 8) (unique, 0x47c00, 4) | — | — |
| stmt_112 | StmtNode | load | 0x6bef04 | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bef04 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x9e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bef04 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b0, 8), (unique, 0x10000178, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x6bef08 | 59 |
| expr_119 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bef08 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bef0c | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (unique, 0x10000188, 4), (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6bef10 | 62 |
| expr_125 | ExprNode | None (ram, 0x6bef48, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6bef18 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bef18 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bef18 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d0, 8), (unique, 0x10000180, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x6bef20 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (unique, 0x4a100, 1), (register, 0x40b8, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x6bef20 | 67 |
| expr_135 | ExprNode | None (ram, 0x6bef40, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | call | 0x6bef24 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bef24 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bef28 | 70 |
| expr_141 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff80, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bef30 | 71 |
| expr_143 | ExprNode | (unique, 0x1d00, 1) (const, 0x7f, 4), (unique, 0x24300, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6bef30 | 72 |
| expr_145 | ExprNode | None (ram, 0x6bef48, 1), (unique, 0x1d00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bef30 | 73 |
| expr_147 | ExprNode | (unique, 0x100001ae, 1) (register, 0x40b8, 1) | — | — |
| stmt_148 | StmtNode | load | 0x6bef34 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bef34 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bef34 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e0, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bef34 | 77 |
| expr_155 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6bef3c | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bef3c | 79 |
| expr_159 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bef3c | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x6bef40 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bef40 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6bef44 | 83 |
| expr_167 | ExprNode | (register, 0x40c0, 8) (register, 0x40a8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bef48 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6bef48 | 85 |
| expr_171 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_172 | StmtNode | assignment | 0x6bef48 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_174 | StmtNode | assignment | 0x6bef48 | 87 |
| expr_175 | ExprNode | (register, 0x40b8, 1) (unique, 0x100001ac, 1), (unique, 0x100001ac, 1), (uniq... | — | — |
| stmt_176 | StmtNode | assignment | 0x6bef4c | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bef50 | 89 |
| expr_179 | ExprNode | (unique, 0x10000108, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bef50 | 90 |
| expr_181 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x6bef50 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6bef54 | 92 |
| expr_185 | ExprNode | None (ram, 0x6beef4, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bef54 | 93 |
| expr_187 | ExprNode | (unique, 0x100001b0, 1) (register, 0x40b8, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bef58 | 94 |
| expr_189 | ExprNode | (unique, 0xb700, 8) (register, 0x40c0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bef58 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bef58 | 96 |
| expr_193 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bef58 | 97 |
| expr_195 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000118, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_196 | StmtNode | assignment | 0x6bef5c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_198 | StmtNode | store | 0x6bef60 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bef60 | 100 |
| expr_201 | ExprNode | (unique, 0x74700, 1) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6bef60 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6bef60 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bef64 | 103 |
| expr_207 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6bef64 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bef64 | 105 |
| expr_211 | ExprNode | (unique, 0x10000194, 8) (unique, 0x3b500, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6bef64 | 106 |
| expr_213 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x22800, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bef68 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x1000018c, 8), (unique, 0x10000194, 8), (uniq... | — | — |
| stmt_216 | StmtNode | assignment | 0x6bef68 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | return | 0x6bef78 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bef78 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bee88 | (unique, 0x10000188, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000188, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x6beea8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6beea8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14c, 8) | inferred |
| 3 | 0x6beeb0 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6beeb0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6beee4, 1) |  | (ram, 0x6beee4, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6beeb0 | (unique, 0x10000019, 1) = int_right((unique, 0x100001b1, 1), (const, 0x2, 4)) | (unique, 0x10000019, 1) | (unique, 0x100001b1, 1), (const, 0x2, 4) | inferred |
| 6 | 0x6beeb0 | (unique, 0x1000001a, 1) = int_and((unique, 0x10000019, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x10000019, 1), (const, 0x1, 1) | inferred |
| 7 | 0x6beeb0 | (unique, 0x100001b1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001b1, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x6beeb4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6beeb4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 10 | 0x6beeb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 11 | 0x6beeb8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 12 | 0x6beebc | if ((register, 0x108, 1)) goto (ram, 0x6beee4, 1) |  | (ram, 0x6beee4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6beec0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6beec0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6beec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6beec4 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6beec8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6beec8 | if ((unique, 0x31600, 1)) goto (ram, 0x6beee4, 1) |  | (ram, 0x6beee4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6beecc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 20 | 0x6beecc | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 21 | 0x6beecc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 22 | 0x6beecc | (unique, 0x10000048, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6beecc | (unique, 0x47f00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6beed4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x6beed4 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 26 | 0x6beed4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000068, 8), (unique, 0x47e00, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000068, 8), (unique, 0x47e00, 8), (const, 0x2, 8) | inferred |
| 27 | 0x6beed8 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x4040, 4) | exact |
| 28 | 0x6beed8 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 29 | 0x6beedc | (register, 0x105, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 30 | 0x6beee0 | if ((register, 0x105, 1)) goto (ram, 0x6bef68, 1) |  | (ram, 0x6bef68, 1), (register, 0x105, 1) | inferred |
| 31 | 0x6beee0 | (unique, 0x1000018c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000018c, 8) | (unique, 0x24100, 8) | inferred |
| 32 | 0x6beee4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x6beee8 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x6beeec | (register, 0x40c0, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40c0, 8) | (const, 0xffffffff, 8) | inferred |
| 35 | 0x6beef0 | (unique, 0x100001a4, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x6beef0 | (unique, 0x100001af, 1) = copy((register, 0x40b8, 1)) | (unique, 0x100001af, 1) | (register, 0x40b8, 1) | inferred |
| 37 | 0x6beef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6beef4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x6beef4 | (register, 0x40b0, 8) = phi((unique, 0x100001a4, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x100001a4, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x6beef4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 41 | 0x6beef4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 42 | 0x6beef4 | (register, 0x40b8, 1) = phi((unique, 0x100001af, 1), (unique, 0x100001b0, 1)) | (register, 0x40b8, 1) | (unique, 0x100001af, 1), (unique, 0x100001b0, 1) | inferred |
| 43 | 0x6beef4 | (unique, 0x10000078, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6beef4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6beef8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6beef8 | if ((unique, 0x31600, 1)) goto (ram, 0x6bef48, 1) |  | (ram, 0x6bef48, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x6beef8 | (unique, 0x100001ac, 1) = copy((register, 0x40b8, 1)) | (unique, 0x100001ac, 1) | (register, 0x40b8, 1) | inferred |
| 48 | 0x6beefc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 49 | 0x6beefc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 50 | 0x6beefc | (unique, 0x10000088, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6beefc | (unique, 0x10000090, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6beefc | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6beefc | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000090, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6beefc | (unique, 0x10000178, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x10000178, 8) | (unique, 0x47c00, 4) | inferred |
| 55 | 0x6beefc | (unique, 0x10000180, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x10000180, 8) | (unique, 0x47c00, 4) | inferred |
| 56 | 0x6bef04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x6bef04 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x9e, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x9e, 8) | inferred |
| 58 | 0x6bef04 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000b0, 8), (unique, 0x10000178, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b0, 8), (unique, 0x10000178, 8), (const, 0x2, 8) | inferred |
| 59 | 0x6bef08 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | exact |
| 60 | 0x6bef08 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 61 | 0x6bef0c | (register, 0x105, 1) = int_less((unique, 0x10000188, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (unique, 0x10000188, 4), (unique, 0x23d00, 4) | inferred |
| 62 | 0x6bef10 | if ((register, 0x105, 1)) goto (ram, 0x6bef48, 1) |  | (ram, 0x6bef48, 1), (register, 0x105, 1) | inferred |
| 63 | 0x6bef18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x6bef18 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 65 | 0x6bef18 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000d0, 8), (unique, 0x10000180, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d0, 8), (unique, 0x10000180, 8), (const, 0x1, 8) | inferred |
| 66 | 0x6bef20 | (unique, 0x2400, 1) = int_lessequal((unique, 0x4a100, 1), (register, 0x40b8, 1)) | (unique, 0x2400, 1) | (unique, 0x4a100, 1), (register, 0x40b8, 1) | inferred |
| 67 | 0x6bef20 | if ((unique, 0x2400, 1)) goto (ram, 0x6bef40, 1) |  | (ram, 0x6bef40, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x6bef24 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 69 | 0x6bef24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 70 | 0x6bef28 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff80, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff80, 4) | inferred |
| 71 | 0x6bef30 | (unique, 0x1d00, 1) = int_less((const, 0x7f, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x7f, 4), (unique, 0x24300, 4) | inferred |
| 72 | 0x6bef30 | if ((unique, 0x1d00, 1)) goto (ram, 0x6bef48, 1) |  | (ram, 0x6bef48, 1), (unique, 0x1d00, 1) | inferred |
| 73 | 0x6bef30 | (unique, 0x100001ae, 1) = copy((register, 0x40b8, 1)) | (unique, 0x100001ae, 1) | (register, 0x40b8, 1) | inferred |
| 74 | 0x6bef34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 75 | 0x6bef34 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 76 | 0x6bef34 | (unique, 0x100000e0, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6bef34 | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6bef3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x6bef3c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 80 | 0x6bef3c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 81 | 0x6bef40 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 82 | 0x6bef40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 83 | 0x6bef44 | (register, 0x40c0, 8) = int_and((register, 0x40a8, 8), (const, 0xffffffff, 8)) | (register, 0x40c0, 8) | (register, 0x40a8, 8), (const, 0xffffffff, 8) | inferred |
| 84 | 0x6bef48 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 85 | 0x6bef48 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)... | inferred |
| 86 | 0x6bef48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 87 | 0x6bef48 | (register, 0x40b8, 1) = phi((unique, 0x100001ac, 1), (unique, 0x100001ac, 1), (unique, 0x100001ae, 1), (unique, 0x4a100, 1)) | (register, 0x40b8, 1) | (unique, 0x100001ac, 1), (unique, 0x100001ac, 1), (unique, 0x100001... | inferred |
| 88 | 0x6bef4c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6bef50 | (unique, 0x10000108, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6bef50 | (unique, 0x100001b2, 8) = ptradd((unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000108, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 91 | 0x6bef50 | (unique, 0x23700, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b2, 8) | inferred |
| 92 | 0x6bef54 | if ((register, 0x108, 1)) goto (ram, 0x6beef4, 1) |  | (ram, 0x6beef4, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6bef54 | (unique, 0x100001b0, 1) = copy((register, 0x40b8, 1)) | (unique, 0x100001b0, 1) | (register, 0x40b8, 1) | inferred |
| 94 | 0x6bef58 | (unique, 0xb700, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0xb700, 8) | (register, 0x40c0, 4) | inferred |
| 95 | 0x6bef58 | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 96 | 0x6bef58 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6bef58 | (unique, 0x22800, 8) = ptradd((unique, 0x10000118, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000118, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6bef5c | (register, 0x108, 1) = int_notequal((register, 0x40c0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | inferred |
| 99 | 0x6bef60 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 100 | 0x6bef60 | (unique, 0x74700, 1) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 101 | 0x6bef60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xff, 4) | inferred |
| 102 | 0x6bef60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 103 | 0x6bef64 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x6bef64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x6bef64 | (unique, 0x10000194, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000194, 8) | (unique, 0x3b500, 8) | inferred |
| 106 | 0x6bef64 | (unique, 0x1000019c, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000019c, 8) | (unique, 0x22800, 8) | inferred |
| 107 | 0x6bef68 | (register, 0x4000, 8) = phi((unique, 0x1000018c, 8), (unique, 0x10000194, 8), (unique, 0x1000019c, 8)) | (register, 0x4000, 8) | (unique, 0x1000018c, 8), (unique, 0x10000194, 8), (unique, 0x100001... | inferred |
| 108 | 0x6bef68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 109 | 0x6bef78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6bef78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6bee88\n0x6beeb0"]
    BB1["Block 1\n0x6beeb4\n0x6beebc"]
    BB2["Block 2\n0x6beec0\n0x6beec8"]
    BB3["Block 3\n0x6beecc\n0x6beee0"]
    BB4["Block 4\n0x6beee4\n0x6beef0"]
    BB5["Block 5\n0x6beef4\n0x6beef8"]
    BB6["Block 6\n0x6beefc\n0x6bef10"]
    BB7["Block 7\n0x6bef14\n0x6bef20"]
    BB8["Block 8\n0x6bef24\n0x6bef30"]
    BB9["Block 9\n0x6bef34\n0x6bef3c"]
    BB10["Block 10\n0x6bef40\n0x6bef44"]
    BB11["Block 11\n0x6bef48\n0x6bef54"]
    BB12["Block 12\n0x6bef58\n0x6bef64"]
    BB13["Block 13\n0x6bef64\n0x6bef64"]
    BB14["Block 14\n0x6bef68\n0x6bef78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bee88 | 0x6beeb0 | 0 | 2 |
| 1 | 0x6beeb4 | 0x6beebc | 1 | 2 |
| 2 | 0x6beec0 | 0x6beec8 | 1 | 2 |
| 3 | 0x6beecc | 0x6beee0 | 1 | 2 |
| 4 | 0x6beee4 | 0x6beef0 | 4 | 1 |
| 5 | 0x6beef4 | 0x6beef8 | 2 | 2 |
| 6 | 0x6beefc | 0x6bef10 | 1 | 2 |
| 7 | 0x6bef14 | 0x6bef20 | 1 | 2 |
| 8 | 0x6bef24 | 0x6bef30 | 1 | 2 |
| 9 | 0x6bef34 | 0x6bef3c | 1 | 1 |
| 10 | 0x6bef40 | 0x6bef44 | 2 | 1 |
| 11 | 0x6bef48 | 0x6bef54 | 4 | 2 |
| 12 | 0x6bef58 | 0x6bef64 | 1 | 2 |
| 13 | 0x6bef64 | 0x6bef64 | 1 | 1 |
| 14 | 0x6bef68 | 0x6bef78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6bee88\n0x6beeb3"]
    BB1["Block 1\n0x6beeb4\n0x6beebf"]
    BB2["Block 2\n0x6beec0\n0x6beecb"]
    BB3["Block 3\n0x6beecc\n0x6beee3"]
    BB4["Block 4\n0x6beee4\n0x6beef3"]
    BB5["Block 5\n0x6beef4\n0x6beefb"]
    BB6["Block 6\n0x6beefc\n0x6bef13"]
    BB7["Block 7\n0x6bef14\n0x6bef23"]
    BB8["Block 8\n0x6bef24\n0x6bef33"]
    BB9["Block 9\n0x6bef34\n0x6bef3f"]
    BB10["Block 10\n0x6bef40\n0x6bef47"]
    BB11["Block 11\n0x6bef48\n0x6bef57"]
    BB12["Block 12\n0x6bef58\n0x6bef67"]
    BB13["Block 13\n0x6bef68\n0x6bef7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bee88 | 0x6beeb3 | 11 |
| 1 | 0x6beeb4 | 0x6beebf | 3 |
| 2 | 0x6beec0 | 0x6beecb | 3 |
| 3 | 0x6beecc | 0x6beee3 | 6 |
| 4 | 0x6beee4 | 0x6beef3 | 4 |
| 5 | 0x6beef4 | 0x6beefb | 2 |
| 6 | 0x6beefc | 0x6bef13 | 6 |
| 7 | 0x6bef14 | 0x6bef23 | 4 |
| 8 | 0x6bef24 | 0x6bef33 | 4 |
| 9 | 0x6bef34 | 0x6bef3f | 3 |
| 10 | 0x6bef40 | 0x6bef47 | 2 |
| 11 | 0x6bef48 | 0x6bef57 | 4 |
| 12 | 0x6bef58 | 0x6bef67 | 4 |
| 13 | 0x6bef68 | 0x6bef7b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CInterestingEvents * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetInterestingEvent["GetInterestingEvent"]
    GetInterestingEvent_caller["GetInterestingEvent"]
    GetInterestingEvent_caller --> GetInterestingEvent
    rand_callee["rand"]
    GetInterestingEvent -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetInterestingEvent` | `CInterestingEvents` | `0x323210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6bef24` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9429b8` | — | — | DATA | No | Yes |
| `0x32321c` | CInterestingEvents::GetInterestingEvent | CInterestingEvents | COMPUTED_CALL | Yes | Yes |
| `0x87dc98` | — | — | INDIRECTION | No | Yes |
| `0x8e6ad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CInterestingEvents::GetInterestingEvent | CInterestingEvents | WRITE | Yes | Yes |

## Class Context: `CInterestingEvents`

```mermaid
classDiagram
    class CInterestingEvents {
        TInterestingEvent[8] m_Events
        uint8[29] m_EventPriorities
        uint16[29] m_EventDurations
        uint32[29] m_NextTimeToAcceptEvents
        uint8:1 m_bIsActive
        ScanForNearbyEntities()
        CInterestingEvents()
        InvalidateNonVisibleEvents()
        GetInterestingEvent()
        Add()
    }
    note "No inheritance relations found"
```

