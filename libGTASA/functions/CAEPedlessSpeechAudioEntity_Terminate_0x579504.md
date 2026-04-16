# Function: `Terminate`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x579504` |
| **Signature** | `void Terminate(CAEPedlessSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x579504` .. `0x5795e3` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:3106
DWARF DIE: 8c644a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Terminate(CAEPedlessSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x579504
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: void Terminate(CAEPedlessSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: short | short
 * TYPE: CAEPedSpeechSlot * | CAEPedSpeechSlot
 * TYPE: CAESound * | CAESound
 * TYPE: CEntity * | CEntity
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 */

/* AEPedSpeechAudioEntity.cpp:3106
   DWARF DIE: 8c644a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Terminate(CAEPedlessSpeechAudioEntity * this) */

void __thiscall CAEPedlessSpeechAudioEntity::Terminate(CAEPedlessSpeechAudioEntity *this)

{
  CAEPedSpeechSlot *pCVar1;
  CAESound *this_00;
  CEntity *this_01;
  short sVar2;
  
                    /* Begin: inline void StopCurrentSpeech(CAEPedlessSpeechAudioEntity * this) */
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
  this_01 = this->m_pEntityAttachedTo;
  (this->super_CAEPedSpeechAudioEntity).m_PedType = -1;
  (this->super_CAEPedSpeechAudioEntity).m_VoiceID = -1;
  (this->super_CAEPedSpeechAudioEntity).m_SoundID = -1;
  (this->super_CAEPedSpeechAudioEntity).m_BankID = -1;
  (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID = -1;
  (this->super_CAEPedSpeechAudioEntity).super_CAEAudioEntity.m_pGameEntity = (CEntity *)0x0;
  (this->super_CAEPedSpeechAudioEntity).b_Initialised = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_bSpeechDisabled = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_bSpeechDisabledForScriptSpeech = '\0';
  (this->super_CAEPedSpeechAudioEntity).m_pSound = (CAESound *)0x0;
  (this->super_CAEPedSpeechAudioEntity).m_fEventVolume = -100.0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_01,&this->m_pEntityAttachedTo);
    this->m_pEntityAttachedTo = (CEntity *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x579514` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x579514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008b, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x579518` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x579518` | **CBRANCH** | `` | `(ram, 0x579590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x57951c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x57951c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57951c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x579520` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x579520` | **CBRANCH** | `` | `(ram, 0x579590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x579524` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x579524` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x579524` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x579524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ab, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57953c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000263, 8)` | Load value from memory address |
| 15 | `0x57953c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x57953c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x57953c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x579540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 19 | `0x579544` | **CBRANCH** | `` | `(ram, 0x57955c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x579548` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x579548` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x579548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x57954c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x57954c` | **CBRANCH** | `` | `(ram, 0x579558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x579550` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x579554` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x579554` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x579554` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d3, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x579558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x579558` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x579558` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x579558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x57955c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x57955c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x57955c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x57955c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x57955c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x57955c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x57955c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x57955c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x57956c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x57956c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x579570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x579570` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x579574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x579574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x579574` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x579574` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x579574` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x579574` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x579574` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x579574` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x579578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 54 | `0x579578` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x579578` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x579578` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x1000020b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x579578` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x1000020b, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x579578` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x1000020b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x579578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 60 | `0x579578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x57957c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 62 | `0x57957c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x57957c` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x57957c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x1000021b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x57957c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000021b, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x57957c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0xffff, 2)` | Store value to memory address |
| 67 | `0x579580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x579580` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x579580` | **PTRADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x579580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022b, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x579584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x579584` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x579584` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x579584` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x1000023b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x579584` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000023b, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x579584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x579588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x579588` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x579588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x57958c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 81 | `0x57958c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x57958c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013b, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x579590` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x579590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x579598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0xffff, 2)` | Store value to memory address |
| 86 | `0x579598` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x579598` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000032b, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x579598` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x579598` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x579598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0xffff, 2)` | Store value to memory address |
| 91 | `0x57959c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0xffff, 2)` | Store value to memory address |
| 92 | `0x57959c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x57959c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000034b, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x57959c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x57959c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000035b, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x57959c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0xffff, 2)` | Store value to memory address |
| 97 | `0x5795a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 98 | `0x5795a4` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5795a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000173, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5795ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x5795ac` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5795ac` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5795ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5795b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x5795b0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5795b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000193, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5795b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x5795b4` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5795b4` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5795b4` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5795b4` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x1000037b, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5795b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x5795b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x5795b8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5795b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b3, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5795bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 117 | `0x5795bc` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5795bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5795c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 120 | `0x5795c0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5795c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d3, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5795c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x5795c4` | **CBRANCH** | `` | `(ram, 0x5795d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5795c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5795d0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 126 | `0x5795d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 127 | `0x5795e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| sVar2 | (unique, 0x4a500, 2) | ? | — | 65 | 374 | 309 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 31 | 375 | 344 |
| sVar2 | (register, 0x4040, 2) | ? | — | 375 | 477 | 102 |
| sVar2 | (register, 0x4040, 2) | ? | — | 374 | 375 | 1 |
| pCVar1 | (unique, 0x1000020b, 8) | ? | — | 442 | 480 | 38 |
| this_00 | (register, 0x4000, 8) | ? | — | 59 | 63 | 4 |
| this_01 | (register, 0x4000, 8) | ? | — | 111 | 156 | 45 |
| this | (register, 0x4000, 8) | ? | — | 394 | 501 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedlessSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (register, 0x4040, 2) | 0x57955c | INT_SEXT@0x57955c, INT_SEXT@0x57955c, INT_SEXT@0x57955c, INT_SEXT@0x57955c, INT_SEXT@0x... |
| sVar2 | (register, 0x4040, 2) | 0x579558 | MULTIEQUAL@0x57955c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 48

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x579504 | — |
| block_1 | BlockNode | B1 | 0x57951c | — |
| block_2 | BlockNode | B2 | 0x579524 | — |
| block_3 | BlockNode | B3 | 0x579548 | — |
| block_4 | BlockNode | B4 | 0x579550 | — |
| block_5 | BlockNode | B5 | 0x579558 | — |
| block_6 | BlockNode | B6 | 0x57955c | — |
| block_7 | BlockNode | B7 | 0x579590 | — |
| block_8 | BlockNode | B8 | 0x5795c8 | — |
| block_9 | BlockNode | B9 | 0x5795d8 | — |
| stmt_0 | StmtNode | load | 0x579514 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x579514 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x579514 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008b, 8), (const, 0xb8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x579518 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x579518 | 4 |
| expr_9 | ExprNode | None (ram, 0x579590, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x57951c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57951c | 6 |
| expr_13 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57951c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009b, 8), (const, 0xc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x579520 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x579520 | 9 |
| expr_19 | ExprNode | None (ram, 0x579590, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x579524 | 10 |
| expr_21 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x579524 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x579524 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x579524 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ab, 8), (const, 0xd4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x57953c | 14 |
| expr_29 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000263, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57953c | 15 |
| expr_31 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x57953c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x57953c | 17 |
| expr_35 | ExprNode | (unique, 0x10000263, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x579540 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x5, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x579544 | 19 |
| expr_39 | ExprNode | None (ram, 0x57955c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x579548 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x579548 | 21 |
| expr_43 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x579548 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0xc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57954c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x57954c | 24 |
| expr_49 | ExprNode | None (ram, 0x579558, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x579550 | 25 |
| expr_51 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x579554 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x579554 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x579554 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d3, 8), (const, 0xd4, 8) | — | — |
| stmt_58 | StmtNode | store | 0x579558 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x579558 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x579558 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x579558 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8), (const, 0xc8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57955c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (register, 0x4040, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x57955c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x57955c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x57955c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x57955c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x57955c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x57955c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x57955c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x57956c | 41 |
| expr_83 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x57956c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x10000023, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_86 | StmtNode | store | 0x579570 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x579570 | 44 |
| expr_89 | ExprNode | (unique, 0x10000283, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x579574 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x579574 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x579574 | 47 |
| expr_95 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x579574 | 48 |
| expr_97 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x579574 | 49 |
| expr_99 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x579574 | 50 |
| expr_101 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001eb, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x579574 | 51 |
| expr_103 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000003b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x579574 | 52 |
| expr_105 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001fb, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | store | 0x579578 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f3, 8), (const, 0xffff, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x579578 | 54 |
| expr_109 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x579578 | 55 |
| expr_111 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000004b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x579578 | 56 |
| expr_113 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x1000020b, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x579578 | 57 |
| expr_115 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x1000020b, 8), (const, 0x1a, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x579578 | 58 |
| expr_117 | ExprNode | (unique, 0x10000303, 8) (unique, 0x1000020b, 8), (const, 0x1c, 8) | — | — |
| stmt_118 | StmtNode | store | 0x579578 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fb, 8), (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | store | 0x579578 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x57957c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0xffff, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x57957c | 62 |
| expr_125 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x57957c | 63 |
| expr_127 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x1000005b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x57957c | 64 |
| expr_129 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x1000021b, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x57957c | 65 |
| expr_131 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000021b, 8), (const, 0x22, 8) | — | — |
| stmt_132 | StmtNode | store | 0x57957c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0xffff, 2) | — | — |
| stmt_134 | StmtNode | store | 0x579580 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x579580 | 68 |
| expr_137 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x579580 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000007b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x579580 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022b, 8), (const, 0x26, 8) | — | — |
| stmt_142 | StmtNode | store | 0x579584 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x579584 | 72 |
| expr_145 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x579584 | 73 |
| expr_147 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x1000006b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x579584 | 74 |
| expr_149 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x1000023b, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x579584 | 75 |
| expr_151 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000023b, 8), (const, 0x25, 8) | — | — |
| stmt_152 | StmtNode | store | 0x579584 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x579588 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x579588 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x579588 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012b, 8), (const, 0xc0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x57958c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x57958c | 81 |
| expr_163 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x57958c | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013b, 8), (const, 0xd4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x579590 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x579590 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_170 | StmtNode | store | 0x579598 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0xffff, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x579598 | 86 |
| expr_173 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x579598 | 87 |
| expr_175 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000032b, 8), (const, 0xba, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x579598 | 88 |
| expr_177 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x579598 | 89 |
| expr_179 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8), (const, 0xbc, 8) | — | — |
| stmt_180 | StmtNode | store | 0x579598 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0xffff, 2) | — | — |
| stmt_182 | StmtNode | store | 0x57959c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0xffff, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x57959c | 92 |
| expr_185 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x57959c | 93 |
| expr_187 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000034b, 8), (const, 0xd0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x57959c | 94 |
| expr_189 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57959c | 95 |
| expr_191 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000035b, 8), (const, 0xd2, 8) | — | — |
| stmt_192 | StmtNode | store | 0x57959c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0xffff, 2) | — | — |
| stmt_194 | StmtNode | store | 0x5795a4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x5795a4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5795a4 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000173, 8), (const, 0xd4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x5795ac | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5795ac | 101 |
| expr_203 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5795ac | 102 |
| expr_205 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5795ac | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x5795b0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5795b0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5795b0 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000193, 8), (const, 0xb8, 8) | — | — |
| stmt_214 | StmtNode | store | 0x5795b4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5795b4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5795b4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (const, 0xc0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5795b4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5795b4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000383, 8) (unique, 0x1000037b, 8), (const, 0xc1, 8) | — | — |
| stmt_224 | StmtNode | store | 0x5795b4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | store | 0x5795b8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5795b8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5795b8 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b3, 8), (const, 0xc2, 8) | — | — |
| stmt_232 | StmtNode | store | 0x5795bc | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5795bc | 117 |
| expr_235 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5795bc | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8), (const, 0xc8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x5795c0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5795c0 | 120 |
| expr_241 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5795c0 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d3, 8), (const, 0xd8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5795c4 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x5795c4 | 123 |
| expr_247 | ExprNode | None (ram, 0x5795d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5795c8 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_250 | StmtNode | call | 0x5795d0 | 125 |
| expr_251 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | store | 0x5795d4 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | return | 0x5795e0 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x579514 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x579514 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008b, 8), (const, 0xb8, 8) | inferred |
| 3 | 0x579518 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x579518 | if ((unique, 0x31500, 1)) goto (ram, 0x579590, 1) |  | (ram, 0x579590, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x57951c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x57951c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x57951c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009b, 8), (const, 0xc0, 8) | inferred |
| 8 | 0x579520 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x579520 | if ((unique, 0x31500, 1)) goto (ram, 0x579590, 1) |  | (ram, 0x579590, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x579524 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x579524 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 12 | 0x579524 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x579524 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ab, 8), (const, 0xd4, 8) | inferred |
| 14 | 0x57953c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000263, 8) | exact |
| 15 | 0x57953c | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 16 | 0x57953c | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 17 | 0x57953c | (unique, 0x10000263, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 18 | 0x579540 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x5, 2) | inferred |
| 19 | 0x579544 | if ((register, 0x108, 1)) goto (ram, 0x57955c, 1) |  | (ram, 0x57955c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x579548 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x579548 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x579548 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0xc8, 8) | inferred |
| 23 | 0x57954c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x57954c | if ((unique, 0x31600, 1)) goto (ram, 0x579558, 1) |  | (ram, 0x579558, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x579550 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x579554 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x579554 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x579554 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d3, 8), (const, 0xd4, 8) | inferred |
| 29 | 0x579558 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x579558 | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (unique, 0x4a500, 2) | inferred |
| 31 | 0x579558 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x579558 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8), (const, 0xc8, 8) | inferred |
| 33 | 0x57955c | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (register, 0x4040, 2) | inferred |
| 34 | 0x57955c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 35 | 0x57955c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 36 | 0x57955c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 37 | 0x57955c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 38 | 0x57955c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 39 | 0x57955c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 40 | 0x57955c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 41 | 0x57956c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 42 | 0x57956c | (register, 0x4040, 8) = ptradd((unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 43 | 0x579570 | *((unique, 0x10000283, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 2) | exact |
| 44 | 0x579570 | (unique, 0x10000283, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x579574 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 46 | 0x579574 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 47 | 0x579574 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 48 | 0x579574 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 49 | 0x579574 | (unique, 0x100001eb, 8) = ptradd((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 50 | 0x579574 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001eb, 8), (const, 0x8, 8) | inferred |
| 51 | 0x579574 | (unique, 0x100001fb, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 52 | 0x579574 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100001fb, 8), (const, 0x10, 8) | inferred |
| 53 | 0x579578 | *((unique, 0x100002f3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002f3, 8), (const, 0xffff, 2) | exact |
| 54 | 0x579578 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 55 | 0x579578 | (unique, 0x1000020b, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 56 | 0x579578 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x18, 8)) | (unique, 0x100002f3, 8) | (unique, 0x1000020b, 8), (const, 0x18, 8) | inferred |
| 57 | 0x579578 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x1a, 8)) | (unique, 0x100002fb, 8) | (unique, 0x1000020b, 8), (const, 0x1a, 8) | inferred |
| 58 | 0x579578 | (unique, 0x10000303, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x1c, 8)) | (unique, 0x10000303, 8) | (unique, 0x1000020b, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x579578 | *((unique, 0x100002fb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002fb, 8), (const, 0xffff, 2) | exact |
| 60 | 0x579578 | *((unique, 0x10000303, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (const, 0x0, 4) | exact |
| 61 | 0x57957c | *((unique, 0x1000030b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0xffff, 2) | exact |
| 62 | 0x57957c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 63 | 0x57957c | (unique, 0x1000021b, 8) = ptradd((unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000021b, 8) | (unique, 0x1000005b, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 64 | 0x57957c | (unique, 0x1000030b, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x20, 8)) | (unique, 0x1000030b, 8) | (unique, 0x1000021b, 8), (const, 0x20, 8) | inferred |
| 65 | 0x57957c | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x22, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000021b, 8), (const, 0x22, 8) | inferred |
| 66 | 0x57957c | *((unique, 0x10000313, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0xffff, 2) | exact |
| 67 | 0x579580 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 68 | 0x579580 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 69 | 0x579580 | (unique, 0x1000022b, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000007b, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 70 | 0x579580 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022b, 8), (const, 0x26, 8) | inferred |
| 71 | 0x579584 | *((unique, 0x1000031b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x0, 1) | exact |
| 72 | 0x579584 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 73 | 0x579584 | (unique, 0x1000023b, 8) = ptradd((unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000023b, 8) | (unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 74 | 0x579584 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x24, 8)) | (unique, 0x1000031b, 8) | (unique, 0x1000023b, 8), (const, 0x24, 8) | inferred |
| 75 | 0x579584 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x25, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000023b, 8), (const, 0x25, 8) | inferred |
| 76 | 0x579584 | *((unique, 0x10000323, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 1) | exact |
| 77 | 0x579588 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 78 | 0x579588 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x579588 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012b, 8), (const, 0xc0, 8) | inferred |
| 80 | 0x57958c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 81 | 0x57958c | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x57958c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013b, 8), (const, 0xd4, 8) | inferred |
| 83 | 0x579590 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x579590 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 85 | 0x579598 | *((unique, 0x10000333, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0xffff, 2) | exact |
| 86 | 0x579598 | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x579598 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0xba, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000032b, 8), (const, 0xba, 8) | inferred |
| 88 | 0x579598 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x579598 | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0xbc, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0xbc, 8) | inferred |
| 90 | 0x579598 | *((unique, 0x10000343, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0xffff, 2) | exact |
| 91 | 0x57959c | *((unique, 0x10000353, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000353, 8), (const, 0xffff, 2) | exact |
| 92 | 0x57959c | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x57959c | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0xd0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000034b, 8), (const, 0xd0, 8) | inferred |
| 94 | 0x57959c | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x57959c | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0xd2, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000035b, 8), (const, 0xd2, 8) | inferred |
| 96 | 0x57959c | *((unique, 0x10000363, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000363, 8), (const, 0xffff, 2) | exact |
| 97 | 0x5795a4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 98 | 0x5795a4 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5795a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000173, 8), (const, 0xd4, 8) | inferred |
| 100 | 0x5795ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 101 | 0x5795ac | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5795ac | (unique, 0x100002b3, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5795ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5795b0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 105 | 0x5795b0 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5795b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000193, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000193, 8), (const, 0xb8, 8) | inferred |
| 107 | 0x5795b4 | *((unique, 0x10000373, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000373, 8), (const, 0x0, 1) | exact |
| 108 | 0x5795b4 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5795b4 | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0xc0, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0xc0, 8) | inferred |
| 110 | 0x5795b4 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5795b4 | (unique, 0x10000383, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0xc1, 8)) | (unique, 0x10000383, 8) | (unique, 0x1000037b, 8), (const, 0xc1, 8) | inferred |
| 112 | 0x5795b4 | *((unique, 0x10000383, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 1) | exact |
| 113 | 0x5795b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 114 | 0x5795b8 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5795b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b3, 8), (const, 0xc2, 8) | inferred |
| 116 | 0x5795bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 117 | 0x5795bc | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5795bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8), (const, 0xc8, 8) | inferred |
| 119 | 0x5795c0 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 120 | 0x5795c0 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5795c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d3, 8), (const, 0xd8, 8) | inferred |
| 122 | 0x5795c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5795c4 | if ((unique, 0x31600, 1)) goto (ram, 0x5795d8, 1) |  | (ram, 0x5795d8, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x5795c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 125 | 0x5795d0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x5795d4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 127 | 0x5795e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x579504\n0x579518"]
    BB1["Block 1\n0x57951c\n0x579520"]
    BB2["Block 2\n0x579524\n0x579544"]
    BB3["Block 3\n0x579548\n0x57954c"]
    BB4["Block 4\n0x579550\n0x579554"]
    BB5["Block 5\n0x579558\n0x579558"]
    BB6["Block 6\n0x57955c\n0x57958c"]
    BB7["Block 7\n0x579590\n0x5795c4"]
    BB8["Block 8\n0x5795c8\n0x5795d4"]
    BB9["Block 9\n0x5795d8\n0x5795e0"]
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
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x579504 | 0x579518 | 0 | 2 |
| 1 | 0x57951c | 0x579520 | 1 | 2 |
| 2 | 0x579524 | 0x579544 | 1 | 2 |
| 3 | 0x579548 | 0x57954c | 1 | 2 |
| 4 | 0x579550 | 0x579554 | 1 | 1 |
| 5 | 0x579558 | 0x579558 | 2 | 1 |
| 6 | 0x57955c | 0x57958c | 2 | 1 |
| 7 | 0x579590 | 0x5795c4 | 3 | 2 |
| 8 | 0x5795c8 | 0x5795d4 | 1 | 1 |
| 9 | 0x5795d8 | 0x5795e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x579504\n0x57951b"]
    BB1["Block 1\n0x57951c\n0x579523"]
    BB2["Block 2\n0x579524\n0x579547"]
    BB3["Block 3\n0x579548\n0x57954f"]
    BB4["Block 4\n0x579550\n0x579557"]
    BB5["Block 5\n0x579558\n0x57955b"]
    BB6["Block 6\n0x57955c\n0x57958f"]
    BB7["Block 7\n0x579590\n0x5795c7"]
    BB8["Block 8\n0x5795c8\n0x5795d7"]
    BB9["Block 9\n0x5795d8\n0x5795e3"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x579504 | 0x57951b | 6 |
| 1 | 0x57951c | 0x579523 | 2 |
| 2 | 0x579524 | 0x579547 | 9 |
| 3 | 0x579548 | 0x57954f | 2 |
| 4 | 0x579550 | 0x579557 | 2 |
| 5 | 0x579558 | 0x57955b | 1 |
| 6 | 0x57955c | 0x57958f | 13 |
| 7 | 0x579590 | 0x5795c7 | 14 |
| 8 | 0x5795c8 | 0x5795d7 | 4 |
| 9 | 0x5795d8 | 0x5795e3 | 3 |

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
| 7 | 8 |
| 7 | 9 |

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
| global_write | addr: (unique, 0x10000283, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100002f3, 8) |
| global_write | addr: (unique, 0x100002fb, 8) |
| global_write | addr: (unique, 0x10000303, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| global_write | addr: (unique, 0x10000313, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000031b, 8) |
| global_write | addr: (unique, 0x10000323, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000333, 8) |
| global_write | addr: (unique, 0x10000343, 8) |
| global_write | addr: (unique, 0x10000353, 8) |
| global_write | addr: (unique, 0x10000363, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000373, 8) |
| global_write | addr: (unique, 0x10000383, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    StopSoundAndForget_callee["StopSoundAndForget"]
    Terminate -->|"call"| StopSoundAndForget_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Terminate -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x579550` | No | Yes | StopSoundAndForget |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5795d0` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876950` | — | — | INDIRECTION | No | Yes |
| `0x8c81e0` | — | — | DATA | No | Yes |
| `0x92f6b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedlessSpeechAudioEntity::Terminate | CAEPedlessSpeechAudioEntity | WRITE | Yes | Yes |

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
