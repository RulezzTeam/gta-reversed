# Function: `ReservePedConversationSpeechSlots`

> **Qualified Name:** `CAEPedSpeechAudioEntity::ReservePedConversationSpeechSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5772f0` |
| **Signature** | `Bool8 ReservePedConversationSpeechSlots(void)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x5772f0` .. `0x5773cb` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:681
DWARF DIE: 8c3507
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5772f0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 ReservePedConversationSpeechSlots(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: long | long
 */

/* AEPedSpeechAudioEntity.cpp:681
   DWARF DIE: 8c3507
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CAEPedSpeechAudioEntity::ReservePedConversationSpeechSlots(void)

{
  short sVar1;
  short sVar2;
  long lVar3;
  short sVar4;
  
                    /* Unresolved local var: Int16 FirstFreeSlot@[???]
                       Unresolved local var: Int16 SecondFreeSlot@[???]
                       Unresolved local var: int16 i@[???]
                       Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
  sVar4 = -(ushort)(s_PedSpeechSlots[0].m_InUse != 0);
  if (s_PedSpeechSlots[1].m_InUse == 0) {
    sVar4 = 1;
  }
  if (s_PedSpeechSlots[1].m_InUse == 0 && s_PedSpeechSlots[0].m_InUse == 0) {
    sVar4 = 0;
    lVar3 = 1;
  }
  else {
    sVar1 = sVar4;
    if (s_PedSpeechSlots[2].m_InUse == 0) {
      lVar3 = 2;
      sVar1 = 2;
      if (sVar4 != -1) goto LAB_00577384;
    }
    sVar2 = sVar1;
    if (s_PedSpeechSlots[3].m_InUse == 0) {
      lVar3 = 3;
      sVar2 = 3;
      sVar4 = sVar1;
      if (sVar1 != -1) goto LAB_00577384;
    }
    if (s_PedSpeechSlots[4].m_InUse != 0) {
      return '\0';
    }
    if (sVar2 == -1) {
      return '\0';
    }
    lVar3 = 4;
    sVar4 = sVar2;
  }
LAB_00577384:
                    /* Begin: inline void SetReservedForPedConversation(CAEPedSpeechSlot * this,
                       Bool8 c) */
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
                    /* Begin: inline void SetReservedForPedConversation(CAEPedSpeechSlot * this,
                       Bool8 c) */
  s_pConversationPedSlot2 = (Int16)lVar3;
  s_pConversationPedSlot1 = sVar4;
  s_PedSpeechSlots[sVar4].m_ReservedForPedConversation = '\x01';
  s_PedSpeechSlots[lVar3].m_ReservedForPedConversation = '\x01';
  s_PedSpeechSlots[sVar4].m_InUse = 4;
  s_PedSpeechSlots[lVar3].m_InUse = 4;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x577300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab850, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1 | `0x577308` | **INT_ZEXT** | `(unique, 0x3bb00, 2)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x577308` | **INT_2COMP** | `(unique, 0x3be00, 2)` | `(unique, 0x3bb00, 2)` | Two's complement negation (unary minus) |
| 3 | `0x57730c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab878, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4 | `0x577310` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x577310` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x3be00, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x577310` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 7 | `0x577318` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000000a, 1), (unique, 0x1000000b, 1)` | Boolean AND |
| 8 | `0x577318` | **CBRANCH** | `` | `(ram, 0x577368, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x577318` | **INT_EQUAL** | `(unique, 0x1000000a, 1)` | `(ram, 0xcab878, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 10 | `0x577318` | **INT_EQUAL** | `(unique, 0x1000000b, 1)` | `(ram, 0xcab850, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 11 | `0x577320` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8a0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 12 | `0x577320` | **CBRANCH** | `` | `(ram, 0x577374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x577320` | **COPY** | `(unique, 0x10000091, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 14 | `0x577328` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x1000008f, 2), (unique, 0x10000091, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x57732c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab8c8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x57732c` | **CBRANCH** | `` | `(ram, 0x577344, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x57732c` | **COPY** | `(unique, 0x10000093, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 18 | `0x57733c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 19 | `0x57733c` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 20 | `0x577340` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 21 | `0x577340` | **CBRANCH** | `` | `(ram, 0x577384, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x577340` | **COPY** | `(unique, 0x10000095, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 23 | `0x577344` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x10000093, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x57734c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab8f0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 25 | `0x57734c` | **CBRANCH** | `` | `(ram, 0x5773c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x577358` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 27 | `0x577358` | **CBRANCH** | `` | `(ram, 0x5773c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x577360` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 29 | `0x577364` | **BRANCH** | `` | `(ram, 0x577384, 1)` | Unconditional jump to target address |
| 30 | `0x577364` | **COPY** | `(unique, 0x10000097, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 31 | `0x577368` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 32 | `0x57736c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 33 | `0x577370` | **BRANCH** | `` | `(ram, 0x577384, 1)` | Unconditional jump to target address |
| 34 | `0x57737c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 35 | `0x57737c` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 36 | `0x577380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3c500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 37 | `0x577380` | **CBRANCH** | `` | `(ram, 0x577328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x577380` | **COPY** | `(unique, 0x1000008f, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 39 | `0x577384` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x577384` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x10000095, 2), (unique, 0x10000097, 2), (unique, 0x3c500, 2...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x577394` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x577394` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x5773a4` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5773a4` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x1000000f, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5773a8` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5773a8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000017, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5773b4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x5773b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x5773b8` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5773b8` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5773b8` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5773b8` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5773b8` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5773b8` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(unique, 0x10000099, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5773b8` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(unique, 0x74a00, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5773b8` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5773b8` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(unique, 0x1000001f, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5773b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5773b8` | **COPY** | `(unique, 0x10000099, 2)` | `(register, 0x4058, 2)` | Direct copy/assignment of a value |
| 60 | `0x5773bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 61 | `0x5773bc` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5773bc` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5773bc` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5773bc` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5773bc` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5773bc` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5773bc` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5773bc` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5773bc` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000002f, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5773bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5773c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x4, 2)` | Store value to memory address |
| 72 | `0x5773c0` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5773c0` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5773c0` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5773c0` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5773c0` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5773c0` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5773c0` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5773c0` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5773c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x4, 2)` | Store value to memory address |
| 81 | `0x5773c4` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5773c4` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5773c4` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5773c4` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5773c4` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5773c4` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5773c4` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5773c4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5773c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 90 | `0x5773c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x5773c8` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 92 | `0x5773c8` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 93 | `0x5773c8` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 94 | `0x5773c8` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 95 | `0x5773c8` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 96 | `0x5773c8` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 97 | `0x5773c8` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 98 | `0x5773c8` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 99 | `0x5773c8` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 100 | `0x5773c8` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 101 | `0x5773c8` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 102 | `0x5773c8` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 103 | `0x5773c8` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 104 | `0x5773c8` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 105 | `0x5773c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x5773c8` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 107 | `0x5773c8` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 108 | `0x5773c8` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 109 | `0x5773c8` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 110 | `0x5773c8` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 111 | `0x5773c8` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 112 | `0x5773c8` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 113 | `0x5773c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x5773c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x5773c8` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 116 | `0x5773c8` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 117 | `0x5773c8` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 118 | `0x5773c8` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 119 | `0x5773c8` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 120 | `0x5773c8` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 121 | `0x5773c8` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 122 | `0x5773c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BOOL_AND | Boolean AND |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar4 | (unique, 0x3be00, 2) | ? | — | 283 | 287 | 4 |
| sVar4 | (unique, 0x3c500, 2) | ? | — | 128 | 387 | 259 |
| sVar4 | (unique, 0x3c500, 2) | ? | — | 283 | 286 | 3 |
| sVar4 | (unique, 0x10000095, 2) | ? | — | 277 | 389 | 112 |
| sVar4 | (unique, 0x10000097, 2) | ? | — | 277 | 390 | 113 |
| sVar4 | (register, 0x4058, 2) | ? | — | 277 | 391 | 114 |
| sVar4 | (register, 0x4058, 2) | ? | — | 277 | 278 | 1 |
| lVar3 | (register, 0x4050, 8) | ? | — | 169 | 346 | 177 |
| lVar3 | (register, 0x4050, 8) | ? | — | 65 | 201 | 136 |
| lVar3 | (register, 0x4050, 8) | ? | — | 82 | 201 | 119 |
| lVar3 | (register, 0x4050, 8) | ? | — | 127 | 201 | 74 |
| lVar3 | (register, 0x4050, 8) | ? | — | 132 | 201 | 69 |
| sVar2 | (unique, 0x10000093, 2) | ? | — | 276 | 388 | 112 |
| sVar2 | (register, 0x4050, 2) | ? | — | 79 | 390 | 311 |
| sVar2 | (register, 0x4050, 2) | ? | — | 276 | 281 | 5 |
| sVar1 | (unique, 0x1000008f, 2) | ? | — | 275 | 386 | 111 |
| sVar1 | (unique, 0x10000091, 2) | ? | — | 275 | 387 | 112 |
| sVar1 | (register, 0x4050, 2) | ? | — | 66 | 389 | 323 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (unique, 0x3c500, 2) | 0x577310 | COPY@0x577320, INT_NOTEQUAL@0x577380, MULTIEQUAL@0x577384 |
| sVar4 | (register, 0x4058, 2) | 0x577384 | INT_SEXT@0x577394, INT_SEXT@0x577394, COPY@0x5773b8 |
| lVar3 | (register, 0x4050, 8) | 0x577384 | PTRADD@0x5773a8, SUBPIECE@0x5773b4, PTRADD@0x5773bc |
| sVar2 | (register, 0x4050, 2) | 0x577344 | INT_EQUAL@0x577358, COPY@0x577364 |
| sVar1 | (register, 0x4050, 2) | 0x577328 | COPY@0x57732c, INT_NOTEQUAL@0x577340, COPY@0x577340 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 45

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5772f0 | — |
| block_1 | BlockNode | B1 | 0x577310 | — |
| block_2 | BlockNode | B2 | 0x577310 | — |
| block_3 | BlockNode | B3 | 0x577368 | — |
| block_4 | BlockNode | B4 | 0x57731c | — |
| block_5 | BlockNode | B5 | 0x577374 | — |
| block_6 | BlockNode | B6 | 0x577328 | — |
| block_7 | BlockNode | B7 | 0x577330 | — |
| block_8 | BlockNode | B8 | 0x577344 | — |
| block_9 | BlockNode | B9 | 0x5773c8 | — |
| block_10 | BlockNode | B10 | 0x577350 | — |
| block_11 | BlockNode | B11 | 0x5773c8 | — |
| block_12 | BlockNode | B12 | 0x57735c | — |
| block_13 | BlockNode | B13 | 0x577384 | — |
| stmt_0 | StmtNode | assignment | 0x577300 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcab850, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x577308 | 1 |
| expr_3 | ExprNode | (unique, 0x3bb00, 2) (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x577308 | 2 |
| expr_5 | ExprNode | (unique, 0x3be00, 2) (unique, 0x3bb00, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x57730c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xcab878, 2), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x577310 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x577310 | 5 |
| expr_11 | ExprNode | (unique, 0x3c500, 2) (unique, 0x3be00, 2), (unique, 0x3c500, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x577310 | 6 |
| expr_13 | ExprNode | (unique, 0x3c500, 2) (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x577318 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000000a, 1), (unique, 0x1000000b, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x577318 | 8 |
| expr_17 | ExprNode | None (ram, 0x577368, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x577318 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000a, 1) (ram, 0xcab878, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x577318 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000b, 1) (ram, 0xcab850, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x577320 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab8a0, 2), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x577320 | 12 |
| expr_25 | ExprNode | None (ram, 0x577374, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x577320 | 13 |
| expr_27 | ExprNode | (unique, 0x10000091, 2) (unique, 0x3c500, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x577328 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 2) (unique, 0x1000008f, 2), (unique, 0x10000091, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x57732c | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (ram, 0xcab8c8, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x57732c | 16 |
| expr_33 | ExprNode | None (ram, 0x577344, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57732c | 17 |
| expr_35 | ExprNode | (unique, 0x10000093, 2) (register, 0x4050, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x57733c | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x57733c | 19 |
| expr_39 | ExprNode | (register, 0x4050, 2) (const, 0x3, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x577340 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (register, 0x4050, 2), (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x577340 | 21 |
| expr_43 | ExprNode | None (ram, 0x577384, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x577340 | 22 |
| expr_45 | ExprNode | (unique, 0x10000095, 2) (register, 0x4050, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x577344 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 2) (unique, 0x10000093, 2), (register, 0x4050, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x57734c | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (ram, 0xcab8f0, 2), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x57734c | 25 |
| expr_51 | ExprNode | None (ram, 0x5773c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x577358 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 2), (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x577358 | 27 |
| expr_55 | ExprNode | None (ram, 0x5773c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x577360 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x577364 | 29 |
| expr_59 | ExprNode | None (ram, 0x577384, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x577364 | 30 |
| expr_61 | ExprNode | (unique, 0x10000097, 2) (register, 0x4050, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x577368 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 2) (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x57736c | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x577370 | 33 |
| expr_67 | ExprNode | None (ram, 0x577384, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x57737c | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x57737c | 35 |
| expr_71 | ExprNode | (register, 0x4050, 2) (const, 0x2, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x577380 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x3c500, 2), (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x577380 | 37 |
| expr_75 | ExprNode | None (ram, 0x577328, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x577380 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008f, 2) (register, 0x4050, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x577384 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x577384 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 2) (unique, 0x10000095, 2), (unique, 0x10000097, 2), (uniq... | — | — |
| stmt_82 | StmtNode | assignment | 0x577394 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x577394 | 42 |
| expr_85 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x5773a4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000000f, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5773a4 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (unique, 0x1000000f, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x5773a8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5773a8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x10000017, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_94 | StmtNode | assignment | 0x5773b4 | 47 |
| expr_95 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5773b8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5773b8 | 49 |
| expr_99 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5773b8 | 50 |
| expr_101 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x6f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5773b8 | 51 |
| expr_103 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x6f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5773b8 | 52 |
| expr_105 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x6f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5773b8 | 53 |
| expr_107 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x6f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5773b8 | 54 |
| expr_109 | ExprNode | (ram, 0xcab958, 2) (unique, 0x10000099, 2), (const, 0x6f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5773b8 | 55 |
| expr_111 | ExprNode | (ram, 0xcab95a, 2) (unique, 0x74a00, 2), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5773b8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5773b8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x1000001f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x5773b8 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005f, 8), (const, 0x25, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5773b8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000099, 2) (register, 0x4058, 2) | — | — |
| stmt_120 | StmtNode | store | 0x5773bc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5773bc | 61 |
| expr_123 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x72, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5773bc | 62 |
| expr_125 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x72, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5773bc | 63 |
| expr_127 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x72, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5773bc | 64 |
| expr_129 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x72, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5773bc | 65 |
| expr_131 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x72, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5773bc | 66 |
| expr_133 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x72, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5773bc | 67 |
| expr_135 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x72, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5773bc | 68 |
| expr_137 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5773bc | 69 |
| expr_139 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000002f, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x5773bc | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8), (const, 0x25, 8) | — | — |
| stmt_142 | StmtNode | store | 0x5773c0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x4, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x5773c0 | 72 |
| expr_145 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x75, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5773c0 | 73 |
| expr_147 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x75, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5773c0 | 74 |
| expr_149 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x75, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5773c0 | 75 |
| expr_151 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x75, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5773c0 | 76 |
| expr_153 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x75, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5773c0 | 77 |
| expr_155 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x75, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5773c0 | 78 |
| expr_157 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x75, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5773c0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x5773c4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x4, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x5773c4 | 81 |
| expr_163 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x78, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5773c4 | 82 |
| expr_165 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x78, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5773c4 | 83 |
| expr_167 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x78, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5773c4 | 84 |
| expr_169 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x78, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5773c4 | 85 |
| expr_171 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x78, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5773c4 | 86 |
| expr_173 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x78, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5773c4 | 87 |
| expr_175 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x78, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5773c4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000087, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | return | 0x5773c8 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5773c8 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5773c8 | 91 |
| expr_183 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x5773c8 | 92 |
| expr_185 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x5773c8 | 93 |
| expr_187 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x5773c8 | 94 |
| expr_189 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5773c8 | 95 |
| expr_191 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5773c8 | 96 |
| expr_193 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x5773c8 | 97 |
| expr_195 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x5773c8 | 98 |
| expr_197 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5773c8 | 99 |
| expr_199 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x5773c8 | 100 |
| expr_201 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x5773c8 | 101 |
| expr_203 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x5773c8 | 102 |
| expr_205 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x5773c8 | 103 |
| expr_207 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x5773c8 | 104 |
| expr_209 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x5773c8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5773c8 | 106 |
| expr_213 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5773c8 | 107 |
| expr_215 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5773c8 | 108 |
| expr_217 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x5773c8 | 109 |
| expr_219 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5773c8 | 110 |
| expr_221 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x5773c8 | 111 |
| expr_223 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x5773c8 | 112 |
| expr_225 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2) | — | — |
| stmt_226 | StmtNode | return | 0x5773c8 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5773c8 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5773c8 | 115 |
| expr_231 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5773c8 | 116 |
| expr_233 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x5773c8 | 117 |
| expr_235 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x5773c8 | 118 |
| expr_237 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x5773c8 | 119 |
| expr_239 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5773c8 | 120 |
| expr_241 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x5773c8 | 121 |
| expr_243 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2) | — | — |
| stmt_244 | StmtNode | return | 0x5773c8 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x577300 | (register, 0x108, 1) = int_notequal((ram, 0xcab850, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (ram, 0xcab850, 2), (const, 0x0, 2) | inferred |
| 1 | 0x577308 | (unique, 0x3bb00, 2) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 2) | (register, 0x108, 1) | inferred |
| 2 | 0x577308 | (unique, 0x3be00, 2) = int_2comp((unique, 0x3bb00, 2)) | (unique, 0x3be00, 2) | (unique, 0x3bb00, 2) | inferred |
| 3 | 0x57730c | (register, 0x108, 1) = int_equal((ram, 0xcab878, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (ram, 0xcab878, 2), (const, 0x0, 2) | inferred |
| 4 | 0x577310 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 5 | 0x577310 | (unique, 0x3c500, 2) = phi((unique, 0x3be00, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x3be00, 2), (unique, 0x3c500, 2) | inferred |
| 6 | 0x577310 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 7 | 0x577318 | (unique, 0x31500, 1) = bool_and((unique, 0x1000000a, 1), (unique, 0x1000000b, 1)) | (unique, 0x31500, 1) | (unique, 0x1000000a, 1), (unique, 0x1000000b, 1) | inferred |
| 8 | 0x577318 | if ((unique, 0x31500, 1)) goto (ram, 0x577368, 1) |  | (ram, 0x577368, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x577318 | (unique, 0x1000000a, 1) = int_equal((ram, 0xcab878, 2), (const, 0x0, 2)) | (unique, 0x1000000a, 1) | (ram, 0xcab878, 2), (const, 0x0, 2) | inferred |
| 10 | 0x577318 | (unique, 0x1000000b, 1) = int_equal((ram, 0xcab850, 2), (const, 0x0, 2)) | (unique, 0x1000000b, 1) | (ram, 0xcab850, 2), (const, 0x0, 2) | inferred |
| 11 | 0x577320 | (unique, 0x31500, 1) = int_equal((ram, 0xcab8a0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8a0, 2), (const, 0x0, 2) | inferred |
| 12 | 0x577320 | if ((unique, 0x31500, 1)) goto (ram, 0x577374, 1) |  | (ram, 0x577374, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x577320 | (unique, 0x10000091, 2) = copy((unique, 0x3c500, 2)) | (unique, 0x10000091, 2) | (unique, 0x3c500, 2) | inferred |
| 14 | 0x577328 | (register, 0x4050, 2) = phi((unique, 0x1000008f, 2), (unique, 0x10000091, 2)) | (register, 0x4050, 2) | (unique, 0x1000008f, 2), (unique, 0x10000091, 2) | inferred |
| 15 | 0x57732c | (unique, 0x31300, 1) = int_equal((ram, 0xcab8c8, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xcab8c8, 2), (const, 0x0, 2) | inferred |
| 16 | 0x57732c | if ((unique, 0x31300, 1)) goto (ram, 0x577344, 1) |  | (ram, 0x577344, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x57732c | (unique, 0x10000093, 2) = copy((register, 0x4050, 2)) | (unique, 0x10000093, 2) | (register, 0x4050, 2) | inferred |
| 18 | 0x57733c | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 19 | 0x57733c | (register, 0x4050, 2) = copy((const, 0x3, 2)) | (register, 0x4050, 2) | (const, 0x3, 2) | inferred |
| 20 | 0x577340 | (unique, 0x31300, 1) = int_notequal((register, 0x4050, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4050, 2), (const, 0xffff, 2) | inferred |
| 21 | 0x577340 | if ((unique, 0x31300, 1)) goto (ram, 0x577384, 1) |  | (ram, 0x577384, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x577340 | (unique, 0x10000095, 2) = copy((register, 0x4050, 2)) | (unique, 0x10000095, 2) | (register, 0x4050, 2) | inferred |
| 23 | 0x577344 | (register, 0x4050, 2) = phi((unique, 0x10000093, 2), (register, 0x4050, 2)) | (register, 0x4050, 2) | (unique, 0x10000093, 2), (register, 0x4050, 2) | inferred |
| 24 | 0x57734c | (unique, 0x31300, 1) = int_notequal((ram, 0xcab8f0, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xcab8f0, 2), (const, 0x0, 2) | inferred |
| 25 | 0x57734c | if ((unique, 0x31300, 1)) goto (ram, 0x5773c8, 1) |  | (ram, 0x5773c8, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x577358 | (unique, 0x31500, 1) = int_equal((register, 0x4050, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4050, 2), (const, 0xffff, 2) | inferred |
| 27 | 0x577358 | if ((unique, 0x31500, 1)) goto (ram, 0x5773c8, 1) |  | (ram, 0x5773c8, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x577360 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 29 | 0x577364 | branch((ram, 0x577384, 1)) |  | (ram, 0x577384, 1) | inferred |
| 30 | 0x577364 | (unique, 0x10000097, 2) = copy((register, 0x4050, 2)) | (unique, 0x10000097, 2) | (register, 0x4050, 2) | inferred |
| 31 | 0x577368 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 32 | 0x57736c | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 33 | 0x577370 | branch((ram, 0x577384, 1)) |  | (ram, 0x577384, 1) | inferred |
| 34 | 0x57737c | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 35 | 0x57737c | (register, 0x4050, 2) = copy((const, 0x2, 2)) | (register, 0x4050, 2) | (const, 0x2, 2) | inferred |
| 36 | 0x577380 | (unique, 0x31500, 1) = int_notequal((unique, 0x3c500, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (unique, 0x3c500, 2), (const, 0xffff, 2) | inferred |
| 37 | 0x577380 | if ((unique, 0x31500, 1)) goto (ram, 0x577328, 1) |  | (ram, 0x577328, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x577380 | (unique, 0x1000008f, 2) = copy((register, 0x4050, 2)) | (unique, 0x1000008f, 2) | (register, 0x4050, 2) | inferred |
| 39 | 0x577384 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 40 | 0x577384 | (register, 0x4058, 2) = phi((unique, 0x10000095, 2), (unique, 0x10000097, 2), (unique, 0x3c500, 2), (register, 0x4058, 2)) | (register, 0x4058, 2) | (unique, 0x10000095, 2), (unique, 0x10000097, 2), (unique, 0x3c500,... | inferred |
| 41 | 0x577394 | (register, 0x4060, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4060, 8) | (register, 0x4058, 2) | inferred |
| 42 | 0x577394 | (register, 0x4060, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4060, 8) | (register, 0x4058, 2) | inferred |
| 43 | 0x5773a4 | (unique, 0x1000000f, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000000f, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 44 | 0x5773a4 | (register, 0x4060, 8) = ptradd((unique, 0x1000000f, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (register, 0x4060, 8) | (unique, 0x1000000f, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 45 | 0x5773a8 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 46 | 0x5773a8 | (register, 0x4040, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x10000017, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 47 | 0x5773b4 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 48 | 0x5773b8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 49 | 0x5773b8 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x6f, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x6f, 4) | inferred |
| 50 | 0x5773b8 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x6f, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x6f, 4) | inferred |
| 51 | 0x5773b8 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x6f, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x6f, 4) | inferred |
| 52 | 0x5773b8 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x6f, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x6f, 4) | inferred |
| 53 | 0x5773b8 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x6f, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x6f, 4) | inferred |
| 54 | 0x5773b8 | (ram, 0xcab958, 2) = indirect((unique, 0x10000099, 2), (const, 0x6f, 4)) | (ram, 0xcab958, 2) | (unique, 0x10000099, 2), (const, 0x6f, 4) | inferred |
| 55 | 0x5773b8 | (ram, 0xcab95a, 2) = indirect((unique, 0x74a00, 2), (const, 0x6f, 4)) | (ram, 0xcab95a, 2) | (unique, 0x74a00, 2), (const, 0x6f, 4) | inferred |
| 56 | 0x5773b8 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 57 | 0x5773b8 | (unique, 0x1000005f, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x1000005f, 8) | (unique, 0x1000001f, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 58 | 0x5773b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005f, 8), (const, 0x25, 8) | inferred |
| 59 | 0x5773b8 | (unique, 0x10000099, 2) = copy((register, 0x4058, 2)) | (unique, 0x10000099, 2) | (register, 0x4058, 2) | inferred |
| 60 | 0x5773bc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 61 | 0x5773bc | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x72, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x72, 4) | inferred |
| 62 | 0x5773bc | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x72, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x72, 4) | inferred |
| 63 | 0x5773bc | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x72, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x72, 4) | inferred |
| 64 | 0x5773bc | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x72, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x72, 4) | inferred |
| 65 | 0x5773bc | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x72, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x72, 4) | inferred |
| 66 | 0x5773bc | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x72, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x72, 4) | inferred |
| 67 | 0x5773bc | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x72, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x72, 4) | inferred |
| 68 | 0x5773bc | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 69 | 0x5773bc | (unique, 0x1000006f, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000002f, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 70 | 0x5773bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8), (const, 0x25, 8) | inferred |
| 71 | 0x5773c0 | *((unique, 0x1000007f, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x4, 2) | exact |
| 72 | 0x5773c0 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x75, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x75, 4) | inferred |
| 73 | 0x5773c0 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x75, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x75, 4) | inferred |
| 74 | 0x5773c0 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x75, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x75, 4) | inferred |
| 75 | 0x5773c0 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x75, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x75, 4) | inferred |
| 76 | 0x5773c0 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x75, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x75, 4) | inferred |
| 77 | 0x5773c0 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x75, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x75, 4) | inferred |
| 78 | 0x5773c0 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x75, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x75, 4) | inferred |
| 79 | 0x5773c0 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5773c4 | *((unique, 0x10000087, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x4, 2) | exact |
| 81 | 0x5773c4 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x78, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x78, 4) | inferred |
| 82 | 0x5773c4 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x78, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x78, 4) | inferred |
| 83 | 0x5773c4 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x78, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x78, 4) | inferred |
| 84 | 0x5773c4 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x78, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x78, 4) | inferred |
| 85 | 0x5773c4 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x78, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x78, 4) | inferred |
| 86 | 0x5773c4 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x78, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x78, 4) | inferred |
| 87 | 0x5773c4 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x78, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x78, 4) | inferred |
| 88 | 0x5773c4 | (unique, 0x10000087, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5773c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 90 | 0x5773c8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x5773c8 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 92 | 0x5773c8 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 93 | 0x5773c8 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 94 | 0x5773c8 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 95 | 0x5773c8 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 96 | 0x5773c8 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 97 | 0x5773c8 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 98 | 0x5773c8 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 99 | 0x5773c8 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 100 | 0x5773c8 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 101 | 0x5773c8 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 102 | 0x5773c8 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 103 | 0x5773c8 | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 104 | 0x5773c8 | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 105 | 0x5773c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x5773c8 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 107 | 0x5773c8 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 108 | 0x5773c8 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 109 | 0x5773c8 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 110 | 0x5773c8 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 111 | 0x5773c8 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 112 | 0x5773c8 | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 113 | 0x5773c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x5773c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x5773c8 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 116 | 0x5773c8 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 117 | 0x5773c8 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 118 | 0x5773c8 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 119 | 0x5773c8 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 120 | 0x5773c8 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 121 | 0x5773c8 | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 122 | 0x5773c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5772f0\n0x577310"]
    BB1["Block 1\n0x577310\n0x577310"]
    BB2["Block 2\n0x577310\n0x577318"]
    BB3["Block 3\n0x577368\n0x577370"]
    BB4["Block 4\n0x57731c\n0x577320"]
    BB5["Block 5\n0x577374\n0x577380"]
    BB6["Block 6\n0x577328\n0x57732c"]
    BB7["Block 7\n0x577330\n0x577340"]
    BB8["Block 8\n0x577344\n0x57734c"]
    BB9["Block 9\n0x5773c8\n0x5773c8"]
    BB10["Block 10\n0x577350\n0x577358"]
    BB11["Block 11\n0x5773c8\n0x5773c8"]
    BB12["Block 12\n0x57735c\n0x577364"]
    BB13["Block 13\n0x577384\n0x5773c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5772f0 | 0x577310 | 0 | 2 |
| 1 | 0x577310 | 0x577310 | 1 | 1 |
| 2 | 0x577310 | 0x577318 | 2 | 2 |
| 3 | 0x577368 | 0x577370 | 1 | 1 |
| 4 | 0x57731c | 0x577320 | 1 | 2 |
| 5 | 0x577374 | 0x577380 | 1 | 2 |
| 6 | 0x577328 | 0x57732c | 2 | 2 |
| 7 | 0x577330 | 0x577340 | 1 | 2 |
| 8 | 0x577344 | 0x57734c | 2 | 2 |
| 9 | 0x5773c8 | 0x5773c8 | 1 | 0 |
| 10 | 0x577350 | 0x577358 | 1 | 2 |
| 11 | 0x5773c8 | 0x5773c8 | 1 | 0 |
| 12 | 0x57735c | 0x577364 | 1 | 1 |
| 13 | 0x577384 | 0x5773c8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5772f0\n0x57731b"]
    BB1["Block 1\n0x57731c\n0x577323"]
    BB2["Block 2\n0x577324\n0x577327"]
    BB3["Block 3\n0x577328\n0x57732f"]
    BB4["Block 4\n0x577330\n0x577343"]
    BB5["Block 5\n0x577344\n0x57734f"]
    BB6["Block 6\n0x577350\n0x57735b"]
    BB7["Block 7\n0x57735c\n0x577367"]
    BB8["Block 8\n0x577368\n0x577373"]
    BB9["Block 9\n0x577374\n0x577383"]
    BB10["Block 10\n0x577384\n0x5773c7"]
    BB11["Block 11\n0x5773c8\n0x5773cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5772f0 | 0x57731b | 11 |
| 1 | 0x57731c | 0x577323 | 2 |
| 2 | 0x577324 | 0x577327 | 1 |
| 3 | 0x577328 | 0x57732f | 2 |
| 4 | 0x577330 | 0x577343 | 5 |
| 5 | 0x577344 | 0x57734f | 3 |
| 6 | 0x577350 | 0x57735b | 3 |
| 7 | 0x57735c | 0x577367 | 3 |
| 8 | 0x577368 | 0x577373 | 3 |
| 9 | 0x577374 | 0x577383 | 4 |
| 10 | 0x577384 | 0x5773c7 | 17 |
| 11 | 0x5773c8 | 0x5773cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 10 |
| 8 | 11 |
| 10 | 12 |
| 2 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000007f, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876800` | — | — | INDIRECTION | No | Yes |
| `0x8c7d20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAEPedSpeechAudioEntity::ReservePedConversationSpeechSlots | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
