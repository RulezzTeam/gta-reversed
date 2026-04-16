# Function: `StaticInitialise`

> **Qualified Name:** `CAEPedSpeechAudioEntity::StaticInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659264` |
| **Signature** | `void StaticInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x659264` .. `0x65944f` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:588
DWARF DIE: c2265c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x659264
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void StaticInitialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: Reset @ 0x32f010 | CAEPedSpeechAudioEntity
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AudioEngineInit_overlay.cpp:588
   DWARF DIE: c2265c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPedSpeechAudioEntity::StaticInitialise(void)

{
  uint32 uVar1;
  Int32 IVar2;
  long lVar3;
  
                    /* Unresolved local var: Int16 i@[???] */
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
  s_PedSpeechSlots[0].m_InUse = 0;
  s_PedSpeechSlots[0].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
  s_PedSpeechSlots[0].m_pSound = (CAESound *)0x0;
  s_PedSpeechSlots[0].m_SoundID = -1;
  s_PedSpeechSlots[0].m_BankID = -1;
  s_PedSpeechSlots[0].m_StartPlaybackTime = 0;
  s_PedSpeechSlots[0].m_GlobalSpeechContext = -1;
  s_PedSpeechSlots[0].m_PedType = -1;
  s_PedSpeechSlots[0].m_ReservedForPlayerConversation = '\0';
  s_PedSpeechSlots[0].m_bForceAudible = '\0';
  s_PedSpeechSlots[0].m_ReservedForPedConversation = '\0';
  s_PedSpeechSlots[1].m_InUse = 0;
  s_PedSpeechSlots[1].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
  s_PedSpeechSlots[1].m_pSound = (CAESound *)0x0;
  s_PedSpeechSlots[1].m_SoundID = -1;
  s_PedSpeechSlots[1].m_BankID = -1;
  s_PedSpeechSlots[1].m_StartPlaybackTime = 0;
  s_PedSpeechSlots[1].m_GlobalSpeechContext = -1;
  s_PedSpeechSlots[1].m_PedType = -1;
  s_PedSpeechSlots[1].m_ReservedForPlayerConversation = '\0';
  s_PedSpeechSlots[1].m_bForceAudible = '\0';
  s_PedSpeechSlots[1].m_ReservedForPedConversation = '\0';
  s_PedSpeechSlots[2].m_InUse = 0;
  s_PedSpeechSlots[2].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
  s_PedSpeechSlots[2].m_pSound = (CAESound *)0x0;
  s_PedSpeechSlots[2].m_SoundID = -1;
  s_PedSpeechSlots[2].m_BankID = -1;
  s_PedSpeechSlots[2].m_StartPlaybackTime = 0;
  s_PedSpeechSlots[2].m_GlobalSpeechContext = -1;
  s_PedSpeechSlots[2].m_PedType = -1;
  s_PedSpeechSlots[2].m_ReservedForPlayerConversation = '\0';
  s_PedSpeechSlots[2].m_bForceAudible = '\0';
  s_PedSpeechSlots[2].m_ReservedForPedConversation = '\0';
  s_PedSpeechSlots[3].m_InUse = 0;
  s_PedSpeechSlots[3].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
  s_PedSpeechSlots[3].m_pSound = (CAESound *)0x0;
  s_PedSpeechSlots[3].m_SoundID = -1;
  s_PedSpeechSlots[3].m_BankID = -1;
  s_PedSpeechSlots[3].m_StartPlaybackTime = 0;
  s_PedSpeechSlots[3].m_GlobalSpeechContext = -1;
  s_PedSpeechSlots[3].m_PedType = -1;
  s_PedSpeechSlots[3].m_ReservedForPlayerConversation = '\0';
  s_PedSpeechSlots[3].m_bForceAudible = '\0';
  s_PedSpeechSlots[3].m_ReservedForPedConversation = '\0';
  s_PedSpeechSlots[4].m_InUse = 0;
  s_PedSpeechSlots[4].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
  s_PedSpeechSlots[4].m_pSound = (CAESound *)0x0;
  s_PedSpeechSlots[4].m_SoundID = -1;
  s_PedSpeechSlots[4].m_BankID = -1;
  s_PedSpeechSlots[4].m_StartPlaybackTime = 0;
  s_PedSpeechSlots[4].m_GlobalSpeechContext = -1;
  s_PedSpeechSlots[4].m_PedType = -1;
  s_PedSpeechSlots[4].m_ReservedForPlayerConversation = '\0';
  s_PedSpeechSlots[4].m_bForceAudible = '\0';
  s_PedSpeechSlots[4].m_ReservedForPedConversation = '\0';
  s_PedSpeechSlots[5].m_InUse = 0;
  s_PedSpeechSlots[5].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
  s_PedSpeechSlots[5].m_pSound = (CAESound *)0x0;
  s_PedSpeechSlots[5].m_SoundID = -1;
  s_PedSpeechSlots[5].m_BankID = -1;
  s_PedSpeechSlots[5].m_StartPlaybackTime = 0;
  s_PedSpeechSlots[5].m_GlobalSpeechContext = -1;
  s_PedSpeechSlots[5].m_PedType = -1;
  s_PedSpeechSlots[5].m_ReservedForPlayerConversation = '\0';
  s_PedSpeechSlots[5].m_bForceAudible = '\0';
  s_PedSpeechSlots[5].m_ReservedForPedConversation = '\0';
  memset(s_PhraseMemory,0xff,600);
  s_NextSpeechSlot = 0;
  Reset();
  lVar3 = 0;
  do {
    uVar1 = CTimer::m_snTimeInMilliseconds;
    IVar2 = CAEAudioUtility::GetRandomNumberInRange(3000,7000);
    *(uint32 *)((long)gGlobalSpeechContextNextPlayTime + lVar3) = IVar2 + uVar1;
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0x5a0);
  s_Conversation[0][0] = -1;
  s_Conversation[0][1] = -1;
  s_Conversation[1][0] = -1;
  s_Conversation[1][1] = -1;
  s_Conversation[2][0] = -1;
  s_Conversation[2][1] = -1;
  s_Conversation[3][0] = -1;
  s_Conversation[3][1] = -1;
  s_NextSpeechSlot = 0;
  s_pConversationPed1 = (CPed *)0x0;
  s_pConversationPed2 = (CPed *)0x0;
  s_pConversationPedSlot1 = -1;
  s_pConversationPedSlot2 = -1;
  s_pPlayerConversationPed = (CPed *)0x0;
  s_bPedConversationHappening = '\0';
  s_bPlayerConversationHappening = '\0';
  s_bAllSpeechDisabled = '\0';
  s_bAPlayerSpeaking = '\0';
  s_bForceAudible = '\0';
  s_nCJMoodOverrideTime = 0;
  s_nCJBasicMood = -1;
  s_nCJGangBanging = -1;
  s_nCJFat = -1;
  s_nCJWellDressed = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65928c` | **COPY** | `(ram, 0xcab850, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x659290` | **COPY** | `(ram, 0xcab858, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x659290` | **COPY** | `(ram, 0xcab860, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x659294` | **PIECE** | `(ram, 0xcab86a, 6)` | `(ram, 0xcab86c, 4), (ram, 0xcab86a, 2)` | Concatenate two values into a larger one |
| 4 | `0x659294` | **PIECE** | `(ram, 0xcab868, 8)` | `(ram, 0xcab86a, 6), (ram, 0xcab868, 2)` | Concatenate two values into a larger one |
| 5 | `0x659294` | **COPY** | `(ram, 0xcab868, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 6 | `0x659294` | **COPY** | `(ram, 0xcab86a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 7 | `0x659294` | **COPY** | `(ram, 0xcab86c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x659298` | **PIECE** | `(ram, 0xcab870, 4)` | `(ram, 0xcab872, 2), (ram, 0xcab870, 2)` | Concatenate two values into a larger one |
| 9 | `0x659298` | **COPY** | `(ram, 0xcab870, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 10 | `0x659298` | **COPY** | `(ram, 0xcab872, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 11 | `0x65929c` | **COPY** | `(ram, 0xcab876, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x6592a0` | **PIECE** | `(ram, 0xcab874, 2)` | `(ram, 0xcab875, 1), (ram, 0xcab874, 1)` | Concatenate two values into a larger one |
| 13 | `0x6592a0` | **COPY** | `(ram, 0xcab874, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x6592a0` | **COPY** | `(ram, 0xcab875, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x6592a4` | **COPY** | `(ram, 0xcab878, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x6592a8` | **COPY** | `(ram, 0xcab880, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x6592a8` | **COPY** | `(ram, 0xcab888, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x6592ac` | **PIECE** | `(ram, 0xcab892, 6)` | `(ram, 0xcab894, 4), (ram, 0xcab892, 2)` | Concatenate two values into a larger one |
| 19 | `0x6592ac` | **PIECE** | `(ram, 0xcab890, 8)` | `(ram, 0xcab892, 6), (ram, 0xcab890, 2)` | Concatenate two values into a larger one |
| 20 | `0x6592ac` | **COPY** | `(ram, 0xcab890, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 21 | `0x6592ac` | **COPY** | `(ram, 0xcab892, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 22 | `0x6592ac` | **COPY** | `(ram, 0xcab894, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x6592b0` | **PIECE** | `(ram, 0xcab898, 4)` | `(ram, 0xcab89a, 2), (ram, 0xcab898, 2)` | Concatenate two values into a larger one |
| 24 | `0x6592b0` | **COPY** | `(ram, 0xcab898, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 25 | `0x6592b0` | **COPY** | `(ram, 0xcab89a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 26 | `0x6592b4` | **COPY** | `(ram, 0xcab89e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x6592b8` | **PIECE** | `(ram, 0xcab89c, 2)` | `(ram, 0xcab89d, 1), (ram, 0xcab89c, 1)` | Concatenate two values into a larger one |
| 28 | `0x6592b8` | **COPY** | `(ram, 0xcab89c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x6592b8` | **COPY** | `(ram, 0xcab89d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x6592bc` | **COPY** | `(ram, 0xcab8a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 31 | `0x6592c0` | **COPY** | `(ram, 0xcab8a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x6592c0` | **COPY** | `(ram, 0xcab8b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x6592c4` | **PIECE** | `(ram, 0xcab8ba, 6)` | `(ram, 0xcab8bc, 4), (ram, 0xcab8ba, 2)` | Concatenate two values into a larger one |
| 34 | `0x6592c4` | **PIECE** | `(ram, 0xcab8b8, 8)` | `(ram, 0xcab8ba, 6), (ram, 0xcab8b8, 2)` | Concatenate two values into a larger one |
| 35 | `0x6592c4` | **COPY** | `(ram, 0xcab8b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 36 | `0x6592c4` | **COPY** | `(ram, 0xcab8ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 37 | `0x6592c4` | **COPY** | `(ram, 0xcab8bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x6592c8` | **PIECE** | `(ram, 0xcab8c0, 4)` | `(ram, 0xcab8c2, 2), (ram, 0xcab8c0, 2)` | Concatenate two values into a larger one |
| 39 | `0x6592c8` | **COPY** | `(ram, 0xcab8c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 40 | `0x6592c8` | **COPY** | `(ram, 0xcab8c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 41 | `0x6592cc` | **COPY** | `(ram, 0xcab8c6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x6592d0` | **PIECE** | `(ram, 0xcab8c4, 2)` | `(ram, 0xcab8c5, 1), (ram, 0xcab8c4, 1)` | Concatenate two values into a larger one |
| 43 | `0x6592d0` | **COPY** | `(ram, 0xcab8c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x6592d0` | **COPY** | `(ram, 0xcab8c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x6592d4` | **COPY** | `(ram, 0xcab8c8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 46 | `0x6592d8` | **COPY** | `(ram, 0xcab8d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x6592d8` | **COPY** | `(ram, 0xcab8d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x6592dc` | **PIECE** | `(ram, 0xcab8e2, 6)` | `(ram, 0xcab8e4, 4), (ram, 0xcab8e2, 2)` | Concatenate two values into a larger one |
| 49 | `0x6592dc` | **PIECE** | `(ram, 0xcab8e0, 8)` | `(ram, 0xcab8e2, 6), (ram, 0xcab8e0, 2)` | Concatenate two values into a larger one |
| 50 | `0x6592dc` | **COPY** | `(ram, 0xcab8e0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 51 | `0x6592dc` | **COPY** | `(ram, 0xcab8e2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 52 | `0x6592dc` | **COPY** | `(ram, 0xcab8e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x6592e0` | **PIECE** | `(ram, 0xcab8e8, 4)` | `(ram, 0xcab8ea, 2), (ram, 0xcab8e8, 2)` | Concatenate two values into a larger one |
| 54 | `0x6592e0` | **COPY** | `(ram, 0xcab8e8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 55 | `0x6592e0` | **COPY** | `(ram, 0xcab8ea, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 56 | `0x6592e4` | **COPY** | `(ram, 0xcab8ee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x6592e8` | **PIECE** | `(ram, 0xcab8ec, 2)` | `(ram, 0xcab8ed, 1), (ram, 0xcab8ec, 1)` | Concatenate two values into a larger one |
| 58 | `0x6592e8` | **COPY** | `(ram, 0xcab8ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x6592e8` | **COPY** | `(ram, 0xcab8ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x6592ec` | **COPY** | `(ram, 0xcab8f0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 61 | `0x6592f0` | **COPY** | `(ram, 0xcab8f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x6592f0` | **COPY** | `(ram, 0xcab900, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x6592f4` | **PIECE** | `(ram, 0xcab90a, 6)` | `(ram, 0xcab90c, 4), (ram, 0xcab90a, 2)` | Concatenate two values into a larger one |
| 64 | `0x6592f4` | **PIECE** | `(ram, 0xcab908, 8)` | `(ram, 0xcab90a, 6), (ram, 0xcab908, 2)` | Concatenate two values into a larger one |
| 65 | `0x6592f4` | **COPY** | `(ram, 0xcab908, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 66 | `0x6592f4` | **COPY** | `(ram, 0xcab90a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 67 | `0x6592f4` | **COPY** | `(ram, 0xcab90c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x6592f8` | **PIECE** | `(ram, 0xcab910, 4)` | `(ram, 0xcab912, 2), (ram, 0xcab910, 2)` | Concatenate two values into a larger one |
| 69 | `0x6592f8` | **COPY** | `(ram, 0xcab910, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 70 | `0x6592f8` | **COPY** | `(ram, 0xcab912, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 71 | `0x6592fc` | **COPY** | `(ram, 0xcab916, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x659300` | **PIECE** | `(ram, 0xcab914, 2)` | `(ram, 0xcab915, 1), (ram, 0xcab914, 1)` | Concatenate two values into a larger one |
| 73 | `0x659300` | **COPY** | `(ram, 0xcab914, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x659300` | **COPY** | `(ram, 0xcab915, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x659304` | **COPY** | `(ram, 0xcab918, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 76 | `0x659308` | **COPY** | `(ram, 0xcab920, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x659308` | **COPY** | `(ram, 0xcab928, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x65930c` | **PIECE** | `(ram, 0xcab932, 6)` | `(ram, 0xcab934, 4), (ram, 0xcab932, 2)` | Concatenate two values into a larger one |
| 79 | `0x65930c` | **PIECE** | `(ram, 0xcab930, 8)` | `(ram, 0xcab932, 6), (ram, 0xcab930, 2)` | Concatenate two values into a larger one |
| 80 | `0x65930c` | **COPY** | `(ram, 0xcab930, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 81 | `0x65930c` | **COPY** | `(ram, 0xcab932, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 82 | `0x65930c` | **COPY** | `(ram, 0xcab934, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x659310` | **PIECE** | `(ram, 0xcab938, 4)` | `(ram, 0xcab93a, 2), (ram, 0xcab938, 2)` | Concatenate two values into a larger one |
| 84 | `0x659310` | **COPY** | `(ram, 0xcab938, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 85 | `0x659310` | **COPY** | `(ram, 0xcab93a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 86 | `0x659314` | **COPY** | `(ram, 0xcab93e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 87 | `0x659318` | **PIECE** | `(ram, 0xcab93c, 2)` | `(ram, 0xcab93d, 1), (ram, 0xcab93c, 1)` | Concatenate two values into a larger one |
| 88 | `0x659318` | **COPY** | `(ram, 0xcab93c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x659318` | **COPY** | `(ram, 0xcab93d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x659324` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000002b, 8), (const, 0xff, 4), (const...` | Direct function call |
| 91 | `0x659324` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x659324` | **INDIRECT** | `(ram, 0xcab858, 8)` | `(ram, 0xcab858, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x659324` | **INDIRECT** | `(ram, 0xcab860, 8)` | `(ram, 0xcab860, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x659324` | **INDIRECT** | `(ram, 0xcab868, 8)` | `(ram, 0xcab868, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x659324` | **INDIRECT** | `(ram, 0xcab870, 4)` | `(ram, 0xcab870, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x659324` | **INDIRECT** | `(ram, 0xcab874, 2)` | `(ram, 0xcab874, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x659324` | **INDIRECT** | `(ram, 0xcab876, 1)` | `(ram, 0xcab876, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x659324` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x659324` | **INDIRECT** | `(ram, 0xcab880, 8)` | `(ram, 0xcab880, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x659324` | **INDIRECT** | `(ram, 0xcab888, 8)` | `(ram, 0xcab888, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x659324` | **INDIRECT** | `(ram, 0xcab890, 8)` | `(ram, 0xcab890, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x659324` | **INDIRECT** | `(ram, 0xcab898, 4)` | `(ram, 0xcab898, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x659324` | **INDIRECT** | `(ram, 0xcab89c, 2)` | `(ram, 0xcab89c, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x659324` | **INDIRECT** | `(ram, 0xcab89e, 1)` | `(ram, 0xcab89e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x659324` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x659324` | **INDIRECT** | `(ram, 0xcab8a8, 8)` | `(ram, 0xcab8a8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x659324` | **INDIRECT** | `(ram, 0xcab8b0, 8)` | `(ram, 0xcab8b0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x659324` | **INDIRECT** | `(ram, 0xcab8b8, 8)` | `(ram, 0xcab8b8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x659324` | **INDIRECT** | `(ram, 0xcab8c0, 4)` | `(ram, 0xcab8c0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x659324` | **INDIRECT** | `(ram, 0xcab8c4, 2)` | `(ram, 0xcab8c4, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x659324` | **INDIRECT** | `(ram, 0xcab8c6, 1)` | `(ram, 0xcab8c6, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x659324` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x659324` | **INDIRECT** | `(ram, 0xcab8d0, 8)` | `(ram, 0xcab8d0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x659324` | **INDIRECT** | `(ram, 0xcab8d8, 8)` | `(ram, 0xcab8d8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x659324` | **INDIRECT** | `(ram, 0xcab8e0, 8)` | `(ram, 0xcab8e0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x659324` | **INDIRECT** | `(ram, 0xcab8e8, 4)` | `(ram, 0xcab8e8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x659324` | **INDIRECT** | `(ram, 0xcab8ec, 2)` | `(ram, 0xcab8ec, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x659324` | **INDIRECT** | `(ram, 0xcab8ee, 1)` | `(ram, 0xcab8ee, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x659324` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x659324` | **INDIRECT** | `(ram, 0xcab8f8, 8)` | `(ram, 0xcab8f8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x659324` | **INDIRECT** | `(ram, 0xcab900, 8)` | `(ram, 0xcab900, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x659324` | **INDIRECT** | `(ram, 0xcab908, 8)` | `(ram, 0xcab908, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x659324` | **INDIRECT** | `(ram, 0xcab910, 4)` | `(ram, 0xcab910, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x659324` | **INDIRECT** | `(ram, 0xcab914, 2)` | `(ram, 0xcab914, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x659324` | **INDIRECT** | `(ram, 0xcab916, 1)` | `(ram, 0xcab916, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x659324` | **INDIRECT** | `(ram, 0xcab918, 2)` | `(ram, 0xcab918, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x659324` | **INDIRECT** | `(ram, 0xcab920, 8)` | `(ram, 0xcab920, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x659324` | **INDIRECT** | `(ram, 0xcab928, 8)` | `(ram, 0xcab928, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x659324` | **INDIRECT** | `(ram, 0xcab930, 8)` | `(ram, 0xcab930, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x659324` | **INDIRECT** | `(ram, 0xcab938, 4)` | `(ram, 0xcab938, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x659324` | **INDIRECT** | `(ram, 0xcab93c, 2)` | `(ram, 0xcab93c, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x659324` | **INDIRECT** | `(ram, 0xcab93e, 1)` | `(ram, 0xcab93e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x659324` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x659324` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x659324` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x659324` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x659324` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x659324` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x659324` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x659324` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x659324` | **INDIRECT** | `(ram, 0xcab96a, 8)` | `(ram, 0xcab96a, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x659324` | **INDIRECT** | `(ram, 0xcab972, 8)` | `(ram, 0xcab972, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x659324` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x659324` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x659324` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x659324` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x659324` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x659324` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x659324` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x659324` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x659324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x659324` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xcab5f8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x659330` | **COPY** | `(ram, 0xcab940, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 154 | `0x659334` | **CALL** | `` | `(ram, 0x32f010, 8)` | Direct function call |
| 155 | `0x659334` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x659334` | **INDIRECT** | `(ram, 0xcab858, 8)` | `(ram, 0xcab858, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x659334` | **INDIRECT** | `(ram, 0xcab860, 8)` | `(ram, 0xcab860, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x659334` | **INDIRECT** | `(ram, 0xcab868, 8)` | `(ram, 0xcab868, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x659334` | **INDIRECT** | `(ram, 0xcab870, 4)` | `(ram, 0xcab870, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x659334` | **INDIRECT** | `(ram, 0xcab874, 2)` | `(ram, 0xcab874, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x659334` | **INDIRECT** | `(ram, 0xcab876, 1)` | `(ram, 0xcab876, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x659334` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x659334` | **INDIRECT** | `(ram, 0xcab880, 8)` | `(ram, 0xcab880, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x659334` | **INDIRECT** | `(ram, 0xcab888, 8)` | `(ram, 0xcab888, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x659334` | **INDIRECT** | `(ram, 0xcab890, 8)` | `(ram, 0xcab890, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x659334` | **INDIRECT** | `(ram, 0xcab898, 4)` | `(ram, 0xcab898, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x659334` | **INDIRECT** | `(ram, 0xcab89c, 2)` | `(ram, 0xcab89c, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x659334` | **INDIRECT** | `(ram, 0xcab89e, 1)` | `(ram, 0xcab89e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x659334` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x659334` | **INDIRECT** | `(ram, 0xcab8a8, 8)` | `(ram, 0xcab8a8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x659334` | **INDIRECT** | `(ram, 0xcab8b0, 8)` | `(ram, 0xcab8b0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x659334` | **INDIRECT** | `(ram, 0xcab8b8, 8)` | `(ram, 0xcab8b8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x659334` | **INDIRECT** | `(ram, 0xcab8c0, 4)` | `(ram, 0xcab8c0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x659334` | **INDIRECT** | `(ram, 0xcab8c4, 2)` | `(ram, 0xcab8c4, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x659334` | **INDIRECT** | `(ram, 0xcab8c6, 1)` | `(ram, 0xcab8c6, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x659334` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x659334` | **INDIRECT** | `(ram, 0xcab8d0, 8)` | `(ram, 0xcab8d0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x659334` | **INDIRECT** | `(ram, 0xcab8d8, 8)` | `(ram, 0xcab8d8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x659334` | **INDIRECT** | `(ram, 0xcab8e0, 8)` | `(ram, 0xcab8e0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x659334` | **INDIRECT** | `(ram, 0xcab8e8, 4)` | `(ram, 0xcab8e8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x659334` | **INDIRECT** | `(ram, 0xcab8ec, 2)` | `(ram, 0xcab8ec, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x659334` | **INDIRECT** | `(ram, 0xcab8ee, 1)` | `(ram, 0xcab8ee, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x659334` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x659334` | **INDIRECT** | `(ram, 0xcab8f8, 8)` | `(ram, 0xcab8f8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x659334` | **INDIRECT** | `(ram, 0xcab900, 8)` | `(ram, 0xcab900, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x659334` | **INDIRECT** | `(ram, 0xcab908, 8)` | `(ram, 0xcab908, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x659334` | **INDIRECT** | `(ram, 0xcab910, 4)` | `(ram, 0xcab910, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x659334` | **INDIRECT** | `(ram, 0xcab914, 2)` | `(ram, 0xcab914, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x659334` | **INDIRECT** | `(ram, 0xcab916, 1)` | `(ram, 0xcab916, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x659334` | **INDIRECT** | `(ram, 0xcab918, 2)` | `(ram, 0xcab918, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x659334` | **INDIRECT** | `(ram, 0xcab920, 8)` | `(ram, 0xcab920, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x659334` | **INDIRECT** | `(ram, 0xcab928, 8)` | `(ram, 0xcab928, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x659334` | **INDIRECT** | `(ram, 0xcab930, 8)` | `(ram, 0xcab930, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x659334` | **INDIRECT** | `(ram, 0xcab938, 4)` | `(ram, 0xcab938, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x659334` | **INDIRECT** | `(ram, 0xcab93c, 2)` | `(ram, 0xcab93c, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x659334` | **INDIRECT** | `(ram, 0xcab93e, 1)` | `(ram, 0xcab93e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x659334` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x659334` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x659334` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x659334` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x659334` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x659334` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x659334` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x659334` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x659334` | **INDIRECT** | `(ram, 0xcab96a, 8)` | `(ram, 0xcab96a, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x659334` | **INDIRECT** | `(ram, 0xcab972, 8)` | `(ram, 0xcab972, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x659334` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x659334` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x659334` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x659334` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x659334` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x659334` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x659334` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x659334` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x659334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x659348` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 217 | `0x65934c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (ram, 0xcab850, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab858, 8)` | `(ram, 0xcab858, 8), (ram, 0xcab858, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab860, 8)` | `(ram, 0xcab860, 8), (ram, 0xcab860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab868, 8)` | `(ram, 0xcab868, 8), (ram, 0xcab868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab870, 4)` | `(ram, 0xcab870, 4), (ram, 0xcab870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab874, 2)` | `(ram, 0xcab874, 2), (ram, 0xcab874, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab876, 1)` | `(ram, 0xcab876, 1), (ram, 0xcab876, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (ram, 0xcab878, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab880, 8)` | `(ram, 0xcab880, 8), (ram, 0xcab880, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab888, 8)` | `(ram, 0xcab888, 8), (ram, 0xcab888, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab890, 8)` | `(ram, 0xcab890, 8), (ram, 0xcab890, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab898, 4)` | `(ram, 0xcab898, 4), (ram, 0xcab898, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab89c, 2)` | `(ram, 0xcab89c, 2), (ram, 0xcab89c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab89e, 1)` | `(ram, 0xcab89e, 1), (ram, 0xcab89e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8a8, 8)` | `(ram, 0xcab8a8, 8), (ram, 0xcab8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8b0, 8)` | `(ram, 0xcab8b0, 8), (ram, 0xcab8b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8b8, 8)` | `(ram, 0xcab8b8, 8), (ram, 0xcab8b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8c0, 4)` | `(ram, 0xcab8c0, 4), (ram, 0xcab8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8c4, 2)` | `(ram, 0xcab8c4, 2), (ram, 0xcab8c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8c6, 1)` | `(ram, 0xcab8c6, 1), (ram, 0xcab8c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8d0, 8)` | `(ram, 0xcab8d0, 8), (ram, 0xcab8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8d8, 8)` | `(ram, 0xcab8d8, 8), (ram, 0xcab8d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8e0, 8)` | `(ram, 0xcab8e0, 8), (ram, 0xcab8e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8e8, 4)` | `(ram, 0xcab8e8, 4), (ram, 0xcab8e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8ec, 2)` | `(ram, 0xcab8ec, 2), (ram, 0xcab8ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8ee, 1)` | `(ram, 0xcab8ee, 1), (ram, 0xcab8ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab8f8, 8)` | `(ram, 0xcab8f8, 8), (ram, 0xcab8f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab900, 8)` | `(ram, 0xcab900, 8), (ram, 0xcab900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab908, 8)` | `(ram, 0xcab908, 8), (ram, 0xcab908, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab910, 4)` | `(ram, 0xcab910, 4), (ram, 0xcab910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab914, 2)` | `(ram, 0xcab914, 2), (ram, 0xcab914, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab916, 1)` | `(ram, 0xcab916, 1), (ram, 0xcab916, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab918, 2)` | `(ram, 0xcab918, 2), (ram, 0xcab918, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab920, 8)` | `(ram, 0xcab920, 8), (ram, 0xcab920, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab928, 8)` | `(ram, 0xcab928, 8), (ram, 0xcab928, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab930, 8)` | `(ram, 0xcab930, 8), (ram, 0xcab930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab938, 4)` | `(ram, 0xcab938, 4), (ram, 0xcab938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab93c, 2)` | `(ram, 0xcab93c, 2), (ram, 0xcab93c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab93e, 1)` | `(ram, 0xcab93e, 1), (ram, 0xcab93e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (ram, 0xcab940, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (ram, 0xcab948, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (ram, 0xcab950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (ram, 0xcab958, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (ram, 0xcab95a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (ram, 0xcab960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab96a, 8)` | `(ram, 0xcab96a, 8), (ram, 0xcab96a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab972, 8)` | `(ram, 0xcab972, 8), (ram, 0xcab972, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (ram, 0xcab980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (ram, 0xcab984, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (ram, 0xcab986, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (ram, 0xcab988, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (ram, 0xcab98a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x65934c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x65934c` | **COPY** | `(unique, 0x10000033, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 280 | `0x659358` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0xbb8, 4), (const, 0x1b58, 4)` | Direct function call |
| 281 | `0x659358` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x659358` | **INDIRECT** | `(ram, 0xcab858, 8)` | `(ram, 0xcab858, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x659358` | **INDIRECT** | `(ram, 0xcab860, 8)` | `(ram, 0xcab860, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x659358` | **INDIRECT** | `(ram, 0xcab868, 8)` | `(ram, 0xcab868, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x659358` | **INDIRECT** | `(ram, 0xcab870, 4)` | `(ram, 0xcab870, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x659358` | **INDIRECT** | `(ram, 0xcab874, 2)` | `(ram, 0xcab874, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x659358` | **INDIRECT** | `(ram, 0xcab876, 1)` | `(ram, 0xcab876, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x659358` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x659358` | **INDIRECT** | `(ram, 0xcab880, 8)` | `(ram, 0xcab880, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x659358` | **INDIRECT** | `(ram, 0xcab888, 8)` | `(ram, 0xcab888, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x659358` | **INDIRECT** | `(ram, 0xcab890, 8)` | `(ram, 0xcab890, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x659358` | **INDIRECT** | `(ram, 0xcab898, 4)` | `(ram, 0xcab898, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x659358` | **INDIRECT** | `(ram, 0xcab89c, 2)` | `(ram, 0xcab89c, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x659358` | **INDIRECT** | `(ram, 0xcab89e, 1)` | `(ram, 0xcab89e, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x659358` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x659358` | **INDIRECT** | `(ram, 0xcab8a8, 8)` | `(ram, 0xcab8a8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x659358` | **INDIRECT** | `(ram, 0xcab8b0, 8)` | `(ram, 0xcab8b0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x659358` | **INDIRECT** | `(ram, 0xcab8b8, 8)` | `(ram, 0xcab8b8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x659358` | **INDIRECT** | `(ram, 0xcab8c0, 4)` | `(ram, 0xcab8c0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x659358` | **INDIRECT** | `(ram, 0xcab8c4, 2)` | `(ram, 0xcab8c4, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x659358` | **INDIRECT** | `(ram, 0xcab8c6, 1)` | `(ram, 0xcab8c6, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x659358` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x659358` | **INDIRECT** | `(ram, 0xcab8d0, 8)` | `(ram, 0xcab8d0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x659358` | **INDIRECT** | `(ram, 0xcab8d8, 8)` | `(ram, 0xcab8d8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x659358` | **INDIRECT** | `(ram, 0xcab8e0, 8)` | `(ram, 0xcab8e0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x659358` | **INDIRECT** | `(ram, 0xcab8e8, 4)` | `(ram, 0xcab8e8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x659358` | **INDIRECT** | `(ram, 0xcab8ec, 2)` | `(ram, 0xcab8ec, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x659358` | **INDIRECT** | `(ram, 0xcab8ee, 1)` | `(ram, 0xcab8ee, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x659358` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x659358` | **INDIRECT** | `(ram, 0xcab8f8, 8)` | `(ram, 0xcab8f8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x659358` | **INDIRECT** | `(ram, 0xcab900, 8)` | `(ram, 0xcab900, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x659358` | **INDIRECT** | `(ram, 0xcab908, 8)` | `(ram, 0xcab908, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x659358` | **INDIRECT** | `(ram, 0xcab910, 4)` | `(ram, 0xcab910, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x659358` | **INDIRECT** | `(ram, 0xcab914, 2)` | `(ram, 0xcab914, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x659358` | **INDIRECT** | `(ram, 0xcab916, 1)` | `(ram, 0xcab916, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x659358` | **INDIRECT** | `(ram, 0xcab918, 2)` | `(ram, 0xcab918, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x659358` | **INDIRECT** | `(ram, 0xcab920, 8)` | `(ram, 0xcab920, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x659358` | **INDIRECT** | `(ram, 0xcab928, 8)` | `(ram, 0xcab928, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x659358` | **INDIRECT** | `(ram, 0xcab930, 8)` | `(ram, 0xcab930, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x659358` | **INDIRECT** | `(ram, 0xcab938, 4)` | `(ram, 0xcab938, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x659358` | **INDIRECT** | `(ram, 0xcab93c, 2)` | `(ram, 0xcab93c, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x659358` | **INDIRECT** | `(ram, 0xcab93e, 1)` | `(ram, 0xcab93e, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x659358` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x659358` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x659358` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x659358` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x659358` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x659358` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x659358` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x659358` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x659358` | **INDIRECT** | `(ram, 0xcab96a, 8)` | `(ram, 0xcab96a, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x659358` | **INDIRECT** | `(ram, 0xcab972, 8)` | `(ram, 0xcab972, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x659358` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x659358` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x659358` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x659358` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x659358` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x659358` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x659358` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x659358` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x659358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x65935c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x10000033, 4)` | Integer addition |
| 343 | `0x659360` | **INT_ADD** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (register, 0x40a0, 8)` | Integer addition |
| 344 | `0x659360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 345 | `0x659360` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x659360` | **INDIRECT** | `(ram, 0xcab858, 8)` | `(ram, 0xcab858, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x659360` | **INDIRECT** | `(ram, 0xcab860, 8)` | `(ram, 0xcab860, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x659360` | **INDIRECT** | `(ram, 0xcab868, 8)` | `(ram, 0xcab868, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x659360` | **INDIRECT** | `(ram, 0xcab870, 4)` | `(ram, 0xcab870, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x659360` | **INDIRECT** | `(ram, 0xcab874, 2)` | `(ram, 0xcab874, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x659360` | **INDIRECT** | `(ram, 0xcab876, 1)` | `(ram, 0xcab876, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x659360` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x659360` | **INDIRECT** | `(ram, 0xcab880, 8)` | `(ram, 0xcab880, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x659360` | **INDIRECT** | `(ram, 0xcab888, 8)` | `(ram, 0xcab888, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x659360` | **INDIRECT** | `(ram, 0xcab890, 8)` | `(ram, 0xcab890, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x659360` | **INDIRECT** | `(ram, 0xcab898, 4)` | `(ram, 0xcab898, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x659360` | **INDIRECT** | `(ram, 0xcab89c, 2)` | `(ram, 0xcab89c, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x659360` | **INDIRECT** | `(ram, 0xcab89e, 1)` | `(ram, 0xcab89e, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x659360` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x659360` | **INDIRECT** | `(ram, 0xcab8a8, 8)` | `(ram, 0xcab8a8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x659360` | **INDIRECT** | `(ram, 0xcab8b0, 8)` | `(ram, 0xcab8b0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x659360` | **INDIRECT** | `(ram, 0xcab8b8, 8)` | `(ram, 0xcab8b8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x659360` | **INDIRECT** | `(ram, 0xcab8c0, 4)` | `(ram, 0xcab8c0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x659360` | **INDIRECT** | `(ram, 0xcab8c4, 2)` | `(ram, 0xcab8c4, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x659360` | **INDIRECT** | `(ram, 0xcab8c6, 1)` | `(ram, 0xcab8c6, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x659360` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x659360` | **INDIRECT** | `(ram, 0xcab8d0, 8)` | `(ram, 0xcab8d0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x659360` | **INDIRECT** | `(ram, 0xcab8d8, 8)` | `(ram, 0xcab8d8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x659360` | **INDIRECT** | `(ram, 0xcab8e0, 8)` | `(ram, 0xcab8e0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x659360` | **INDIRECT** | `(ram, 0xcab8e8, 4)` | `(ram, 0xcab8e8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x659360` | **INDIRECT** | `(ram, 0xcab8ec, 2)` | `(ram, 0xcab8ec, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x659360` | **INDIRECT** | `(ram, 0xcab8ee, 1)` | `(ram, 0xcab8ee, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x659360` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x659360` | **INDIRECT** | `(ram, 0xcab8f8, 8)` | `(ram, 0xcab8f8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x659360` | **INDIRECT** | `(ram, 0xcab900, 8)` | `(ram, 0xcab900, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x659360` | **INDIRECT** | `(ram, 0xcab908, 8)` | `(ram, 0xcab908, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x659360` | **INDIRECT** | `(ram, 0xcab910, 4)` | `(ram, 0xcab910, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x659360` | **INDIRECT** | `(ram, 0xcab914, 2)` | `(ram, 0xcab914, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x659360` | **INDIRECT** | `(ram, 0xcab916, 1)` | `(ram, 0xcab916, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x659360` | **INDIRECT** | `(ram, 0xcab918, 2)` | `(ram, 0xcab918, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x659360` | **INDIRECT** | `(ram, 0xcab920, 8)` | `(ram, 0xcab920, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x659360` | **INDIRECT** | `(ram, 0xcab928, 8)` | `(ram, 0xcab928, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x659360` | **INDIRECT** | `(ram, 0xcab930, 8)` | `(ram, 0xcab930, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x659360` | **INDIRECT** | `(ram, 0xcab938, 4)` | `(ram, 0xcab938, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x659360` | **INDIRECT** | `(ram, 0xcab93c, 2)` | `(ram, 0xcab93c, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x659360` | **INDIRECT** | `(ram, 0xcab93e, 1)` | `(ram, 0xcab93e, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x659360` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x659360` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x659360` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x659360` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x659360` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x659360` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x659360` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x659360` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x659360` | **INDIRECT** | `(ram, 0xcab96a, 8)` | `(ram, 0xcab96a, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x659360` | **INDIRECT** | `(ram, 0xcab972, 8)` | `(ram, 0xcab972, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x659360` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x659360` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x659360` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x659360` | **INDIRECT** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x659360` | **INDIRECT** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x659360` | **INDIRECT** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x659360` | **INDIRECT** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x659360` | **INDIRECT** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x659360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x659360` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xcab058, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x659360` | **CAST** | `(unique, 0x10000037, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 408 | `0x659360` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 409 | `0x659364` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer addition |
| 410 | `0x659368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5a0, 8)` | Integer inequality comparison (!=) |
| 411 | `0x65936c` | **CBRANCH** | `` | `(ram, 0x65934c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x659388` | **PIECE** | `(ram, 0xcab96e, 4)` | `(ram, 0xcab970, 2), (ram, 0xcab96e, 2)` | Concatenate two values into a larger one |
| 413 | `0x659388` | **PIECE** | `(ram, 0xcab96c, 6)` | `(ram, 0xcab96e, 4), (ram, 0xcab96c, 2)` | Concatenate two values into a larger one |
| 414 | `0x659388` | **PIECE** | `(ram, 0xcab96a, 8)` | `(ram, 0xcab96c, 6), (ram, 0xcab96a, 2)` | Concatenate two values into a larger one |
| 415 | `0x659388` | **COPY** | `(ram, 0xcab96a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 416 | `0x659388` | **COPY** | `(ram, 0xcab96c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 417 | `0x659388` | **COPY** | `(ram, 0xcab96e, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 418 | `0x659388` | **COPY** | `(ram, 0xcab970, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 419 | `0x659388` | **PIECE** | `(ram, 0xcab976, 4)` | `(ram, 0xcab978, 2), (ram, 0xcab976, 2)` | Concatenate two values into a larger one |
| 420 | `0x659388` | **PIECE** | `(ram, 0xcab974, 6)` | `(ram, 0xcab976, 4), (ram, 0xcab974, 2)` | Concatenate two values into a larger one |
| 421 | `0x659388` | **PIECE** | `(ram, 0xcab972, 8)` | `(ram, 0xcab974, 6), (ram, 0xcab972, 2)` | Concatenate two values into a larger one |
| 422 | `0x659388` | **COPY** | `(ram, 0xcab972, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 423 | `0x659388` | **COPY** | `(ram, 0xcab974, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 424 | `0x659388` | **COPY** | `(ram, 0xcab976, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 425 | `0x659388` | **COPY** | `(ram, 0xcab978, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 426 | `0x65939c` | **COPY** | `(ram, 0xcab940, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 427 | `0x6593a0` | **COPY** | `(ram, 0xcab948, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 428 | `0x6593ac` | **COPY** | `(ram, 0xcab950, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 429 | `0x6593b8` | **COPY** | `(ram, 0xcab958, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 430 | `0x6593c4` | **COPY** | `(ram, 0xcab95a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 431 | `0x6593d0` | **COPY** | `(ram, 0xcab960, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 432 | `0x6593dc` | **COPY** | `(ram, 0xcab968, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 433 | `0x6593e8` | **COPY** | `(ram, 0xcab969, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 434 | `0x6593f4` | **COPY** | `(ram, 0xcab97c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 435 | `0x659400` | **COPY** | `(ram, 0xcab97d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 436 | `0x65940c` | **COPY** | `(ram, 0xcab97e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 437 | `0x659418` | **COPY** | `(ram, 0xcab980, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 438 | `0x659424` | **COPY** | `(ram, 0xcab984, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 439 | `0x65943c` | **COPY** | `(ram, 0xcab986, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 440 | `0x659440` | **COPY** | `(ram, 0xcab988, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 441 | `0x659444` | **COPY** | `(ram, 0xcab98a, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 442 | `0x65944c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 443 | `0x65944c` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 444 | `0x65944c` | **COPY** | `(ram, 0xcab858, 8)` | `(ram, 0xcab858, 8)` | Direct copy/assignment of a value |
| 445 | `0x65944c` | **COPY** | `(ram, 0xcab860, 8)` | `(ram, 0xcab860, 8)` | Direct copy/assignment of a value |
| 446 | `0x65944c` | **COPY** | `(ram, 0xcab868, 8)` | `(ram, 0xcab868, 8)` | Direct copy/assignment of a value |
| 447 | `0x65944c` | **COPY** | `(ram, 0xcab870, 4)` | `(ram, 0xcab870, 4)` | Direct copy/assignment of a value |
| 448 | `0x65944c` | **COPY** | `(ram, 0xcab874, 2)` | `(ram, 0xcab874, 2)` | Direct copy/assignment of a value |
| 449 | `0x65944c` | **COPY** | `(ram, 0xcab876, 1)` | `(ram, 0xcab876, 1)` | Direct copy/assignment of a value |
| 450 | `0x65944c` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 451 | `0x65944c` | **COPY** | `(ram, 0xcab880, 8)` | `(ram, 0xcab880, 8)` | Direct copy/assignment of a value |
| 452 | `0x65944c` | **COPY** | `(ram, 0xcab888, 8)` | `(ram, 0xcab888, 8)` | Direct copy/assignment of a value |
| 453 | `0x65944c` | **COPY** | `(ram, 0xcab890, 8)` | `(ram, 0xcab890, 8)` | Direct copy/assignment of a value |
| 454 | `0x65944c` | **COPY** | `(ram, 0xcab898, 4)` | `(ram, 0xcab898, 4)` | Direct copy/assignment of a value |
| 455 | `0x65944c` | **COPY** | `(ram, 0xcab89c, 2)` | `(ram, 0xcab89c, 2)` | Direct copy/assignment of a value |
| 456 | `0x65944c` | **COPY** | `(ram, 0xcab89e, 1)` | `(ram, 0xcab89e, 1)` | Direct copy/assignment of a value |
| 457 | `0x65944c` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 458 | `0x65944c` | **COPY** | `(ram, 0xcab8a8, 8)` | `(ram, 0xcab8a8, 8)` | Direct copy/assignment of a value |
| 459 | `0x65944c` | **COPY** | `(ram, 0xcab8b0, 8)` | `(ram, 0xcab8b0, 8)` | Direct copy/assignment of a value |
| 460 | `0x65944c` | **COPY** | `(ram, 0xcab8b8, 8)` | `(ram, 0xcab8b8, 8)` | Direct copy/assignment of a value |
| 461 | `0x65944c` | **COPY** | `(ram, 0xcab8c0, 4)` | `(ram, 0xcab8c0, 4)` | Direct copy/assignment of a value |
| 462 | `0x65944c` | **COPY** | `(ram, 0xcab8c4, 2)` | `(ram, 0xcab8c4, 2)` | Direct copy/assignment of a value |
| 463 | `0x65944c` | **COPY** | `(ram, 0xcab8c6, 1)` | `(ram, 0xcab8c6, 1)` | Direct copy/assignment of a value |
| 464 | `0x65944c` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 465 | `0x65944c` | **COPY** | `(ram, 0xcab8d0, 8)` | `(ram, 0xcab8d0, 8)` | Direct copy/assignment of a value |
| 466 | `0x65944c` | **COPY** | `(ram, 0xcab8d8, 8)` | `(ram, 0xcab8d8, 8)` | Direct copy/assignment of a value |
| 467 | `0x65944c` | **COPY** | `(ram, 0xcab8e0, 8)` | `(ram, 0xcab8e0, 8)` | Direct copy/assignment of a value |
| 468 | `0x65944c` | **COPY** | `(ram, 0xcab8e8, 4)` | `(ram, 0xcab8e8, 4)` | Direct copy/assignment of a value |
| 469 | `0x65944c` | **COPY** | `(ram, 0xcab8ec, 2)` | `(ram, 0xcab8ec, 2)` | Direct copy/assignment of a value |
| 470 | `0x65944c` | **COPY** | `(ram, 0xcab8ee, 1)` | `(ram, 0xcab8ee, 1)` | Direct copy/assignment of a value |
| 471 | `0x65944c` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 472 | `0x65944c` | **COPY** | `(ram, 0xcab8f8, 8)` | `(ram, 0xcab8f8, 8)` | Direct copy/assignment of a value |
| 473 | `0x65944c` | **COPY** | `(ram, 0xcab900, 8)` | `(ram, 0xcab900, 8)` | Direct copy/assignment of a value |
| 474 | `0x65944c` | **COPY** | `(ram, 0xcab908, 8)` | `(ram, 0xcab908, 8)` | Direct copy/assignment of a value |
| 475 | `0x65944c` | **COPY** | `(ram, 0xcab910, 4)` | `(ram, 0xcab910, 4)` | Direct copy/assignment of a value |
| 476 | `0x65944c` | **COPY** | `(ram, 0xcab914, 2)` | `(ram, 0xcab914, 2)` | Direct copy/assignment of a value |
| 477 | `0x65944c` | **COPY** | `(ram, 0xcab916, 1)` | `(ram, 0xcab916, 1)` | Direct copy/assignment of a value |
| 478 | `0x65944c` | **COPY** | `(ram, 0xcab918, 2)` | `(ram, 0xcab918, 2)` | Direct copy/assignment of a value |
| 479 | `0x65944c` | **COPY** | `(ram, 0xcab920, 8)` | `(ram, 0xcab920, 8)` | Direct copy/assignment of a value |
| 480 | `0x65944c` | **COPY** | `(ram, 0xcab928, 8)` | `(ram, 0xcab928, 8)` | Direct copy/assignment of a value |
| 481 | `0x65944c` | **COPY** | `(ram, 0xcab930, 8)` | `(ram, 0xcab930, 8)` | Direct copy/assignment of a value |
| 482 | `0x65944c` | **COPY** | `(ram, 0xcab938, 4)` | `(ram, 0xcab938, 4)` | Direct copy/assignment of a value |
| 483 | `0x65944c` | **COPY** | `(ram, 0xcab93c, 2)` | `(ram, 0xcab93c, 2)` | Direct copy/assignment of a value |
| 484 | `0x65944c` | **COPY** | `(ram, 0xcab93e, 1)` | `(ram, 0xcab93e, 1)` | Direct copy/assignment of a value |
| 485 | `0x65944c` | **COPY** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2)` | Direct copy/assignment of a value |
| 486 | `0x65944c` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 487 | `0x65944c` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 488 | `0x65944c` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 489 | `0x65944c` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 490 | `0x65944c` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 491 | `0x65944c` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 492 | `0x65944c` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 493 | `0x65944c` | **COPY** | `(ram, 0xcab96a, 8)` | `(ram, 0xcab96a, 8)` | Direct copy/assignment of a value |
| 494 | `0x65944c` | **COPY** | `(ram, 0xcab972, 8)` | `(ram, 0xcab972, 8)` | Direct copy/assignment of a value |
| 495 | `0x65944c` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 496 | `0x65944c` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 497 | `0x65944c` | **COPY** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1)` | Direct copy/assignment of a value |
| 498 | `0x65944c` | **COPY** | `(ram, 0xcab980, 4)` | `(ram, 0xcab980, 4)` | Direct copy/assignment of a value |
| 499 | `0x65944c` | **COPY** | `(ram, 0xcab984, 2)` | `(ram, 0xcab984, 2)` | Direct copy/assignment of a value |
| 500 | `0x65944c` | **COPY** | `(ram, 0xcab986, 2)` | `(ram, 0xcab986, 2)` | Direct copy/assignment of a value |
| 501 | `0x65944c` | **COPY** | `(ram, 0xcab988, 2)` | `(ram, 0xcab988, 2)` | Direct copy/assignment of a value |
| 502 | `0x65944c` | **COPY** | `(ram, 0xcab98a, 2)` | `(ram, 0xcab98a, 2)` | Direct copy/assignment of a value |
| 503 | `0x65944c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000033, 4) | ? | — | 211 | 998 | 787 |
| IVar2 | (register, 0x4000, 4) | ? | — | 207 | 211 | 4 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 224 | 511 | 287 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 219 | 511 | 292 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 200 | 511 | 311 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x65934c | INT_ADD@0x659360, INT_ADD@0x659364 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 1012 | Edges: 1011

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x659264 | — |
| block_1 | BlockNode | B1 | 0x65934c | — |
| block_2 | BlockNode | B2 | 0x659370 | — |
| stmt_0 | StmtNode | assignment | 0x65928c | 0 |
| expr_1 | ExprNode | (ram, 0xcab850, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x659290 | 1 |
| expr_3 | ExprNode | (ram, 0xcab858, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x659290 | 2 |
| expr_5 | ExprNode | (ram, 0xcab860, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x659294 | 3 |
| expr_7 | ExprNode | (ram, 0xcab86a, 6) (ram, 0xcab86c, 4), (ram, 0xcab86a, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x659294 | 4 |
| expr_9 | ExprNode | (ram, 0xcab868, 8) (ram, 0xcab86a, 6), (ram, 0xcab868, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x659294 | 5 |
| expr_11 | ExprNode | (ram, 0xcab868, 2) (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x659294 | 6 |
| expr_13 | ExprNode | (ram, 0xcab86a, 2) (const, 0xffff, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x659294 | 7 |
| expr_15 | ExprNode | (ram, 0xcab86c, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x659298 | 8 |
| expr_17 | ExprNode | (ram, 0xcab870, 4) (ram, 0xcab872, 2), (ram, 0xcab870, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x659298 | 9 |
| expr_19 | ExprNode | (ram, 0xcab870, 2) (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x659298 | 10 |
| expr_21 | ExprNode | (ram, 0xcab872, 2) (const, 0xffff, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x65929c | 11 |
| expr_23 | ExprNode | (ram, 0xcab876, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6592a0 | 12 |
| expr_25 | ExprNode | (ram, 0xcab874, 2) (ram, 0xcab875, 1), (ram, 0xcab874, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6592a0 | 13 |
| expr_27 | ExprNode | (ram, 0xcab874, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6592a0 | 14 |
| expr_29 | ExprNode | (ram, 0xcab875, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6592a4 | 15 |
| expr_31 | ExprNode | (ram, 0xcab878, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6592a8 | 16 |
| expr_33 | ExprNode | (ram, 0xcab880, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6592a8 | 17 |
| expr_35 | ExprNode | (ram, 0xcab888, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6592ac | 18 |
| expr_37 | ExprNode | (ram, 0xcab892, 6) (ram, 0xcab894, 4), (ram, 0xcab892, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x6592ac | 19 |
| expr_39 | ExprNode | (ram, 0xcab890, 8) (ram, 0xcab892, 6), (ram, 0xcab890, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x6592ac | 20 |
| expr_41 | ExprNode | (ram, 0xcab890, 2) (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x6592ac | 21 |
| expr_43 | ExprNode | (ram, 0xcab892, 2) (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x6592ac | 22 |
| expr_45 | ExprNode | (ram, 0xcab894, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6592b0 | 23 |
| expr_47 | ExprNode | (ram, 0xcab898, 4) (ram, 0xcab89a, 2), (ram, 0xcab898, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x6592b0 | 24 |
| expr_49 | ExprNode | (ram, 0xcab898, 2) (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x6592b0 | 25 |
| expr_51 | ExprNode | (ram, 0xcab89a, 2) (const, 0xffff, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x6592b4 | 26 |
| expr_53 | ExprNode | (ram, 0xcab89e, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6592b8 | 27 |
| expr_55 | ExprNode | (ram, 0xcab89c, 2) (ram, 0xcab89d, 1), (ram, 0xcab89c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6592b8 | 28 |
| expr_57 | ExprNode | (ram, 0xcab89c, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6592b8 | 29 |
| expr_59 | ExprNode | (ram, 0xcab89d, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6592bc | 30 |
| expr_61 | ExprNode | (ram, 0xcab8a0, 2) (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x6592c0 | 31 |
| expr_63 | ExprNode | (ram, 0xcab8a8, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6592c0 | 32 |
| expr_65 | ExprNode | (ram, 0xcab8b0, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6592c4 | 33 |
| expr_67 | ExprNode | (ram, 0xcab8ba, 6) (ram, 0xcab8bc, 4), (ram, 0xcab8ba, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x6592c4 | 34 |
| expr_69 | ExprNode | (ram, 0xcab8b8, 8) (ram, 0xcab8ba, 6), (ram, 0xcab8b8, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x6592c4 | 35 |
| expr_71 | ExprNode | (ram, 0xcab8b8, 2) (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x6592c4 | 36 |
| expr_73 | ExprNode | (ram, 0xcab8ba, 2) (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x6592c4 | 37 |
| expr_75 | ExprNode | (ram, 0xcab8bc, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6592c8 | 38 |
| expr_77 | ExprNode | (ram, 0xcab8c0, 4) (ram, 0xcab8c2, 2), (ram, 0xcab8c0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x6592c8 | 39 |
| expr_79 | ExprNode | (ram, 0xcab8c0, 2) (const, 0xffff, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x6592c8 | 40 |
| expr_81 | ExprNode | (ram, 0xcab8c2, 2) (const, 0xffff, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x6592cc | 41 |
| expr_83 | ExprNode | (ram, 0xcab8c6, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6592d0 | 42 |
| expr_85 | ExprNode | (ram, 0xcab8c4, 2) (ram, 0xcab8c5, 1), (ram, 0xcab8c4, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6592d0 | 43 |
| expr_87 | ExprNode | (ram, 0xcab8c4, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6592d0 | 44 |
| expr_89 | ExprNode | (ram, 0xcab8c5, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6592d4 | 45 |
| expr_91 | ExprNode | (ram, 0xcab8c8, 2) (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6592d8 | 46 |
| expr_93 | ExprNode | (ram, 0xcab8d0, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6592d8 | 47 |
| expr_95 | ExprNode | (ram, 0xcab8d8, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6592dc | 48 |
| expr_97 | ExprNode | (ram, 0xcab8e2, 6) (ram, 0xcab8e4, 4), (ram, 0xcab8e2, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x6592dc | 49 |
| expr_99 | ExprNode | (ram, 0xcab8e0, 8) (ram, 0xcab8e2, 6), (ram, 0xcab8e0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x6592dc | 50 |
| expr_101 | ExprNode | (ram, 0xcab8e0, 2) (const, 0xffff, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x6592dc | 51 |
| expr_103 | ExprNode | (ram, 0xcab8e2, 2) (const, 0xffff, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x6592dc | 52 |
| expr_105 | ExprNode | (ram, 0xcab8e4, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6592e0 | 53 |
| expr_107 | ExprNode | (ram, 0xcab8e8, 4) (ram, 0xcab8ea, 2), (ram, 0xcab8e8, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x6592e0 | 54 |
| expr_109 | ExprNode | (ram, 0xcab8e8, 2) (const, 0xffff, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x6592e0 | 55 |
| expr_111 | ExprNode | (ram, 0xcab8ea, 2) (const, 0xffff, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x6592e4 | 56 |
| expr_113 | ExprNode | (ram, 0xcab8ee, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6592e8 | 57 |
| expr_115 | ExprNode | (ram, 0xcab8ec, 2) (ram, 0xcab8ed, 1), (ram, 0xcab8ec, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6592e8 | 58 |
| expr_117 | ExprNode | (ram, 0xcab8ec, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6592e8 | 59 |
| expr_119 | ExprNode | (ram, 0xcab8ed, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6592ec | 60 |
| expr_121 | ExprNode | (ram, 0xcab8f0, 2) (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x6592f0 | 61 |
| expr_123 | ExprNode | (ram, 0xcab8f8, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6592f0 | 62 |
| expr_125 | ExprNode | (ram, 0xcab900, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6592f4 | 63 |
| expr_127 | ExprNode | (ram, 0xcab90a, 6) (ram, 0xcab90c, 4), (ram, 0xcab90a, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x6592f4 | 64 |
| expr_129 | ExprNode | (ram, 0xcab908, 8) (ram, 0xcab90a, 6), (ram, 0xcab908, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x6592f4 | 65 |
| expr_131 | ExprNode | (ram, 0xcab908, 2) (const, 0xffff, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x6592f4 | 66 |
| expr_133 | ExprNode | (ram, 0xcab90a, 2) (const, 0xffff, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x6592f4 | 67 |
| expr_135 | ExprNode | (ram, 0xcab90c, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6592f8 | 68 |
| expr_137 | ExprNode | (ram, 0xcab910, 4) (ram, 0xcab912, 2), (ram, 0xcab910, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x6592f8 | 69 |
| expr_139 | ExprNode | (ram, 0xcab910, 2) (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x6592f8 | 70 |
| expr_141 | ExprNode | (ram, 0xcab912, 2) (const, 0xffff, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x6592fc | 71 |
| expr_143 | ExprNode | (ram, 0xcab916, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x659300 | 72 |
| expr_145 | ExprNode | (ram, 0xcab914, 2) (ram, 0xcab915, 1), (ram, 0xcab914, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x659300 | 73 |
| expr_147 | ExprNode | (ram, 0xcab914, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x659300 | 74 |
| expr_149 | ExprNode | (ram, 0xcab915, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x659304 | 75 |
| expr_151 | ExprNode | (ram, 0xcab918, 2) (const, 0x0, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x659308 | 76 |
| expr_153 | ExprNode | (ram, 0xcab920, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x659308 | 77 |
| expr_155 | ExprNode | (ram, 0xcab928, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x65930c | 78 |
| expr_157 | ExprNode | (ram, 0xcab932, 6) (ram, 0xcab934, 4), (ram, 0xcab932, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x65930c | 79 |
| expr_159 | ExprNode | (ram, 0xcab930, 8) (ram, 0xcab932, 6), (ram, 0xcab930, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x65930c | 80 |
| expr_161 | ExprNode | (ram, 0xcab930, 2) (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x65930c | 81 |
| expr_163 | ExprNode | (ram, 0xcab932, 2) (const, 0xffff, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x65930c | 82 |
| expr_165 | ExprNode | (ram, 0xcab934, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x659310 | 83 |
| expr_167 | ExprNode | (ram, 0xcab938, 4) (ram, 0xcab93a, 2), (ram, 0xcab938, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x659310 | 84 |
| expr_169 | ExprNode | (ram, 0xcab938, 2) (const, 0xffff, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x659310 | 85 |
| expr_171 | ExprNode | (ram, 0xcab93a, 2) (const, 0xffff, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x659314 | 86 |
| expr_173 | ExprNode | (ram, 0xcab93e, 1) (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x659318 | 87 |
| expr_175 | ExprNode | (ram, 0xcab93c, 2) (ram, 0xcab93d, 1), (ram, 0xcab93c, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x659318 | 88 |
| expr_177 | ExprNode | (ram, 0xcab93c, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x659318 | 89 |
| expr_179 | ExprNode | (ram, 0xcab93d, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | call | 0x659324 | 90 |
| expr_181 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000002b, 8), (const, 0xff, 4), (const, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x659324 | 91 |
| expr_183 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0xb8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x659324 | 92 |
| expr_185 | ExprNode | (ram, 0xcab858, 8) (ram, 0xcab858, 8), (const, 0xb8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x659324 | 93 |
| expr_187 | ExprNode | (ram, 0xcab860, 8) (ram, 0xcab860, 8), (const, 0xb8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x659324 | 94 |
| expr_189 | ExprNode | (ram, 0xcab868, 8) (ram, 0xcab868, 8), (const, 0xb8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x659324 | 95 |
| expr_191 | ExprNode | (ram, 0xcab870, 4) (ram, 0xcab870, 4), (const, 0xb8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x659324 | 96 |
| expr_193 | ExprNode | (ram, 0xcab874, 2) (ram, 0xcab874, 2), (const, 0xb8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x659324 | 97 |
| expr_195 | ExprNode | (ram, 0xcab876, 1) (ram, 0xcab876, 1), (const, 0xb8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x659324 | 98 |
| expr_197 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0xb8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x659324 | 99 |
| expr_199 | ExprNode | (ram, 0xcab880, 8) (ram, 0xcab880, 8), (const, 0xb8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x659324 | 100 |
| expr_201 | ExprNode | (ram, 0xcab888, 8) (ram, 0xcab888, 8), (const, 0xb8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x659324 | 101 |
| expr_203 | ExprNode | (ram, 0xcab890, 8) (ram, 0xcab890, 8), (const, 0xb8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x659324 | 102 |
| expr_205 | ExprNode | (ram, 0xcab898, 4) (ram, 0xcab898, 4), (const, 0xb8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x659324 | 103 |
| expr_207 | ExprNode | (ram, 0xcab89c, 2) (ram, 0xcab89c, 2), (const, 0xb8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x659324 | 104 |
| expr_209 | ExprNode | (ram, 0xcab89e, 1) (ram, 0xcab89e, 1), (const, 0xb8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x659324 | 105 |
| expr_211 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0xb8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x659324 | 106 |
| expr_213 | ExprNode | (ram, 0xcab8a8, 8) (ram, 0xcab8a8, 8), (const, 0xb8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x659324 | 107 |
| expr_215 | ExprNode | (ram, 0xcab8b0, 8) (ram, 0xcab8b0, 8), (const, 0xb8, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x659324 | 108 |
| expr_217 | ExprNode | (ram, 0xcab8b8, 8) (ram, 0xcab8b8, 8), (const, 0xb8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x659324 | 109 |
| expr_219 | ExprNode | (ram, 0xcab8c0, 4) (ram, 0xcab8c0, 4), (const, 0xb8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x659324 | 110 |
| expr_221 | ExprNode | (ram, 0xcab8c4, 2) (ram, 0xcab8c4, 2), (const, 0xb8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x659324 | 111 |
| expr_223 | ExprNode | (ram, 0xcab8c6, 1) (ram, 0xcab8c6, 1), (const, 0xb8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x659324 | 112 |
| expr_225 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0xb8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x659324 | 113 |
| expr_227 | ExprNode | (ram, 0xcab8d0, 8) (ram, 0xcab8d0, 8), (const, 0xb8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x659324 | 114 |
| expr_229 | ExprNode | (ram, 0xcab8d8, 8) (ram, 0xcab8d8, 8), (const, 0xb8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x659324 | 115 |
| expr_231 | ExprNode | (ram, 0xcab8e0, 8) (ram, 0xcab8e0, 8), (const, 0xb8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x659324 | 116 |
| expr_233 | ExprNode | (ram, 0xcab8e8, 4) (ram, 0xcab8e8, 4), (const, 0xb8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x659324 | 117 |
| expr_235 | ExprNode | (ram, 0xcab8ec, 2) (ram, 0xcab8ec, 2), (const, 0xb8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x659324 | 118 |
| expr_237 | ExprNode | (ram, 0xcab8ee, 1) (ram, 0xcab8ee, 1), (const, 0xb8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x659324 | 119 |
| expr_239 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0xb8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x659324 | 120 |
| expr_241 | ExprNode | (ram, 0xcab8f8, 8) (ram, 0xcab8f8, 8), (const, 0xb8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x659324 | 121 |
| expr_243 | ExprNode | (ram, 0xcab900, 8) (ram, 0xcab900, 8), (const, 0xb8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x659324 | 122 |
| expr_245 | ExprNode | (ram, 0xcab908, 8) (ram, 0xcab908, 8), (const, 0xb8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x659324 | 123 |
| expr_247 | ExprNode | (ram, 0xcab910, 4) (ram, 0xcab910, 4), (const, 0xb8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x659324 | 124 |
| expr_249 | ExprNode | (ram, 0xcab914, 2) (ram, 0xcab914, 2), (const, 0xb8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x659324 | 125 |
| expr_251 | ExprNode | (ram, 0xcab916, 1) (ram, 0xcab916, 1), (const, 0xb8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x659324 | 126 |
| expr_253 | ExprNode | (ram, 0xcab918, 2) (ram, 0xcab918, 2), (const, 0xb8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x659324 | 127 |
| expr_255 | ExprNode | (ram, 0xcab920, 8) (ram, 0xcab920, 8), (const, 0xb8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x659324 | 128 |
| expr_257 | ExprNode | (ram, 0xcab928, 8) (ram, 0xcab928, 8), (const, 0xb8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x659324 | 129 |
| expr_259 | ExprNode | (ram, 0xcab930, 8) (ram, 0xcab930, 8), (const, 0xb8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x659324 | 130 |
| expr_261 | ExprNode | (ram, 0xcab938, 4) (ram, 0xcab938, 4), (const, 0xb8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x659324 | 131 |
| expr_263 | ExprNode | (ram, 0xcab93c, 2) (ram, 0xcab93c, 2), (const, 0xb8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x659324 | 132 |
| expr_265 | ExprNode | (ram, 0xcab93e, 1) (ram, 0xcab93e, 1), (const, 0xb8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x659324 | 133 |
| expr_267 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0xb8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x659324 | 134 |
| expr_269 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xb8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x659324 | 135 |
| expr_271 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xb8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x659324 | 136 |
| expr_273 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xb8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x659324 | 137 |
| expr_275 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xb8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x659324 | 138 |
| expr_277 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xb8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x659324 | 139 |
| expr_279 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xb8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x659324 | 140 |
| expr_281 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xb8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x659324 | 141 |
| expr_283 | ExprNode | (ram, 0xcab96a, 8) (ram, 0xcab96a, 8), (const, 0xb8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x659324 | 142 |
| expr_285 | ExprNode | (ram, 0xcab972, 8) (ram, 0xcab972, 8), (const, 0xb8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x659324 | 143 |
| expr_287 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xb8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x659324 | 144 |
| expr_289 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xb8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x659324 | 145 |
| expr_291 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0xb8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x659324 | 146 |
| expr_293 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0xb8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x659324 | 147 |
| expr_295 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0xb8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x659324 | 148 |
| expr_297 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0xb8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x659324 | 149 |
| expr_299 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0xb8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x659324 | 150 |
| expr_301 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0xb8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x659324 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x659324 | 152 |
| expr_305 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xcab5f8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x659330 | 153 |
| expr_307 | ExprNode | (ram, 0xcab940, 2) (const, 0x0, 2) | — | — |
| stmt_308 | StmtNode | call | 0x659334 | 154 |
| expr_309 | ExprNode | None (ram, 0x32f010, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x659334 | 155 |
| expr_311 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0xc1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x659334 | 156 |
| expr_313 | ExprNode | (ram, 0xcab858, 8) (ram, 0xcab858, 8), (const, 0xc1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x659334 | 157 |
| expr_315 | ExprNode | (ram, 0xcab860, 8) (ram, 0xcab860, 8), (const, 0xc1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x659334 | 158 |
| expr_317 | ExprNode | (ram, 0xcab868, 8) (ram, 0xcab868, 8), (const, 0xc1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x659334 | 159 |
| expr_319 | ExprNode | (ram, 0xcab870, 4) (ram, 0xcab870, 4), (const, 0xc1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x659334 | 160 |
| expr_321 | ExprNode | (ram, 0xcab874, 2) (ram, 0xcab874, 2), (const, 0xc1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x659334 | 161 |
| expr_323 | ExprNode | (ram, 0xcab876, 1) (ram, 0xcab876, 1), (const, 0xc1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x659334 | 162 |
| expr_325 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0xc1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x659334 | 163 |
| expr_327 | ExprNode | (ram, 0xcab880, 8) (ram, 0xcab880, 8), (const, 0xc1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x659334 | 164 |
| expr_329 | ExprNode | (ram, 0xcab888, 8) (ram, 0xcab888, 8), (const, 0xc1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x659334 | 165 |
| expr_331 | ExprNode | (ram, 0xcab890, 8) (ram, 0xcab890, 8), (const, 0xc1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x659334 | 166 |
| expr_333 | ExprNode | (ram, 0xcab898, 4) (ram, 0xcab898, 4), (const, 0xc1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x659334 | 167 |
| expr_335 | ExprNode | (ram, 0xcab89c, 2) (ram, 0xcab89c, 2), (const, 0xc1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x659334 | 168 |
| expr_337 | ExprNode | (ram, 0xcab89e, 1) (ram, 0xcab89e, 1), (const, 0xc1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x659334 | 169 |
| expr_339 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0xc1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x659334 | 170 |
| expr_341 | ExprNode | (ram, 0xcab8a8, 8) (ram, 0xcab8a8, 8), (const, 0xc1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x659334 | 171 |
| expr_343 | ExprNode | (ram, 0xcab8b0, 8) (ram, 0xcab8b0, 8), (const, 0xc1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x659334 | 172 |
| expr_345 | ExprNode | (ram, 0xcab8b8, 8) (ram, 0xcab8b8, 8), (const, 0xc1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x659334 | 173 |
| expr_347 | ExprNode | (ram, 0xcab8c0, 4) (ram, 0xcab8c0, 4), (const, 0xc1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x659334 | 174 |
| expr_349 | ExprNode | (ram, 0xcab8c4, 2) (ram, 0xcab8c4, 2), (const, 0xc1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x659334 | 175 |
| expr_351 | ExprNode | (ram, 0xcab8c6, 1) (ram, 0xcab8c6, 1), (const, 0xc1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x659334 | 176 |
| expr_353 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0xc1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x659334 | 177 |
| expr_355 | ExprNode | (ram, 0xcab8d0, 8) (ram, 0xcab8d0, 8), (const, 0xc1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x659334 | 178 |
| expr_357 | ExprNode | (ram, 0xcab8d8, 8) (ram, 0xcab8d8, 8), (const, 0xc1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x659334 | 179 |
| expr_359 | ExprNode | (ram, 0xcab8e0, 8) (ram, 0xcab8e0, 8), (const, 0xc1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x659334 | 180 |
| expr_361 | ExprNode | (ram, 0xcab8e8, 4) (ram, 0xcab8e8, 4), (const, 0xc1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x659334 | 181 |
| expr_363 | ExprNode | (ram, 0xcab8ec, 2) (ram, 0xcab8ec, 2), (const, 0xc1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x659334 | 182 |
| expr_365 | ExprNode | (ram, 0xcab8ee, 1) (ram, 0xcab8ee, 1), (const, 0xc1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x659334 | 183 |
| expr_367 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0xc1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x659334 | 184 |
| expr_369 | ExprNode | (ram, 0xcab8f8, 8) (ram, 0xcab8f8, 8), (const, 0xc1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x659334 | 185 |
| expr_371 | ExprNode | (ram, 0xcab900, 8) (ram, 0xcab900, 8), (const, 0xc1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x659334 | 186 |
| expr_373 | ExprNode | (ram, 0xcab908, 8) (ram, 0xcab908, 8), (const, 0xc1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x659334 | 187 |
| expr_375 | ExprNode | (ram, 0xcab910, 4) (ram, 0xcab910, 4), (const, 0xc1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x659334 | 188 |
| expr_377 | ExprNode | (ram, 0xcab914, 2) (ram, 0xcab914, 2), (const, 0xc1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x659334 | 189 |
| expr_379 | ExprNode | (ram, 0xcab916, 1) (ram, 0xcab916, 1), (const, 0xc1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x659334 | 190 |
| expr_381 | ExprNode | (ram, 0xcab918, 2) (ram, 0xcab918, 2), (const, 0xc1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x659334 | 191 |
| expr_383 | ExprNode | (ram, 0xcab920, 8) (ram, 0xcab920, 8), (const, 0xc1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x659334 | 192 |
| expr_385 | ExprNode | (ram, 0xcab928, 8) (ram, 0xcab928, 8), (const, 0xc1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x659334 | 193 |
| expr_387 | ExprNode | (ram, 0xcab930, 8) (ram, 0xcab930, 8), (const, 0xc1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x659334 | 194 |
| expr_389 | ExprNode | (ram, 0xcab938, 4) (ram, 0xcab938, 4), (const, 0xc1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x659334 | 195 |
| expr_391 | ExprNode | (ram, 0xcab93c, 2) (ram, 0xcab93c, 2), (const, 0xc1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x659334 | 196 |
| expr_393 | ExprNode | (ram, 0xcab93e, 1) (ram, 0xcab93e, 1), (const, 0xc1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x659334 | 197 |
| expr_395 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0xc1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x659334 | 198 |
| expr_397 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xc1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x659334 | 199 |
| expr_399 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xc1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x659334 | 200 |
| expr_401 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xc1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x659334 | 201 |
| expr_403 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xc1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x659334 | 202 |
| expr_405 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xc1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x659334 | 203 |
| expr_407 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xc1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x659334 | 204 |
| expr_409 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xc1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x659334 | 205 |
| expr_411 | ExprNode | (ram, 0xcab96a, 8) (ram, 0xcab96a, 8), (const, 0xc1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x659334 | 206 |
| expr_413 | ExprNode | (ram, 0xcab972, 8) (ram, 0xcab972, 8), (const, 0xc1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x659334 | 207 |
| expr_415 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xc1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x659334 | 208 |
| expr_417 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xc1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x659334 | 209 |
| expr_419 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0xc1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x659334 | 210 |
| expr_421 | ExprNode | (ram, 0xcab980, 4) (ram, 0xcab980, 4), (const, 0xc1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x659334 | 211 |
| expr_423 | ExprNode | (ram, 0xcab984, 2) (ram, 0xcab984, 2), (const, 0xc1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x659334 | 212 |
| expr_425 | ExprNode | (ram, 0xcab986, 2) (ram, 0xcab986, 2), (const, 0xc1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x659334 | 213 |
| expr_427 | ExprNode | (ram, 0xcab988, 2) (ram, 0xcab988, 2), (const, 0xc1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x659334 | 214 |
| expr_429 | ExprNode | (ram, 0xcab98a, 2) (ram, 0xcab98a, 2), (const, 0xc1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x659334 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x659348 | 216 |
| expr_433 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x65934c | 217 |
| expr_435 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x65934c | 218 |
| expr_437 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (ram, 0xcab850, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x65934c | 219 |
| expr_439 | ExprNode | (ram, 0xcab858, 8) (ram, 0xcab858, 8), (ram, 0xcab858, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x65934c | 220 |
| expr_441 | ExprNode | (ram, 0xcab860, 8) (ram, 0xcab860, 8), (ram, 0xcab860, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x65934c | 221 |
| expr_443 | ExprNode | (ram, 0xcab868, 8) (ram, 0xcab868, 8), (ram, 0xcab868, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x65934c | 222 |
| expr_445 | ExprNode | (ram, 0xcab870, 4) (ram, 0xcab870, 4), (ram, 0xcab870, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65934c | 223 |
| expr_447 | ExprNode | (ram, 0xcab874, 2) (ram, 0xcab874, 2), (ram, 0xcab874, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x65934c | 224 |
| expr_449 | ExprNode | (ram, 0xcab876, 1) (ram, 0xcab876, 1), (ram, 0xcab876, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x65934c | 225 |
| expr_451 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (ram, 0xcab878, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x65934c | 226 |
| expr_453 | ExprNode | (ram, 0xcab880, 8) (ram, 0xcab880, 8), (ram, 0xcab880, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x65934c | 227 |
| expr_455 | ExprNode | (ram, 0xcab888, 8) (ram, 0xcab888, 8), (ram, 0xcab888, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x65934c | 228 |
| expr_457 | ExprNode | (ram, 0xcab890, 8) (ram, 0xcab890, 8), (ram, 0xcab890, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x65934c | 229 |
| expr_459 | ExprNode | (ram, 0xcab898, 4) (ram, 0xcab898, 4), (ram, 0xcab898, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x65934c | 230 |
| expr_461 | ExprNode | (ram, 0xcab89c, 2) (ram, 0xcab89c, 2), (ram, 0xcab89c, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x65934c | 231 |
| expr_463 | ExprNode | (ram, 0xcab89e, 1) (ram, 0xcab89e, 1), (ram, 0xcab89e, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x65934c | 232 |
| expr_465 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2) | — | — |
| stmt_466 | StmtNode | assignment | 0x65934c | 233 |
| expr_467 | ExprNode | (ram, 0xcab8a8, 8) (ram, 0xcab8a8, 8), (ram, 0xcab8a8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x65934c | 234 |
| expr_469 | ExprNode | (ram, 0xcab8b0, 8) (ram, 0xcab8b0, 8), (ram, 0xcab8b0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x65934c | 235 |
| expr_471 | ExprNode | (ram, 0xcab8b8, 8) (ram, 0xcab8b8, 8), (ram, 0xcab8b8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x65934c | 236 |
| expr_473 | ExprNode | (ram, 0xcab8c0, 4) (ram, 0xcab8c0, 4), (ram, 0xcab8c0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x65934c | 237 |
| expr_475 | ExprNode | (ram, 0xcab8c4, 2) (ram, 0xcab8c4, 2), (ram, 0xcab8c4, 2) | — | — |
| stmt_476 | StmtNode | assignment | 0x65934c | 238 |
| expr_477 | ExprNode | (ram, 0xcab8c6, 1) (ram, 0xcab8c6, 1), (ram, 0xcab8c6, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x65934c | 239 |
| expr_479 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2) | — | — |
| stmt_480 | StmtNode | assignment | 0x65934c | 240 |
| expr_481 | ExprNode | (ram, 0xcab8d0, 8) (ram, 0xcab8d0, 8), (ram, 0xcab8d0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x65934c | 241 |
| expr_483 | ExprNode | (ram, 0xcab8d8, 8) (ram, 0xcab8d8, 8), (ram, 0xcab8d8, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x65934c | 242 |
| expr_485 | ExprNode | (ram, 0xcab8e0, 8) (ram, 0xcab8e0, 8), (ram, 0xcab8e0, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x65934c | 243 |
| expr_487 | ExprNode | (ram, 0xcab8e8, 4) (ram, 0xcab8e8, 4), (ram, 0xcab8e8, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x65934c | 244 |
| expr_489 | ExprNode | (ram, 0xcab8ec, 2) (ram, 0xcab8ec, 2), (ram, 0xcab8ec, 2) | — | — |
| stmt_490 | StmtNode | assignment | 0x65934c | 245 |
| expr_491 | ExprNode | (ram, 0xcab8ee, 1) (ram, 0xcab8ee, 1), (ram, 0xcab8ee, 1) | — | — |
| stmt_492 | StmtNode | assignment | 0x65934c | 246 |
| expr_493 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2) | — | — |
| stmt_494 | StmtNode | assignment | 0x65934c | 247 |
| expr_495 | ExprNode | (ram, 0xcab8f8, 8) (ram, 0xcab8f8, 8), (ram, 0xcab8f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65928c | (ram, 0xcab850, 2) = copy((const, 0x0, 2)) | (ram, 0xcab850, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x659290 | (ram, 0xcab858, 8) = copy((const, 0x0, 8)) | (ram, 0xcab858, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x659290 | (ram, 0xcab860, 8) = copy((const, 0x0, 8)) | (ram, 0xcab860, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x659294 | (ram, 0xcab86a, 6) = piece((ram, 0xcab86c, 4), (ram, 0xcab86a, 2)) | (ram, 0xcab86a, 6) | (ram, 0xcab86c, 4), (ram, 0xcab86a, 2) | inferred |
| 4 | 0x659294 | (ram, 0xcab868, 8) = piece((ram, 0xcab86a, 6), (ram, 0xcab868, 2)) | (ram, 0xcab868, 8) | (ram, 0xcab86a, 6), (ram, 0xcab868, 2) | inferred |
| 5 | 0x659294 | (ram, 0xcab868, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab868, 2) | (const, 0xffff, 2) | inferred |
| 6 | 0x659294 | (ram, 0xcab86a, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab86a, 2) | (const, 0xffff, 2) | inferred |
| 7 | 0x659294 | (ram, 0xcab86c, 4) = copy((const, 0x0, 4)) | (ram, 0xcab86c, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x659298 | (ram, 0xcab870, 4) = piece((ram, 0xcab872, 2), (ram, 0xcab870, 2)) | (ram, 0xcab870, 4) | (ram, 0xcab872, 2), (ram, 0xcab870, 2) | inferred |
| 9 | 0x659298 | (ram, 0xcab870, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab870, 2) | (const, 0xffff, 2) | inferred |
| 10 | 0x659298 | (ram, 0xcab872, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab872, 2) | (const, 0xffff, 2) | inferred |
| 11 | 0x65929c | (ram, 0xcab876, 1) = copy((const, 0x0, 1)) | (ram, 0xcab876, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x6592a0 | (ram, 0xcab874, 2) = piece((ram, 0xcab875, 1), (ram, 0xcab874, 1)) | (ram, 0xcab874, 2) | (ram, 0xcab875, 1), (ram, 0xcab874, 1) | inferred |
| 13 | 0x6592a0 | (ram, 0xcab874, 1) = copy((const, 0x0, 1)) | (ram, 0xcab874, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x6592a0 | (ram, 0xcab875, 1) = copy((const, 0x0, 1)) | (ram, 0xcab875, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x6592a4 | (ram, 0xcab878, 2) = copy((const, 0x0, 2)) | (ram, 0xcab878, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x6592a8 | (ram, 0xcab880, 8) = copy((const, 0x0, 8)) | (ram, 0xcab880, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x6592a8 | (ram, 0xcab888, 8) = copy((const, 0x0, 8)) | (ram, 0xcab888, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x6592ac | (ram, 0xcab892, 6) = piece((ram, 0xcab894, 4), (ram, 0xcab892, 2)) | (ram, 0xcab892, 6) | (ram, 0xcab894, 4), (ram, 0xcab892, 2) | inferred |
| 19 | 0x6592ac | (ram, 0xcab890, 8) = piece((ram, 0xcab892, 6), (ram, 0xcab890, 2)) | (ram, 0xcab890, 8) | (ram, 0xcab892, 6), (ram, 0xcab890, 2) | inferred |
| 20 | 0x6592ac | (ram, 0xcab890, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab890, 2) | (const, 0xffff, 2) | inferred |
| 21 | 0x6592ac | (ram, 0xcab892, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab892, 2) | (const, 0xffff, 2) | inferred |
| 22 | 0x6592ac | (ram, 0xcab894, 4) = copy((const, 0x0, 4)) | (ram, 0xcab894, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x6592b0 | (ram, 0xcab898, 4) = piece((ram, 0xcab89a, 2), (ram, 0xcab898, 2)) | (ram, 0xcab898, 4) | (ram, 0xcab89a, 2), (ram, 0xcab898, 2) | inferred |
| 24 | 0x6592b0 | (ram, 0xcab898, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab898, 2) | (const, 0xffff, 2) | inferred |
| 25 | 0x6592b0 | (ram, 0xcab89a, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab89a, 2) | (const, 0xffff, 2) | inferred |
| 26 | 0x6592b4 | (ram, 0xcab89e, 1) = copy((const, 0x0, 1)) | (ram, 0xcab89e, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x6592b8 | (ram, 0xcab89c, 2) = piece((ram, 0xcab89d, 1), (ram, 0xcab89c, 1)) | (ram, 0xcab89c, 2) | (ram, 0xcab89d, 1), (ram, 0xcab89c, 1) | inferred |
| 28 | 0x6592b8 | (ram, 0xcab89c, 1) = copy((const, 0x0, 1)) | (ram, 0xcab89c, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x6592b8 | (ram, 0xcab89d, 1) = copy((const, 0x0, 1)) | (ram, 0xcab89d, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x6592bc | (ram, 0xcab8a0, 2) = copy((const, 0x0, 2)) | (ram, 0xcab8a0, 2) | (const, 0x0, 2) | inferred |
| 31 | 0x6592c0 | (ram, 0xcab8a8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab8a8, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x6592c0 | (ram, 0xcab8b0, 8) = copy((const, 0x0, 8)) | (ram, 0xcab8b0, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x6592c4 | (ram, 0xcab8ba, 6) = piece((ram, 0xcab8bc, 4), (ram, 0xcab8ba, 2)) | (ram, 0xcab8ba, 6) | (ram, 0xcab8bc, 4), (ram, 0xcab8ba, 2) | inferred |
| 34 | 0x6592c4 | (ram, 0xcab8b8, 8) = piece((ram, 0xcab8ba, 6), (ram, 0xcab8b8, 2)) | (ram, 0xcab8b8, 8) | (ram, 0xcab8ba, 6), (ram, 0xcab8b8, 2) | inferred |
| 35 | 0x6592c4 | (ram, 0xcab8b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab8b8, 2) | (const, 0xffff, 2) | inferred |
| 36 | 0x6592c4 | (ram, 0xcab8ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab8ba, 2) | (const, 0xffff, 2) | inferred |
| 37 | 0x6592c4 | (ram, 0xcab8bc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab8bc, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x6592c8 | (ram, 0xcab8c0, 4) = piece((ram, 0xcab8c2, 2), (ram, 0xcab8c0, 2)) | (ram, 0xcab8c0, 4) | (ram, 0xcab8c2, 2), (ram, 0xcab8c0, 2) | inferred |
| 39 | 0x6592c8 | (ram, 0xcab8c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab8c0, 2) | (const, 0xffff, 2) | inferred |
| 40 | 0x6592c8 | (ram, 0xcab8c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab8c2, 2) | (const, 0xffff, 2) | inferred |
| 41 | 0x6592cc | (ram, 0xcab8c6, 1) = copy((const, 0x0, 1)) | (ram, 0xcab8c6, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x6592d0 | (ram, 0xcab8c4, 2) = piece((ram, 0xcab8c5, 1), (ram, 0xcab8c4, 1)) | (ram, 0xcab8c4, 2) | (ram, 0xcab8c5, 1), (ram, 0xcab8c4, 1) | inferred |
| 43 | 0x6592d0 | (ram, 0xcab8c4, 1) = copy((const, 0x0, 1)) | (ram, 0xcab8c4, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x6592d0 | (ram, 0xcab8c5, 1) = copy((const, 0x0, 1)) | (ram, 0xcab8c5, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x6592d4 | (ram, 0xcab8c8, 2) = copy((const, 0x0, 2)) | (ram, 0xcab8c8, 2) | (const, 0x0, 2) | inferred |
| 46 | 0x6592d8 | (ram, 0xcab8d0, 8) = copy((const, 0x0, 8)) | (ram, 0xcab8d0, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x6592d8 | (ram, 0xcab8d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab8d8, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x6592dc | (ram, 0xcab8e2, 6) = piece((ram, 0xcab8e4, 4), (ram, 0xcab8e2, 2)) | (ram, 0xcab8e2, 6) | (ram, 0xcab8e4, 4), (ram, 0xcab8e2, 2) | inferred |
| 49 | 0x6592dc | (ram, 0xcab8e0, 8) = piece((ram, 0xcab8e2, 6), (ram, 0xcab8e0, 2)) | (ram, 0xcab8e0, 8) | (ram, 0xcab8e2, 6), (ram, 0xcab8e0, 2) | inferred |
| 50 | 0x6592dc | (ram, 0xcab8e0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab8e0, 2) | (const, 0xffff, 2) | inferred |
| 51 | 0x6592dc | (ram, 0xcab8e2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab8e2, 2) | (const, 0xffff, 2) | inferred |
| 52 | 0x6592dc | (ram, 0xcab8e4, 4) = copy((const, 0x0, 4)) | (ram, 0xcab8e4, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x6592e0 | (ram, 0xcab8e8, 4) = piece((ram, 0xcab8ea, 2), (ram, 0xcab8e8, 2)) | (ram, 0xcab8e8, 4) | (ram, 0xcab8ea, 2), (ram, 0xcab8e8, 2) | inferred |
| 54 | 0x6592e0 | (ram, 0xcab8e8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab8e8, 2) | (const, 0xffff, 2) | inferred |
| 55 | 0x6592e0 | (ram, 0xcab8ea, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab8ea, 2) | (const, 0xffff, 2) | inferred |
| 56 | 0x6592e4 | (ram, 0xcab8ee, 1) = copy((const, 0x0, 1)) | (ram, 0xcab8ee, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x6592e8 | (ram, 0xcab8ec, 2) = piece((ram, 0xcab8ed, 1), (ram, 0xcab8ec, 1)) | (ram, 0xcab8ec, 2) | (ram, 0xcab8ed, 1), (ram, 0xcab8ec, 1) | inferred |
| 58 | 0x6592e8 | (ram, 0xcab8ec, 1) = copy((const, 0x0, 1)) | (ram, 0xcab8ec, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x6592e8 | (ram, 0xcab8ed, 1) = copy((const, 0x0, 1)) | (ram, 0xcab8ed, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x6592ec | (ram, 0xcab8f0, 2) = copy((const, 0x0, 2)) | (ram, 0xcab8f0, 2) | (const, 0x0, 2) | inferred |
| 61 | 0x6592f0 | (ram, 0xcab8f8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab8f8, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x6592f0 | (ram, 0xcab900, 8) = copy((const, 0x0, 8)) | (ram, 0xcab900, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x6592f4 | (ram, 0xcab90a, 6) = piece((ram, 0xcab90c, 4), (ram, 0xcab90a, 2)) | (ram, 0xcab90a, 6) | (ram, 0xcab90c, 4), (ram, 0xcab90a, 2) | inferred |
| 64 | 0x6592f4 | (ram, 0xcab908, 8) = piece((ram, 0xcab90a, 6), (ram, 0xcab908, 2)) | (ram, 0xcab908, 8) | (ram, 0xcab90a, 6), (ram, 0xcab908, 2) | inferred |
| 65 | 0x6592f4 | (ram, 0xcab908, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab908, 2) | (const, 0xffff, 2) | inferred |
| 66 | 0x6592f4 | (ram, 0xcab90a, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab90a, 2) | (const, 0xffff, 2) | inferred |
| 67 | 0x6592f4 | (ram, 0xcab90c, 4) = copy((const, 0x0, 4)) | (ram, 0xcab90c, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x6592f8 | (ram, 0xcab910, 4) = piece((ram, 0xcab912, 2), (ram, 0xcab910, 2)) | (ram, 0xcab910, 4) | (ram, 0xcab912, 2), (ram, 0xcab910, 2) | inferred |
| 69 | 0x6592f8 | (ram, 0xcab910, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab910, 2) | (const, 0xffff, 2) | inferred |
| 70 | 0x6592f8 | (ram, 0xcab912, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab912, 2) | (const, 0xffff, 2) | inferred |
| 71 | 0x6592fc | (ram, 0xcab916, 1) = copy((const, 0x0, 1)) | (ram, 0xcab916, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x659300 | (ram, 0xcab914, 2) = piece((ram, 0xcab915, 1), (ram, 0xcab914, 1)) | (ram, 0xcab914, 2) | (ram, 0xcab915, 1), (ram, 0xcab914, 1) | inferred |
| 73 | 0x659300 | (ram, 0xcab914, 1) = copy((const, 0x0, 1)) | (ram, 0xcab914, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x659300 | (ram, 0xcab915, 1) = copy((const, 0x0, 1)) | (ram, 0xcab915, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x659304 | (ram, 0xcab918, 2) = copy((const, 0x0, 2)) | (ram, 0xcab918, 2) | (const, 0x0, 2) | inferred |
| 76 | 0x659308 | (ram, 0xcab920, 8) = copy((const, 0x0, 8)) | (ram, 0xcab920, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x659308 | (ram, 0xcab928, 8) = copy((const, 0x0, 8)) | (ram, 0xcab928, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x65930c | (ram, 0xcab932, 6) = piece((ram, 0xcab934, 4), (ram, 0xcab932, 2)) | (ram, 0xcab932, 6) | (ram, 0xcab934, 4), (ram, 0xcab932, 2) | inferred |
| 79 | 0x65930c | (ram, 0xcab930, 8) = piece((ram, 0xcab932, 6), (ram, 0xcab930, 2)) | (ram, 0xcab930, 8) | (ram, 0xcab932, 6), (ram, 0xcab930, 2) | inferred |
| 80 | 0x65930c | (ram, 0xcab930, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab930, 2) | (const, 0xffff, 2) | inferred |
| 81 | 0x65930c | (ram, 0xcab932, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab932, 2) | (const, 0xffff, 2) | inferred |
| 82 | 0x65930c | (ram, 0xcab934, 4) = copy((const, 0x0, 4)) | (ram, 0xcab934, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x659310 | (ram, 0xcab938, 4) = piece((ram, 0xcab93a, 2), (ram, 0xcab938, 2)) | (ram, 0xcab938, 4) | (ram, 0xcab93a, 2), (ram, 0xcab938, 2) | inferred |
| 84 | 0x659310 | (ram, 0xcab938, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab938, 2) | (const, 0xffff, 2) | inferred |
| 85 | 0x659310 | (ram, 0xcab93a, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab93a, 2) | (const, 0xffff, 2) | inferred |
| 86 | 0x659314 | (ram, 0xcab93e, 1) = copy((const, 0x0, 1)) | (ram, 0xcab93e, 1) | (const, 0x0, 1) | inferred |
| 87 | 0x659318 | (ram, 0xcab93c, 2) = piece((ram, 0xcab93d, 1), (ram, 0xcab93c, 1)) | (ram, 0xcab93c, 2) | (ram, 0xcab93d, 1), (ram, 0xcab93c, 1) | inferred |
| 88 | 0x659318 | (ram, 0xcab93c, 1) = copy((const, 0x0, 1)) | (ram, 0xcab93c, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x659318 | (ram, 0xcab93d, 1) = copy((const, 0x0, 1)) | (ram, 0xcab93d, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x659324 | (ram, 0x31fff0, 8)((unique, 0x1000002b, 8), (const, 0xff, 4), (const, 0x258, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000002b, 8), (const, 0xff, 4), (con... | inferred |
| 91 | 0x659324 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0xb8, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0xb8, 4) | inferred |
| 92 | 0x659324 | (ram, 0xcab858, 8) = indirect((ram, 0xcab858, 8), (const, 0xb8, 4)) | (ram, 0xcab858, 8) | (ram, 0xcab858, 8), (const, 0xb8, 4) | inferred |
| 93 | 0x659324 | (ram, 0xcab860, 8) = indirect((ram, 0xcab860, 8), (const, 0xb8, 4)) | (ram, 0xcab860, 8) | (ram, 0xcab860, 8), (const, 0xb8, 4) | inferred |
| 94 | 0x659324 | (ram, 0xcab868, 8) = indirect((ram, 0xcab868, 8), (const, 0xb8, 4)) | (ram, 0xcab868, 8) | (ram, 0xcab868, 8), (const, 0xb8, 4) | inferred |
| 95 | 0x659324 | (ram, 0xcab870, 4) = indirect((ram, 0xcab870, 4), (const, 0xb8, 4)) | (ram, 0xcab870, 4) | (ram, 0xcab870, 4), (const, 0xb8, 4) | inferred |
| 96 | 0x659324 | (ram, 0xcab874, 2) = indirect((ram, 0xcab874, 2), (const, 0xb8, 4)) | (ram, 0xcab874, 2) | (ram, 0xcab874, 2), (const, 0xb8, 4) | inferred |
| 97 | 0x659324 | (ram, 0xcab876, 1) = indirect((ram, 0xcab876, 1), (const, 0xb8, 4)) | (ram, 0xcab876, 1) | (ram, 0xcab876, 1), (const, 0xb8, 4) | inferred |
| 98 | 0x659324 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0xb8, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0xb8, 4) | inferred |
| 99 | 0x659324 | (ram, 0xcab880, 8) = indirect((ram, 0xcab880, 8), (const, 0xb8, 4)) | (ram, 0xcab880, 8) | (ram, 0xcab880, 8), (const, 0xb8, 4) | inferred |
| 100 | 0x659324 | (ram, 0xcab888, 8) = indirect((ram, 0xcab888, 8), (const, 0xb8, 4)) | (ram, 0xcab888, 8) | (ram, 0xcab888, 8), (const, 0xb8, 4) | inferred |
| 101 | 0x659324 | (ram, 0xcab890, 8) = indirect((ram, 0xcab890, 8), (const, 0xb8, 4)) | (ram, 0xcab890, 8) | (ram, 0xcab890, 8), (const, 0xb8, 4) | inferred |
| 102 | 0x659324 | (ram, 0xcab898, 4) = indirect((ram, 0xcab898, 4), (const, 0xb8, 4)) | (ram, 0xcab898, 4) | (ram, 0xcab898, 4), (const, 0xb8, 4) | inferred |
| 103 | 0x659324 | (ram, 0xcab89c, 2) = indirect((ram, 0xcab89c, 2), (const, 0xb8, 4)) | (ram, 0xcab89c, 2) | (ram, 0xcab89c, 2), (const, 0xb8, 4) | inferred |
| 104 | 0x659324 | (ram, 0xcab89e, 1) = indirect((ram, 0xcab89e, 1), (const, 0xb8, 4)) | (ram, 0xcab89e, 1) | (ram, 0xcab89e, 1), (const, 0xb8, 4) | inferred |
| 105 | 0x659324 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0xb8, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0xb8, 4) | inferred |
| 106 | 0x659324 | (ram, 0xcab8a8, 8) = indirect((ram, 0xcab8a8, 8), (const, 0xb8, 4)) | (ram, 0xcab8a8, 8) | (ram, 0xcab8a8, 8), (const, 0xb8, 4) | inferred |
| 107 | 0x659324 | (ram, 0xcab8b0, 8) = indirect((ram, 0xcab8b0, 8), (const, 0xb8, 4)) | (ram, 0xcab8b0, 8) | (ram, 0xcab8b0, 8), (const, 0xb8, 4) | inferred |
| 108 | 0x659324 | (ram, 0xcab8b8, 8) = indirect((ram, 0xcab8b8, 8), (const, 0xb8, 4)) | (ram, 0xcab8b8, 8) | (ram, 0xcab8b8, 8), (const, 0xb8, 4) | inferred |
| 109 | 0x659324 | (ram, 0xcab8c0, 4) = indirect((ram, 0xcab8c0, 4), (const, 0xb8, 4)) | (ram, 0xcab8c0, 4) | (ram, 0xcab8c0, 4), (const, 0xb8, 4) | inferred |
| 110 | 0x659324 | (ram, 0xcab8c4, 2) = indirect((ram, 0xcab8c4, 2), (const, 0xb8, 4)) | (ram, 0xcab8c4, 2) | (ram, 0xcab8c4, 2), (const, 0xb8, 4) | inferred |
| 111 | 0x659324 | (ram, 0xcab8c6, 1) = indirect((ram, 0xcab8c6, 1), (const, 0xb8, 4)) | (ram, 0xcab8c6, 1) | (ram, 0xcab8c6, 1), (const, 0xb8, 4) | inferred |
| 112 | 0x659324 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0xb8, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0xb8, 4) | inferred |
| 113 | 0x659324 | (ram, 0xcab8d0, 8) = indirect((ram, 0xcab8d0, 8), (const, 0xb8, 4)) | (ram, 0xcab8d0, 8) | (ram, 0xcab8d0, 8), (const, 0xb8, 4) | inferred |
| 114 | 0x659324 | (ram, 0xcab8d8, 8) = indirect((ram, 0xcab8d8, 8), (const, 0xb8, 4)) | (ram, 0xcab8d8, 8) | (ram, 0xcab8d8, 8), (const, 0xb8, 4) | inferred |
| 115 | 0x659324 | (ram, 0xcab8e0, 8) = indirect((ram, 0xcab8e0, 8), (const, 0xb8, 4)) | (ram, 0xcab8e0, 8) | (ram, 0xcab8e0, 8), (const, 0xb8, 4) | inferred |
| 116 | 0x659324 | (ram, 0xcab8e8, 4) = indirect((ram, 0xcab8e8, 4), (const, 0xb8, 4)) | (ram, 0xcab8e8, 4) | (ram, 0xcab8e8, 4), (const, 0xb8, 4) | inferred |
| 117 | 0x659324 | (ram, 0xcab8ec, 2) = indirect((ram, 0xcab8ec, 2), (const, 0xb8, 4)) | (ram, 0xcab8ec, 2) | (ram, 0xcab8ec, 2), (const, 0xb8, 4) | inferred |
| 118 | 0x659324 | (ram, 0xcab8ee, 1) = indirect((ram, 0xcab8ee, 1), (const, 0xb8, 4)) | (ram, 0xcab8ee, 1) | (ram, 0xcab8ee, 1), (const, 0xb8, 4) | inferred |
| 119 | 0x659324 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0xb8, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0xb8, 4) | inferred |
| 120 | 0x659324 | (ram, 0xcab8f8, 8) = indirect((ram, 0xcab8f8, 8), (const, 0xb8, 4)) | (ram, 0xcab8f8, 8) | (ram, 0xcab8f8, 8), (const, 0xb8, 4) | inferred |
| 121 | 0x659324 | (ram, 0xcab900, 8) = indirect((ram, 0xcab900, 8), (const, 0xb8, 4)) | (ram, 0xcab900, 8) | (ram, 0xcab900, 8), (const, 0xb8, 4) | inferred |
| 122 | 0x659324 | (ram, 0xcab908, 8) = indirect((ram, 0xcab908, 8), (const, 0xb8, 4)) | (ram, 0xcab908, 8) | (ram, 0xcab908, 8), (const, 0xb8, 4) | inferred |
| 123 | 0x659324 | (ram, 0xcab910, 4) = indirect((ram, 0xcab910, 4), (const, 0xb8, 4)) | (ram, 0xcab910, 4) | (ram, 0xcab910, 4), (const, 0xb8, 4) | inferred |
| 124 | 0x659324 | (ram, 0xcab914, 2) = indirect((ram, 0xcab914, 2), (const, 0xb8, 4)) | (ram, 0xcab914, 2) | (ram, 0xcab914, 2), (const, 0xb8, 4) | inferred |
| 125 | 0x659324 | (ram, 0xcab916, 1) = indirect((ram, 0xcab916, 1), (const, 0xb8, 4)) | (ram, 0xcab916, 1) | (ram, 0xcab916, 1), (const, 0xb8, 4) | inferred |
| 126 | 0x659324 | (ram, 0xcab918, 2) = indirect((ram, 0xcab918, 2), (const, 0xb8, 4)) | (ram, 0xcab918, 2) | (ram, 0xcab918, 2), (const, 0xb8, 4) | inferred |
| 127 | 0x659324 | (ram, 0xcab920, 8) = indirect((ram, 0xcab920, 8), (const, 0xb8, 4)) | (ram, 0xcab920, 8) | (ram, 0xcab920, 8), (const, 0xb8, 4) | inferred |
| 128 | 0x659324 | (ram, 0xcab928, 8) = indirect((ram, 0xcab928, 8), (const, 0xb8, 4)) | (ram, 0xcab928, 8) | (ram, 0xcab928, 8), (const, 0xb8, 4) | inferred |
| 129 | 0x659324 | (ram, 0xcab930, 8) = indirect((ram, 0xcab930, 8), (const, 0xb8, 4)) | (ram, 0xcab930, 8) | (ram, 0xcab930, 8), (const, 0xb8, 4) | inferred |
| 130 | 0x659324 | (ram, 0xcab938, 4) = indirect((ram, 0xcab938, 4), (const, 0xb8, 4)) | (ram, 0xcab938, 4) | (ram, 0xcab938, 4), (const, 0xb8, 4) | inferred |
| 131 | 0x659324 | (ram, 0xcab93c, 2) = indirect((ram, 0xcab93c, 2), (const, 0xb8, 4)) | (ram, 0xcab93c, 2) | (ram, 0xcab93c, 2), (const, 0xb8, 4) | inferred |
| 132 | 0x659324 | (ram, 0xcab93e, 1) = indirect((ram, 0xcab93e, 1), (const, 0xb8, 4)) | (ram, 0xcab93e, 1) | (ram, 0xcab93e, 1), (const, 0xb8, 4) | inferred |
| 133 | 0x659324 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xb8, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xb8, 4) | inferred |
| 134 | 0x659324 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xb8, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xb8, 4) | inferred |
| 135 | 0x659324 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xb8, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xb8, 4) | inferred |
| 136 | 0x659324 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xb8, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xb8, 4) | inferred |
| 137 | 0x659324 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xb8, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xb8, 4) | inferred |
| 138 | 0x659324 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xb8, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xb8, 4) | inferred |
| 139 | 0x659324 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xb8, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xb8, 4) | inferred |
| 140 | 0x659324 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xb8, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xb8, 4) | inferred |
| 141 | 0x659324 | (ram, 0xcab96a, 8) = indirect((ram, 0xcab96a, 8), (const, 0xb8, 4)) | (ram, 0xcab96a, 8) | (ram, 0xcab96a, 8), (const, 0xb8, 4) | inferred |
| 142 | 0x659324 | (ram, 0xcab972, 8) = indirect((ram, 0xcab972, 8), (const, 0xb8, 4)) | (ram, 0xcab972, 8) | (ram, 0xcab972, 8), (const, 0xb8, 4) | inferred |
| 143 | 0x659324 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xb8, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xb8, 4) | inferred |
| 144 | 0x659324 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xb8, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xb8, 4) | inferred |
| 145 | 0x659324 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0xb8, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0xb8, 4) | inferred |
| 146 | 0x659324 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0xb8, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0xb8, 4) | inferred |
| 147 | 0x659324 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0xb8, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0xb8, 4) | inferred |
| 148 | 0x659324 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0xb8, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0xb8, 4) | inferred |
| 149 | 0x659324 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0xb8, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0xb8, 4) | inferred |
| 150 | 0x659324 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0xb8, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0xb8, 4) | inferred |
| 151 | 0x659324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 152 | 0x659324 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xcab5f8, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xcab5f8, 8) | inferred |
| 153 | 0x659330 | (ram, 0xcab940, 2) = copy((const, 0x0, 2)) | (ram, 0xcab940, 2) | (const, 0x0, 2) | inferred |
| 154 | 0x659334 | (ram, 0x32f010, 8)() |  | (ram, 0x32f010, 8) | inferred |
| 155 | 0x659334 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0xc1, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0xc1, 4) | inferred |
| 156 | 0x659334 | (ram, 0xcab858, 8) = indirect((ram, 0xcab858, 8), (const, 0xc1, 4)) | (ram, 0xcab858, 8) | (ram, 0xcab858, 8), (const, 0xc1, 4) | inferred |
| 157 | 0x659334 | (ram, 0xcab860, 8) = indirect((ram, 0xcab860, 8), (const, 0xc1, 4)) | (ram, 0xcab860, 8) | (ram, 0xcab860, 8), (const, 0xc1, 4) | inferred |
| 158 | 0x659334 | (ram, 0xcab868, 8) = indirect((ram, 0xcab868, 8), (const, 0xc1, 4)) | (ram, 0xcab868, 8) | (ram, 0xcab868, 8), (const, 0xc1, 4) | inferred |
| 159 | 0x659334 | (ram, 0xcab870, 4) = indirect((ram, 0xcab870, 4), (const, 0xc1, 4)) | (ram, 0xcab870, 4) | (ram, 0xcab870, 4), (const, 0xc1, 4) | inferred |
| 160 | 0x659334 | (ram, 0xcab874, 2) = indirect((ram, 0xcab874, 2), (const, 0xc1, 4)) | (ram, 0xcab874, 2) | (ram, 0xcab874, 2), (const, 0xc1, 4) | inferred |
| 161 | 0x659334 | (ram, 0xcab876, 1) = indirect((ram, 0xcab876, 1), (const, 0xc1, 4)) | (ram, 0xcab876, 1) | (ram, 0xcab876, 1), (const, 0xc1, 4) | inferred |
| 162 | 0x659334 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0xc1, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0xc1, 4) | inferred |
| 163 | 0x659334 | (ram, 0xcab880, 8) = indirect((ram, 0xcab880, 8), (const, 0xc1, 4)) | (ram, 0xcab880, 8) | (ram, 0xcab880, 8), (const, 0xc1, 4) | inferred |
| 164 | 0x659334 | (ram, 0xcab888, 8) = indirect((ram, 0xcab888, 8), (const, 0xc1, 4)) | (ram, 0xcab888, 8) | (ram, 0xcab888, 8), (const, 0xc1, 4) | inferred |
| 165 | 0x659334 | (ram, 0xcab890, 8) = indirect((ram, 0xcab890, 8), (const, 0xc1, 4)) | (ram, 0xcab890, 8) | (ram, 0xcab890, 8), (const, 0xc1, 4) | inferred |
| 166 | 0x659334 | (ram, 0xcab898, 4) = indirect((ram, 0xcab898, 4), (const, 0xc1, 4)) | (ram, 0xcab898, 4) | (ram, 0xcab898, 4), (const, 0xc1, 4) | inferred |
| 167 | 0x659334 | (ram, 0xcab89c, 2) = indirect((ram, 0xcab89c, 2), (const, 0xc1, 4)) | (ram, 0xcab89c, 2) | (ram, 0xcab89c, 2), (const, 0xc1, 4) | inferred |
| 168 | 0x659334 | (ram, 0xcab89e, 1) = indirect((ram, 0xcab89e, 1), (const, 0xc1, 4)) | (ram, 0xcab89e, 1) | (ram, 0xcab89e, 1), (const, 0xc1, 4) | inferred |
| 169 | 0x659334 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0xc1, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0xc1, 4) | inferred |
| 170 | 0x659334 | (ram, 0xcab8a8, 8) = indirect((ram, 0xcab8a8, 8), (const, 0xc1, 4)) | (ram, 0xcab8a8, 8) | (ram, 0xcab8a8, 8), (const, 0xc1, 4) | inferred |
| 171 | 0x659334 | (ram, 0xcab8b0, 8) = indirect((ram, 0xcab8b0, 8), (const, 0xc1, 4)) | (ram, 0xcab8b0, 8) | (ram, 0xcab8b0, 8), (const, 0xc1, 4) | inferred |
| 172 | 0x659334 | (ram, 0xcab8b8, 8) = indirect((ram, 0xcab8b8, 8), (const, 0xc1, 4)) | (ram, 0xcab8b8, 8) | (ram, 0xcab8b8, 8), (const, 0xc1, 4) | inferred |
| 173 | 0x659334 | (ram, 0xcab8c0, 4) = indirect((ram, 0xcab8c0, 4), (const, 0xc1, 4)) | (ram, 0xcab8c0, 4) | (ram, 0xcab8c0, 4), (const, 0xc1, 4) | inferred |
| 174 | 0x659334 | (ram, 0xcab8c4, 2) = indirect((ram, 0xcab8c4, 2), (const, 0xc1, 4)) | (ram, 0xcab8c4, 2) | (ram, 0xcab8c4, 2), (const, 0xc1, 4) | inferred |
| 175 | 0x659334 | (ram, 0xcab8c6, 1) = indirect((ram, 0xcab8c6, 1), (const, 0xc1, 4)) | (ram, 0xcab8c6, 1) | (ram, 0xcab8c6, 1), (const, 0xc1, 4) | inferred |
| 176 | 0x659334 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0xc1, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0xc1, 4) | inferred |
| 177 | 0x659334 | (ram, 0xcab8d0, 8) = indirect((ram, 0xcab8d0, 8), (const, 0xc1, 4)) | (ram, 0xcab8d0, 8) | (ram, 0xcab8d0, 8), (const, 0xc1, 4) | inferred |
| 178 | 0x659334 | (ram, 0xcab8d8, 8) = indirect((ram, 0xcab8d8, 8), (const, 0xc1, 4)) | (ram, 0xcab8d8, 8) | (ram, 0xcab8d8, 8), (const, 0xc1, 4) | inferred |
| 179 | 0x659334 | (ram, 0xcab8e0, 8) = indirect((ram, 0xcab8e0, 8), (const, 0xc1, 4)) | (ram, 0xcab8e0, 8) | (ram, 0xcab8e0, 8), (const, 0xc1, 4) | inferred |
| 180 | 0x659334 | (ram, 0xcab8e8, 4) = indirect((ram, 0xcab8e8, 4), (const, 0xc1, 4)) | (ram, 0xcab8e8, 4) | (ram, 0xcab8e8, 4), (const, 0xc1, 4) | inferred |
| 181 | 0x659334 | (ram, 0xcab8ec, 2) = indirect((ram, 0xcab8ec, 2), (const, 0xc1, 4)) | (ram, 0xcab8ec, 2) | (ram, 0xcab8ec, 2), (const, 0xc1, 4) | inferred |
| 182 | 0x659334 | (ram, 0xcab8ee, 1) = indirect((ram, 0xcab8ee, 1), (const, 0xc1, 4)) | (ram, 0xcab8ee, 1) | (ram, 0xcab8ee, 1), (const, 0xc1, 4) | inferred |
| 183 | 0x659334 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0xc1, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0xc1, 4) | inferred |
| 184 | 0x659334 | (ram, 0xcab8f8, 8) = indirect((ram, 0xcab8f8, 8), (const, 0xc1, 4)) | (ram, 0xcab8f8, 8) | (ram, 0xcab8f8, 8), (const, 0xc1, 4) | inferred |
| 185 | 0x659334 | (ram, 0xcab900, 8) = indirect((ram, 0xcab900, 8), (const, 0xc1, 4)) | (ram, 0xcab900, 8) | (ram, 0xcab900, 8), (const, 0xc1, 4) | inferred |
| 186 | 0x659334 | (ram, 0xcab908, 8) = indirect((ram, 0xcab908, 8), (const, 0xc1, 4)) | (ram, 0xcab908, 8) | (ram, 0xcab908, 8), (const, 0xc1, 4) | inferred |
| 187 | 0x659334 | (ram, 0xcab910, 4) = indirect((ram, 0xcab910, 4), (const, 0xc1, 4)) | (ram, 0xcab910, 4) | (ram, 0xcab910, 4), (const, 0xc1, 4) | inferred |
| 188 | 0x659334 | (ram, 0xcab914, 2) = indirect((ram, 0xcab914, 2), (const, 0xc1, 4)) | (ram, 0xcab914, 2) | (ram, 0xcab914, 2), (const, 0xc1, 4) | inferred |
| 189 | 0x659334 | (ram, 0xcab916, 1) = indirect((ram, 0xcab916, 1), (const, 0xc1, 4)) | (ram, 0xcab916, 1) | (ram, 0xcab916, 1), (const, 0xc1, 4) | inferred |
| 190 | 0x659334 | (ram, 0xcab918, 2) = indirect((ram, 0xcab918, 2), (const, 0xc1, 4)) | (ram, 0xcab918, 2) | (ram, 0xcab918, 2), (const, 0xc1, 4) | inferred |
| 191 | 0x659334 | (ram, 0xcab920, 8) = indirect((ram, 0xcab920, 8), (const, 0xc1, 4)) | (ram, 0xcab920, 8) | (ram, 0xcab920, 8), (const, 0xc1, 4) | inferred |
| 192 | 0x659334 | (ram, 0xcab928, 8) = indirect((ram, 0xcab928, 8), (const, 0xc1, 4)) | (ram, 0xcab928, 8) | (ram, 0xcab928, 8), (const, 0xc1, 4) | inferred |
| 193 | 0x659334 | (ram, 0xcab930, 8) = indirect((ram, 0xcab930, 8), (const, 0xc1, 4)) | (ram, 0xcab930, 8) | (ram, 0xcab930, 8), (const, 0xc1, 4) | inferred |
| 194 | 0x659334 | (ram, 0xcab938, 4) = indirect((ram, 0xcab938, 4), (const, 0xc1, 4)) | (ram, 0xcab938, 4) | (ram, 0xcab938, 4), (const, 0xc1, 4) | inferred |
| 195 | 0x659334 | (ram, 0xcab93c, 2) = indirect((ram, 0xcab93c, 2), (const, 0xc1, 4)) | (ram, 0xcab93c, 2) | (ram, 0xcab93c, 2), (const, 0xc1, 4) | inferred |
| 196 | 0x659334 | (ram, 0xcab93e, 1) = indirect((ram, 0xcab93e, 1), (const, 0xc1, 4)) | (ram, 0xcab93e, 1) | (ram, 0xcab93e, 1), (const, 0xc1, 4) | inferred |
| 197 | 0x659334 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xc1, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xc1, 4) | inferred |
| 198 | 0x659334 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xc1, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xc1, 4) | inferred |
| 199 | 0x659334 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xc1, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xc1, 4) | inferred |
| 200 | 0x659334 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xc1, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xc1, 4) | inferred |
| 201 | 0x659334 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xc1, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xc1, 4) | inferred |
| 202 | 0x659334 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xc1, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xc1, 4) | inferred |
| 203 | 0x659334 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xc1, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xc1, 4) | inferred |
| 204 | 0x659334 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xc1, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xc1, 4) | inferred |
| 205 | 0x659334 | (ram, 0xcab96a, 8) = indirect((ram, 0xcab96a, 8), (const, 0xc1, 4)) | (ram, 0xcab96a, 8) | (ram, 0xcab96a, 8), (const, 0xc1, 4) | inferred |
| 206 | 0x659334 | (ram, 0xcab972, 8) = indirect((ram, 0xcab972, 8), (const, 0xc1, 4)) | (ram, 0xcab972, 8) | (ram, 0xcab972, 8), (const, 0xc1, 4) | inferred |
| 207 | 0x659334 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xc1, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xc1, 4) | inferred |
| 208 | 0x659334 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xc1, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xc1, 4) | inferred |
| 209 | 0x659334 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0xc1, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0xc1, 4) | inferred |
| 210 | 0x659334 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0xc1, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0xc1, 4) | inferred |
| 211 | 0x659334 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0xc1, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0xc1, 4) | inferred |
| 212 | 0x659334 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0xc1, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0xc1, 4) | inferred |
| 213 | 0x659334 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0xc1, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0xc1, 4) | inferred |
| 214 | 0x659334 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0xc1, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0xc1, 4) | inferred |
| 215 | 0x659334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 216 | 0x659348 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 217 | 0x65934c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x65934c | (ram, 0xcab850, 2) = phi((ram, 0xcab850, 2), (ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (ram, 0xcab850, 2) | inferred |
| 219 | 0x65934c | (ram, 0xcab858, 8) = phi((ram, 0xcab858, 8), (ram, 0xcab858, 8)) | (ram, 0xcab858, 8) | (ram, 0xcab858, 8), (ram, 0xcab858, 8) | inferred |
| 220 | 0x65934c | (ram, 0xcab860, 8) = phi((ram, 0xcab860, 8), (ram, 0xcab860, 8)) | (ram, 0xcab860, 8) | (ram, 0xcab860, 8), (ram, 0xcab860, 8) | inferred |
| 221 | 0x65934c | (ram, 0xcab868, 8) = phi((ram, 0xcab868, 8), (ram, 0xcab868, 8)) | (ram, 0xcab868, 8) | (ram, 0xcab868, 8), (ram, 0xcab868, 8) | inferred |
| 222 | 0x65934c | (ram, 0xcab870, 4) = phi((ram, 0xcab870, 4), (ram, 0xcab870, 4)) | (ram, 0xcab870, 4) | (ram, 0xcab870, 4), (ram, 0xcab870, 4) | inferred |
| 223 | 0x65934c | (ram, 0xcab874, 2) = phi((ram, 0xcab874, 2), (ram, 0xcab874, 2)) | (ram, 0xcab874, 2) | (ram, 0xcab874, 2), (ram, 0xcab874, 2) | inferred |
| 224 | 0x65934c | (ram, 0xcab876, 1) = phi((ram, 0xcab876, 1), (ram, 0xcab876, 1)) | (ram, 0xcab876, 1) | (ram, 0xcab876, 1), (ram, 0xcab876, 1) | inferred |
| 225 | 0x65934c | (ram, 0xcab878, 2) = phi((ram, 0xcab878, 2), (ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (ram, 0xcab878, 2) | inferred |
| 226 | 0x65934c | (ram, 0xcab880, 8) = phi((ram, 0xcab880, 8), (ram, 0xcab880, 8)) | (ram, 0xcab880, 8) | (ram, 0xcab880, 8), (ram, 0xcab880, 8) | inferred |
| 227 | 0x65934c | (ram, 0xcab888, 8) = phi((ram, 0xcab888, 8), (ram, 0xcab888, 8)) | (ram, 0xcab888, 8) | (ram, 0xcab888, 8), (ram, 0xcab888, 8) | inferred |
| 228 | 0x65934c | (ram, 0xcab890, 8) = phi((ram, 0xcab890, 8), (ram, 0xcab890, 8)) | (ram, 0xcab890, 8) | (ram, 0xcab890, 8), (ram, 0xcab890, 8) | inferred |
| 229 | 0x65934c | (ram, 0xcab898, 4) = phi((ram, 0xcab898, 4), (ram, 0xcab898, 4)) | (ram, 0xcab898, 4) | (ram, 0xcab898, 4), (ram, 0xcab898, 4) | inferred |
| 230 | 0x65934c | (ram, 0xcab89c, 2) = phi((ram, 0xcab89c, 2), (ram, 0xcab89c, 2)) | (ram, 0xcab89c, 2) | (ram, 0xcab89c, 2), (ram, 0xcab89c, 2) | inferred |
| 231 | 0x65934c | (ram, 0xcab89e, 1) = phi((ram, 0xcab89e, 1), (ram, 0xcab89e, 1)) | (ram, 0xcab89e, 1) | (ram, 0xcab89e, 1), (ram, 0xcab89e, 1) | inferred |
| 232 | 0x65934c | (ram, 0xcab8a0, 2) = phi((ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2) | inferred |
| 233 | 0x65934c | (ram, 0xcab8a8, 8) = phi((ram, 0xcab8a8, 8), (ram, 0xcab8a8, 8)) | (ram, 0xcab8a8, 8) | (ram, 0xcab8a8, 8), (ram, 0xcab8a8, 8) | inferred |
| 234 | 0x65934c | (ram, 0xcab8b0, 8) = phi((ram, 0xcab8b0, 8), (ram, 0xcab8b0, 8)) | (ram, 0xcab8b0, 8) | (ram, 0xcab8b0, 8), (ram, 0xcab8b0, 8) | inferred |
| 235 | 0x65934c | (ram, 0xcab8b8, 8) = phi((ram, 0xcab8b8, 8), (ram, 0xcab8b8, 8)) | (ram, 0xcab8b8, 8) | (ram, 0xcab8b8, 8), (ram, 0xcab8b8, 8) | inferred |
| 236 | 0x65934c | (ram, 0xcab8c0, 4) = phi((ram, 0xcab8c0, 4), (ram, 0xcab8c0, 4)) | (ram, 0xcab8c0, 4) | (ram, 0xcab8c0, 4), (ram, 0xcab8c0, 4) | inferred |
| 237 | 0x65934c | (ram, 0xcab8c4, 2) = phi((ram, 0xcab8c4, 2), (ram, 0xcab8c4, 2)) | (ram, 0xcab8c4, 2) | (ram, 0xcab8c4, 2), (ram, 0xcab8c4, 2) | inferred |
| 238 | 0x65934c | (ram, 0xcab8c6, 1) = phi((ram, 0xcab8c6, 1), (ram, 0xcab8c6, 1)) | (ram, 0xcab8c6, 1) | (ram, 0xcab8c6, 1), (ram, 0xcab8c6, 1) | inferred |
| 239 | 0x65934c | (ram, 0xcab8c8, 2) = phi((ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2) | inferred |
| 240 | 0x65934c | (ram, 0xcab8d0, 8) = phi((ram, 0xcab8d0, 8), (ram, 0xcab8d0, 8)) | (ram, 0xcab8d0, 8) | (ram, 0xcab8d0, 8), (ram, 0xcab8d0, 8) | inferred |
| 241 | 0x65934c | (ram, 0xcab8d8, 8) = phi((ram, 0xcab8d8, 8), (ram, 0xcab8d8, 8)) | (ram, 0xcab8d8, 8) | (ram, 0xcab8d8, 8), (ram, 0xcab8d8, 8) | inferred |
| 242 | 0x65934c | (ram, 0xcab8e0, 8) = phi((ram, 0xcab8e0, 8), (ram, 0xcab8e0, 8)) | (ram, 0xcab8e0, 8) | (ram, 0xcab8e0, 8), (ram, 0xcab8e0, 8) | inferred |
| 243 | 0x65934c | (ram, 0xcab8e8, 4) = phi((ram, 0xcab8e8, 4), (ram, 0xcab8e8, 4)) | (ram, 0xcab8e8, 4) | (ram, 0xcab8e8, 4), (ram, 0xcab8e8, 4) | inferred |
| 244 | 0x65934c | (ram, 0xcab8ec, 2) = phi((ram, 0xcab8ec, 2), (ram, 0xcab8ec, 2)) | (ram, 0xcab8ec, 2) | (ram, 0xcab8ec, 2), (ram, 0xcab8ec, 2) | inferred |
| 245 | 0x65934c | (ram, 0xcab8ee, 1) = phi((ram, 0xcab8ee, 1), (ram, 0xcab8ee, 1)) | (ram, 0xcab8ee, 1) | (ram, 0xcab8ee, 1), (ram, 0xcab8ee, 1) | inferred |
| 246 | 0x65934c | (ram, 0xcab8f0, 2) = phi((ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2) | inferred |
| 247 | 0x65934c | (ram, 0xcab8f8, 8) = phi((ram, 0xcab8f8, 8), (ram, 0xcab8f8, 8)) | (ram, 0xcab8f8, 8) | (ram, 0xcab8f8, 8), (ram, 0xcab8f8, 8) | inferred |
| 248 | 0x65934c | (ram, 0xcab900, 8) = phi((ram, 0xcab900, 8), (ram, 0xcab900, 8)) | (ram, 0xcab900, 8) | (ram, 0xcab900, 8), (ram, 0xcab900, 8) | inferred |
| 249 | 0x65934c | (ram, 0xcab908, 8) = phi((ram, 0xcab908, 8), (ram, 0xcab908, 8)) | (ram, 0xcab908, 8) | (ram, 0xcab908, 8), (ram, 0xcab908, 8) | inferred |
| 250 | 0x65934c | (ram, 0xcab910, 4) = phi((ram, 0xcab910, 4), (ram, 0xcab910, 4)) | (ram, 0xcab910, 4) | (ram, 0xcab910, 4), (ram, 0xcab910, 4) | inferred |
| 251 | 0x65934c | (ram, 0xcab914, 2) = phi((ram, 0xcab914, 2), (ram, 0xcab914, 2)) | (ram, 0xcab914, 2) | (ram, 0xcab914, 2), (ram, 0xcab914, 2) | inferred |
| 252 | 0x65934c | (ram, 0xcab916, 1) = phi((ram, 0xcab916, 1), (ram, 0xcab916, 1)) | (ram, 0xcab916, 1) | (ram, 0xcab916, 1), (ram, 0xcab916, 1) | inferred |
| 253 | 0x65934c | (ram, 0xcab918, 2) = phi((ram, 0xcab918, 2), (ram, 0xcab918, 2)) | (ram, 0xcab918, 2) | (ram, 0xcab918, 2), (ram, 0xcab918, 2) | inferred |
| 254 | 0x65934c | (ram, 0xcab920, 8) = phi((ram, 0xcab920, 8), (ram, 0xcab920, 8)) | (ram, 0xcab920, 8) | (ram, 0xcab920, 8), (ram, 0xcab920, 8) | inferred |
| 255 | 0x65934c | (ram, 0xcab928, 8) = phi((ram, 0xcab928, 8), (ram, 0xcab928, 8)) | (ram, 0xcab928, 8) | (ram, 0xcab928, 8), (ram, 0xcab928, 8) | inferred |
| 256 | 0x65934c | (ram, 0xcab930, 8) = phi((ram, 0xcab930, 8), (ram, 0xcab930, 8)) | (ram, 0xcab930, 8) | (ram, 0xcab930, 8), (ram, 0xcab930, 8) | inferred |
| 257 | 0x65934c | (ram, 0xcab938, 4) = phi((ram, 0xcab938, 4), (ram, 0xcab938, 4)) | (ram, 0xcab938, 4) | (ram, 0xcab938, 4), (ram, 0xcab938, 4) | inferred |
| 258 | 0x65934c | (ram, 0xcab93c, 2) = phi((ram, 0xcab93c, 2), (ram, 0xcab93c, 2)) | (ram, 0xcab93c, 2) | (ram, 0xcab93c, 2), (ram, 0xcab93c, 2) | inferred |
| 259 | 0x65934c | (ram, 0xcab93e, 1) = phi((ram, 0xcab93e, 1), (ram, 0xcab93e, 1)) | (ram, 0xcab93e, 1) | (ram, 0xcab93e, 1), (ram, 0xcab93e, 1) | inferred |
| 260 | 0x65934c | (ram, 0xcab940, 2) = phi((ram, 0xcab940, 2), (ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (ram, 0xcab940, 2) | inferred |
| 261 | 0x65934c | (ram, 0xcab948, 8) = phi((ram, 0xcab948, 8), (ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (ram, 0xcab948, 8) | inferred |
| 262 | 0x65934c | (ram, 0xcab950, 8) = phi((ram, 0xcab950, 8), (ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (ram, 0xcab950, 8) | inferred |
| 263 | 0x65934c | (ram, 0xcab958, 2) = phi((ram, 0xcab958, 2), (ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (ram, 0xcab958, 2) | inferred |
| 264 | 0x65934c | (ram, 0xcab95a, 2) = phi((ram, 0xcab95a, 2), (ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (ram, 0xcab95a, 2) | inferred |
| 265 | 0x65934c | (ram, 0xcab960, 8) = phi((ram, 0xcab960, 8), (ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (ram, 0xcab960, 8) | inferred |
| 266 | 0x65934c | (ram, 0xcab968, 1) = phi((ram, 0xcab968, 1), (ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (ram, 0xcab968, 1) | inferred |
| 267 | 0x65934c | (ram, 0xcab969, 1) = phi((ram, 0xcab969, 1), (ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (ram, 0xcab969, 1) | inferred |
| 268 | 0x65934c | (ram, 0xcab96a, 8) = phi((ram, 0xcab96a, 8), (ram, 0xcab96a, 8)) | (ram, 0xcab96a, 8) | (ram, 0xcab96a, 8), (ram, 0xcab96a, 8) | inferred |
| 269 | 0x65934c | (ram, 0xcab972, 8) = phi((ram, 0xcab972, 8), (ram, 0xcab972, 8)) | (ram, 0xcab972, 8) | (ram, 0xcab972, 8), (ram, 0xcab972, 8) | inferred |
| 270 | 0x65934c | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1) | inferred |
| 271 | 0x65934c | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 272 | 0x65934c | (ram, 0xcab97e, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | inferred |
| 273 | 0x65934c | (ram, 0xcab980, 4) = phi((ram, 0xcab980, 4), (ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (ram, 0xcab980, 4) | inferred |
| 274 | 0x65934c | (ram, 0xcab984, 2) = phi((ram, 0xcab984, 2), (ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (ram, 0xcab984, 2) | inferred |
| 275 | 0x65934c | (ram, 0xcab986, 2) = phi((ram, 0xcab986, 2), (ram, 0xcab986, 2)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (ram, 0xcab986, 2) | inferred |
| 276 | 0x65934c | (ram, 0xcab988, 2) = phi((ram, 0xcab988, 2), (ram, 0xcab988, 2)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (ram, 0xcab988, 2) | inferred |
| 277 | 0x65934c | (ram, 0xcab98a, 2) = phi((ram, 0xcab98a, 2), (ram, 0xcab98a, 2)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (ram, 0xcab98a, 2) | inferred |
| 278 | 0x65934c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 279 | 0x65934c | (unique, 0x10000033, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000033, 4) | (ram, 0xcdc558, 4) | inferred |
| 280 | 0x659358 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0xbb8, 4), (const, 0x1b58, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0xbb8, 4), (const, 0x1b58, 4) | inferred |
| 281 | 0x659358 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0xcf, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0xcf, 4) | inferred |
| 282 | 0x659358 | (ram, 0xcab858, 8) = indirect((ram, 0xcab858, 8), (const, 0xcf, 4)) | (ram, 0xcab858, 8) | (ram, 0xcab858, 8), (const, 0xcf, 4) | inferred |
| 283 | 0x659358 | (ram, 0xcab860, 8) = indirect((ram, 0xcab860, 8), (const, 0xcf, 4)) | (ram, 0xcab860, 8) | (ram, 0xcab860, 8), (const, 0xcf, 4) | inferred |
| 284 | 0x659358 | (ram, 0xcab868, 8) = indirect((ram, 0xcab868, 8), (const, 0xcf, 4)) | (ram, 0xcab868, 8) | (ram, 0xcab868, 8), (const, 0xcf, 4) | inferred |
| 285 | 0x659358 | (ram, 0xcab870, 4) = indirect((ram, 0xcab870, 4), (const, 0xcf, 4)) | (ram, 0xcab870, 4) | (ram, 0xcab870, 4), (const, 0xcf, 4) | inferred |
| 286 | 0x659358 | (ram, 0xcab874, 2) = indirect((ram, 0xcab874, 2), (const, 0xcf, 4)) | (ram, 0xcab874, 2) | (ram, 0xcab874, 2), (const, 0xcf, 4) | inferred |
| 287 | 0x659358 | (ram, 0xcab876, 1) = indirect((ram, 0xcab876, 1), (const, 0xcf, 4)) | (ram, 0xcab876, 1) | (ram, 0xcab876, 1), (const, 0xcf, 4) | inferred |
| 288 | 0x659358 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0xcf, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0xcf, 4) | inferred |
| 289 | 0x659358 | (ram, 0xcab880, 8) = indirect((ram, 0xcab880, 8), (const, 0xcf, 4)) | (ram, 0xcab880, 8) | (ram, 0xcab880, 8), (const, 0xcf, 4) | inferred |
| 290 | 0x659358 | (ram, 0xcab888, 8) = indirect((ram, 0xcab888, 8), (const, 0xcf, 4)) | (ram, 0xcab888, 8) | (ram, 0xcab888, 8), (const, 0xcf, 4) | inferred |
| 291 | 0x659358 | (ram, 0xcab890, 8) = indirect((ram, 0xcab890, 8), (const, 0xcf, 4)) | (ram, 0xcab890, 8) | (ram, 0xcab890, 8), (const, 0xcf, 4) | inferred |
| 292 | 0x659358 | (ram, 0xcab898, 4) = indirect((ram, 0xcab898, 4), (const, 0xcf, 4)) | (ram, 0xcab898, 4) | (ram, 0xcab898, 4), (const, 0xcf, 4) | inferred |
| 293 | 0x659358 | (ram, 0xcab89c, 2) = indirect((ram, 0xcab89c, 2), (const, 0xcf, 4)) | (ram, 0xcab89c, 2) | (ram, 0xcab89c, 2), (const, 0xcf, 4) | inferred |
| 294 | 0x659358 | (ram, 0xcab89e, 1) = indirect((ram, 0xcab89e, 1), (const, 0xcf, 4)) | (ram, 0xcab89e, 1) | (ram, 0xcab89e, 1), (const, 0xcf, 4) | inferred |
| 295 | 0x659358 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0xcf, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0xcf, 4) | inferred |
| 296 | 0x659358 | (ram, 0xcab8a8, 8) = indirect((ram, 0xcab8a8, 8), (const, 0xcf, 4)) | (ram, 0xcab8a8, 8) | (ram, 0xcab8a8, 8), (const, 0xcf, 4) | inferred |
| 297 | 0x659358 | (ram, 0xcab8b0, 8) = indirect((ram, 0xcab8b0, 8), (const, 0xcf, 4)) | (ram, 0xcab8b0, 8) | (ram, 0xcab8b0, 8), (const, 0xcf, 4) | inferred |
| 298 | 0x659358 | (ram, 0xcab8b8, 8) = indirect((ram, 0xcab8b8, 8), (const, 0xcf, 4)) | (ram, 0xcab8b8, 8) | (ram, 0xcab8b8, 8), (const, 0xcf, 4) | inferred |
| 299 | 0x659358 | (ram, 0xcab8c0, 4) = indirect((ram, 0xcab8c0, 4), (const, 0xcf, 4)) | (ram, 0xcab8c0, 4) | (ram, 0xcab8c0, 4), (const, 0xcf, 4) | inferred |
| 300 | 0x659358 | (ram, 0xcab8c4, 2) = indirect((ram, 0xcab8c4, 2), (const, 0xcf, 4)) | (ram, 0xcab8c4, 2) | (ram, 0xcab8c4, 2), (const, 0xcf, 4) | inferred |
| 301 | 0x659358 | (ram, 0xcab8c6, 1) = indirect((ram, 0xcab8c6, 1), (const, 0xcf, 4)) | (ram, 0xcab8c6, 1) | (ram, 0xcab8c6, 1), (const, 0xcf, 4) | inferred |
| 302 | 0x659358 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0xcf, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0xcf, 4) | inferred |
| 303 | 0x659358 | (ram, 0xcab8d0, 8) = indirect((ram, 0xcab8d0, 8), (const, 0xcf, 4)) | (ram, 0xcab8d0, 8) | (ram, 0xcab8d0, 8), (const, 0xcf, 4) | inferred |
| 304 | 0x659358 | (ram, 0xcab8d8, 8) = indirect((ram, 0xcab8d8, 8), (const, 0xcf, 4)) | (ram, 0xcab8d8, 8) | (ram, 0xcab8d8, 8), (const, 0xcf, 4) | inferred |
| 305 | 0x659358 | (ram, 0xcab8e0, 8) = indirect((ram, 0xcab8e0, 8), (const, 0xcf, 4)) | (ram, 0xcab8e0, 8) | (ram, 0xcab8e0, 8), (const, 0xcf, 4) | inferred |
| 306 | 0x659358 | (ram, 0xcab8e8, 4) = indirect((ram, 0xcab8e8, 4), (const, 0xcf, 4)) | (ram, 0xcab8e8, 4) | (ram, 0xcab8e8, 4), (const, 0xcf, 4) | inferred |
| 307 | 0x659358 | (ram, 0xcab8ec, 2) = indirect((ram, 0xcab8ec, 2), (const, 0xcf, 4)) | (ram, 0xcab8ec, 2) | (ram, 0xcab8ec, 2), (const, 0xcf, 4) | inferred |
| 308 | 0x659358 | (ram, 0xcab8ee, 1) = indirect((ram, 0xcab8ee, 1), (const, 0xcf, 4)) | (ram, 0xcab8ee, 1) | (ram, 0xcab8ee, 1), (const, 0xcf, 4) | inferred |
| 309 | 0x659358 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0xcf, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0xcf, 4) | inferred |
| 310 | 0x659358 | (ram, 0xcab8f8, 8) = indirect((ram, 0xcab8f8, 8), (const, 0xcf, 4)) | (ram, 0xcab8f8, 8) | (ram, 0xcab8f8, 8), (const, 0xcf, 4) | inferred |
| 311 | 0x659358 | (ram, 0xcab900, 8) = indirect((ram, 0xcab900, 8), (const, 0xcf, 4)) | (ram, 0xcab900, 8) | (ram, 0xcab900, 8), (const, 0xcf, 4) | inferred |
| 312 | 0x659358 | (ram, 0xcab908, 8) = indirect((ram, 0xcab908, 8), (const, 0xcf, 4)) | (ram, 0xcab908, 8) | (ram, 0xcab908, 8), (const, 0xcf, 4) | inferred |
| 313 | 0x659358 | (ram, 0xcab910, 4) = indirect((ram, 0xcab910, 4), (const, 0xcf, 4)) | (ram, 0xcab910, 4) | (ram, 0xcab910, 4), (const, 0xcf, 4) | inferred |
| 314 | 0x659358 | (ram, 0xcab914, 2) = indirect((ram, 0xcab914, 2), (const, 0xcf, 4)) | (ram, 0xcab914, 2) | (ram, 0xcab914, 2), (const, 0xcf, 4) | inferred |
| 315 | 0x659358 | (ram, 0xcab916, 1) = indirect((ram, 0xcab916, 1), (const, 0xcf, 4)) | (ram, 0xcab916, 1) | (ram, 0xcab916, 1), (const, 0xcf, 4) | inferred |
| 316 | 0x659358 | (ram, 0xcab918, 2) = indirect((ram, 0xcab918, 2), (const, 0xcf, 4)) | (ram, 0xcab918, 2) | (ram, 0xcab918, 2), (const, 0xcf, 4) | inferred |
| 317 | 0x659358 | (ram, 0xcab920, 8) = indirect((ram, 0xcab920, 8), (const, 0xcf, 4)) | (ram, 0xcab920, 8) | (ram, 0xcab920, 8), (const, 0xcf, 4) | inferred |
| 318 | 0x659358 | (ram, 0xcab928, 8) = indirect((ram, 0xcab928, 8), (const, 0xcf, 4)) | (ram, 0xcab928, 8) | (ram, 0xcab928, 8), (const, 0xcf, 4) | inferred |
| 319 | 0x659358 | (ram, 0xcab930, 8) = indirect((ram, 0xcab930, 8), (const, 0xcf, 4)) | (ram, 0xcab930, 8) | (ram, 0xcab930, 8), (const, 0xcf, 4) | inferred |
| 320 | 0x659358 | (ram, 0xcab938, 4) = indirect((ram, 0xcab938, 4), (const, 0xcf, 4)) | (ram, 0xcab938, 4) | (ram, 0xcab938, 4), (const, 0xcf, 4) | inferred |
| 321 | 0x659358 | (ram, 0xcab93c, 2) = indirect((ram, 0xcab93c, 2), (const, 0xcf, 4)) | (ram, 0xcab93c, 2) | (ram, 0xcab93c, 2), (const, 0xcf, 4) | inferred |
| 322 | 0x659358 | (ram, 0xcab93e, 1) = indirect((ram, 0xcab93e, 1), (const, 0xcf, 4)) | (ram, 0xcab93e, 1) | (ram, 0xcab93e, 1), (const, 0xcf, 4) | inferred |
| 323 | 0x659358 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xcf, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xcf, 4) | inferred |
| 324 | 0x659358 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xcf, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xcf, 4) | inferred |
| 325 | 0x659358 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xcf, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xcf, 4) | inferred |
| 326 | 0x659358 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xcf, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xcf, 4) | inferred |
| 327 | 0x659358 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xcf, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xcf, 4) | inferred |
| 328 | 0x659358 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xcf, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xcf, 4) | inferred |
| 329 | 0x659358 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xcf, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xcf, 4) | inferred |
| 330 | 0x659358 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xcf, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xcf, 4) | inferred |
| 331 | 0x659358 | (ram, 0xcab96a, 8) = indirect((ram, 0xcab96a, 8), (const, 0xcf, 4)) | (ram, 0xcab96a, 8) | (ram, 0xcab96a, 8), (const, 0xcf, 4) | inferred |
| 332 | 0x659358 | (ram, 0xcab972, 8) = indirect((ram, 0xcab972, 8), (const, 0xcf, 4)) | (ram, 0xcab972, 8) | (ram, 0xcab972, 8), (const, 0xcf, 4) | inferred |
| 333 | 0x659358 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xcf, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xcf, 4) | inferred |
| 334 | 0x659358 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xcf, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xcf, 4) | inferred |
| 335 | 0x659358 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0xcf, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0xcf, 4) | inferred |
| 336 | 0x659358 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0xcf, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0xcf, 4) | inferred |
| 337 | 0x659358 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0xcf, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0xcf, 4) | inferred |
| 338 | 0x659358 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0xcf, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0xcf, 4) | inferred |
| 339 | 0x659358 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0xcf, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0xcf, 4) | inferred |
| 340 | 0x659358 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0xcf, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0xcf, 4) | inferred |
| 341 | 0x659358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 342 | 0x65935c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x10000033, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x10000033, 4) | exact |
| 343 | 0x659360 | (unique, 0x1000003f, 8) = (unique, 0x10000037, 8) + (register, 0x40a0, 8) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (register, 0x40a0, 8) | exact |
| 344 | 0x659360 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 345 | 0x659360 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0xdc, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0xdc, 4) | inferred |
| 346 | 0x659360 | (ram, 0xcab858, 8) = indirect((ram, 0xcab858, 8), (const, 0xdc, 4)) | (ram, 0xcab858, 8) | (ram, 0xcab858, 8), (const, 0xdc, 4) | inferred |
| 347 | 0x659360 | (ram, 0xcab860, 8) = indirect((ram, 0xcab860, 8), (const, 0xdc, 4)) | (ram, 0xcab860, 8) | (ram, 0xcab860, 8), (const, 0xdc, 4) | inferred |
| 348 | 0x659360 | (ram, 0xcab868, 8) = indirect((ram, 0xcab868, 8), (const, 0xdc, 4)) | (ram, 0xcab868, 8) | (ram, 0xcab868, 8), (const, 0xdc, 4) | inferred |
| 349 | 0x659360 | (ram, 0xcab870, 4) = indirect((ram, 0xcab870, 4), (const, 0xdc, 4)) | (ram, 0xcab870, 4) | (ram, 0xcab870, 4), (const, 0xdc, 4) | inferred |
| 350 | 0x659360 | (ram, 0xcab874, 2) = indirect((ram, 0xcab874, 2), (const, 0xdc, 4)) | (ram, 0xcab874, 2) | (ram, 0xcab874, 2), (const, 0xdc, 4) | inferred |
| 351 | 0x659360 | (ram, 0xcab876, 1) = indirect((ram, 0xcab876, 1), (const, 0xdc, 4)) | (ram, 0xcab876, 1) | (ram, 0xcab876, 1), (const, 0xdc, 4) | inferred |
| 352 | 0x659360 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0xdc, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0xdc, 4) | inferred |
| 353 | 0x659360 | (ram, 0xcab880, 8) = indirect((ram, 0xcab880, 8), (const, 0xdc, 4)) | (ram, 0xcab880, 8) | (ram, 0xcab880, 8), (const, 0xdc, 4) | inferred |
| 354 | 0x659360 | (ram, 0xcab888, 8) = indirect((ram, 0xcab888, 8), (const, 0xdc, 4)) | (ram, 0xcab888, 8) | (ram, 0xcab888, 8), (const, 0xdc, 4) | inferred |
| 355 | 0x659360 | (ram, 0xcab890, 8) = indirect((ram, 0xcab890, 8), (const, 0xdc, 4)) | (ram, 0xcab890, 8) | (ram, 0xcab890, 8), (const, 0xdc, 4) | inferred |
| 356 | 0x659360 | (ram, 0xcab898, 4) = indirect((ram, 0xcab898, 4), (const, 0xdc, 4)) | (ram, 0xcab898, 4) | (ram, 0xcab898, 4), (const, 0xdc, 4) | inferred |
| 357 | 0x659360 | (ram, 0xcab89c, 2) = indirect((ram, 0xcab89c, 2), (const, 0xdc, 4)) | (ram, 0xcab89c, 2) | (ram, 0xcab89c, 2), (const, 0xdc, 4) | inferred |
| 358 | 0x659360 | (ram, 0xcab89e, 1) = indirect((ram, 0xcab89e, 1), (const, 0xdc, 4)) | (ram, 0xcab89e, 1) | (ram, 0xcab89e, 1), (const, 0xdc, 4) | inferred |
| 359 | 0x659360 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0xdc, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0xdc, 4) | inferred |
| 360 | 0x659360 | (ram, 0xcab8a8, 8) = indirect((ram, 0xcab8a8, 8), (const, 0xdc, 4)) | (ram, 0xcab8a8, 8) | (ram, 0xcab8a8, 8), (const, 0xdc, 4) | inferred |
| 361 | 0x659360 | (ram, 0xcab8b0, 8) = indirect((ram, 0xcab8b0, 8), (const, 0xdc, 4)) | (ram, 0xcab8b0, 8) | (ram, 0xcab8b0, 8), (const, 0xdc, 4) | inferred |
| 362 | 0x659360 | (ram, 0xcab8b8, 8) = indirect((ram, 0xcab8b8, 8), (const, 0xdc, 4)) | (ram, 0xcab8b8, 8) | (ram, 0xcab8b8, 8), (const, 0xdc, 4) | inferred |
| 363 | 0x659360 | (ram, 0xcab8c0, 4) = indirect((ram, 0xcab8c0, 4), (const, 0xdc, 4)) | (ram, 0xcab8c0, 4) | (ram, 0xcab8c0, 4), (const, 0xdc, 4) | inferred |
| 364 | 0x659360 | (ram, 0xcab8c4, 2) = indirect((ram, 0xcab8c4, 2), (const, 0xdc, 4)) | (ram, 0xcab8c4, 2) | (ram, 0xcab8c4, 2), (const, 0xdc, 4) | inferred |
| 365 | 0x659360 | (ram, 0xcab8c6, 1) = indirect((ram, 0xcab8c6, 1), (const, 0xdc, 4)) | (ram, 0xcab8c6, 1) | (ram, 0xcab8c6, 1), (const, 0xdc, 4) | inferred |
| 366 | 0x659360 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0xdc, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0xdc, 4) | inferred |
| 367 | 0x659360 | (ram, 0xcab8d0, 8) = indirect((ram, 0xcab8d0, 8), (const, 0xdc, 4)) | (ram, 0xcab8d0, 8) | (ram, 0xcab8d0, 8), (const, 0xdc, 4) | inferred |
| 368 | 0x659360 | (ram, 0xcab8d8, 8) = indirect((ram, 0xcab8d8, 8), (const, 0xdc, 4)) | (ram, 0xcab8d8, 8) | (ram, 0xcab8d8, 8), (const, 0xdc, 4) | inferred |
| 369 | 0x659360 | (ram, 0xcab8e0, 8) = indirect((ram, 0xcab8e0, 8), (const, 0xdc, 4)) | (ram, 0xcab8e0, 8) | (ram, 0xcab8e0, 8), (const, 0xdc, 4) | inferred |
| 370 | 0x659360 | (ram, 0xcab8e8, 4) = indirect((ram, 0xcab8e8, 4), (const, 0xdc, 4)) | (ram, 0xcab8e8, 4) | (ram, 0xcab8e8, 4), (const, 0xdc, 4) | inferred |
| 371 | 0x659360 | (ram, 0xcab8ec, 2) = indirect((ram, 0xcab8ec, 2), (const, 0xdc, 4)) | (ram, 0xcab8ec, 2) | (ram, 0xcab8ec, 2), (const, 0xdc, 4) | inferred |
| 372 | 0x659360 | (ram, 0xcab8ee, 1) = indirect((ram, 0xcab8ee, 1), (const, 0xdc, 4)) | (ram, 0xcab8ee, 1) | (ram, 0xcab8ee, 1), (const, 0xdc, 4) | inferred |
| 373 | 0x659360 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0xdc, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0xdc, 4) | inferred |
| 374 | 0x659360 | (ram, 0xcab8f8, 8) = indirect((ram, 0xcab8f8, 8), (const, 0xdc, 4)) | (ram, 0xcab8f8, 8) | (ram, 0xcab8f8, 8), (const, 0xdc, 4) | inferred |
| 375 | 0x659360 | (ram, 0xcab900, 8) = indirect((ram, 0xcab900, 8), (const, 0xdc, 4)) | (ram, 0xcab900, 8) | (ram, 0xcab900, 8), (const, 0xdc, 4) | inferred |
| 376 | 0x659360 | (ram, 0xcab908, 8) = indirect((ram, 0xcab908, 8), (const, 0xdc, 4)) | (ram, 0xcab908, 8) | (ram, 0xcab908, 8), (const, 0xdc, 4) | inferred |
| 377 | 0x659360 | (ram, 0xcab910, 4) = indirect((ram, 0xcab910, 4), (const, 0xdc, 4)) | (ram, 0xcab910, 4) | (ram, 0xcab910, 4), (const, 0xdc, 4) | inferred |
| 378 | 0x659360 | (ram, 0xcab914, 2) = indirect((ram, 0xcab914, 2), (const, 0xdc, 4)) | (ram, 0xcab914, 2) | (ram, 0xcab914, 2), (const, 0xdc, 4) | inferred |
| 379 | 0x659360 | (ram, 0xcab916, 1) = indirect((ram, 0xcab916, 1), (const, 0xdc, 4)) | (ram, 0xcab916, 1) | (ram, 0xcab916, 1), (const, 0xdc, 4) | inferred |
| 380 | 0x659360 | (ram, 0xcab918, 2) = indirect((ram, 0xcab918, 2), (const, 0xdc, 4)) | (ram, 0xcab918, 2) | (ram, 0xcab918, 2), (const, 0xdc, 4) | inferred |
| 381 | 0x659360 | (ram, 0xcab920, 8) = indirect((ram, 0xcab920, 8), (const, 0xdc, 4)) | (ram, 0xcab920, 8) | (ram, 0xcab920, 8), (const, 0xdc, 4) | inferred |
| 382 | 0x659360 | (ram, 0xcab928, 8) = indirect((ram, 0xcab928, 8), (const, 0xdc, 4)) | (ram, 0xcab928, 8) | (ram, 0xcab928, 8), (const, 0xdc, 4) | inferred |
| 383 | 0x659360 | (ram, 0xcab930, 8) = indirect((ram, 0xcab930, 8), (const, 0xdc, 4)) | (ram, 0xcab930, 8) | (ram, 0xcab930, 8), (const, 0xdc, 4) | inferred |
| 384 | 0x659360 | (ram, 0xcab938, 4) = indirect((ram, 0xcab938, 4), (const, 0xdc, 4)) | (ram, 0xcab938, 4) | (ram, 0xcab938, 4), (const, 0xdc, 4) | inferred |
| 385 | 0x659360 | (ram, 0xcab93c, 2) = indirect((ram, 0xcab93c, 2), (const, 0xdc, 4)) | (ram, 0xcab93c, 2) | (ram, 0xcab93c, 2), (const, 0xdc, 4) | inferred |
| 386 | 0x659360 | (ram, 0xcab93e, 1) = indirect((ram, 0xcab93e, 1), (const, 0xdc, 4)) | (ram, 0xcab93e, 1) | (ram, 0xcab93e, 1), (const, 0xdc, 4) | inferred |
| 387 | 0x659360 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xdc, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xdc, 4) | inferred |
| 388 | 0x659360 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xdc, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xdc, 4) | inferred |
| 389 | 0x659360 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xdc, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xdc, 4) | inferred |
| 390 | 0x659360 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xdc, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xdc, 4) | inferred |
| 391 | 0x659360 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xdc, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xdc, 4) | inferred |
| 392 | 0x659360 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xdc, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xdc, 4) | inferred |
| 393 | 0x659360 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xdc, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xdc, 4) | inferred |
| 394 | 0x659360 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xdc, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xdc, 4) | inferred |
| 395 | 0x659360 | (ram, 0xcab96a, 8) = indirect((ram, 0xcab96a, 8), (const, 0xdc, 4)) | (ram, 0xcab96a, 8) | (ram, 0xcab96a, 8), (const, 0xdc, 4) | inferred |
| 396 | 0x659360 | (ram, 0xcab972, 8) = indirect((ram, 0xcab972, 8), (const, 0xdc, 4)) | (ram, 0xcab972, 8) | (ram, 0xcab972, 8), (const, 0xdc, 4) | inferred |
| 397 | 0x659360 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xdc, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xdc, 4) | inferred |
| 398 | 0x659360 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xdc, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xdc, 4) | inferred |
| 399 | 0x659360 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0xdc, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0xdc, 4) | inferred |
| 400 | 0x659360 | (ram, 0xcab980, 4) = indirect((ram, 0xcab980, 4), (const, 0xdc, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4), (const, 0xdc, 4) | inferred |
| 401 | 0x659360 | (ram, 0xcab984, 2) = indirect((ram, 0xcab984, 2), (const, 0xdc, 4)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2), (const, 0xdc, 4) | inferred |
| 402 | 0x659360 | (ram, 0xcab986, 2) = indirect((ram, 0xcab986, 2), (const, 0xdc, 4)) | (ram, 0xcab986, 2) | (ram, 0xcab986, 2), (const, 0xdc, 4) | inferred |
| 403 | 0x659360 | (ram, 0xcab988, 2) = indirect((ram, 0xcab988, 2), (const, 0xdc, 4)) | (ram, 0xcab988, 2) | (ram, 0xcab988, 2), (const, 0xdc, 4) | inferred |
| 404 | 0x659360 | (ram, 0xcab98a, 2) = indirect((ram, 0xcab98a, 2), (const, 0xdc, 4)) | (ram, 0xcab98a, 2) | (ram, 0xcab98a, 2), (const, 0xdc, 4) | inferred |
| 405 | 0x659360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 406 | 0x659360 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xcab058, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xcab058, 8) | inferred |
| 407 | 0x659360 | (unique, 0x10000037, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000037, 8) | (unique, 0x10000023, 8) | inferred |
| 408 | 0x659360 | (unique, 0xe300, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003f, 8) | inferred |
| 409 | 0x659364 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | exact |
| 410 | 0x659368 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5a0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5a0, 8) | inferred |
| 411 | 0x65936c | if ((register, 0x108, 1)) goto (ram, 0x65934c, 1) |  | (ram, 0x65934c, 1), (register, 0x108, 1) | inferred |
| 412 | 0x659388 | (ram, 0xcab96e, 4) = piece((ram, 0xcab970, 2), (ram, 0xcab96e, 2)) | (ram, 0xcab96e, 4) | (ram, 0xcab970, 2), (ram, 0xcab96e, 2) | inferred |
| 413 | 0x659388 | (ram, 0xcab96c, 6) = piece((ram, 0xcab96e, 4), (ram, 0xcab96c, 2)) | (ram, 0xcab96c, 6) | (ram, 0xcab96e, 4), (ram, 0xcab96c, 2) | inferred |
| 414 | 0x659388 | (ram, 0xcab96a, 8) = piece((ram, 0xcab96c, 6), (ram, 0xcab96a, 2)) | (ram, 0xcab96a, 8) | (ram, 0xcab96c, 6), (ram, 0xcab96a, 2) | inferred |
| 415 | 0x659388 | (ram, 0xcab96a, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab96a, 2) | (const, 0xffff, 2) | inferred |
| 416 | 0x659388 | (ram, 0xcab96c, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab96c, 2) | (const, 0xffff, 2) | inferred |
| 417 | 0x659388 | (ram, 0xcab96e, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab96e, 2) | (const, 0xffff, 2) | inferred |
| 418 | 0x659388 | (ram, 0xcab970, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab970, 2) | (const, 0xffff, 2) | inferred |
| 419 | 0x659388 | (ram, 0xcab976, 4) = piece((ram, 0xcab978, 2), (ram, 0xcab976, 2)) | (ram, 0xcab976, 4) | (ram, 0xcab978, 2), (ram, 0xcab976, 2) | inferred |
| 420 | 0x659388 | (ram, 0xcab974, 6) = piece((ram, 0xcab976, 4), (ram, 0xcab974, 2)) | (ram, 0xcab974, 6) | (ram, 0xcab976, 4), (ram, 0xcab974, 2) | inferred |
| 421 | 0x659388 | (ram, 0xcab972, 8) = piece((ram, 0xcab974, 6), (ram, 0xcab972, 2)) | (ram, 0xcab972, 8) | (ram, 0xcab974, 6), (ram, 0xcab972, 2) | inferred |
| 422 | 0x659388 | (ram, 0xcab972, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab972, 2) | (const, 0xffff, 2) | inferred |
| 423 | 0x659388 | (ram, 0xcab974, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab974, 2) | (const, 0xffff, 2) | inferred |
| 424 | 0x659388 | (ram, 0xcab976, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab976, 2) | (const, 0xffff, 2) | inferred |
| 425 | 0x659388 | (ram, 0xcab978, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab978, 2) | (const, 0xffff, 2) | inferred |
| 426 | 0x65939c | (ram, 0xcab940, 2) = copy((const, 0x0, 2)) | (ram, 0xcab940, 2) | (const, 0x0, 2) | inferred |
| 427 | 0x6593a0 | (ram, 0xcab948, 8) = copy((const, 0x0, 8)) | (ram, 0xcab948, 8) | (const, 0x0, 8) | inferred |
| 428 | 0x6593ac | (ram, 0xcab950, 8) = copy((const, 0x0, 8)) | (ram, 0xcab950, 8) | (const, 0x0, 8) | inferred |
| 429 | 0x6593b8 | (ram, 0xcab958, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab958, 2) | (const, 0xffff, 2) | inferred |
| 430 | 0x6593c4 | (ram, 0xcab95a, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab95a, 2) | (const, 0xffff, 2) | inferred |
| 431 | 0x6593d0 | (ram, 0xcab960, 8) = copy((const, 0x0, 8)) | (ram, 0xcab960, 8) | (const, 0x0, 8) | inferred |
| 432 | 0x6593dc | (ram, 0xcab968, 1) = copy((const, 0x0, 1)) | (ram, 0xcab968, 1) | (const, 0x0, 1) | inferred |
| 433 | 0x6593e8 | (ram, 0xcab969, 1) = copy((const, 0x0, 1)) | (ram, 0xcab969, 1) | (const, 0x0, 1) | inferred |
| 434 | 0x6593f4 | (ram, 0xcab97c, 1) = copy((const, 0x0, 1)) | (ram, 0xcab97c, 1) | (const, 0x0, 1) | inferred |
| 435 | 0x659400 | (ram, 0xcab97d, 1) = copy((const, 0x0, 1)) | (ram, 0xcab97d, 1) | (const, 0x0, 1) | inferred |
| 436 | 0x65940c | (ram, 0xcab97e, 1) = copy((const, 0x0, 1)) | (ram, 0xcab97e, 1) | (const, 0x0, 1) | inferred |
| 437 | 0x659418 | (ram, 0xcab980, 4) = copy((const, 0x0, 4)) | (ram, 0xcab980, 4) | (const, 0x0, 4) | inferred |
| 438 | 0x659424 | (ram, 0xcab984, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab984, 2) | (const, 0xffff, 2) | inferred |
| 439 | 0x65943c | (ram, 0xcab986, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab986, 2) | (const, 0xffff, 2) | inferred |
| 440 | 0x659440 | (ram, 0xcab988, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab988, 2) | (const, 0xffff, 2) | inferred |
| 441 | 0x659444 | (ram, 0xcab98a, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab98a, 2) | (const, 0xffff, 2) | inferred |
| 442 | 0x65944c | return  |  | (const, 0x0, 8) | inferred |
| 443 | 0x65944c | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 444 | 0x65944c | (ram, 0xcab858, 8) = copy((ram, 0xcab858, 8)) | (ram, 0xcab858, 8) | (ram, 0xcab858, 8) | inferred |
| 445 | 0x65944c | (ram, 0xcab860, 8) = copy((ram, 0xcab860, 8)) | (ram, 0xcab860, 8) | (ram, 0xcab860, 8) | inferred |
| 446 | 0x65944c | (ram, 0xcab868, 8) = copy((ram, 0xcab868, 8)) | (ram, 0xcab868, 8) | (ram, 0xcab868, 8) | inferred |
| 447 | 0x65944c | (ram, 0xcab870, 4) = copy((ram, 0xcab870, 4)) | (ram, 0xcab870, 4) | (ram, 0xcab870, 4) | inferred |
| 448 | 0x65944c | (ram, 0xcab874, 2) = copy((ram, 0xcab874, 2)) | (ram, 0xcab874, 2) | (ram, 0xcab874, 2) | inferred |
| 449 | 0x65944c | (ram, 0xcab876, 1) = copy((ram, 0xcab876, 1)) | (ram, 0xcab876, 1) | (ram, 0xcab876, 1) | inferred |
| 450 | 0x65944c | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 451 | 0x65944c | (ram, 0xcab880, 8) = copy((ram, 0xcab880, 8)) | (ram, 0xcab880, 8) | (ram, 0xcab880, 8) | inferred |
| 452 | 0x65944c | (ram, 0xcab888, 8) = copy((ram, 0xcab888, 8)) | (ram, 0xcab888, 8) | (ram, 0xcab888, 8) | inferred |
| 453 | 0x65944c | (ram, 0xcab890, 8) = copy((ram, 0xcab890, 8)) | (ram, 0xcab890, 8) | (ram, 0xcab890, 8) | inferred |
| 454 | 0x65944c | (ram, 0xcab898, 4) = copy((ram, 0xcab898, 4)) | (ram, 0xcab898, 4) | (ram, 0xcab898, 4) | inferred |
| 455 | 0x65944c | (ram, 0xcab89c, 2) = copy((ram, 0xcab89c, 2)) | (ram, 0xcab89c, 2) | (ram, 0xcab89c, 2) | inferred |
| 456 | 0x65944c | (ram, 0xcab89e, 1) = copy((ram, 0xcab89e, 1)) | (ram, 0xcab89e, 1) | (ram, 0xcab89e, 1) | inferred |
| 457 | 0x65944c | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 458 | 0x65944c | (ram, 0xcab8a8, 8) = copy((ram, 0xcab8a8, 8)) | (ram, 0xcab8a8, 8) | (ram, 0xcab8a8, 8) | inferred |
| 459 | 0x65944c | (ram, 0xcab8b0, 8) = copy((ram, 0xcab8b0, 8)) | (ram, 0xcab8b0, 8) | (ram, 0xcab8b0, 8) | inferred |
| 460 | 0x65944c | (ram, 0xcab8b8, 8) = copy((ram, 0xcab8b8, 8)) | (ram, 0xcab8b8, 8) | (ram, 0xcab8b8, 8) | inferred |
| 461 | 0x65944c | (ram, 0xcab8c0, 4) = copy((ram, 0xcab8c0, 4)) | (ram, 0xcab8c0, 4) | (ram, 0xcab8c0, 4) | inferred |
| 462 | 0x65944c | (ram, 0xcab8c4, 2) = copy((ram, 0xcab8c4, 2)) | (ram, 0xcab8c4, 2) | (ram, 0xcab8c4, 2) | inferred |
| 463 | 0x65944c | (ram, 0xcab8c6, 1) = copy((ram, 0xcab8c6, 1)) | (ram, 0xcab8c6, 1) | (ram, 0xcab8c6, 1) | inferred |
| 464 | 0x65944c | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 465 | 0x65944c | (ram, 0xcab8d0, 8) = copy((ram, 0xcab8d0, 8)) | (ram, 0xcab8d0, 8) | (ram, 0xcab8d0, 8) | inferred |
| 466 | 0x65944c | (ram, 0xcab8d8, 8) = copy((ram, 0xcab8d8, 8)) | (ram, 0xcab8d8, 8) | (ram, 0xcab8d8, 8) | inferred |
| 467 | 0x65944c | (ram, 0xcab8e0, 8) = copy((ram, 0xcab8e0, 8)) | (ram, 0xcab8e0, 8) | (ram, 0xcab8e0, 8) | inferred |
| 468 | 0x65944c | (ram, 0xcab8e8, 4) = copy((ram, 0xcab8e8, 4)) | (ram, 0xcab8e8, 4) | (ram, 0xcab8e8, 4) | inferred |
| 469 | 0x65944c | (ram, 0xcab8ec, 2) = copy((ram, 0xcab8ec, 2)) | (ram, 0xcab8ec, 2) | (ram, 0xcab8ec, 2) | inferred |
| 470 | 0x65944c | (ram, 0xcab8ee, 1) = copy((ram, 0xcab8ee, 1)) | (ram, 0xcab8ee, 1) | (ram, 0xcab8ee, 1) | inferred |
| 471 | 0x65944c | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 472 | 0x65944c | (ram, 0xcab8f8, 8) = copy((ram, 0xcab8f8, 8)) | (ram, 0xcab8f8, 8) | (ram, 0xcab8f8, 8) | inferred |
| 473 | 0x65944c | (ram, 0xcab900, 8) = copy((ram, 0xcab900, 8)) | (ram, 0xcab900, 8) | (ram, 0xcab900, 8) | inferred |
| 474 | 0x65944c | (ram, 0xcab908, 8) = copy((ram, 0xcab908, 8)) | (ram, 0xcab908, 8) | (ram, 0xcab908, 8) | inferred |
| 475 | 0x65944c | (ram, 0xcab910, 4) = copy((ram, 0xcab910, 4)) | (ram, 0xcab910, 4) | (ram, 0xcab910, 4) | inferred |
| 476 | 0x65944c | (ram, 0xcab914, 2) = copy((ram, 0xcab914, 2)) | (ram, 0xcab914, 2) | (ram, 0xcab914, 2) | inferred |
| 477 | 0x65944c | (ram, 0xcab916, 1) = copy((ram, 0xcab916, 1)) | (ram, 0xcab916, 1) | (ram, 0xcab916, 1) | inferred |
| 478 | 0x65944c | (ram, 0xcab918, 2) = copy((ram, 0xcab918, 2)) | (ram, 0xcab918, 2) | (ram, 0xcab918, 2) | inferred |
| 479 | 0x65944c | (ram, 0xcab920, 8) = copy((ram, 0xcab920, 8)) | (ram, 0xcab920, 8) | (ram, 0xcab920, 8) | inferred |
| 480 | 0x65944c | (ram, 0xcab928, 8) = copy((ram, 0xcab928, 8)) | (ram, 0xcab928, 8) | (ram, 0xcab928, 8) | inferred |
| 481 | 0x65944c | (ram, 0xcab930, 8) = copy((ram, 0xcab930, 8)) | (ram, 0xcab930, 8) | (ram, 0xcab930, 8) | inferred |
| 482 | 0x65944c | (ram, 0xcab938, 4) = copy((ram, 0xcab938, 4)) | (ram, 0xcab938, 4) | (ram, 0xcab938, 4) | inferred |
| 483 | 0x65944c | (ram, 0xcab93c, 2) = copy((ram, 0xcab93c, 2)) | (ram, 0xcab93c, 2) | (ram, 0xcab93c, 2) | inferred |
| 484 | 0x65944c | (ram, 0xcab93e, 1) = copy((ram, 0xcab93e, 1)) | (ram, 0xcab93e, 1) | (ram, 0xcab93e, 1) | inferred |
| 485 | 0x65944c | (ram, 0xcab940, 2) = copy((ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2) | inferred |
| 486 | 0x65944c | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 487 | 0x65944c | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 488 | 0x65944c | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 489 | 0x65944c | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 490 | 0x65944c | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 491 | 0x65944c | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 492 | 0x65944c | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 493 | 0x65944c | (ram, 0xcab96a, 8) = copy((ram, 0xcab96a, 8)) | (ram, 0xcab96a, 8) | (ram, 0xcab96a, 8) | inferred |
| 494 | 0x65944c | (ram, 0xcab972, 8) = copy((ram, 0xcab972, 8)) | (ram, 0xcab972, 8) | (ram, 0xcab972, 8) | inferred |
| 495 | 0x65944c | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 496 | 0x65944c | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 497 | 0x65944c | (ram, 0xcab97e, 1) = copy((ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1) | inferred |
| 498 | 0x65944c | (ram, 0xcab980, 4) = copy((ram, 0xcab980, 4)) | (ram, 0xcab980, 4) | (ram, 0xcab980, 4) | inferred |
| 499 | 0x65944c | (ram, 0xcab984, 2) = copy((ram, 0xcab984, 2)) | (ram, 0xcab984, 2) | (ram, 0xcab984, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x659264\n0x659348"]
    BB1["Block 1\n0x65934c\n0x65936c"]
    BB2["Block 2\n0x659370\n0x65944c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659264 | 0x659348 | 0 | 1 |
| 1 | 0x65934c | 0x65936c | 2 | 2 |
| 2 | 0x659370 | 0x65944c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x659264\n0x65934b"]
    BB1["Block 1\n0x65934c\n0x65936f"]
    BB2["Block 2\n0x659370\n0x65944f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x659264 | 0x65934b | 58 |
| 1 | 0x65934c | 0x65936f | 9 |
| 2 | 0x659370 | 0x65944f | 56 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32f010, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StaticInitialise["StaticInitialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> StaticInitialise
    memset_callee["memset"]
    StaticInitialise -->|"call"| memset_callee
    Reset_callee["Reset"]
    StaticInitialise -->|"call"| Reset_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    StaticInitialise -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAudioEngine` | `0x6586f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x659324` | No | Yes | memset |
| `Reset` | `CAEPedSpeechAudioEntity` | `0x32f010` | `0x659334` | No | Yes | Reset |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x659358` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b570` | — | — | INDIRECTION | No | Yes |
| `0x8dc430` | — | — | DATA | No | Yes |
| `0x65895c` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
