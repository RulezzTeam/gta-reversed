# Function: `StopCurrentSpeech`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::StopCurrentSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5795e4` |
| **Signature** | `void StopCurrentSpeech(CAEPedlessSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x5795e4` .. `0x57967b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:3200
DWARF DIE: 8c64b0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopCurrentSpeech(CAEPedlessSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5795e4
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: void StopCurrentSpeech(CAEPedlessSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 * TYPE: CAEPedSpeechSlot * | CAEPedSpeechSlot
 * TYPE: short | short
 * TYPE: CAESound * | CAESound
 */

/* AEPedSpeechAudioEntity.cpp:3200
   DWARF DIE: 8c64b0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopCurrentSpeech(CAEPedlessSpeechAudioEntity * this) */

void __thiscall CAEPedlessSpeechAudioEntity::StopCurrentSpeech(CAEPedlessSpeechAudioEntity *this)

{
  CAEPedSpeechSlot *pCVar1;
  CAESound *this_00;
  short sVar2;
  
  if (((this->super_CAEPedSpeechAudioEntity).b_Initialised != '\0') &&
     ((this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech != '\0')) {
    sVar2 = (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID;
                    /* Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
    if (CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_InUse == 5) {
      this_00 = (this->super_CAEPedSpeechAudioEntity).m_pSound;
      if (this_00 != (CAESound *)0x0) {
        CAESound::StopSoundAndForget(this_00);
        sVar2 = (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID;
      }
      (this->super_CAEPedSpeechAudioEntity).m_pSound = (CAESound *)0x0;
    }
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_InUse = 0;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0
    ;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_pSound = (CAESound *)0x0;
    pCVar1 = CAEPedSpeechAudioEntity::s_PedSpeechSlots + sVar2;
    pCVar1->m_SoundID = -1;
    pCVar1->m_BankID = -1;
    pCVar1->m_StartPlaybackTime = 0;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_GlobalSpeechContext = -1;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_PedType = -1;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_ReservedForPlayerConversation = '\0';
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_bForceAudible = '\0';
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_ReservedForPedConversation = '\0';
    (this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech = '\0';
    (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID = -1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5795f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5795f4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5795f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000081, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5795f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5795f8` | **CBRANCH** | `` | `(ram, 0x579670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5795fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x5795fc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5795fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000091, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x579600` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x579600` | **CBRANCH** | `` | `(ram, 0x579670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x579604` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x579604` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x579604` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x579604` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a1, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57961c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 15 | `0x57961c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x57961c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x57961c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x579620` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 19 | `0x579624` | **CBRANCH** | `` | `(ram, 0x57963c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x579628` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x579628` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x579628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x57962c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x57962c` | **CBRANCH** | `` | `(ram, 0x579638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x579630` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x579634` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x579634` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x579634` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c9, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x579638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x579638` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x579638` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x579638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x57963c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x57963c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x57963c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x57963c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x57963c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x57963c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x57963c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x57963c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x57964c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x57964c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x579650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x579650` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x579654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x579654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x579654` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x579654` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x579654` | **PTRADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x579654` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x579654` | **PTRADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x579654` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000151, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x579658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0xffff, 2)` | Store value to memory address |
| 54 | `0x579658` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x579658` | **PTRADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x579658` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000161, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x579658` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000161, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x579658` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000161, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x579658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 60 | `0x579658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x57965c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0xffff, 2)` | Store value to memory address |
| 62 | `0x57965c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x57965c` | **PTRADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000051, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x57965c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000171, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x57965c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000171, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x57965c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0xffff, 2)` | Store value to memory address |
| 67 | `0x579660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x579660` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x579660` | **PTRADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000071, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x579660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000181, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x579664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x579664` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x579664` | **PTRADD** | `(unique, 0x10000191, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x579664` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000191, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x579664` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000191, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x579664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x579668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x579668` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x579668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000121, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x57966c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 81 | `0x57966c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x57966c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000131, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x579678` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 284 | 306 | 22 |
| pCVar1 | (unique, 0x10000161, 8) | ? | — | 312 | 339 | 27 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 65 | 265 | 200 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 31 | 266 | 235 |
| sVar2 | (register, 0x4040, 2) | ? | — | 266 | 336 | 70 |
| sVar2 | (register, 0x4040, 2) | ? | — | 265 | 266 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 59 | 63 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedlessSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (register, 0x4040, 2) | 0x57963c | INT_SEXT@0x57963c, INT_SEXT@0x57963c, INT_SEXT@0x57963c, INT_SEXT@0x57963c, INT_SEXT@0x... |
| sVar2 | (register, 0x4040, 2) | 0x579638 | MULTIEQUAL@0x57963c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 31

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5795e4 | — |
| block_1 | BlockNode | B1 | 0x5795fc | — |
| block_2 | BlockNode | B2 | 0x579604 | — |
| block_3 | BlockNode | B3 | 0x579628 | — |
| block_4 | BlockNode | B4 | 0x579630 | — |
| block_5 | BlockNode | B5 | 0x579638 | — |
| block_6 | BlockNode | B6 | 0x57963c | — |
| block_7 | BlockNode | B7 | 0x579670 | — |
| stmt_0 | StmtNode | load | 0x5795f4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5795f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5795f4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000081, 8), (const, 0xb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5795f8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5795f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x579670, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5795fc | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5795fc | 6 |
| expr_13 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5795fc | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000091, 8), (const, 0xc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x579600 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x579600 | 9 |
| expr_19 | ExprNode | None (ram, 0x579670, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x579604 | 10 |
| expr_21 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x579604 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x579604 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x579604 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a1, 8), (const, 0xd4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x57961c | 14 |
| expr_29 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57961c | 15 |
| expr_31 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x57961c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x57961c | 17 |
| expr_35 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x579620 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x5, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x579624 | 19 |
| expr_39 | ExprNode | None (ram, 0x57963c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x579628 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x579628 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x579628 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0xc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57962c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x57962c | 24 |
| expr_49 | ExprNode | None (ram, 0x579638, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x579630 | 25 |
| expr_51 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x579634 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x579634 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x579634 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c9, 8), (const, 0xd4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x579638 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x579638 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x579638 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x579638 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8), (const, 0xc8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57963c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (register, 0x4040, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x57963c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x57963c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x57963c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x57963c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x57963c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x57963c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x57963c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x57964c | 41 |
| expr_83 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x57964c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x10000019, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_86 | StmtNode | store | 0x579650 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x579650 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x579654 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x579654 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x579654 | 47 |
| expr_95 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x579654 | 48 |
| expr_97 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x579654 | 49 |
| expr_99 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x579654 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000141, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x579654 | 51 |
| expr_103 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000031, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x579654 | 52 |
| expr_105 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000151, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | store | 0x579658 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0xffff, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x579658 | 54 |
| expr_109 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x579658 | 55 |
| expr_111 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000041, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x579658 | 56 |
| expr_113 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000161, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x579658 | 57 |
| expr_115 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000161, 8), (const, 0x1a, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x579658 | 58 |
| expr_117 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000161, 8), (const, 0x1c, 8) | — | — |
| stmt_118 | StmtNode | store | 0x579658 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | store | 0x579658 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x57965c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0xffff, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x57965c | 62 |
| expr_125 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x57965c | 63 |
| expr_127 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000051, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x57965c | 64 |
| expr_129 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000171, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x57965c | 65 |
| expr_131 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000171, 8), (const, 0x22, 8) | — | — |
| stmt_132 | StmtNode | store | 0x57965c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0xffff, 2) | — | — |
| stmt_134 | StmtNode | store | 0x579660 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x579660 | 68 |
| expr_137 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x579660 | 69 |
| expr_139 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000071, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x579660 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000181, 8), (const, 0x26, 8) | — | — |
| stmt_142 | StmtNode | store | 0x579664 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x579664 | 72 |
| expr_145 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x579664 | 73 |
| expr_147 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000061, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x579664 | 74 |
| expr_149 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000191, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x579664 | 75 |
| expr_151 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000191, 8), (const, 0x25, 8) | — | — |
| stmt_152 | StmtNode | store | 0x579664 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x579668 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x579668 | 78 |
| expr_157 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x579668 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000121, 8), (const, 0xc0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x57966c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x57966c | 81 |
| expr_163 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x57966c | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000131, 8), (const, 0xd4, 8) | — | — |
| stmt_166 | StmtNode | return | 0x579678 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5795f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5795f4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5795f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000081, 8), (const, 0xb8, 8) | inferred |
| 3 | 0x5795f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5795f8 | if ((unique, 0x31500, 1)) goto (ram, 0x579670, 1) |  | (ram, 0x579670, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5795fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x5795fc | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5795fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000091, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000091, 8), (const, 0xc0, 8) | inferred |
| 8 | 0x579600 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x579600 | if ((unique, 0x31500, 1)) goto (ram, 0x579670, 1) |  | (ram, 0x579670, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x579604 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x579604 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 12 | 0x579604 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x579604 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a1, 8), (const, 0xd4, 8) | inferred |
| 14 | 0x57961c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 15 | 0x57961c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 16 | 0x57961c | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 17 | 0x57961c | (unique, 0x100001b9, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 18 | 0x579620 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x5, 2) | inferred |
| 19 | 0x579624 | if ((register, 0x108, 1)) goto (ram, 0x57963c, 1) |  | (ram, 0x57963c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x579628 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x579628 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x579628 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0xc8, 8) | inferred |
| 23 | 0x57962c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x57962c | if ((unique, 0x31600, 1)) goto (ram, 0x579638, 1) |  | (ram, 0x579638, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x579630 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x579634 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x579634 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x579634 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c9, 8), (const, 0xd4, 8) | inferred |
| 29 | 0x579638 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x579638 | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (unique, 0x4a500, 2) | inferred |
| 31 | 0x579638 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x579638 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8), (const, 0xc8, 8) | inferred |
| 33 | 0x57963c | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (register, 0x4040, 2) | inferred |
| 34 | 0x57963c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 35 | 0x57963c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 36 | 0x57963c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 37 | 0x57963c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 38 | 0x57963c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 39 | 0x57963c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 40 | 0x57963c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 41 | 0x57964c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 42 | 0x57964c | (register, 0x4040, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 43 | 0x579650 | *((unique, 0x100001d9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 2) | exact |
| 44 | 0x579650 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x579654 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 46 | 0x579654 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 47 | 0x579654 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 48 | 0x579654 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 49 | 0x579654 | (unique, 0x10000141, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 50 | 0x579654 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000141, 8), (const, 0x8, 8) | inferred |
| 51 | 0x579654 | (unique, 0x10000151, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 52 | 0x579654 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000151, 8), (const, 0x10, 8) | inferred |
| 53 | 0x579658 | *((unique, 0x100001f1, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0xffff, 2) | exact |
| 54 | 0x579658 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 55 | 0x579658 | (unique, 0x10000161, 8) = ptradd((unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000041, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 56 | 0x579658 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x18, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000161, 8), (const, 0x18, 8) | inferred |
| 57 | 0x579658 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x1a, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000161, 8), (const, 0x1a, 8) | inferred |
| 58 | 0x579658 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x1c, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000161, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x579658 | *((unique, 0x100001f9, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0xffff, 2) | exact |
| 60 | 0x579658 | *((unique, 0x10000201, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 4) | exact |
| 61 | 0x57965c | *((unique, 0x10000209, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0xffff, 2) | exact |
| 62 | 0x57965c | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 63 | 0x57965c | (unique, 0x10000171, 8) = ptradd((unique, 0x10000051, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000051, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 64 | 0x57965c | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x20, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000171, 8), (const, 0x20, 8) | inferred |
| 65 | 0x57965c | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x22, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000171, 8), (const, 0x22, 8) | inferred |
| 66 | 0x57965c | *((unique, 0x10000211, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0xffff, 2) | exact |
| 67 | 0x579660 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 68 | 0x579660 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 69 | 0x579660 | (unique, 0x10000181, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000071, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 70 | 0x579660 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000181, 8), (const, 0x26, 8) | inferred |
| 71 | 0x579664 | *((unique, 0x10000219, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1) | exact |
| 72 | 0x579664 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 73 | 0x579664 | (unique, 0x10000191, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 74 | 0x579664 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x24, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000191, 8), (const, 0x24, 8) | inferred |
| 75 | 0x579664 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x25, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000191, 8), (const, 0x25, 8) | inferred |
| 76 | 0x579664 | *((unique, 0x10000221, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1) | exact |
| 77 | 0x579668 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 78 | 0x579668 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x579668 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000121, 8), (const, 0xc0, 8) | inferred |
| 80 | 0x57966c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 81 | 0x57966c | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x57966c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000131, 8), (const, 0xd4, 8) | inferred |
| 83 | 0x579678 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5795e4\n0x5795f8"]
    BB1["Block 1\n0x5795fc\n0x579600"]
    BB2["Block 2\n0x579604\n0x579624"]
    BB3["Block 3\n0x579628\n0x57962c"]
    BB4["Block 4\n0x579630\n0x579634"]
    BB5["Block 5\n0x579638\n0x579638"]
    BB6["Block 6\n0x57963c\n0x57966c"]
    BB7["Block 7\n0x579670\n0x579678"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5795e4 | 0x5795f8 | 0 | 2 |
| 1 | 0x5795fc | 0x579600 | 1 | 2 |
| 2 | 0x579604 | 0x579624 | 1 | 2 |
| 3 | 0x579628 | 0x57962c | 1 | 2 |
| 4 | 0x579630 | 0x579634 | 1 | 1 |
| 5 | 0x579638 | 0x579638 | 2 | 1 |
| 6 | 0x57963c | 0x57966c | 2 | 1 |
| 7 | 0x579670 | 0x579678 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5795e4\n0x5795fb"]
    BB1["Block 1\n0x5795fc\n0x579603"]
    BB2["Block 2\n0x579604\n0x579627"]
    BB3["Block 3\n0x579628\n0x57962f"]
    BB4["Block 4\n0x579630\n0x579637"]
    BB5["Block 5\n0x579638\n0x57963b"]
    BB6["Block 6\n0x57963c\n0x57966f"]
    BB7["Block 7\n0x579670\n0x57967b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5795e4 | 0x5795fb | 6 |
| 1 | 0x5795fc | 0x579603 | 2 |
| 2 | 0x579604 | 0x579627 | 9 |
| 3 | 0x579628 | 0x57962f | 2 |
| 4 | 0x579630 | 0x579637 | 2 |
| 5 | 0x579638 | 0x57963b | 1 |
| 6 | 0x57963c | 0x57966f | 13 |
| 7 | 0x579670 | 0x57967b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedlessSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000201, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopCurrentSpeech["StopCurrentSpeech"]
    StopSoundAndForget_callee["StopSoundAndForget"]
    StopCurrentSpeech -->|"call"| StopSoundAndForget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x579630` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876958` | — | — | INDIRECTION | No | Yes |
| `0x8c8200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedlessSpeechAudioEntity::StopCurrentSpeech | CAEPedlessSpeechAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedlessSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedlessSpeechAudioEntity {
        CAEPedSpeechAudioEntity super_CAEPedSpeechAudioEntity
        CAESound *[5] SoundPtrs
        CEntity * m_pEntityAttachedTo
        AddSayEvent()
        Initialise()
        CAEPedlessSpeechAudioEntity()
        CAEPedlessSpeechAudioEntity()
        AddSayEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f690`
