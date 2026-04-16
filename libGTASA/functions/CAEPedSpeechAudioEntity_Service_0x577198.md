# Function: `Service`

> **Qualified Name:** `CAEPedSpeechAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x577198` |
| **Signature** | `void Service(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x577198` .. `0x57728b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:601
DWARF DIE: 8c33eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x577198
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void Service(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundLoaded @ 0x32ff90 | CAEAudioHardware
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: CAEPedSpeechSlot * | CAEPedSpeechSlot
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:601
   DWARF DIE: 8c33eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CAEPedSpeechAudioEntity::Service(CAEPedSpeechAudioEntity *this)

{
  Bool8 BVar1;
  Bool8 BVar2;
  short sVar3;
  CAEPedSpeechSlot *pCVar4;
  long lVar5;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: Bool8 bForceAudible@[???] */
  pCVar4 = s_PedSpeechSlots;
  BVar1 = '\0';
  lVar5 = -6;
  do {
    sVar3 = pCVar4->m_InUse;
    if (sVar3 == 1) {
      BVar2 = CAEAudioHardware::IsSoundLoaded
                        (&AEAudioHardware,pCVar4->m_BankID,pCVar4->m_SoundID,(short)lVar5 + 0x1a);
      if (BVar2 == '\0') {
        sVar3 = pCVar4->m_InUse;
        goto LAB_00577204;
      }
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
      pCVar4->m_InUse = 2;
LAB_0057720c:
      if (pCVar4->m_StartPlaybackTime <= CTimer::m_snTimeInMilliseconds) {
        if (pCVar4->m_pAudioEntity != (CAEPedSpeechAudioEntity *)0x0) {
          (*(pCVar4->m_pAudioEntity->super_CAEAudioEntity)._vptr_CAEAudioEntity[3])();
          sVar3 = pCVar4->m_InUse;
          goto LAB_00577234;
        }
        pCVar4->m_InUse = 0;
      }
    }
    else {
LAB_00577204:
      if (sVar3 == 2) goto LAB_0057720c;
LAB_00577234:
      if (((sVar3 == 5) || (sVar3 == 3)) && (pCVar4->m_bForceAudible != '\0')) {
        BVar1 = '\x01';
      }
    }
    lVar5 = lVar5 + 1;
    pCVar4 = pCVar4 + 1;
    if (lVar5 == 0) {
      s_bForceAudible = BVar1;
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5771b8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5771c4` | **COPY** | `(unique, 0x10000038, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x5771c8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xfffffffffffffffa, 8)` | Direct copy/assignment of a value |
| 3 | `0x5771d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 4 | `0x5771d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5771d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5771d0` | **MULTIEQUAL** | `(unique, 0x10000037, 1)` | `(unique, 0x10000038, 1), (unique, 0x10000034, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5771d0` | **MULTIEQUAL** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5771d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5771d0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5771d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 11 | `0x5771d8` | **CBRANCH** | `` | `(ram, 0x577204, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5771dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x5771dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5771e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x5771e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5771e4` | **INT_ADD** | `(register, 0x4018, 2)` | `(unique, 0x1000002a, 2), (const, 0x1a, 2)` | Integer addition |
| 17 | `0x5771ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff90, 8), (unique, 0x10000039, 8), (unique, 0x4a500, 2), (u...` | Direct function call |
| 18 | `0x5771ec` | **SUBPIECE** | `(unique, 0x1000002a, 2)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x5771ec` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5771ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5771ec` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5771f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x5771f4` | **CBRANCH** | `` | `(ram, 0x577200, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5771f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x2, 2)` | Store value to memory address |
| 25 | `0x5771f8` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5771f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5771f8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5771fc` | **BRANCH** | `` | `(ram, 0x57720c, 1)` | Unconditional jump to target address |
| 29 | `0x577200` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 30 | `0x577200` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x577204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 32 | `0x577204` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x577204` | **MULTIEQUAL** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x577204` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x577208` | **CBRANCH** | `` | `(ram, 0x577234, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x57720c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x57720c` | **MULTIEQUAL** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x57720c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x57720c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x577218` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 41 | `0x577218` | **CBRANCH** | `` | `(ram, 0x577258, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x57721c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x57721c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x577220` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x577220` | **CBRANCH** | `` | `(ram, 0x577254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x577224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 47 | `0x577224` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x577224` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x577228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x577228` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x57722c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x57722c` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x57722c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x577230` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 55 | `0x577230` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x577234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 57 | `0x577234` | **MULTIEQUAL** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x577234` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x577234` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x577238` | **CBRANCH** | `` | `(ram, 0x577244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x57723c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 62 | `0x577240` | **CBRANCH** | `` | `(ram, 0x577258, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x577244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x577244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x577248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x57724c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x57724c` | **COPY** | `(unique, 0x10000036, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x577254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 2)` | Store value to memory address |
| 69 | `0x577254` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x577254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x577254` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x577258` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 73 | `0x577258` | **MULTIEQUAL** | `(unique, 0x10000034, 1)` | `(unique, 0x10000037, 1), (unique, 0x10000037, 1), (unique, 0x10000037...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x577258` | **MULTIEQUAL** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x577258` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x57725c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x577260` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x577260` | **CBRANCH** | `` | `(ram, 0x5771d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x577280` | **COPY** | `(ram, 0xcab97e, 1)` | `(unique, 0x10000034, 1)` | Direct copy/assignment of a value |
| 80 | `0x577288` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x577288` | **COPY** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1)` | Direct copy/assignment of a value |
| 82 | `0x577288` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (unique, 0x23700, 8) | ? | — | 160 | 492 | 332 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 160 | 526 | 366 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 42 | 492 | 450 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 113 | 616 | 503 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 227 | 616 | 389 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 45 | 516 | 471 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 220 | 516 | 296 |
| sVar3 | (register, 0x4040, 2) | ? | — | 120 | 616 | 496 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 488 | 636 | 148 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 488 | 636 | 148 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 35 | 488 | 453 |
| BVar1 | (unique, 0x10000034, 1) | ? | — | 205 | 593 | 388 |
| BVar1 | (unique, 0x10000036, 1) | ? | — | 590 | 592 | 2 |
| BVar1 | (unique, 0x10000037, 1) | ? | — | 590 | 593 | 3 |
| BVar1 | (unique, 0x10000038, 1) | ? | — | 593 | 594 | 1 |
| BVar2 | (register, 0x4000, 1) | ? | — | 74 | 77 | 3 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40b0, 8) | 0x5771d0 | SUBPIECE@0x5771ec, INT_ADD@0x577258 |
| sVar3 | (unique, 0x4a500, 2) | 0x577204 | INT_EQUAL@0x577204, MULTIEQUAL@0x577234 |
| sVar3 | (register, 0x4040, 2) | 0x577234 | INT_EQUAL@0x577234, INT_EQUAL@0x57723c |
| pCVar4 | (register, 0x40a8, 8) | 0x5771d0 | PTRSUB@0x5771d0, PTRSUB@0x5771dc, PTRSUB@0x5771e0, PTRSUB@0x577200, PTRSUB@0x5771f8, PT... |
| BVar1 | (unique, 0x10000034, 1) | 0x577258 | MULTIEQUAL@0x5771d0, COPY@0x577280 |
| BVar1 | (unique, 0x10000037, 1) | 0x5771d0 | MULTIEQUAL@0x577258, MULTIEQUAL@0x577258, MULTIEQUAL@0x577258, MULTIEQUAL@0x577258 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 51

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x577198 | — |
| block_1 | BlockNode | B1 | 0x5771d0 | — |
| block_2 | BlockNode | B2 | 0x5771dc | — |
| block_3 | BlockNode | B3 | 0x577200 | — |
| block_4 | BlockNode | B4 | 0x577204 | — |
| block_5 | BlockNode | B5 | 0x5771f8 | — |
| block_6 | BlockNode | B6 | 0x57720c | — |
| block_7 | BlockNode | B7 | 0x57721c | — |
| block_8 | BlockNode | B8 | 0x577224 | — |
| block_9 | BlockNode | B9 | 0x577234 | — |
| block_10 | BlockNode | B10 | 0x57723c | — |
| block_11 | BlockNode | B11 | 0x577244 | — |
| block_12 | BlockNode | B12 | 0x57724c | — |
| block_13 | BlockNode | B13 | 0x577254 | — |
| block_14 | BlockNode | B14 | 0x577258 | — |
| block_15 | BlockNode | B15 | 0x577264 | — |
| stmt_0 | StmtNode | assignment | 0x5771b8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5771c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5771c8 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0xfffffffffffffffa, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5771d0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5771d0 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5771d0 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5771d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000037, 1) (unique, 0x10000038, 1), (unique, 0x10000034, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5771d0 | 7 |
| expr_15 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5771d0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5771d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000071, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5771d4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x5771d8 | 11 |
| expr_23 | ExprNode | None (ram, 0x577204, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5771dc | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5771dc | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5771e0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5771e0 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x1a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5771e4 | 16 |
| expr_33 | ExprNode | (register, 0x4018, 2) (unique, 0x1000002a, 2), (const, 0x1a, 2) | — | — |
| stmt_34 | StmtNode | call | 0x5771ec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x32ff90, 8), (unique, 0x10000039, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x5771ec | 18 |
| expr_37 | ExprNode | (unique, 0x1000002a, 2) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5771ec | 19 |
| expr_39 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x4a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5771ec | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5771ec | 21 |
| expr_43 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5771f4 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5771f4 | 23 |
| expr_47 | ExprNode | None (ram, 0x577200, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | store | 0x5771f8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x2, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5771f8 | 25 |
| expr_51 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5771f8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5771f8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000089, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5771fc | 28 |
| expr_57 | ExprNode | None (ram, 0x57720c, 1) | — | — |
| stmt_58 | StmtNode | load | 0x577200 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x577200 | 30 |
| expr_61 | ExprNode | (unique, 0x10000091, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x577204 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x577204 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x577204 | 33 |
| expr_67 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x577204 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x577208 | 35 |
| expr_71 | ExprNode | None (ram, 0x577234, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x57720c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57720c | 37 |
| expr_75 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x57720c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x57720c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x577218 | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x577218 | 41 |
| expr_83 | ExprNode | None (ram, 0x577258, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | load | 0x57721c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57721c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x577220 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x577220 | 45 |
| expr_91 | ExprNode | None (ram, 0x577254, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x577224 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x577224 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x577224 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x577228 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x577228 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x57722c | 51 |
| expr_103 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x57722c | 52 |
| expr_105 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x6f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x57722c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_108 | StmtNode | load | 0x577230 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x577230 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b1, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x577234 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 2), (const, 0x5, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x577234 | 57 |
| expr_115 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x577234 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x577234 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x577238 | 60 |
| expr_121 | ExprNode | None (ram, 0x577244, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x57723c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 2), (const, 0x3, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x577240 | 62 |
| expr_125 | ExprNode | None (ram, 0x577258, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x577244 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x577244 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x24, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x577248 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x57724c | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x57724c | 67 |
| expr_135 | ExprNode | (unique, 0x10000036, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | store | 0x577254 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x577254 | 69 |
| expr_139 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0xda, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x577254 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x577254 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c1, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x577258 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x577258 | 73 |
| expr_147 | ExprNode | (unique, 0x10000034, 1) (unique, 0x10000037, 1), (unique, 0x10000037, 1), (un... | — | — |
| stmt_148 | StmtNode | assignment | 0x577258 | 74 |
| expr_149 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1)... | — | — |
| stmt_150 | StmtNode | assignment | 0x577258 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_152 | StmtNode | assignment | 0x57725c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x577260 | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x577260 | 78 |
| expr_157 | ExprNode | None (ram, 0x5771d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x577280 | 79 |
| expr_159 | ExprNode | (ram, 0xcab97e, 1) (unique, 0x10000034, 1) | — | — |
| stmt_160 | StmtNode | return | 0x577288 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x577288 | 81 |
| expr_163 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x577288 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5771b8 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 1 | 0x5771c4 | (unique, 0x10000038, 1) = copy((const, 0x0, 1)) | (unique, 0x10000038, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x5771c8 | (register, 0x40b0, 8) = copy((const, 0xfffffffffffffffa, 8)) | (register, 0x40b0, 8) | (const, 0xfffffffffffffffa, 8) | inferred |
| 3 | 0x5771d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 4 | 0x5771d0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x5771d0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x5771d0 | (unique, 0x10000037, 1) = phi((unique, 0x10000038, 1), (unique, 0x10000034, 1)) | (unique, 0x10000037, 1) | (unique, 0x10000038, 1), (unique, 0x10000034, 1) | inferred |
| 7 | 0x5771d0 | (ram, 0xcab97e, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | inferred |
| 8 | 0x5771d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 9 | 0x5771d0 | (unique, 0x10000071, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5771d4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 11 | 0x5771d8 | if ((register, 0x108, 1)) goto (ram, 0x577204, 1) |  | (ram, 0x577204, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5771dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x5771dc | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5771e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x5771e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x1a, 8) | inferred |
| 16 | 0x5771e4 | (register, 0x4018, 2) = (unique, 0x1000002a, 2) + (const, 0x1a, 2) | (register, 0x4018, 2) | (unique, 0x1000002a, 2), (const, 0x1a, 2) | exact |
| 17 | 0x5771ec | (register, 0x4000, 1) = (ram, 0x32ff90, 8)((unique, 0x10000039, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (register, 0x4018, 2)) | (register, 0x4000, 1) | (ram, 0x32ff90, 8), (unique, 0x10000039, 8), (unique, 0x4a500, 2), ... | inferred |
| 18 | 0x5771ec | (unique, 0x1000002a, 2) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x1000002a, 2) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 19 | 0x5771ec | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x4a, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x4a, 4) | inferred |
| 20 | 0x5771ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 21 | 0x5771ec | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 22 | 0x5771f4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 23 | 0x5771f4 | if ((unique, 0x31500, 1)) goto (ram, 0x577200, 1) |  | (ram, 0x577200, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x5771f8 | *((unique, 0x10000089, 8)) = (const, 0x2, 2) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x2, 2) | exact |
| 25 | 0x5771f8 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x51, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x51, 4) | inferred |
| 26 | 0x5771f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51, 4) | inferred |
| 27 | 0x5771f8 | (unique, 0x10000089, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5771fc | branch((ram, 0x57720c, 1)) |  | (ram, 0x57720c, 1) | inferred |
| 29 | 0x577200 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 30 | 0x577200 | (unique, 0x10000091, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x577204 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 32 | 0x577204 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 33 | 0x577204 | (ram, 0xcab97e, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | inferred |
| 34 | 0x577204 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 35 | 0x577208 | if ((register, 0x108, 1)) goto (ram, 0x577234, 1) |  | (ram, 0x577234, 1), (register, 0x108, 1) | inferred |
| 36 | 0x57720c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x57720c | (ram, 0xcab97e, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | inferred |
| 38 | 0x57720c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x57720c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 40 | 0x577218 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 41 | 0x577218 | if ((unique, 0x1d00, 1)) goto (ram, 0x577258, 1) |  | (ram, 0x577258, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x57721c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x57721c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 44 | 0x577220 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x577220 | if ((unique, 0x31600, 1)) goto (ram, 0x577254, 1) |  | (ram, 0x577254, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x577224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 47 | 0x577224 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x577224 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 49 | 0x577228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x577228 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 51 | 0x57722c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 52 | 0x57722c | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x6f, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x6f, 4) | inferred |
| 53 | 0x57722c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 54 | 0x577230 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 55 | 0x577230 | (unique, 0x100000b1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x577234 | (register, 0x108, 1) = int_equal((register, 0x4040, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (register, 0x4040, 2), (const, 0x5, 2) | inferred |
| 57 | 0x577234 | (ram, 0xcab97e, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | inferred |
| 58 | 0x577234 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x577234 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 60 | 0x577238 | if ((register, 0x108, 1)) goto (ram, 0x577244, 1) |  | (ram, 0x577244, 1), (register, 0x108, 1) | inferred |
| 61 | 0x57723c | (register, 0x108, 1) = int_equal((register, 0x4040, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (register, 0x4040, 2), (const, 0x3, 2) | inferred |
| 62 | 0x577240 | if ((register, 0x108, 1)) goto (ram, 0x577258, 1) |  | (ram, 0x577258, 1), (register, 0x108, 1) | inferred |
| 63 | 0x577244 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x577244 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x24, 8) | inferred |
| 65 | 0x577248 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 66 | 0x57724c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x57724c | (unique, 0x10000036, 1) = copy((const, 0x1, 1)) | (unique, 0x10000036, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x577254 | *((unique, 0x100000c1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 2) | exact |
| 69 | 0x577254 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0xda, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0xda, 4) | inferred |
| 70 | 0x577254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 71 | 0x577254 | (unique, 0x100000c1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 72 | 0x577258 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 73 | 0x577258 | (unique, 0x10000034, 1) = phi((unique, 0x10000037, 1), (unique, 0x10000037, 1), (unique, 0x10000037, 1), (unique, 0x10000037, 1), (unique, 0x10000036, 1)) | (unique, 0x10000034, 1) | (unique, 0x10000037, 1), (unique, 0x10000037, 1), (unique, 0x100000... | inferred |
| 74 | 0x577258 | (ram, 0xcab97e, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0... | inferred |
| 75 | 0x577258 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 76 | 0x57725c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 77 | 0x577260 | (unique, 0x31400, 1) = int_equal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 78 | 0x577260 | if ((unique, 0x31400, 1)) goto (ram, 0x5771d0, 1) |  | (ram, 0x5771d0, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x577280 | (ram, 0xcab97e, 1) = copy((unique, 0x10000034, 1)) | (ram, 0xcab97e, 1) | (unique, 0x10000034, 1) | inferred |
| 80 | 0x577288 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x577288 | (ram, 0xcab97e, 1) = copy((ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1) | inferred |
| 82 | 0x577288 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x577198\n0x5771cc"]
    BB1["Block 1\n0x5771d0\n0x5771d8"]
    BB2["Block 2\n0x5771dc\n0x5771f4"]
    BB3["Block 3\n0x577200\n0x577200"]
    BB4["Block 4\n0x577204\n0x577208"]
    BB5["Block 5\n0x5771f8\n0x5771fc"]
    BB6["Block 6\n0x57720c\n0x577218"]
    BB7["Block 7\n0x57721c\n0x577220"]
    BB8["Block 8\n0x577224\n0x577230"]
    BB9["Block 9\n0x577234\n0x577238"]
    BB10["Block 10\n0x57723c\n0x577240"]
    BB11["Block 11\n0x577244\n0x57724c"]
    BB12["Block 12\n0x57724c\n0x57724c"]
    BB13["Block 13\n0x577254\n0x577254"]
    BB14["Block 14\n0x577258\n0x577260"]
    BB15["Block 15\n0x577264\n0x577288"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB1
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x577198 | 0x5771cc | 0 | 1 |
| 1 | 0x5771d0 | 0x5771d8 | 2 | 2 |
| 2 | 0x5771dc | 0x5771f4 | 1 | 2 |
| 3 | 0x577200 | 0x577200 | 1 | 1 |
| 4 | 0x577204 | 0x577208 | 2 | 2 |
| 5 | 0x5771f8 | 0x5771fc | 1 | 1 |
| 6 | 0x57720c | 0x577218 | 2 | 2 |
| 7 | 0x57721c | 0x577220 | 1 | 2 |
| 8 | 0x577224 | 0x577230 | 1 | 1 |
| 9 | 0x577234 | 0x577238 | 2 | 2 |
| 10 | 0x57723c | 0x577240 | 1 | 2 |
| 11 | 0x577244 | 0x57724c | 2 | 2 |
| 12 | 0x57724c | 0x57724c | 1 | 1 |
| 13 | 0x577254 | 0x577254 | 1 | 1 |
| 14 | 0x577258 | 0x577260 | 5 | 2 |
| 15 | 0x577264 | 0x577288 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x577198\n0x5771cf"]
    BB1["Block 1\n0x5771d0\n0x5771db"]
    BB2["Block 2\n0x5771dc\n0x5771f7"]
    BB3["Block 3\n0x5771f8\n0x5771ff"]
    BB4["Block 4\n0x577200\n0x577203"]
    BB5["Block 5\n0x577204\n0x57720b"]
    BB6["Block 6\n0x57720c\n0x57721b"]
    BB7["Block 7\n0x57721c\n0x577223"]
    BB8["Block 8\n0x577224\n0x577233"]
    BB9["Block 9\n0x577234\n0x57723b"]
    BB10["Block 10\n0x57723c\n0x577243"]
    BB11["Block 11\n0x577244\n0x577253"]
    BB12["Block 12\n0x577254\n0x577257"]
    BB13["Block 13\n0x577258\n0x577263"]
    BB14["Block 14\n0x577264\n0x57728b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x577198 | 0x5771cf | 14 |
| 1 | 0x5771d0 | 0x5771db | 3 |
| 2 | 0x5771dc | 0x5771f7 | 7 |
| 3 | 0x5771f8 | 0x5771ff | 2 |
| 4 | 0x577200 | 0x577203 | 1 |
| 5 | 0x577204 | 0x57720b | 2 |
| 6 | 0x57720c | 0x57721b | 4 |
| 7 | 0x57721c | 0x577223 | 2 |
| 8 | 0x577224 | 0x577233 | 4 |
| 9 | 0x577234 | 0x57723b | 2 |
| 10 | 0x57723c | 0x577243 | 2 |
| 11 | 0x577244 | 0x577253 | 4 |
| 12 | 0x577254 | 0x577257 | 1 |
| 13 | 0x577258 | 0x577263 | 3 |
| 14 | 0x577264 | 0x57728b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 1 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 7 | 13 |
| 1 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ff90, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    IsSoundLoaded_callee["IsSoundLoaded"]
    Service -->|"call"| IsSoundLoaded_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEPedSpeechAudioEntity` | `0x3203d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundLoaded` | `CAEAudioHardware` | `0x32ff90` | `0x5771ec` | No | Yes | IsSoundLoaded |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x57722c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941298` | — | — | DATA | No | Yes |
| `0x3203dc` | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8767f0` | — | — | INDIRECTION | No | Yes |
| `0x8c7cd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
