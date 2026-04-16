# Function: `ReleasePedConversation`

> **Qualified Name:** `CAEPedSpeechAudioEntity::ReleasePedConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x577ab0` |
| **Signature** | `void ReleasePedConversation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x577ab0` .. `0x577c0f` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:945
DWARF DIE: 8c3edb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x577ab0
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void ReleasePedConversation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopCurrentSpeech @ 0x575dc8 | CAEPedSpeechAudioEntity
 * TYPE: CAEPedSpeechSlot * | CAEPedSpeechSlot
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:945
   DWARF DIE: 8c3edb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPedSpeechAudioEntity::ReleasePedConversation(void)

{
  CAEPedSpeechSlot *pCVar1;
  Int16 IVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: Int16 i@[???] */
  if (s_bPedConversationHappening != '\0') {
    if ((short)(s_pConversationPedSlot2 | s_pConversationPedSlot1) < 0) {
      s_bPedConversationHappening = '\0';
    }
    else {
                    /* Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
      if (((ushort)s_PedSpeechSlots[s_pConversationPedSlot1].m_InUse < 6) &&
         ((1 << (ulong)((int)s_PedSpeechSlots[s_pConversationPedSlot1].m_InUse & 0x1f) & 0x2eU) != 0
         )) {
                    /* Begin: inline CAEPedSpeechAudioEntity * GetAudioEntity(CAEPedSpeechSlot *
                       this) */
        StopCurrentSpeech(s_PedSpeechSlots[s_pConversationPedSlot1].m_pAudioEntity);
      }
      IVar2 = s_pConversationPedSlot2;
      lVar4 = (long)s_pConversationPedSlot1;
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
      lVar3 = (long)s_pConversationPedSlot2;
      s_PedSpeechSlots[lVar4].m_InUse = 0;
      s_PedSpeechSlots[lVar4].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
      s_PedSpeechSlots[lVar4].m_pSound = (CAESound *)0x0;
      pCVar1 = s_PedSpeechSlots + lVar4;
      pCVar1->m_SoundID = -1;
      pCVar1->m_BankID = -1;
      pCVar1->m_StartPlaybackTime = 0;
      s_PedSpeechSlots[lVar4].m_GlobalSpeechContext = -1;
      s_PedSpeechSlots[lVar4].m_PedType = -1;
      s_PedSpeechSlots[lVar4].m_ReservedForPlayerConversation = '\0';
      s_PedSpeechSlots[lVar4].m_bForceAudible = '\0';
      s_PedSpeechSlots[lVar4].m_ReservedForPedConversation = '\0';
      if (((ushort)s_PedSpeechSlots[lVar3].m_InUse < 6) &&
         ((1 << (ulong)((int)s_PedSpeechSlots[lVar3].m_InUse & 0x1f) & 0x2eU) != 0)) {
                    /* Begin: inline CAEPedSpeechAudioEntity * GetAudioEntity(CAEPedSpeechSlot *
                       this) */
        StopCurrentSpeech(s_PedSpeechSlots[lVar3].m_pAudioEntity);
        IVar2 = s_pConversationPedSlot2;
      }
      s_bPedConversationHappening = '\0';
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
      s_pConversationPedSlot1 = -1;
      s_pConversationPed1 = (CPed *)0x0;
      s_pConversationPed2 = (CPed *)0x0;
      s_PedSpeechSlots[IVar2].m_InUse = 0;
      s_PedSpeechSlots[IVar2].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
      s_PedSpeechSlots[IVar2].m_pSound = (CAESound *)0x0;
      pCVar1 = s_PedSpeechSlots + IVar2;
      pCVar1->m_SoundID = -1;
      pCVar1->m_BankID = -1;
      pCVar1->m_StartPlaybackTime = 0;
      s_PedSpeechSlots[IVar2].m_GlobalSpeechContext = -1;
      s_PedSpeechSlots[IVar2].m_PedType = -1;
      s_PedSpeechSlots[IVar2].m_ReservedForPlayerConversation = '\0';
      s_PedSpeechSlots[IVar2].m_bForceAudible = '\0';
      s_PedSpeechSlots[IVar2].m_ReservedForPedConversation = '\0';
      s_pConversationPedSlot2 = -1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x577ad0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab968, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x577ad0` | **CBRANCH** | `` | `(ram, 0x577bfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x577ae4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xcab958, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x577aec` | **INT_OR** | `(unique, 0x7c800, 2)` | `(ram, 0xcab95a, 2), (ram, 0xcab958, 2)` | Bitwise OR |
| 4 | `0x577af4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000032f, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 5 | `0x577af4` | **CBRANCH** | `` | `(ram, 0x577bf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x577af4` | **CAST** | `(unique, 0x1000032f, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 7 | `0x577b08` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000297, 8)` | Load value from memory address |
| 8 | `0x577b08` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x577b08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x577b08` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x577b14` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000331, 2), (const, 0x6, 2)` | Unsigned integer less-than (<) |
| 12 | `0x577b14` | **CBRANCH** | `` | `(ram, 0x577b44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x577b14` | **CAST** | `(unique, 0x10000331, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 14 | `0x577b1c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15 | `0x577b1c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x577b1c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 17 | `0x577b1c` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x577b24` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2e, 4)` | Bitwise AND |
| 19 | `0x577b28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x577b28` | **CBRANCH** | `` | `(ram, 0x577b44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x577b34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x577b34` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x577b34` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000047, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x577b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x577b38` | **CALL** | `` | `(ram, 0x575dc8, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x577b38` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x577b38` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x577b38` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x577b38` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x577b38` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x577b44` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xcab958, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x577b44` | **MULTIEQUAL** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x577b44` | **MULTIEQUAL** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x577b44` | **MULTIEQUAL** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x577b44` | **MULTIEQUAL** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x577b44` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x577b44` | **COPY** | `(unique, 0x10000327, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 38 | `0x577b50` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xcab95a, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x577b54` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x577b54` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000002f, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x577b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029f, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x577b58` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x577b58` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x577b58` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x577b58` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x577b58` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x577b58` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x577b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x577b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x577b5c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x577b5c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x577b5c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x577b5c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x577b5c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x577b5c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x577b5c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x577b5c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x577b5c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x577b5c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x577b5c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x577b5c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x577b5c` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000067, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x577b5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x577b5c` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000087, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x577b5c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x577b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 67 | `0x577b60` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x577b60` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x577b60` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x577b60` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x577b60` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x577b60` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x577b60` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100000a7, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x577b60` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100001e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x577b60` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100001e7, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x577b60` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100001e7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x577b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0xffff, 2)` | Store value to memory address |
| 78 | `0x577b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x577b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8), (const, 0xffff, 2)` | Store value to memory address |
| 80 | `0x577b64` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x577b64` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x577b64` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x577b64` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x577b64` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x577b64` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x577b64` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100000c7, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x577b64` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100001f7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x577b64` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100001f7, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x577b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 90 | `0x577b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x577b68` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x577b68` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x577b68` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x577b68` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x577b68` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x577b68` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x577b68` | **PTRADD** | `(unique, 0x10000207, 8)` | `(unique, 0x10000107, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x577b68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000207, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x577b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002df, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x577b6c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x577b6c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x577b6c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x577b6c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x577b6c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x577b6c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x577b6c` | **PTRADD** | `(unique, 0x10000217, 8)` | `(unique, 0x100000e7, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x577b6c` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(unique, 0x10000217, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x577b6c` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x10000217, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x577b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x577b74` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 111 | `0x577b74` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x577b74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x577b74` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x577b7c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000333, 2), (const, 0x6, 2)` | Unsigned integer less-than (<) |
| 115 | `0x577b7c` | **CBRANCH** | `` | `(ram, 0x577ba8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x577b7c` | **COPY** | `(unique, 0x10000329, 2)` | `(unique, 0x10000327, 2)` | Direct copy/assignment of a value |
| 117 | `0x577b7c` | **CAST** | `(unique, 0x10000333, 2)` | `(unique, 0x4c700, 2)` | Type cast without changing bit representation |
| 118 | `0x577b84` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4050, 4), (const, 0x1f, 4)` | Bitwise AND |
| 119 | `0x577b84` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x577b84` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 121 | `0x577b84` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x577b8c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2e, 4)` | Bitwise AND |
| 123 | `0x577b90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x577b90` | **CBRANCH** | `` | `(ram, 0x577ba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x577b90` | **COPY** | `(unique, 0x1000032b, 2)` | `(unique, 0x10000327, 2)` | Direct copy/assignment of a value |
| 126 | `0x577b9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x577b9c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x577b9c` | **PTRADD** | `(unique, 0x10000227, 8)` | `(unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x577b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x577ba0` | **CALL** | `` | `(ram, 0x575dc8, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x577ba0` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x577ba0` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x577ba0` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x577ba0` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x577ba0` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x577ba4` | **COPY** | `(unique, 0x1000032d, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 137 | `0x577ba8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000329, 2), (unique, 0x1000032b, 2), (unique, 0x1000032d...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x577ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x577ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x577ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x577ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 142 | `0x577ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 143 | `0x577ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x577ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x577bb0` | **COPY** | `(ram, 0xcab968, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 146 | `0x577bb8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x577bb8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x577bcc` | **COPY** | `(ram, 0xcab958, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 149 | `0x577bd0` | **COPY** | `(ram, 0xcab948, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x577bd4` | **COPY** | `(ram, 0xcab950, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x577bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x0, 2)` | Store value to memory address |
| 152 | `0x577bd8` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x577bd8` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x577bd8` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x577bd8` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x577bd8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x577bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 158 | `0x577bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 159 | `0x577bdc` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x577bdc` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x577bdc` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x577bdc` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x577bdc` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x577bdc` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x577bdc` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x577bdc` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x577bdc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x577bdc` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x577bdc` | **PTRADD** | `(unique, 0x10000237, 8)` | `(unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x577bdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000237, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x577bdc` | **PTRADD** | `(unique, 0x10000247, 8)` | `(unique, 0x10000097, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x577bdc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000247, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x577be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8), (const, 0xffff, 2)` | Store value to memory address |
| 174 | `0x577be0` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x577be0` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x577be0` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x577be0` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x577be0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x577be0` | **PTRADD** | `(unique, 0x10000257, 8)` | `(unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x577be0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000257, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x577be0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000257, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x577be0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000257, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x577be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 184 | `0x577be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8), (const, 0x0, 4)` | Store value to memory address |
| 185 | `0x577be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000307, 8), (const, 0xffff, 2)` | Store value to memory address |
| 186 | `0x577be4` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x577be4` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x577be4` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x577be4` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x577be4` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x577be4` | **PTRADD** | `(unique, 0x10000267, 8)` | `(unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x577be4` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x10000267, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x577be4` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000267, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x577be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 195 | `0x577be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 196 | `0x577be8` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x577be8` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x577be8` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x577be8` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x577be8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x577be8` | **PTRADD** | `(unique, 0x10000277, 8)` | `(unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x577be8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000277, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x577bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x577bec` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x577bec` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x577bec` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x577bec` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x577bec` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x577bec` | **PTRADD** | `(unique, 0x10000287, 8)` | `(unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x577bec` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x10000287, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x577bec` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000287, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x577bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 1)` | Store value to memory address |
| 213 | `0x577bf0` | **COPY** | `(ram, 0xcab95a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 214 | `0x577bf4` | **BRANCH** | `` | `(ram, 0x577bfc, 1)` | Unconditional jump to target address |
| 215 | `0x577bf8` | **COPY** | `(ram, 0xcab968, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x577bfc` | **MULTIEQUAL** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x577bfc` | **MULTIEQUAL** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x577bfc` | **MULTIEQUAL** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x577bfc` | **MULTIEQUAL** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x577bfc` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x577c0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x577c0c` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 223 | `0x577c0c` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 224 | `0x577c0c` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 225 | `0x577c0c` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 226 | `0x577c0c` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x100001e7, 8) | ? | — | 678 | 706 | 28 |
| pCVar1 | (unique, 0x10000257, 8) | ? | — | 692 | 724 | 32 |
| IVar2 | (unique, 0x10000327, 2) | ? | — | 733 | 735 | 2 |
| IVar2 | (unique, 0x10000329, 2) | ? | — | 465 | 734 | 269 |
| IVar2 | (unique, 0x1000032b, 2) | ? | — | 465 | 735 | 270 |
| IVar2 | (unique, 0x1000032d, 2) | ? | — | 465 | 736 | 271 |
| IVar2 | (register, 0x4040, 2) | ? | — | 465 | 721 | 256 |
| lVar3 | (register, 0x4048, 8) | ? | — | 112 | 686 | 574 |
| lVar4 | (register, 0x4050, 8) | ? | — | 108 | 684 | 576 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar2 | (register, 0x4040, 2) | 0x577ba8 | INT_SEXT@0x577ba8, INT_SEXT@0x577ba8, INT_SEXT@0x577ba8, INT_SEXT@0x577ba8, INT_SEXT@0x... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 36

## Decompiler AST

Nodes: 466 | Edges: 465

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x577ab0 | — |
| block_1 | BlockNode | B1 | 0x577ad4 | — |
| block_2 | BlockNode | B2 | 0x577bf8 | — |
| block_3 | BlockNode | B3 | 0x577af8 | — |
| block_4 | BlockNode | B4 | 0x577b18 | — |
| block_5 | BlockNode | B5 | 0x577b2c | — |
| block_6 | BlockNode | B6 | 0x577b44 | — |
| block_7 | BlockNode | B7 | 0x577b80 | — |
| block_8 | BlockNode | B8 | 0x577b94 | — |
| block_9 | BlockNode | B9 | 0x577ba8 | — |
| block_10 | BlockNode | B10 | 0x577bfc | — |
| stmt_0 | StmtNode | assignment | 0x577ad0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab968, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x577ad0 | 1 |
| expr_3 | ExprNode | None (ram, 0x577bfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x577ae4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (ram, 0xcab958, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x577aec | 3 |
| expr_7 | ExprNode | (unique, 0x7c800, 2) (ram, 0xcab95a, 2), (ram, 0xcab958, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x577af4 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000032f, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x577af4 | 5 |
| expr_11 | ExprNode | None (ram, 0x577bf8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x577af4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000032f, 2) (unique, 0x7c800, 2) | — | — |
| stmt_14 | StmtNode | load | 0x577b08 | 7 |
| expr_15 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x10000297, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x577b08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x577b08 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x577b08 | 10 |
| expr_21 | ExprNode | (unique, 0x10000297, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x577b14 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000331, 2), (const, 0x6, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x577b14 | 12 |
| expr_25 | ExprNode | None (ram, 0x577b44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x577b14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000331, 2) (unique, 0x4c700, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x577b1c | 14 |
| expr_29 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4058, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x577b1c | 15 |
| expr_31 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x577b1c | 16 |
| expr_33 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x577b1c | 17 |
| expr_35 | ExprNode | (register, 0x4058, 4) (unique, 0x4c700, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x577b24 | 18 |
| expr_37 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x577b28 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x577b28 | 20 |
| expr_41 | ExprNode | None (ram, 0x577b44, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x577b34 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x577b34 | 22 |
| expr_45 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x577b34 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000047, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x577b34 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b7, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x577b38 | 25 |
| expr_51 | ExprNode | None (ram, 0x575dc8, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x577b38 | 26 |
| expr_53 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x64, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x577b38 | 27 |
| expr_55 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x577b38 | 28 |
| expr_57 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x577b38 | 29 |
| expr_59 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x577b38 | 30 |
| expr_61 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x577b44 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (ram, 0xcab958, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x577b44 | 32 |
| expr_65 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x577b44 | 33 |
| expr_67 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x577b44 | 34 |
| expr_69 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x577b44 | 35 |
| expr_71 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x577b44 | 36 |
| expr_73 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x577b44 | 37 |
| expr_75 | ExprNode | (unique, 0x10000327, 2) (ram, 0xcab95a, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x577b50 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (ram, 0xcab95a, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x577b54 | 39 |
| expr_79 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x577b54 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (unique, 0x1000002f, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_82 | StmtNode | store | 0x577b58 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029f, 8), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x577b58 | 42 |
| expr_85 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x76, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x577b58 | 43 |
| expr_87 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x76, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x577b58 | 44 |
| expr_89 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x76, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x577b58 | 45 |
| expr_91 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x76, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x577b58 | 46 |
| expr_93 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x76, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x577b58 | 47 |
| expr_95 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x577b5c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x577b5c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x577b5c | 50 |
| expr_101 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x7c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x577b5c | 51 |
| expr_103 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x7e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x577b5c | 52 |
| expr_105 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x7c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x577b5c | 53 |
| expr_107 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x7e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x577b5c | 54 |
| expr_109 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x577b5c | 55 |
| expr_111 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x7e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x577b5c | 56 |
| expr_113 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x577b5c | 57 |
| expr_115 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x7e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x577b5c | 58 |
| expr_117 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x7c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x577b5c | 59 |
| expr_119 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x7e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x577b5c | 60 |
| expr_121 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x577b5c | 61 |
| expr_123 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x577b5c | 62 |
| expr_125 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000067, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x577b5c | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c7, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x577b5c | 64 |
| expr_129 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000087, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_130 | StmtNode | assignment | 0x577b5c | 65 |
| expr_131 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001d7, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | store | 0x577b60 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0xffff, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x577b60 | 67 |
| expr_135 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x80, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x577b60 | 68 |
| expr_137 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x80, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x577b60 | 69 |
| expr_139 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x80, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x577b60 | 70 |
| expr_141 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x80, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x577b60 | 71 |
| expr_143 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x80, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x577b60 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x577b60 | 73 |
| expr_147 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100000a7, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x577b60 | 74 |
| expr_149 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100001e7, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x577b60 | 75 |
| expr_151 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100001e7, 8), (const, 0x1a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x577b60 | 76 |
| expr_153 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100001e7, 8), (const, 0x1c, 8) | — | — |
| stmt_154 | StmtNode | store | 0x577b60 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0xffff, 2) | — | — |
| stmt_156 | StmtNode | store | 0x577b60 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x577b64 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cf, 8), (const, 0xffff, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x577b64 | 80 |
| expr_161 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x82, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x577b64 | 81 |
| expr_163 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x82, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x577b64 | 82 |
| expr_165 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x82, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x577b64 | 83 |
| expr_167 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x82, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x577b64 | 84 |
| expr_169 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x82, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x577b64 | 85 |
| expr_171 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x577b64 | 86 |
| expr_173 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100000c7, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x577b64 | 87 |
| expr_175 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100001f7, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x577b64 | 88 |
| expr_177 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100001f7, 8), (const, 0x22, 8) | — | — |
| stmt_178 | StmtNode | store | 0x577b64 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0xffff, 2) | — | — |
| stmt_180 | StmtNode | store | 0x577b68 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x577b68 | 91 |
| expr_183 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x86, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x577b68 | 92 |
| expr_185 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x86, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x577b68 | 93 |
| expr_187 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x86, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x577b68 | 94 |
| expr_189 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x86, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x577b68 | 95 |
| expr_191 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x86, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x577b68 | 96 |
| expr_193 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x577b68 | 97 |
| expr_195 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000107, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x577b68 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000207, 8), (const, 0x26, 8) | — | — |
| stmt_198 | StmtNode | store | 0x577b6c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002df, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x577b6c | 100 |
| expr_201 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x8a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x577b6c | 101 |
| expr_203 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x8a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x577b6c | 102 |
| expr_205 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x8a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x577b6c | 103 |
| expr_207 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x8a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x577b6c | 104 |
| expr_209 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x8a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x577b6c | 105 |
| expr_211 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x577b6c | 106 |
| expr_213 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100000e7, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x577b6c | 107 |
| expr_215 | ExprNode | (unique, 0x100002df, 8) (unique, 0x10000217, 8), (const, 0x24, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x577b6c | 108 |
| expr_217 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x10000217, 8), (const, 0x25, 8) | — | — |
| stmt_218 | StmtNode | store | 0x577b6c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e7, 8), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | load | 0x577b74 | 110 |
| expr_221 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x577b74 | 111 |
| expr_223 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x577b74 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x577b74 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a7, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x577b7c | 114 |
| expr_229 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000333, 2), (const, 0x6, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x577b7c | 115 |
| expr_231 | ExprNode | None (ram, 0x577ba8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x577b7c | 116 |
| expr_233 | ExprNode | (unique, 0x10000329, 2) (unique, 0x10000327, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x577b7c | 117 |
| expr_235 | ExprNode | (unique, 0x10000333, 2) (unique, 0x4c700, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x577b84 | 118 |
| expr_237 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4050, 4), (const, 0x1f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x577b84 | 119 |
| expr_239 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x577b84 | 120 |
| expr_241 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x577b84 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 4) (unique, 0x4c700, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x577b8c | 122 |
| expr_245 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x577b90 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x577b90 | 124 |
| expr_249 | ExprNode | None (ram, 0x577ba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x577b90 | 125 |
| expr_251 | ExprNode | (unique, 0x1000032b, 2) (unique, 0x10000327, 2) | — | — |
| stmt_252 | StmtNode | load | 0x577b9c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x577b9c | 127 |
| expr_255 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x577b9c | 128 |
| expr_257 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000057, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x577b9c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000227, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x577ba0 | 130 |
| expr_261 | ExprNode | None (ram, 0x575dc8, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x577ba0 | 131 |
| expr_263 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xaf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x577ba0 | 132 |
| expr_265 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xaf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x577ba0 | 133 |
| expr_267 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xaf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x577ba0 | 134 |
| expr_269 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xaf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x577ba0 | 135 |
| expr_271 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xaf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x577ba4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000032d, 2) (ram, 0xcab95a, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x577ba8 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 2) (unique, 0x10000329, 2), (unique, 0x1000032b, 2), (uniq... | — | — |
| stmt_276 | StmtNode | assignment | 0x577ba8 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x577ba8 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x577ba8 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x577ba8 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x577ba8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x577ba8 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x577ba8 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x577bb0 | 145 |
| expr_291 | ExprNode | (ram, 0xcab968, 1) (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x577bb8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x577bb8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003f, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x577bcc | 148 |
| expr_297 | ExprNode | (ram, 0xcab958, 2) (const, 0xffff, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x577bd0 | 149 |
| expr_299 | ExprNode | (ram, 0xcab948, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x577bd4 | 150 |
| expr_301 | ExprNode | (ram, 0xcab950, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | store | 0x577bd8 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x0, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x577bd8 | 152 |
| expr_305 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xd1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x577bd8 | 153 |
| expr_307 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xd1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x577bd8 | 154 |
| expr_309 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xd1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x577bd8 | 155 |
| expr_311 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xd1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x577bd8 | 156 |
| expr_313 | ExprNode | (unique, 0x100002af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | store | 0x577bdc | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | store | 0x577bdc | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x577bdc | 159 |
| expr_319 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xd7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x577bdc | 160 |
| expr_321 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xd9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x577bdc | 161 |
| expr_323 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xd7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x577bdc | 162 |
| expr_325 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xd9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x577bdc | 163 |
| expr_327 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xd7, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x577bdc | 164 |
| expr_329 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xd9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x577bdc | 165 |
| expr_331 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xd7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x577bdc | 166 |
| expr_333 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xd9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x577bdc | 167 |
| expr_335 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x577bdc | 168 |
| expr_337 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x577bdc | 169 |
| expr_339 | ExprNode | (unique, 0x10000237, 8) (unique, 0x10000077, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x577bdc | 170 |
| expr_341 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000237, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x577bdc | 171 |
| expr_343 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000097, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_344 | StmtNode | assignment | 0x577bdc | 172 |
| expr_345 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000247, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | store | 0x577be0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ef, 8), (const, 0xffff, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x577be0 | 174 |
| expr_349 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xdb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x577be0 | 175 |
| expr_351 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xdb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x577be0 | 176 |
| expr_353 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xdb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x577be0 | 177 |
| expr_355 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xdb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x577be0 | 178 |
| expr_357 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x577be0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100000b7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_360 | StmtNode | assignment | 0x577be0 | 180 |
| expr_361 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000257, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x577be0 | 181 |
| expr_363 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000257, 8), (const, 0x1a, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x577be0 | 182 |
| expr_365 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000257, 8), (const, 0x1c, 8) | — | — |
| stmt_366 | StmtNode | store | 0x577be0 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0xffff, 2) | — | — |
| stmt_368 | StmtNode | store | 0x577be0 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ff, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | store | 0x577be4 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000307, 8), (const, 0xffff, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x577be4 | 186 |
| expr_373 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xdd, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x577be4 | 187 |
| expr_375 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xdd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x577be4 | 188 |
| expr_377 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xdd, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x577be4 | 189 |
| expr_379 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xdd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x577be4 | 190 |
| expr_381 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x577be4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100000d7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_384 | StmtNode | assignment | 0x577be4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000307, 8) (unique, 0x10000267, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x577be4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000267, 8), (const, 0x22, 8) | — | — |
| stmt_388 | StmtNode | store | 0x577be4 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030f, 8), (const, 0xffff, 2) | — | — |
| stmt_390 | StmtNode | store | 0x577be8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x577be8 | 196 |
| expr_393 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xe1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x577be8 | 197 |
| expr_395 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xe1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x577be8 | 198 |
| expr_397 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xe1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x577be8 | 199 |
| expr_399 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xe1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x577be8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x577be8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000117, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_404 | StmtNode | assignment | 0x577be8 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000277, 8), (const, 0x26, 8) | — | — |
| stmt_406 | StmtNode | store | 0x577bec | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x577bec | 204 |
| expr_409 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xe5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x577bec | 205 |
| expr_411 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xe5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x577bec | 206 |
| expr_413 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xe5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x577bec | 207 |
| expr_415 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xe5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x577bec | 208 |
| expr_417 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x577bec | 209 |
| expr_419 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100000f7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_420 | StmtNode | assignment | 0x577bec | 210 |
| expr_421 | ExprNode | (unique, 0x10000317, 8) (unique, 0x10000287, 8), (const, 0x24, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x577bec | 211 |
| expr_423 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000287, 8), (const, 0x25, 8) | — | — |
| stmt_424 | StmtNode | store | 0x577bec | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x577bf0 | 213 |
| expr_427 | ExprNode | (ram, 0xcab95a, 2) (const, 0xffff, 2) | — | — |
| stmt_428 | StmtNode | branch | 0x577bf4 | 214 |
| expr_429 | ExprNode | None (ram, 0x577bfc, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x577bf8 | 215 |
| expr_431 | ExprNode | (ram, 0xcab968, 1) (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x577bfc | 216 |
| expr_433 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x577bfc | 217 |
| expr_435 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x577bfc | 218 |
| expr_437 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x577bfc | 219 |
| expr_439 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x577bfc | 220 |
| expr_441 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1) | — | — |
| stmt_442 | StmtNode | return | 0x577c0c | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x577c0c | 222 |
| expr_445 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x577c0c | 223 |
| expr_447 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x577c0c | 224 |
| expr_449 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x577c0c | 225 |
| expr_451 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x577c0c | 226 |
| expr_453 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x577ad0 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab968, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab968, 1), (const, 0x0, 1) | inferred |
| 1 | 0x577ad0 | if ((unique, 0x31500, 1)) goto (ram, 0x577bfc, 1) |  | (ram, 0x577bfc, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x577ae4 | (register, 0x4048, 8) = int_sext((ram, 0xcab958, 2)) | (register, 0x4048, 8) | (ram, 0xcab958, 2) | inferred |
| 3 | 0x577aec | (unique, 0x7c800, 2) = int_or((ram, 0xcab95a, 2), (ram, 0xcab958, 2)) | (unique, 0x7c800, 2) | (ram, 0xcab95a, 2), (ram, 0xcab958, 2) | inferred |
| 4 | 0x577af4 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000032f, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000032f, 2), (const, 0x0, 2) | inferred |
| 5 | 0x577af4 | if ((unique, 0x30c00, 1)) goto (ram, 0x577bf8, 1) |  | (ram, 0x577bf8, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x577af4 | (unique, 0x1000032f, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x1000032f, 2) | (unique, 0x7c800, 2) | inferred |
| 7 | 0x577b08 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x10000297, 8) | exact |
| 8 | 0x577b08 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 9 | 0x577b08 | (unique, 0xe300, 8) = ptradd((unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000027, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 10 | 0x577b08 | (unique, 0x10000297, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 11 | 0x577b14 | (unique, 0x1d00, 1) = int_less((unique, 0x10000331, 2), (const, 0x6, 2)) | (unique, 0x1d00, 1) | (unique, 0x10000331, 2), (const, 0x6, 2) | inferred |
| 12 | 0x577b14 | if ((unique, 0x1d00, 1)) goto (ram, 0x577b44, 1) |  | (ram, 0x577b44, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x577b14 | (unique, 0x10000331, 2) = cast((unique, 0x4c700, 2)) | (unique, 0x10000331, 2) | (unique, 0x4c700, 2) | inferred |
| 14 | 0x577b1c | (unique, 0x4ee00, 4) = int_and((register, 0x4058, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4058, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x577b1c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 16 | 0x577b1c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 17 | 0x577b1c | (register, 0x4058, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4058, 4) | (unique, 0x4c700, 2) | inferred |
| 18 | 0x577b24 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2e, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2e, 4) | inferred |
| 19 | 0x577b28 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 20 | 0x577b28 | if ((unique, 0x31500, 1)) goto (ram, 0x577b44, 1) |  | (ram, 0x577b44, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x577b34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x577b34 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 23 | 0x577b34 | (unique, 0x100001b7, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000047, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 24 | 0x577b34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b7, 8), (const, 0x8, 8) | inferred |
| 25 | 0x577b38 | (ram, 0x575dc8, 8)((register, 0x4000, 8)) |  | (ram, 0x575dc8, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x577b38 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x64, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x64, 4) | inferred |
| 27 | 0x577b38 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x64, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x64, 4) | inferred |
| 28 | 0x577b38 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x64, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x64, 4) | inferred |
| 29 | 0x577b38 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x64, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x64, 4) | inferred |
| 30 | 0x577b38 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x64, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x64, 4) | inferred |
| 31 | 0x577b44 | (register, 0x4050, 8) = int_sext((ram, 0xcab958, 2)) | (register, 0x4050, 8) | (ram, 0xcab958, 2) | inferred |
| 32 | 0x577b44 | (ram, 0xcab948, 8) = phi((ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8) | inferred |
| 33 | 0x577b44 | (ram, 0xcab950, 8) = phi((ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8) | inferred |
| 34 | 0x577b44 | (ram, 0xcab958, 2) = phi((ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2) | inferred |
| 35 | 0x577b44 | (ram, 0xcab95a, 2) = phi((ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2) | inferred |
| 36 | 0x577b44 | (ram, 0xcab968, 1) = phi((ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1) | inferred |
| 37 | 0x577b44 | (unique, 0x10000327, 2) = copy((ram, 0xcab95a, 2)) | (unique, 0x10000327, 2) | (ram, 0xcab95a, 2) | inferred |
| 38 | 0x577b50 | (register, 0x4048, 8) = int_sext((ram, 0xcab95a, 2)) | (register, 0x4048, 8) | (ram, 0xcab95a, 2) | inferred |
| 39 | 0x577b54 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 40 | 0x577b54 | (register, 0x4050, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (unique, 0x1000002f, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 41 | 0x577b58 | *((unique, 0x1000029f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000029f, 8), (const, 0x0, 2) | exact |
| 42 | 0x577b58 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x76, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x76, 4) | inferred |
| 43 | 0x577b58 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x76, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x76, 4) | inferred |
| 44 | 0x577b58 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x76, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x76, 4) | inferred |
| 45 | 0x577b58 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x76, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x76, 4) | inferred |
| 46 | 0x577b58 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x76, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x76, 4) | inferred |
| 47 | 0x577b58 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 48 | 0x577b5c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 49 | 0x577b5c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 50 | 0x577b5c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x7c, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x7c, 4) | inferred |
| 51 | 0x577b5c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x7e, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x7e, 4) | inferred |
| 52 | 0x577b5c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x7c, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x7c, 4) | inferred |
| 53 | 0x577b5c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x7e, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x7e, 4) | inferred |
| 54 | 0x577b5c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x7c, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x7c, 4) | inferred |
| 55 | 0x577b5c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x7e, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x7e, 4) | inferred |
| 56 | 0x577b5c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x7c, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x7c, 4) | inferred |
| 57 | 0x577b5c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x7e, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x7e, 4) | inferred |
| 58 | 0x577b5c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x7c, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x7c, 4) | inferred |
| 59 | 0x577b5c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x7e, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x7e, 4) | inferred |
| 60 | 0x577b5c | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 61 | 0x577b5c | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 62 | 0x577b5c | (unique, 0x100001c7, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000067, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 63 | 0x577b5c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c7, 8), (const, 0x8, 8) | inferred |
| 64 | 0x577b5c | (unique, 0x100001d7, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000087, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 65 | 0x577b5c | (unique, 0x74100, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100001d7, 8), (const, 0x10, 8) | inferred |
| 66 | 0x577b60 | *((unique, 0x100002b7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002b7, 8), (const, 0xffff, 2) | exact |
| 67 | 0x577b60 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x80, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x80, 4) | inferred |
| 68 | 0x577b60 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x80, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x80, 4) | inferred |
| 69 | 0x577b60 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x80, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x80, 4) | inferred |
| 70 | 0x577b60 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x80, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x80, 4) | inferred |
| 71 | 0x577b60 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x80, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x80, 4) | inferred |
| 72 | 0x577b60 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 73 | 0x577b60 | (unique, 0x100001e7, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100000a7, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 74 | 0x577b60 | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x18, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100001e7, 8), (const, 0x18, 8) | inferred |
| 75 | 0x577b60 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x1a, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100001e7, 8), (const, 0x1a, 8) | inferred |
| 76 | 0x577b60 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x1c, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100001e7, 8), (const, 0x1c, 8) | inferred |
| 77 | 0x577b60 | *((unique, 0x100002bf, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002bf, 8), (const, 0xffff, 2) | exact |
| 78 | 0x577b60 | *((unique, 0x100002c7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c7, 8), (const, 0x0, 4) | exact |
| 79 | 0x577b64 | *((unique, 0x100002cf, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002cf, 8), (const, 0xffff, 2) | exact |
| 80 | 0x577b64 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x82, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x82, 4) | inferred |
| 81 | 0x577b64 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x82, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x82, 4) | inferred |
| 82 | 0x577b64 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x82, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x82, 4) | inferred |
| 83 | 0x577b64 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x82, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x82, 4) | inferred |
| 84 | 0x577b64 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x82, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x82, 4) | inferred |
| 85 | 0x577b64 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 86 | 0x577b64 | (unique, 0x100001f7, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100000c7, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 87 | 0x577b64 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x20, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100001f7, 8), (const, 0x20, 8) | inferred |
| 88 | 0x577b64 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x22, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100001f7, 8), (const, 0x22, 8) | inferred |
| 89 | 0x577b64 | *((unique, 0x100002d7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0xffff, 2) | exact |
| 90 | 0x577b68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 91 | 0x577b68 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x86, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x86, 4) | inferred |
| 92 | 0x577b68 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x86, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x86, 4) | inferred |
| 93 | 0x577b68 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x86, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x86, 4) | inferred |
| 94 | 0x577b68 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x86, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x86, 4) | inferred |
| 95 | 0x577b68 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x86, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x86, 4) | inferred |
| 96 | 0x577b68 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 97 | 0x577b68 | (unique, 0x10000207, 8) = ptradd((unique, 0x10000107, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000107, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 98 | 0x577b68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000207, 8), (const, 0x26, 8) | inferred |
| 99 | 0x577b6c | *((unique, 0x100002df, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002df, 8), (const, 0x0, 1) | exact |
| 100 | 0x577b6c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x8a, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x8a, 4) | inferred |
| 101 | 0x577b6c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x8a, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x8a, 4) | inferred |
| 102 | 0x577b6c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x8a, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x8a, 4) | inferred |
| 103 | 0x577b6c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x8a, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x8a, 4) | inferred |
| 104 | 0x577b6c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x8a, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x8a, 4) | inferred |
| 105 | 0x577b6c | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 106 | 0x577b6c | (unique, 0x10000217, 8) = ptradd((unique, 0x100000e7, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000217, 8) | (unique, 0x100000e7, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 107 | 0x577b6c | (unique, 0x100002df, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x24, 8)) | (unique, 0x100002df, 8) | (unique, 0x10000217, 8), (const, 0x24, 8) | inferred |
| 108 | 0x577b6c | (unique, 0x100002e7, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x25, 8)) | (unique, 0x100002e7, 8) | (unique, 0x10000217, 8), (const, 0x25, 8) | inferred |
| 109 | 0x577b6c | *((unique, 0x100002e7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e7, 8), (const, 0x0, 1) | exact |
| 110 | 0x577b74 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 111 | 0x577b74 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 112 | 0x577b74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000037, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 113 | 0x577b74 | (unique, 0x100002a7, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 114 | 0x577b7c | (unique, 0x1d00, 1) = int_less((unique, 0x10000333, 2), (const, 0x6, 2)) | (unique, 0x1d00, 1) | (unique, 0x10000333, 2), (const, 0x6, 2) | inferred |
| 115 | 0x577b7c | if ((unique, 0x1d00, 1)) goto (ram, 0x577ba8, 1) |  | (ram, 0x577ba8, 1), (unique, 0x1d00, 1) | inferred |
| 116 | 0x577b7c | (unique, 0x10000329, 2) = copy((unique, 0x10000327, 2)) | (unique, 0x10000329, 2) | (unique, 0x10000327, 2) | inferred |
| 117 | 0x577b7c | (unique, 0x10000333, 2) = cast((unique, 0x4c700, 2)) | (unique, 0x10000333, 2) | (unique, 0x4c700, 2) | inferred |
| 118 | 0x577b84 | (unique, 0x4ee00, 4) = int_and((register, 0x4050, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4050, 4), (const, 0x1f, 4) | inferred |
| 119 | 0x577b84 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 120 | 0x577b84 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 121 | 0x577b84 | (register, 0x4050, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4050, 4) | (unique, 0x4c700, 2) | inferred |
| 122 | 0x577b8c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2e, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2e, 4) | inferred |
| 123 | 0x577b90 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 124 | 0x577b90 | if ((unique, 0x31500, 1)) goto (ram, 0x577ba8, 1) |  | (ram, 0x577ba8, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x577b90 | (unique, 0x1000032b, 2) = copy((unique, 0x10000327, 2)) | (unique, 0x1000032b, 2) | (unique, 0x10000327, 2) | inferred |
| 126 | 0x577b9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x577b9c | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 128 | 0x577b9c | (unique, 0x10000227, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000057, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 129 | 0x577b9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000227, 8), (const, 0x8, 8) | inferred |
| 130 | 0x577ba0 | (ram, 0x575dc8, 8)((register, 0x4000, 8)) |  | (ram, 0x575dc8, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x577ba0 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xaf, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xaf, 4) | inferred |
| 132 | 0x577ba0 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xaf, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xaf, 4) | inferred |
| 133 | 0x577ba0 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xaf, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xaf, 4) | inferred |
| 134 | 0x577ba0 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xaf, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xaf, 4) | inferred |
| 135 | 0x577ba0 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xaf, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xaf, 4) | inferred |
| 136 | 0x577ba4 | (unique, 0x1000032d, 2) = copy((ram, 0xcab95a, 2)) | (unique, 0x1000032d, 2) | (ram, 0xcab95a, 2) | inferred |
| 137 | 0x577ba8 | (register, 0x4040, 2) = phi((unique, 0x10000329, 2), (unique, 0x1000032b, 2), (unique, 0x1000032d, 2)) | (register, 0x4040, 2) | (unique, 0x10000329, 2), (unique, 0x1000032b, 2), (unique, 0x100003... | inferred |
| 138 | 0x577ba8 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 139 | 0x577ba8 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 140 | 0x577ba8 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 141 | 0x577ba8 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 142 | 0x577ba8 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 143 | 0x577ba8 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 144 | 0x577ba8 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 145 | 0x577bb0 | (ram, 0xcab968, 1) = copy((const, 0x0, 1)) | (ram, 0xcab968, 1) | (const, 0x0, 1) | inferred |
| 146 | 0x577bb8 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 147 | 0x577bb8 | (register, 0x4040, 8) = ptradd((unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x1000003f, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 148 | 0x577bcc | (ram, 0xcab958, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab958, 2) | (const, 0xffff, 2) | inferred |
| 149 | 0x577bd0 | (ram, 0xcab948, 8) = copy((const, 0x0, 8)) | (ram, 0xcab948, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x577bd4 | (ram, 0xcab950, 8) = copy((const, 0x0, 8)) | (ram, 0xcab950, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x577bd8 | *((unique, 0x100002af, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002af, 8), (const, 0x0, 2) | exact |
| 152 | 0x577bd8 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xd1, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xd1, 4) | inferred |
| 153 | 0x577bd8 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xd1, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xd1, 4) | inferred |
| 154 | 0x577bd8 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xd1, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xd1, 4) | inferred |
| 155 | 0x577bd8 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xd1, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xd1, 4) | inferred |
| 156 | 0x577bd8 | (unique, 0x100002af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x577bdc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 158 | 0x577bdc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 159 | 0x577bdc | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xd7, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xd7, 4) | inferred |
| 160 | 0x577bdc | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xd9, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xd9, 4) | inferred |
| 161 | 0x577bdc | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xd7, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xd7, 4) | inferred |
| 162 | 0x577bdc | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xd9, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xd9, 4) | inferred |
| 163 | 0x577bdc | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xd7, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xd7, 4) | inferred |
| 164 | 0x577bdc | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xd9, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xd9, 4) | inferred |
| 165 | 0x577bdc | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xd7, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xd7, 4) | inferred |
| 166 | 0x577bdc | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xd9, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xd9, 4) | inferred |
| 167 | 0x577bdc | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 168 | 0x577bdc | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 169 | 0x577bdc | (unique, 0x10000237, 8) = ptradd((unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000237, 8) | (unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 170 | 0x577bdc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000237, 8), (const, 0x8, 8) | inferred |
| 171 | 0x577bdc | (unique, 0x10000247, 8) = ptradd((unique, 0x10000097, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000097, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 172 | 0x577bdc | (unique, 0x74100, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000247, 8), (const, 0x10, 8) | inferred |
| 173 | 0x577be0 | *((unique, 0x100002ef, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002ef, 8), (const, 0xffff, 2) | exact |
| 174 | 0x577be0 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xdb, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xdb, 4) | inferred |
| 175 | 0x577be0 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xdb, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xdb, 4) | inferred |
| 176 | 0x577be0 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xdb, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xdb, 4) | inferred |
| 177 | 0x577be0 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xdb, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xdb, 4) | inferred |
| 178 | 0x577be0 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 179 | 0x577be0 | (unique, 0x10000257, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000257, 8) | (unique, 0x100000b7, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 180 | 0x577be0 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x18, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000257, 8), (const, 0x18, 8) | inferred |
| 181 | 0x577be0 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x1a, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000257, 8), (const, 0x1a, 8) | inferred |
| 182 | 0x577be0 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x1c, 8)) | (unique, 0x100002ff, 8) | (unique, 0x10000257, 8), (const, 0x1c, 8) | inferred |
| 183 | 0x577be0 | *((unique, 0x100002f7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0xffff, 2) | exact |
| 184 | 0x577be0 | *((unique, 0x100002ff, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ff, 8), (const, 0x0, 4) | exact |
| 185 | 0x577be4 | *((unique, 0x10000307, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000307, 8), (const, 0xffff, 2) | exact |
| 186 | 0x577be4 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xdd, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xdd, 4) | inferred |
| 187 | 0x577be4 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xdd, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xdd, 4) | inferred |
| 188 | 0x577be4 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xdd, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xdd, 4) | inferred |
| 189 | 0x577be4 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xdd, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xdd, 4) | inferred |
| 190 | 0x577be4 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 191 | 0x577be4 | (unique, 0x10000267, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000267, 8) | (unique, 0x100000d7, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 192 | 0x577be4 | (unique, 0x10000307, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x20, 8)) | (unique, 0x10000307, 8) | (unique, 0x10000267, 8), (const, 0x20, 8) | inferred |
| 193 | 0x577be4 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x22, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000267, 8), (const, 0x22, 8) | inferred |
| 194 | 0x577be4 | *((unique, 0x1000030f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000030f, 8), (const, 0xffff, 2) | exact |
| 195 | 0x577be8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 196 | 0x577be8 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xe1, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xe1, 4) | inferred |
| 197 | 0x577be8 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xe1, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xe1, 4) | inferred |
| 198 | 0x577be8 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xe1, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xe1, 4) | inferred |
| 199 | 0x577be8 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xe1, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xe1, 4) | inferred |
| 200 | 0x577be8 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 201 | 0x577be8 | (unique, 0x10000277, 8) = ptradd((unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000117, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 202 | 0x577be8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000277, 8), (const, 0x26, 8) | inferred |
| 203 | 0x577bec | *((unique, 0x10000317, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000317, 8), (const, 0x0, 1) | exact |
| 204 | 0x577bec | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xe5, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xe5, 4) | inferred |
| 205 | 0x577bec | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xe5, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xe5, 4) | inferred |
| 206 | 0x577bec | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xe5, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xe5, 4) | inferred |
| 207 | 0x577bec | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xe5, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xe5, 4) | inferred |
| 208 | 0x577bec | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 209 | 0x577bec | (unique, 0x10000287, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000287, 8) | (unique, 0x100000f7, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 210 | 0x577bec | (unique, 0x10000317, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x24, 8)) | (unique, 0x10000317, 8) | (unique, 0x10000287, 8), (const, 0x24, 8) | inferred |
| 211 | 0x577bec | (unique, 0x1000031f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x25, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000287, 8), (const, 0x25, 8) | inferred |
| 212 | 0x577bec | *((unique, 0x1000031f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 1) | exact |
| 213 | 0x577bf0 | (ram, 0xcab95a, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab95a, 2) | (const, 0xffff, 2) | inferred |
| 214 | 0x577bf4 | branch((ram, 0x577bfc, 1)) |  | (ram, 0x577bfc, 1) | inferred |
| 215 | 0x577bf8 | (ram, 0xcab968, 1) = copy((const, 0x0, 1)) | (ram, 0xcab968, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x577bfc | (ram, 0xcab948, 8) = phi((ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8) | inferred |
| 217 | 0x577bfc | (ram, 0xcab950, 8) = phi((ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8) | inferred |
| 218 | 0x577bfc | (ram, 0xcab958, 2) = phi((ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2) | inferred |
| 219 | 0x577bfc | (ram, 0xcab95a, 2) = phi((ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2) | inferred |
| 220 | 0x577bfc | (ram, 0xcab968, 1) = phi((ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1) | inferred |
| 221 | 0x577c0c | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x577c0c | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 223 | 0x577c0c | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 224 | 0x577c0c | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 225 | 0x577c0c | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 226 | 0x577c0c | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x577ab0\n0x577ad0"]
    BB1["Block 1\n0x577ad4\n0x577af4"]
    BB2["Block 2\n0x577bf8\n0x577bf8"]
    BB3["Block 3\n0x577af8\n0x577b14"]
    BB4["Block 4\n0x577b18\n0x577b28"]
    BB5["Block 5\n0x577b2c\n0x577b40"]
    BB6["Block 6\n0x577b44\n0x577b7c"]
    BB7["Block 7\n0x577b80\n0x577b90"]
    BB8["Block 8\n0x577b94\n0x577ba4"]
    BB9["Block 9\n0x577ba8\n0x577bf4"]
    BB10["Block 10\n0x577bfc\n0x577c0c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x577ab0 | 0x577ad0 | 0 | 2 |
| 1 | 0x577ad4 | 0x577af4 | 1 | 2 |
| 2 | 0x577bf8 | 0x577bf8 | 1 | 1 |
| 3 | 0x577af8 | 0x577b14 | 1 | 2 |
| 4 | 0x577b18 | 0x577b28 | 1 | 2 |
| 5 | 0x577b2c | 0x577b40 | 1 | 1 |
| 6 | 0x577b44 | 0x577b7c | 3 | 2 |
| 7 | 0x577b80 | 0x577b90 | 1 | 2 |
| 8 | 0x577b94 | 0x577ba4 | 1 | 1 |
| 9 | 0x577ba8 | 0x577bf4 | 3 | 1 |
| 10 | 0x577bfc | 0x577c0c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x577ab0\n0x577ad3"]
    BB1["Block 1\n0x577ad4\n0x577af7"]
    BB2["Block 2\n0x577af8\n0x577b17"]
    BB3["Block 3\n0x577b18\n0x577b2b"]
    BB4["Block 4\n0x577b2c\n0x577b43"]
    BB5["Block 5\n0x577b44\n0x577b7f"]
    BB6["Block 6\n0x577b80\n0x577b93"]
    BB7["Block 7\n0x577b94\n0x577ba7"]
    BB8["Block 8\n0x577ba8\n0x577bf7"]
    BB9["Block 9\n0x577bf8\n0x577bfb"]
    BB10["Block 10\n0x577bfc\n0x577c0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x577ab0 | 0x577ad3 | 9 |
| 1 | 0x577ad4 | 0x577af7 | 9 |
| 2 | 0x577af8 | 0x577b17 | 8 |
| 3 | 0x577b18 | 0x577b2b | 5 |
| 4 | 0x577b2c | 0x577b43 | 6 |
| 5 | 0x577b44 | 0x577b7f | 15 |
| 6 | 0x577b80 | 0x577b93 | 5 |
| 7 | 0x577b94 | 0x577ba7 | 5 |
| 8 | 0x577ba8 | 0x577bf7 | 20 |
| 9 | 0x577bf8 | 0x577bfb | 1 |
| 10 | 0x577bfc | 0x577c0f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x575dc8, 8) |
| global_write | addr: (unique, 0x1000029f, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100002b7, 8) |
| global_write | addr: (unique, 0x100002bf, 8) |
| global_write | addr: (unique, 0x100002c7, 8) |
| global_write | addr: (unique, 0x100002cf, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002df, 8) |
| global_write | addr: (unique, 0x100002e7, 8) |
| call_arg | callee: (ram, 0x575dc8, 8) |
| global_write | addr: (unique, 0x100002af, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100002ef, 8) |
| global_write | addr: (unique, 0x100002f7, 8) |
| global_write | addr: (unique, 0x100002ff, 8) |
| global_write | addr: (unique, 0x10000307, 8) |
| global_write | addr: (unique, 0x1000030f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000317, 8) |
| global_write | addr: (unique, 0x1000031f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleasePedConversation["ReleasePedConversation"]
    ReleasePedConversation_caller["ReleasePedConversation"]
    ReleasePedConversation_caller --> ReleasePedConversation
    StopCurrentSpeech_callee["StopCurrentSpeech"]
    ReleasePedConversation -->|"call"| StopCurrentSpeech_callee
    StopCurrentSpeech_callee["StopCurrentSpeech"]
    ReleasePedConversation -->|"call"| StopCurrentSpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleasePedConversation` | `CAEPedSpeechAudioEntity` | `0x31c3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopCurrentSpeech` | `CAEPedSpeechAudioEntity` | `0x575dc8` | `0x577b38` | No | No |  |
| `StopCurrentSpeech` | `CAEPedSpeechAudioEntity` | `0x575dc8` | `0x577ba0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f290` | — | — | DATA | No | Yes |
| `0x31c3cc` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876838` | — | — | INDIRECTION | No | Yes |
| `0x8c7de8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
