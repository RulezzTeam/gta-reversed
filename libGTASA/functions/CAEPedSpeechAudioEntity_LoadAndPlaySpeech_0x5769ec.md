# Function: `LoadAndPlaySpeech`

> **Qualified Name:** `CAEPedSpeechAudioEntity::LoadAndPlaySpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5769ec` |
| **Signature** | `void LoadAndPlaySpeech(CAEPedSpeechAudioEntity * this, UInt32 StartTimeDelay)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x5769ec` .. `0x576af7` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2498
DWARF DIE: 8c2f4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadAndPlaySpeech(CAEPedSpeechAudioEntity * this, UInt32 StartTimeDelay)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5769ec
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void LoadAndPlaySpeech(CAEPedSpeechAudioEntity * this, UInt32 StartTimeDelay)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSound @ 0x322b20 | CAEAudioHardware
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:2498
   DWARF DIE: 8c2f4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadAndPlaySpeech(CAEPedSpeechAudioEntity * this, UInt32
   StartTimeDelay) */

void __thiscall
CAEPedSpeechAudioEntity::LoadAndPlaySpeech(CAEPedSpeechAudioEntity *this,UInt32 StartTimeDelay)

{
                    /* Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
  if ((ushort)(s_PedSpeechSlots[this->m_PedSpeechSlotID].m_InUse | 4U) == 4) {
    CAEAudioHardware::LoadSound
              (&AEAudioHardware,this->m_BankID,this->m_SoundID,this->m_PedSpeechSlotID + 0x14);
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_InUse = 1;
                    /* Begin: inline void SetBankID(CAEPedSpeechSlot * this, Int16 bid) */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_BankID = this->m_BankID;
                    /* Begin: inline void SetSoundID(CAEPedSpeechSlot * this, Int16 sid) */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_SoundID = this->m_SoundID;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void SetAudioEntity(CAEPedSpeechSlot * this,
                       CAEPedSpeechAudioEntity * ae) */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_pAudioEntity = this;
                    /* Begin: inline void SetStartPlaybackTime(CAEPedSpeechSlot * this, UInt32 spt)
                        */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_StartPlaybackTime =
         CTimer::m_snTimeInMilliseconds + StartTimeDelay;
                    /* Begin: inline void SetPedType(CAEPedSpeechSlot * this, Int16 pt) */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_PedType = this->m_PedType;
                    /* Begin: inline void SetGlobalSpeechContext(CAEPedSpeechSlot * this, Int16 sc)
                        */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_GlobalSpeechContext =
         this->m_LastUsedGlobalSpeechContext;
                    /* Begin: inline void SetForceAudible(CAEPedSpeechSlot * this, Bool8 fa) */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_bForceAudible = this->m_bForceAudible;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x576a00` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x576a00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x576a00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x576a18` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 4 | `0x576a18` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x576a18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x576a18` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x576a1c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a900, 2), (const, 0x4, 2)` | Bitwise OR |
| 8 | `0x576a20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001e2, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 9 | `0x576a20` | **CAST** | `(unique, 0x100001e2, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 10 | `0x576a24` | **CBRANCH** | `` | `(ram, 0x576ae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x576a2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x576a2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x576a30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x576a30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x576a3c` | **INT_ADD** | `(register, 0x4018, 2)` | `(unique, 0x4c100, 2), (const, 0x14, 2)` | Integer addition |
| 16 | `0x576a40` | **CALL** | `` | `(ram, 0x322b20, 8), (unique, 0x10000012, 8), (unique, 0x4a500, 2), (u...` | Direct function call |
| 17 | `0x576a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x576a40` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x576a44` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x576a44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x576a44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x576a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x1, 2)` | Store value to memory address |
| 23 | `0x576a54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x576a54` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x576a54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x576a54` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x576a58` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x576a58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x576a58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x576a5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x576a5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x576a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 33 | `0x576a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x576a68` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x576a68` | **PTRADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x576a68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000162, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x576a6c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x576a6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x576a6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x576a70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x576a70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x576a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 43 | `0x576a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x576a7c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x576a7c` | **PTRADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000003a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x576a7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000172, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x576a80` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x576a80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x576a80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x576a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 51 | `0x576a94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x576a94` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x576a94` | **PTRADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x576a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x576a9c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x576a9c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x576a9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x576aa0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4008, 4)` | Integer addition |
| 59 | `0x576aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 60 | `0x576aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x576aa8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x576aa8` | **PTRADD** | `(unique, 0x10000192, 8)` | `(unique, 0x1000005a, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x576aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x576aac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x576aac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x576aac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x576ab0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x576ab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x576abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 70 | `0x576abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x576abc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x576abc` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x576abc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a2, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x576ac0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 75 | `0x576ac0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x576ac0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x576ac4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x576ac4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x576ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 80 | `0x576ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x576ad0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x576ad0` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x576ad0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x576ad4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x576ad4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x576ad4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x576ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x576ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x576ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 90 | `0x576ae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x576ae4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x576ae4` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x576ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c2, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x576ae8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x576af4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x576af4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StartTimeDelay | (register, 0x4008, 4) | ? | — | 125 | 125 | 0 |
| this | (register, 0x4000, 8) | ? | — | 115 | 363 | 248 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartTimeDelay | typedef UInt32 dword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 18

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5769ec | — |
| block_1 | BlockNode | B1 | 0x576a28 | — |
| block_2 | BlockNode | B2 | 0x576ae8 | — |
| stmt_0 | StmtNode | load | 0x576a00 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x576a00 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x576a00 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x576a18 | 3 |
| expr_7 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x576a18 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x576a18 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x576a18 | 6 |
| expr_13 | ExprNode | (unique, 0x100001d2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x576a1c | 7 |
| expr_15 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a900, 2), (const, 0x4, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x576a20 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x100001e2, 2), (const, 0x4, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x576a20 | 9 |
| expr_19 | ExprNode | (unique, 0x100001e2, 2) (unique, 0x59b00, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x576a24 | 10 |
| expr_21 | ExprNode | None (ram, 0x576ae8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x576a2c | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x576a2c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x576a30 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x576a30 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x576a3c | 15 |
| expr_31 | ExprNode | (register, 0x4018, 2) (unique, 0x4c100, 2), (const, 0x14, 2) | — | — |
| stmt_32 | StmtNode | call | 0x576a40 | 16 |
| expr_33 | ExprNode | None (ram, 0x322b20, 8), (unique, 0x10000012, 8), (unique, 0x4a500, 2), (uniq... | — | — |
| stmt_34 | StmtNode | assignment | 0x576a40 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x576a40 | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_38 | StmtNode | load | 0x576a44 | 19 |
| expr_39 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x576a44 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x576a44 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x576a54 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x576a54 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x576a54 | 24 |
| expr_49 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x576a54 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x576a54 | 26 |
| expr_53 | ExprNode | (unique, 0x100001da, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x576a58 | 27 |
| expr_55 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x576a58 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x576a58 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x576a5c | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x576a5c | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_64 | StmtNode | store | 0x576a68 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x576a68 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x576a68 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x576a68 | 35 |
| expr_71 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000004a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x576a68 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000162, 8), (const, 0x1a, 8) | — | — |
| stmt_74 | StmtNode | load | 0x576a6c | 37 |
| expr_75 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x576a6c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x576a6c | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x576a70 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x576a70 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x576a7c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x576a7c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x576a7c | 44 |
| expr_89 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x576a7c | 45 |
| expr_91 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000003a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x576a7c | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000172, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | load | 0x576a80 | 47 |
| expr_95 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x576a80 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x576a80 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x576a94 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x576a94 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x576a94 | 52 |
| expr_105 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x576a94 | 53 |
| expr_107 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000002a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x576a94 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x576a9c | 55 |
| expr_111 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x576a9c | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x576a9c | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x576aa0 | 58 |
| expr_117 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4008, 4) | — | — |
| stmt_118 | StmtNode | store | 0x576aa8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x576aa8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x576aa8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x576aa8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000005a, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x576aa8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x1c, 8) | — | — |
| stmt_128 | StmtNode | load | 0x576aac | 64 |
| expr_129 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x576aac | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x576aac | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x576ab0 | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x576ab0 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_138 | StmtNode | store | 0x576abc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x576abc | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x576abc | 71 |
| expr_143 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x576abc | 72 |
| expr_145 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000007a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x576abc | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a2, 8), (const, 0x22, 8) | — | — |
| stmt_148 | StmtNode | load | 0x576ac0 | 74 |
| expr_149 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x576ac0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x576ac0 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_154 | StmtNode | load | 0x576ac4 | 77 |
| expr_155 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x576ac4 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_158 | StmtNode | store | 0x576ad0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x576ad0 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x576ad0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x576ad0 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000006a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x576ad0 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b2, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | load | 0x576ad4 | 84 |
| expr_169 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x576ad4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x576ad4 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x576ad8 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x576ad8 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x576ae4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x576ae4 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x576ae4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x576ae4 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000008a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x576ae4 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c2, 8), (const, 0x24, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x576ae8 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | return | 0x576af4 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x576af4 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x576a00 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x576a00 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x576a00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 3 | 0x576a18 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 4 | 0x576a18 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 5 | 0x576a18 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 6 | 0x576a18 | (unique, 0x100001d2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 7 | 0x576a1c | (unique, 0x59b00, 2) = int_or((unique, 0x4a900, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a900, 2), (const, 0x4, 2) | inferred |
| 8 | 0x576a20 | (register, 0x108, 1) = int_equal((unique, 0x100001e2, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x100001e2, 2), (const, 0x4, 2) | inferred |
| 9 | 0x576a20 | (unique, 0x100001e2, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x100001e2, 2) | (unique, 0x59b00, 2) | inferred |
| 10 | 0x576a24 | if ((register, 0x108, 1)) goto (ram, 0x576ae8, 1) |  | (ram, 0x576ae8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x576a2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x576a2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 13 | 0x576a30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x576a30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 15 | 0x576a3c | (register, 0x4018, 2) = (unique, 0x4c100, 2) + (const, 0x14, 2) | (register, 0x4018, 2) | (unique, 0x4c100, 2), (const, 0x14, 2) | exact |
| 16 | 0x576a40 | (ram, 0x322b20, 8)((unique, 0x10000012, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (register, 0x4018, 2)) |  | (ram, 0x322b20, 8), (unique, 0x10000012, 8), (unique, 0x4a500, 2), ... | inferred |
| 17 | 0x576a40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 18 | 0x576a40 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 19 | 0x576a44 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x576a44 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 21 | 0x576a44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 22 | 0x576a54 | *((unique, 0x100001da, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x1, 2) | exact |
| 23 | 0x576a54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 24 | 0x576a54 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 25 | 0x576a54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 26 | 0x576a54 | (unique, 0x100001da, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 27 | 0x576a58 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x576a58 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 29 | 0x576a58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 30 | 0x576a5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x576a5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 32 | 0x576a68 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 33 | 0x576a68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 34 | 0x576a68 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 35 | 0x576a68 | (unique, 0x10000162, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 36 | 0x576a68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000162, 8), (const, 0x1a, 8) | inferred |
| 37 | 0x576a6c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x576a6c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 39 | 0x576a6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 40 | 0x576a70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x576a70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 42 | 0x576a7c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 43 | 0x576a7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 44 | 0x576a7c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 45 | 0x576a7c | (unique, 0x10000172, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000003a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 46 | 0x576a7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000172, 8), (const, 0x18, 8) | inferred |
| 47 | 0x576a80 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x576a80 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 49 | 0x576a80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 50 | 0x576a94 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 51 | 0x576a94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 52 | 0x576a94 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 53 | 0x576a94 | (unique, 0x10000182, 8) = ptradd((unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000002a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 54 | 0x576a94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x8, 8) | inferred |
| 55 | 0x576a9c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x576a9c | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 57 | 0x576a9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 58 | 0x576aa0 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4008, 4) | exact |
| 59 | 0x576aa8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 60 | 0x576aa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 61 | 0x576aa8 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 62 | 0x576aa8 | (unique, 0x10000192, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000005a, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 63 | 0x576aa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x1c, 8) | inferred |
| 64 | 0x576aac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x576aac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 66 | 0x576aac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 67 | 0x576ab0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x576ab0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 69 | 0x576abc | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 70 | 0x576abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 71 | 0x576abc | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 72 | 0x576abc | (unique, 0x100001a2, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000007a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 73 | 0x576abc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a2, 8), (const, 0x22, 8) | inferred |
| 74 | 0x576ac0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 75 | 0x576ac0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 76 | 0x576ac0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 77 | 0x576ac4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x576ac4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 79 | 0x576ad0 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 80 | 0x576ad0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 81 | 0x576ad0 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 82 | 0x576ad0 | (unique, 0x100001b2, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 83 | 0x576ad0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b2, 8), (const, 0x20, 8) | inferred |
| 84 | 0x576ad4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 85 | 0x576ad4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 86 | 0x576ad4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 87 | 0x576ad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x576ad8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 89 | 0x576ae4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 90 | 0x576ae4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 91 | 0x576ae4 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 92 | 0x576ae4 | (unique, 0x100001c2, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 93 | 0x576ae4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c2, 8), (const, 0x24, 8) | inferred |
| 94 | 0x576ae8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 95 | 0x576af4 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x576af4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5769ec\n0x576a24"]
    BB1["Block 1\n0x576a28\n0x576ae4"]
    BB2["Block 2\n0x576ae8\n0x576af4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5769ec | 0x576a24 | 0 | 2 |
| 1 | 0x576a28 | 0x576ae4 | 1 | 1 |
| 2 | 0x576ae8 | 0x576af4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5769ec\n0x576a27"]
    BB1["Block 1\n0x576a28\n0x576ae7"]
    BB2["Block 2\n0x576ae8\n0x576af7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5769ec | 0x576a27 | 15 |
| 1 | 0x576a28 | 0x576ae7 | 48 |
| 2 | 0x576ae8 | 0x576af7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartTimeDelay | typedef UInt32 dword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b20, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAndPlaySpeech["LoadAndPlaySpeech"]
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> LoadAndPlaySpeech
    AddScriptSayEvent_caller["AddScriptSayEvent"]
    AddScriptSayEvent_caller --> LoadAndPlaySpeech
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> LoadAndPlaySpeech
    LoadSound_callee["LoadSound"]
    LoadAndPlaySpeech -->|"call"| LoadSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |
| `AddScriptSayEvent` | `CAEPedSpeechAudioEntity` | `0x576af8` |
| `AddSayEvent` | `CAEPedlessSpeechAudioEntity` | `0x5790c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSound` | `CAEAudioHardware` | `0x322b20` | `0x576a40` | No | Yes | LoadSound |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8767c8` | — | — | INDIRECTION | No | Yes |
| `0x8c7c30` | — | — | DATA | No | Yes |
| `0x575d3c` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576dbc` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5793bc` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedSpeechAudioEntity::LoadAndPlaySpeech | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
