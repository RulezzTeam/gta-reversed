# Function: `StopCurrentSpeech`

> **Qualified Name:** `CAEPedSpeechAudioEntity::StopCurrentSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x575dc8` |
| **Signature** | `void StopCurrentSpeech(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x575dc8` .. `0x575f2f` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1600
DWARF DIE: 8c2925
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopCurrentSpeech(CAEPedSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x575dc8
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void StopCurrentSpeech(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: StopAll @ 0x320380 | CTaskComplexFacial
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: CTask * | CTask
 * TYPE: CAEPedSpeechSlot * | CAEPedSpeechSlot
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: Bool8 * | Bool8
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:1600
   DWARF DIE: 8c2925
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopCurrentSpeech(CAEPedSpeechAudioEntity * this) */

void __thiscall CAEPedSpeechAudioEntity::StopCurrentSpeech(CAEPedSpeechAudioEntity *this)

{
  Bool8 BVar1;
  CAEPedSpeechSlot *pCVar2;
  CTask *pCVar3;
  CTaskComplexFacial *this_00;
  short sVar4;
  long lVar5;
  Bool8 *pBVar6;
  
  if (this->b_Initialised == '\0') {
    return;
  }
  if (this->m_bPlayingSpeech == '\0') {
    return;
  }
  lVar5 = *(long *)&(this->super_CAEAudioEntity).m_pGameEntity[0xd].numLodChildren;
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
  if ((lVar5 != 0) &&
     (pCVar3 = CTaskManager::GetTaskSecondary((CTaskManager *)(lVar5 + 8),3), pCVar3 != (CTask *)0x0
     )) {
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
    this_00 = (CTaskComplexFacial *)
              CTaskManager::GetTaskSecondary
                        ((CTaskManager *)
                         (*(long *)&(this->super_CAEAudioEntity).m_pGameEntity[0xd].numLodChildren +
                         8),3);
    CTaskComplexFacial::StopAll(this_00);
  }
  sVar4 = this->m_PedSpeechSlotID;
                    /* Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
  if (s_PedSpeechSlots[sVar4].m_InUse == 5) {
    if (this->m_pSound != (CAESound *)0x0) {
      CAESound::StopSoundAndForget(this->m_pSound);
      sVar4 = this->m_PedSpeechSlotID;
    }
    this->m_pSound = (CAESound *)0x0;
  }
  pBVar6 = &s_PedSpeechSlots[sVar4].m_ReservedForPedConversation;
                    /* Begin: inline Int16 GetReservedForPedConversation(CAEPedSpeechSlot * this) */
  if (*pBVar6 == '\0') {
                    /* Begin: inline Int16 GetReservedForPlayerConversation(CAEPedSpeechSlot * this)
                        */
    BVar1 = s_PedSpeechSlots[sVar4].m_ReservedForPlayerConversation;
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
    s_PedSpeechSlots[sVar4].m_InUse = 0;
    s_PedSpeechSlots[sVar4].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
    s_PedSpeechSlots[sVar4].m_pSound = (CAESound *)0x0;
    pCVar2 = s_PedSpeechSlots + sVar4;
    pCVar2->m_SoundID = -1;
    pCVar2->m_BankID = -1;
    pCVar2->m_StartPlaybackTime = 0;
    s_PedSpeechSlots[sVar4].m_GlobalSpeechContext = -1;
    s_PedSpeechSlots[sVar4].m_PedType = -1;
    *pBVar6 = '\0';
    s_PedSpeechSlots[sVar4].m_ReservedForPlayerConversation = '\0';
    s_PedSpeechSlots[sVar4].m_bForceAudible = '\0';
    if (BVar1 == '\0') goto LAB_00575f00;
                    /* Begin: inline void SetReservedForPlayerConversation(CAEPedSpeechSlot * this,
                       Bool8 c) */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_ReservedForPlayerConversation = '\x01';
  }
  else {
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
    s_PedSpeechSlots[sVar4].m_InUse = 0;
    s_PedSpeechSlots[sVar4].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
    s_PedSpeechSlots[sVar4].m_pSound = (CAESound *)0x0;
    pCVar2 = s_PedSpeechSlots + sVar4;
    pCVar2->m_SoundID = -1;
    pCVar2->m_BankID = -1;
    pCVar2->m_StartPlaybackTime = 0;
    s_PedSpeechSlots[sVar4].m_GlobalSpeechContext = -1;
    s_PedSpeechSlots[sVar4].m_PedType = -1;
    *pBVar6 = '\0';
    s_PedSpeechSlots[sVar4].m_ReservedForPlayerConversation = '\0';
    s_PedSpeechSlots[sVar4].m_bForceAudible = '\0';
                    /* Begin: inline void SetReservedForPedConversation(CAEPedSpeechSlot * this,
                       Bool8 c) */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_ReservedForPedConversation = '\x01';
  }
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
  s_PedSpeechSlots[this->m_PedSpeechSlotID].m_InUse = 4;
LAB_00575f00:
  this->m_bPlayingSpeech = '\0';
  if (this->m_PedType == 2) {
    s_bAPlayerSpeaking = '\0';
  }
  this->m_PedSpeechSlotID = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x575dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x575dd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x575ddc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x575ddc` | **CBRANCH** | `` | `(ram, 0x575f24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x575de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x575de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x575de4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x575de4` | **CBRANCH** | `` | `(ram, 0x575f24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x575de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x575de8` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x575de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x575dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000403, 8)` | Load value from memory address |
| 12 | `0x575dec` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x575dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x575dec` | **CAST** | `(unique, 0x10000403, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 15 | `0x575df0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x575df0` | **CBRANCH** | `` | `(ram, 0x575e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x575df4` | **INT_ADD** | `(unique, 0x1000040b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 18 | `0x575df4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000040b, 8)` | Type cast without changing bit representation |
| 19 | `0x575dfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 20 | `0x575dfc` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x575e00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x575e00` | **CBRANCH** | `` | `(ram, 0x575e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x575e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x575e04` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x575e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x575e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 27 | `0x575e0c` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x575e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x575e0c` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 30 | `0x575e10` | **INT_ADD** | `(unique, 0x1000041b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 31 | `0x575e10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000041b, 8)` | Type cast without changing bit representation |
| 32 | `0x575e14` | **CALL** | `(unique, 0x10000423, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 33 | `0x575e14` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x575e14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000423, 8)` | Type cast without changing bit representation |
| 35 | `0x575e18` | **CALL** | `` | `(ram, 0x320380, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x575e18` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x575e1c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x575e1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x575e1c` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x575e1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x575e34` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 42 | `0x575e34` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x575e34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x575e34` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x575e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 46 | `0x575e3c` | **CBRANCH** | `` | `(ram, 0x575e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x575e40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x575e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x575e44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x575e44` | **CBRANCH** | `` | `(ram, 0x575e50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x575e48` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x575e48` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x575e4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x575e4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x575e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x575e50` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x575e50` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x575e50` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x575e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x575e54` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x575e54` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x575e54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x575e5c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x575e5c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000003a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x575e64` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 80 | `0x575e64` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x575e64` | **PTRADD** | `(unique, 0x10000282, 8)` | `(unique, 0x100000fa, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x575e64` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000282, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x575e68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x575e68` | **CBRANCH** | `` | `(ram, 0x575ea8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x575e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x0, 2)` | Store value to memory address |
| 86 | `0x575e6c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x575e6c` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x575e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x575e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x575e7c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x575e7c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x575e7c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x575e7c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x575e7c` | **PTRADD** | `(unique, 0x10000292, 8)` | `(unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x575e7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x575e7c` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000006a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x575e7c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x575e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 99 | `0x575e80` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x575e80` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x575e80` | **PTRADD** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000008a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x575e80` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100002b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x575e80` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100002b2, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x575e80` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100002b2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x575e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 106 | `0x575e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x575e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 108 | `0x575e84` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x575e84` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x575e84` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x100000aa, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x575e84` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100002c2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x575e84` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100002c2, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x575e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 114 | `0x575e88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x575e88` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x575e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x575e8c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x575e8c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x575e8c` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x1000011a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x575e8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d2, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x575e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x575e90` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x575e90` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x575e90` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x575e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e2, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x575e94` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 127 | `0x575e94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x575e94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x575ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 130 | `0x575ea0` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x575ea0` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x575ea0` | **PTRADD** | `(unique, 0x100002f2, 8)` | `(unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x575ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f2, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x575ea4` | **BRANCH** | `` | `(ram, 0x575eec, 1)` | Unconditional jump to target address |
| 135 | `0x575eb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x575eb0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x575eb0` | **PTRADD** | `(unique, 0x10000302, 8)` | `(unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x575eb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000302, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x575eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 2)` | Store value to memory address |
| 140 | `0x575eb8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x575eb8` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x575ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 143 | `0x575ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 144 | `0x575ebc` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x575ebc` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x575ebc` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x575ebc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x575ebc` | **PTRADD** | `(unique, 0x10000312, 8)` | `(unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x575ebc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000312, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x575ebc` | **PTRADD** | `(unique, 0x10000322, 8)` | `(unique, 0x1000007a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x575ebc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000322, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x575ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0xffff, 2)` | Store value to memory address |
| 153 | `0x575ec0` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x575ec0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x575ec0` | **PTRADD** | `(unique, 0x10000332, 8)` | `(unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x575ec0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x10000332, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x575ec0` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x10000332, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x575ec0` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000332, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x575ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 160 | `0x575ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x575ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8), (const, 0xffff, 2)` | Store value to memory address |
| 162 | `0x575ec4` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x575ec4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x575ec4` | **PTRADD** | `(unique, 0x10000342, 8)` | `(unique, 0x100000ba, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x575ec4` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x10000342, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x575ec4` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x10000342, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x575ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0xffff, 2)` | Store value to memory address |
| 168 | `0x575ec8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 169 | `0x575ec8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x575ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x575ecc` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x575ecc` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x575ecc` | **PTRADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x575ecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000352, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x575ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 176 | `0x575ed0` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x575ed0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x575ed0` | **PTRADD** | `(unique, 0x10000362, 8)` | `(unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x575ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000362, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x575ed4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 181 | `0x575ed4` | **CBRANCH** | `` | `(ram, 0x575f00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 182 | `0x575ed8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 183 | `0x575ed8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 184 | `0x575ed8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x575ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 186 | `0x575ee8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x575ee8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x575ee8` | **PTRADD** | `(unique, 0x10000372, 8)` | `(unique, 0x1000010a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x575ee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000372, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x575eec` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 191 | `0x575eec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x575eec` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x575eec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x575efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x4, 2)` | Store value to memory address |
| 195 | `0x575efc` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x575efc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x575efc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x575efc` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x575f00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 200 | `0x575f00` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x575f00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x575f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 203 | `0x575f04` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x575f04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x575f08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 206 | `0x575f0c` | **CBRANCH** | `` | `(ram, 0x575f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x575f18` | **COPY** | `(ram, 0xcab97d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x575f1c` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x575f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 210 | `0x575f20` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x575f20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x575f24` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 213 | `0x575f2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 214 | `0x575f2c` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 215 | `0x575f2c` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 216 | `0x575f2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 217 | `0x575f2c` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 218 | `0x575f2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 682 | 720 | 38 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 47 | 48 | 1 |
| pCVar2 | (unique, 0x100002b2, 8) | ? | — | 727 | 777 | 50 |
| pCVar2 | (unique, 0x10000332, 8) | ? | — | 743 | 785 | 42 |
| BVar1 | (unique, 0x4a100, 1) | ? | — | 224 | 255 | 31 |
| pBVar6 | (register, 0x4040, 8) | ? | — | 115 | 722 | 607 |
| lVar5 | (register, 0x4040, 8) | ? | — | 33 | 39 | 6 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 103 | 600 | 497 |
| sVar4 | (unique, 0x4c100, 2) | ? | — | 69 | 601 | 532 |
| sVar4 | (register, 0x4040, 2) | ? | — | 601 | 774 | 173 |
| sVar4 | (register, 0x4040, 2) | ? | — | 600 | 601 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 67 | 795 | 728 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (register, 0x4040, 2) | 0x575e54 | INT_SEXT@0x575e54, INT_SEXT@0x575e54, INT_SEXT@0x575e54, INT_SEXT@0x575e54, INT_SEXT@0x... |
| sVar4 | (register, 0x4040, 2) | 0x575e50 | MULTIEQUAL@0x575e54 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 59

## Decompiler AST

Nodes: 458 | Edges: 457

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x575dc8 | — |
| block_1 | BlockNode | B1 | 0x575f24 | — |
| block_2 | BlockNode | B2 | 0x575de0 | — |
| block_3 | BlockNode | B3 | 0x575f24 | — |
| block_4 | BlockNode | B4 | 0x575de8 | — |
| block_5 | BlockNode | B5 | 0x575df4 | — |
| block_6 | BlockNode | B6 | 0x575e04 | — |
| block_7 | BlockNode | B7 | 0x575e1c | — |
| block_8 | BlockNode | B8 | 0x575e40 | — |
| block_9 | BlockNode | B9 | 0x575e48 | — |
| block_10 | BlockNode | B10 | 0x575e50 | — |
| block_11 | BlockNode | B11 | 0x575e54 | — |
| block_12 | BlockNode | B12 | 0x575ea8 | — |
| block_13 | BlockNode | B13 | 0x575ed8 | — |
| block_14 | BlockNode | B14 | 0x575e6c | — |
| block_15 | BlockNode | B15 | 0x575eec | — |
| block_16 | BlockNode | B16 | 0x575f00 | — |
| block_17 | BlockNode | B17 | 0x575f10 | — |
| block_18 | BlockNode | B18 | 0x575f1c | — |
| stmt_0 | StmtNode | load | 0x575dd8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x575dd8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x575ddc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x575ddc | 3 |
| expr_7 | ExprNode | None (ram, 0x575f24, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x575de0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x575de0 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x575de4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x575de4 | 7 |
| expr_15 | ExprNode | None (ram, 0x575f24, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x575de8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x575de8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x575de8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x575dec | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000403, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x575dec | 12 |
| expr_25 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x575dec | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x58, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x575dec | 14 |
| expr_29 | ExprNode | (unique, 0x10000403, 8) (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x575df0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x575df0 | 16 |
| expr_33 | ExprNode | None (ram, 0x575e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x575df4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x575df4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040b, 8) | — | — |
| stmt_38 | StmtNode | call | 0x575dfc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x575dfc | 20 |
| expr_41 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x575e00 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x575e00 | 22 |
| expr_45 | ExprNode | None (ram, 0x575e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x575e04 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x575e04 | 24 |
| expr_49 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x575e04 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x575e0c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x575e0c | 27 |
| expr_55 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x575e0c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8), (const, 0x58, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x575e0c | 29 |
| expr_59 | ExprNode | (unique, 0x10000413, 8) (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x575e10 | 30 |
| expr_61 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x575e10 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000041b, 8) | — | — |
| stmt_64 | StmtNode | call | 0x575e14 | 32 |
| expr_65 | ExprNode | (unique, 0x10000423, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3... | — | — |
| stmt_66 | StmtNode | assignment | 0x575e14 | 33 |
| expr_67 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x575e14 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x10000423, 8) | — | — |
| stmt_70 | StmtNode | call | 0x575e18 | 35 |
| expr_71 | ExprNode | None (ram, 0x320380, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x575e18 | 36 |
| expr_73 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | load | 0x575e1c | 37 |
| expr_75 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x575e1c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x575e1c | 39 |
| expr_79 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x575e1c | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x575e34 | 41 |
| expr_83 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x575e34 | 42 |
| expr_85 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x575e34 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x575e34 | 44 |
| expr_89 | ExprNode | (unique, 0x10000393, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x575e38 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x5, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x575e3c | 46 |
| expr_93 | ExprNode | None (ram, 0x575e54, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x575e40 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x575e40 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x575e44 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x575e44 | 50 |
| expr_101 | ExprNode | None (ram, 0x575e50, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x575e48 | 51 |
| expr_103 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x575e48 | 52 |
| expr_105 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | load | 0x575e4c | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x575e4c | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x575e50 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x575e50 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (unique, 0x4a500, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x575e50 | 57 |
| expr_115 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x6b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x575e50 | 58 |
| expr_117 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x575e50 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x575e54 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (register, 0x4040, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x575e54 | 61 |
| expr_123 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x575e54 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x575e54 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x575e54 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x575e54 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x575e54 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x575e54 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x575e54 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x575e54 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x575e54 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x575e54 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x575e54 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x575e54 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x575e54 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x575e54 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x575e54 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x575e5c | 77 |
| expr_155 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x575e5c | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (unique, 0x1000003a, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_158 | StmtNode | load | 0x575e64 | 79 |
| expr_159 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x575e64 | 80 |
| expr_161 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x575e64 | 81 |
| expr_163 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100000fa, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x575e64 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x10000282, 8), (const, 0x25, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x575e68 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x575e68 | 84 |
| expr_169 | ExprNode | None (ram, 0x575ea8, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | store | 0x575e6c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x575e6c | 86 |
| expr_173 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x7a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x575e6c | 87 |
| expr_175 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x575e7c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x575e7c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x575e7c | 90 |
| expr_181 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x84, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x575e7c | 91 |
| expr_183 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x86, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x575e7c | 92 |
| expr_185 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x575e7c | 93 |
| expr_187 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x575e7c | 94 |
| expr_189 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000004a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x575e7c | 95 |
| expr_191 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x575e7c | 96 |
| expr_193 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000006a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x575e7c | 97 |
| expr_195 | ExprNode | (unique, 0x74100, 8) (unique, 0x100002a2, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | store | 0x575e80 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0xffff, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x575e80 | 99 |
| expr_199 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x88, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x575e80 | 100 |
| expr_201 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x575e80 | 101 |
| expr_203 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000008a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x575e80 | 102 |
| expr_205 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x100002b2, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x575e80 | 103 |
| expr_207 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100002b2, 8), (const, 0x1a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x575e80 | 104 |
| expr_209 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100002b2, 8), (const, 0x1c, 8) | — | — |
| stmt_210 | StmtNode | store | 0x575e80 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bb, 8), (const, 0xffff, 2) | — | — |
| stmt_212 | StmtNode | store | 0x575e80 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | store | 0x575e84 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0xffff, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x575e84 | 108 |
| expr_217 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x8a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x575e84 | 109 |
| expr_219 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x575e84 | 110 |
| expr_221 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100000aa, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x575e84 | 111 |
| expr_223 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100002c2, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x575e84 | 112 |
| expr_225 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100002c2, 8), (const, 0x22, 8) | — | — |
| stmt_226 | StmtNode | store | 0x575e84 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0xffff, 2) | — | — |
| stmt_228 | StmtNode | store | 0x575e88 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x575e88 | 115 |
| expr_231 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x8e, 4) | — | — |
| stmt_232 | StmtNode | store | 0x575e8c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x575e8c | 117 |
| expr_235 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x92, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x575e8c | 118 |
| expr_237 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x575e8c | 119 |
| expr_239 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x1000011a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x575e8c | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d2, 8), (const, 0x26, 8) | — | — |
| stmt_242 | StmtNode | store | 0x575e90 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x575e90 | 122 |
| expr_245 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x96, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x575e90 | 123 |
| expr_247 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x575e90 | 124 |
| expr_249 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100000ca, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x575e90 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e2, 8), (const, 0x24, 8) | — | — |
| stmt_252 | StmtNode | load | 0x575e94 | 126 |
| expr_253 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x575e94 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x575e94 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_258 | StmtNode | store | 0x575ea0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x575ea0 | 130 |
| expr_261 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x9f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x575ea0 | 131 |
| expr_263 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x575ea0 | 132 |
| expr_265 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100000ea, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_266 | StmtNode | assignment | 0x575ea0 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f2, 8), (const, 0x25, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x575ea4 | 134 |
| expr_269 | ExprNode | None (ram, 0x575eec, 1) | — | — |
| stmt_270 | StmtNode | load | 0x575eb0 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x575eb0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x575eb0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000302, 8) (unique, 0x1000012a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_276 | StmtNode | assignment | 0x575eb0 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000302, 8), (const, 0x26, 8) | — | — |
| stmt_278 | StmtNode | store | 0x575eb8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x575eb8 | 140 |
| expr_281 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xe6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x575eb8 | 141 |
| expr_283 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | store | 0x575ebc | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | store | 0x575ebc | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x575ebc | 144 |
| expr_289 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xec, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x575ebc | 145 |
| expr_291 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xee, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x575ebc | 146 |
| expr_293 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x575ebc | 147 |
| expr_295 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x575ebc | 148 |
| expr_297 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000005a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x575ebc | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000312, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x575ebc | 150 |
| expr_301 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000007a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_302 | StmtNode | assignment | 0x575ebc | 151 |
| expr_303 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000322, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | store | 0x575ec0 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0xffff, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x575ec0 | 153 |
| expr_307 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xf0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x575ec0 | 154 |
| expr_309 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x575ec0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000009a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x575ec0 | 156 |
| expr_313 | ExprNode | (unique, 0x100003db, 8) (unique, 0x10000332, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x575ec0 | 157 |
| expr_315 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x10000332, 8), (const, 0x1a, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x575ec0 | 158 |
| expr_317 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000332, 8), (const, 0x1c, 8) | — | — |
| stmt_318 | StmtNode | store | 0x575ec0 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0xffff, 2) | — | — |
| stmt_320 | StmtNode | store | 0x575ec0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003eb, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | store | 0x575ec4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f3, 8), (const, 0xffff, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x575ec4 | 162 |
| expr_325 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xf2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x575ec4 | 163 |
| expr_327 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x575ec4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000342, 8) (unique, 0x100000ba, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x575ec4 | 165 |
| expr_331 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x10000342, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x575ec4 | 166 |
| expr_333 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x10000342, 8), (const, 0x22, 8) | — | — |
| stmt_334 | StmtNode | store | 0x575ec4 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0xffff, 2) | — | — |
| stmt_336 | StmtNode | store | 0x575ec8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x575ec8 | 169 |
| expr_339 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xf6, 4) | — | — |
| stmt_340 | StmtNode | store | 0x575ecc | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x575ecc | 171 |
| expr_343 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xfa, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x575ecc | 172 |
| expr_345 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x575ecc | 173 |
| expr_347 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000013a, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_348 | StmtNode | assignment | 0x575ecc | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000352, 8), (const, 0x26, 8) | — | — |
| stmt_350 | StmtNode | store | 0x575ed0 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x575ed0 | 176 |
| expr_353 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xfe, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x575ed0 | 177 |
| expr_355 | ExprNode | (unique, 0x100000da, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x575ed0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100000da, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_358 | StmtNode | assignment | 0x575ed0 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000362, 8), (const, 0x24, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x575ed4 | 180 |
| expr_361 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x575ed4 | 181 |
| expr_363 | ExprNode | None (ram, 0x575f00, 1), (unique, 0x31500, 1) | — | — |
| stmt_364 | StmtNode | load | 0x575ed8 | 182 |
| expr_365 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x575ed8 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x575ed8 | 184 |
| expr_369 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_370 | StmtNode | store | 0x575ee8 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x575ee8 | 186 |
| expr_373 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x10a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x575ee8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x575ee8 | 188 |
| expr_377 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000010a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_378 | StmtNode | assignment | 0x575ee8 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000372, 8), (const, 0x26, 8) | — | — |
| stmt_380 | StmtNode | load | 0x575eec | 190 |
| expr_381 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x575eec | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x575eec | 192 |
| expr_385 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x575eec | 193 |
| expr_387 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_388 | StmtNode | store | 0x575efc | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x4, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x575efc | 195 |
| expr_391 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xac, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x575efc | 196 |
| expr_393 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x575efc | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_396 | StmtNode | assignment | 0x575efc | 198 |
| expr_397 | ExprNode | (unique, 0x100003ab, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | load | 0x575f00 | 199 |
| expr_399 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x575f00 | 200 |
| expr_401 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x575f00 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_404 | StmtNode | store | 0x575f04 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x575f04 | 203 |
| expr_407 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xb3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x575f04 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x575f08 | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_412 | StmtNode | branch | 0x575f0c | 206 |
| expr_413 | ExprNode | None (ram, 0x575f1c, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x575f18 | 207 |
| expr_415 | ExprNode | (ram, 0xcab97d, 1) (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x575f1c | 208 |
| expr_417 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_418 | StmtNode | store | 0x575f20 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x575f20 | 210 |
| expr_421 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xcc, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x575f20 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x575f24 | 212 |
| expr_425 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_426 | StmtNode | return | 0x575f2c | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x575f2c | 214 |
| expr_429 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x575f2c | 215 |
| expr_431 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_432 | StmtNode | return | 0x575f2c | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x575f2c | 217 |
| expr_435 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_436 | StmtNode | return | 0x575f2c | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x575dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x575dd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 2 | 0x575ddc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x575ddc | if ((unique, 0x31500, 1)) goto (ram, 0x575f24, 1) |  | (ram, 0x575f24, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x575de0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x575de0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 6 | 0x575de4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x575de4 | if ((unique, 0x31500, 1)) goto (ram, 0x575f24, 1) |  | (ram, 0x575f24, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x575de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x575de8 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x575de8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x8, 8) | inferred |
| 11 | 0x575dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000403, 8) | exact |
| 12 | 0x575dec | (unique, 0x1000016a, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 13 | 0x575dec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x58, 8) | inferred |
| 14 | 0x575dec | (unique, 0x10000403, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000403, 8) | (unique, 0xc200, 8) | inferred |
| 15 | 0x575df0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x575df0 | if ((unique, 0x31600, 1)) goto (ram, 0x575e1c, 1) |  | (ram, 0x575e1c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x575df4 | (unique, 0x1000040b, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000040b, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 18 | 0x575df4 | (unique, 0x23700, 8) = cast((unique, 0x1000040b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040b, 8) | inferred |
| 19 | 0x575dfc | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 20 | 0x575dfc | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x2f, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x2f, 4) | inferred |
| 21 | 0x575e00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x575e00 | if ((unique, 0x31600, 1)) goto (ram, 0x575e1c, 1) |  | (ram, 0x575e1c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x575e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x575e04 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x575e04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 26 | 0x575e0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 27 | 0x575e0c | (unique, 0x1000018a, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x1000018a, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 28 | 0x575e0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8), (const, 0x58, 8) | inferred |
| 29 | 0x575e0c | (unique, 0x10000413, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000413, 8) | (unique, 0xc200, 8) | inferred |
| 30 | 0x575e10 | (unique, 0x1000041b, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000041b, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 31 | 0x575e10 | (unique, 0x23700, 8) = cast((unique, 0x1000041b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041b, 8) | inferred |
| 32 | 0x575e14 | (unique, 0x10000423, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (unique, 0x10000423, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 33 | 0x575e14 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x41, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x41, 4) | inferred |
| 34 | 0x575e14 | (register, 0x4000, 8) = cast((unique, 0x10000423, 8)) | (register, 0x4000, 8) | (unique, 0x10000423, 8) | inferred |
| 35 | 0x575e18 | (ram, 0x320380, 8)((register, 0x4000, 8)) |  | (ram, 0x320380, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x575e18 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x43, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x43, 4) | inferred |
| 37 | 0x575e1c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x575e1c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 39 | 0x575e1c | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 40 | 0x575e1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 41 | 0x575e34 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 42 | 0x575e34 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 43 | 0x575e34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 44 | 0x575e34 | (unique, 0x10000393, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 45 | 0x575e38 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x5, 2) | inferred |
| 46 | 0x575e3c | if ((register, 0x108, 1)) goto (ram, 0x575e54, 1) |  | (ram, 0x575e54, 1), (register, 0x108, 1) | inferred |
| 47 | 0x575e40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x575e40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 49 | 0x575e44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x575e44 | if ((unique, 0x31600, 1)) goto (ram, 0x575e50, 1) |  | (ram, 0x575e50, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x575e48 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x575e48 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x65, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x65, 4) | inferred |
| 53 | 0x575e4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x575e4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 55 | 0x575e50 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 56 | 0x575e50 | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (unique, 0x4a500, 2) | inferred |
| 57 | 0x575e50 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x6b, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x6b, 4) | inferred |
| 58 | 0x575e50 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 59 | 0x575e50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 60 | 0x575e54 | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (register, 0x4040, 2) | inferred |
| 61 | 0x575e54 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 62 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 63 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 64 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 65 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 66 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 67 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 68 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 69 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 70 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 71 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 72 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 73 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 74 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 75 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 76 | 0x575e54 | (register, 0x4048, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4048, 8) | (register, 0x4040, 2) | inferred |
| 77 | 0x575e5c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 78 | 0x575e5c | (register, 0x4050, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (unique, 0x1000003a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 79 | 0x575e64 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 80 | 0x575e64 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 81 | 0x575e64 | (unique, 0x10000282, 8) = ptradd((unique, 0x100000fa, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000282, 8) | (unique, 0x100000fa, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 82 | 0x575e64 | (register, 0x4040, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x25, 8)) | (register, 0x4040, 8) | (unique, 0x10000282, 8), (const, 0x25, 8) | inferred |
| 83 | 0x575e68 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 84 | 0x575e68 | if ((unique, 0x31500, 1)) goto (ram, 0x575ea8, 1) |  | (ram, 0x575ea8, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x575e6c | *((unique, 0x1000039b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x0, 2) | exact |
| 86 | 0x575e6c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x7a, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x7a, 4) | inferred |
| 87 | 0x575e6c | (unique, 0x1000039b, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 88 | 0x575e7c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 89 | 0x575e7c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 90 | 0x575e7c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x84, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x84, 4) | inferred |
| 91 | 0x575e7c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x86, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x86, 4) | inferred |
| 92 | 0x575e7c | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 93 | 0x575e7c | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 94 | 0x575e7c | (unique, 0x10000292, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000004a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 95 | 0x575e7c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 96 | 0x575e7c | (unique, 0x100002a2, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000006a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 97 | 0x575e7c | (unique, 0x74100, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100002a2, 8), (const, 0x10, 8) | inferred |
| 98 | 0x575e80 | *((unique, 0x100003b3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0xffff, 2) | exact |
| 99 | 0x575e80 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x88, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x88, 4) | inferred |
| 100 | 0x575e80 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 101 | 0x575e80 | (unique, 0x100002b2, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002b2, 8) | (unique, 0x1000008a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 102 | 0x575e80 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x18, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100002b2, 8), (const, 0x18, 8) | inferred |
| 103 | 0x575e80 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x1a, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100002b2, 8), (const, 0x1a, 8) | inferred |
| 104 | 0x575e80 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x1c, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100002b2, 8), (const, 0x1c, 8) | inferred |
| 105 | 0x575e80 | *((unique, 0x100003bb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003bb, 8), (const, 0xffff, 2) | exact |
| 106 | 0x575e80 | *((unique, 0x100003c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 4) | exact |
| 107 | 0x575e84 | *((unique, 0x100003cb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0xffff, 2) | exact |
| 108 | 0x575e84 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x8a, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x8a, 4) | inferred |
| 109 | 0x575e84 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 110 | 0x575e84 | (unique, 0x100002c2, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100000aa, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 111 | 0x575e84 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x20, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100002c2, 8), (const, 0x20, 8) | inferred |
| 112 | 0x575e84 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x22, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100002c2, 8), (const, 0x22, 8) | inferred |
| 113 | 0x575e84 | *((unique, 0x100003d3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003d3, 8), (const, 0xffff, 2) | exact |
| 114 | 0x575e88 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 115 | 0x575e88 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x8e, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x8e, 4) | inferred |
| 116 | 0x575e8c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 117 | 0x575e8c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x92, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x92, 4) | inferred |
| 118 | 0x575e8c | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 119 | 0x575e8c | (unique, 0x100002d2, 8) = ptradd((unique, 0x1000011a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002d2, 8) | (unique, 0x1000011a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 120 | 0x575e8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d2, 8), (const, 0x26, 8) | inferred |
| 121 | 0x575e90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 122 | 0x575e90 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x96, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x96, 4) | inferred |
| 123 | 0x575e90 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 124 | 0x575e90 | (unique, 0x100002e2, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100000ca, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 125 | 0x575e90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e2, 8), (const, 0x24, 8) | inferred |
| 126 | 0x575e94 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 127 | 0x575e94 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 128 | 0x575e94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 129 | 0x575ea0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 130 | 0x575ea0 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x9f, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x9f, 4) | inferred |
| 131 | 0x575ea0 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 132 | 0x575ea0 | (unique, 0x100002f2, 8) = ptradd((unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100000ea, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 133 | 0x575ea0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f2, 8), (const, 0x25, 8) | inferred |
| 134 | 0x575ea4 | branch((ram, 0x575eec, 1)) |  | (ram, 0x575eec, 1) | inferred |
| 135 | 0x575eb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x575eb0 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 137 | 0x575eb0 | (unique, 0x10000302, 8) = ptradd((unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000302, 8) | (unique, 0x1000012a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 138 | 0x575eb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000302, 8), (const, 0x26, 8) | inferred |
| 139 | 0x575eb8 | *((unique, 0x100003a3, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 2) | exact |
| 140 | 0x575eb8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xe6, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xe6, 4) | inferred |
| 141 | 0x575eb8 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 142 | 0x575ebc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 143 | 0x575ebc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 144 | 0x575ebc | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xec, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xec, 4) | inferred |
| 145 | 0x575ebc | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xee, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xee, 4) | inferred |
| 146 | 0x575ebc | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 147 | 0x575ebc | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 148 | 0x575ebc | (unique, 0x10000312, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 149 | 0x575ebc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000312, 8), (const, 0x8, 8) | inferred |
| 150 | 0x575ebc | (unique, 0x10000322, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000007a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 151 | 0x575ebc | (unique, 0x74100, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000322, 8), (const, 0x10, 8) | inferred |
| 152 | 0x575ec0 | *((unique, 0x100003db, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0xffff, 2) | exact |
| 153 | 0x575ec0 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xf0, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xf0, 4) | inferred |
| 154 | 0x575ec0 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 155 | 0x575ec0 | (unique, 0x10000332, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000009a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 156 | 0x575ec0 | (unique, 0x100003db, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x18, 8)) | (unique, 0x100003db, 8) | (unique, 0x10000332, 8), (const, 0x18, 8) | inferred |
| 157 | 0x575ec0 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x1a, 8)) | (unique, 0x100003e3, 8) | (unique, 0x10000332, 8), (const, 0x1a, 8) | inferred |
| 158 | 0x575ec0 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x1c, 8)) | (unique, 0x100003eb, 8) | (unique, 0x10000332, 8), (const, 0x1c, 8) | inferred |
| 159 | 0x575ec0 | *((unique, 0x100003e3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003e3, 8), (const, 0xffff, 2) | exact |
| 160 | 0x575ec0 | *((unique, 0x100003eb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003eb, 8), (const, 0x0, 4) | exact |
| 161 | 0x575ec4 | *((unique, 0x100003f3, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003f3, 8), (const, 0xffff, 2) | exact |
| 162 | 0x575ec4 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xf2, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xf2, 4) | inferred |
| 163 | 0x575ec4 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 164 | 0x575ec4 | (unique, 0x10000342, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000342, 8) | (unique, 0x100000ba, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 165 | 0x575ec4 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x20, 8)) | (unique, 0x100003f3, 8) | (unique, 0x10000342, 8), (const, 0x20, 8) | inferred |
| 166 | 0x575ec4 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x22, 8)) | (unique, 0x100003fb, 8) | (unique, 0x10000342, 8), (const, 0x22, 8) | inferred |
| 167 | 0x575ec4 | *((unique, 0x100003fb, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0xffff, 2) | exact |
| 168 | 0x575ec8 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 169 | 0x575ec8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xf6, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xf6, 4) | inferred |
| 170 | 0x575ecc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 171 | 0x575ecc | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xfa, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xfa, 4) | inferred |
| 172 | 0x575ecc | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 173 | 0x575ecc | (unique, 0x10000352, 8) = ptradd((unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000013a, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 174 | 0x575ecc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000352, 8), (const, 0x26, 8) | inferred |
| 175 | 0x575ed0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 176 | 0x575ed0 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xfe, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xfe, 4) | inferred |
| 177 | 0x575ed0 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 178 | 0x575ed0 | (unique, 0x10000362, 8) = ptradd((unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000362, 8) | (unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 179 | 0x575ed0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000362, 8), (const, 0x24, 8) | inferred |
| 180 | 0x575ed4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 181 | 0x575ed4 | if ((unique, 0x31500, 1)) goto (ram, 0x575f00, 1) |  | (ram, 0x575f00, 1), (unique, 0x31500, 1) | inferred |
| 182 | 0x575ed8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 183 | 0x575ed8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 184 | 0x575ed8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 185 | 0x575ee8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 186 | 0x575ee8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x10a, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x10a, 4) | inferred |
| 187 | 0x575ee8 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 188 | 0x575ee8 | (unique, 0x10000372, 8) = ptradd((unique, 0x1000010a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000010a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 189 | 0x575ee8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000372, 8), (const, 0x26, 8) | inferred |
| 190 | 0x575eec | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 191 | 0x575eec | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 192 | 0x575eec | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 193 | 0x575eec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 194 | 0x575efc | *((unique, 0x100003ab, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x4, 2) | exact |
| 195 | 0x575efc | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xac, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xac, 4) | inferred |
| 196 | 0x575efc | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 197 | 0x575efc | (unique, 0xe300, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 198 | 0x575efc | (unique, 0x100003ab, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 199 | 0x575f00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 200 | 0x575f00 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 201 | 0x575f00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 202 | 0x575f04 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 203 | 0x575f04 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xb3, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xb3, 4) | inferred |
| 204 | 0x575f04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 205 | 0x575f08 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 206 | 0x575f0c | if ((register, 0x108, 1)) goto (ram, 0x575f1c, 1) |  | (ram, 0x575f1c, 1), (register, 0x108, 1) | inferred |
| 207 | 0x575f18 | (ram, 0xcab97d, 1) = copy((const, 0x0, 1)) | (ram, 0xcab97d, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x575f1c | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 209 | 0x575f20 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 210 | 0x575f20 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xcc, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xcc, 4) | inferred |
| 211 | 0x575f20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 212 | 0x575f24 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 213 | 0x575f2c | return  |  | (const, 0x0, 8) | inferred |
| 214 | 0x575f2c | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 215 | 0x575f2c | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 216 | 0x575f2c | return  |  | (const, 0x0, 8) | inferred |
| 217 | 0x575f2c | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 218 | 0x575f2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x575dc8\n0x575ddc"]
    BB1["Block 1\n0x575f24\n0x575f2c"]
    BB2["Block 2\n0x575de0\n0x575de4"]
    BB3["Block 3\n0x575f24\n0x575f2c"]
    BB4["Block 4\n0x575de8\n0x575df0"]
    BB5["Block 5\n0x575df4\n0x575e00"]
    BB6["Block 6\n0x575e04\n0x575e18"]
    BB7["Block 7\n0x575e1c\n0x575e3c"]
    BB8["Block 8\n0x575e40\n0x575e44"]
    BB9["Block 9\n0x575e48\n0x575e4c"]
    BB10["Block 10\n0x575e50\n0x575e50"]
    BB11["Block 11\n0x575e54\n0x575e68"]
    BB12["Block 12\n0x575ea8\n0x575ed4"]
    BB13["Block 13\n0x575ed8\n0x575ee8"]
    BB14["Block 14\n0x575e6c\n0x575ea4"]
    BB15["Block 15\n0x575eec\n0x575efc"]
    BB16["Block 16\n0x575f00\n0x575f0c"]
    BB17["Block 17\n0x575f10\n0x575f18"]
    BB18["Block 18\n0x575f1c\n0x575f2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x575dc8 | 0x575ddc | 0 | 2 |
| 1 | 0x575f24 | 0x575f2c | 1 | 0 |
| 2 | 0x575de0 | 0x575de4 | 1 | 2 |
| 3 | 0x575f24 | 0x575f2c | 1 | 0 |
| 4 | 0x575de8 | 0x575df0 | 1 | 2 |
| 5 | 0x575df4 | 0x575e00 | 1 | 2 |
| 6 | 0x575e04 | 0x575e18 | 1 | 1 |
| 7 | 0x575e1c | 0x575e3c | 3 | 2 |
| 8 | 0x575e40 | 0x575e44 | 1 | 2 |
| 9 | 0x575e48 | 0x575e4c | 1 | 1 |
| 10 | 0x575e50 | 0x575e50 | 2 | 1 |
| 11 | 0x575e54 | 0x575e68 | 2 | 2 |
| 12 | 0x575ea8 | 0x575ed4 | 1 | 2 |
| 13 | 0x575ed8 | 0x575ee8 | 1 | 1 |
| 14 | 0x575e6c | 0x575ea4 | 1 | 1 |
| 15 | 0x575eec | 0x575efc | 2 | 1 |
| 16 | 0x575f00 | 0x575f0c | 2 | 2 |
| 17 | 0x575f10 | 0x575f18 | 1 | 1 |
| 18 | 0x575f1c | 0x575f2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x575dc8\n0x575ddf"]
    BB1["Block 1\n0x575de0\n0x575de7"]
    BB2["Block 2\n0x575de8\n0x575df3"]
    BB3["Block 3\n0x575df4\n0x575e03"]
    BB4["Block 4\n0x575e04\n0x575e1b"]
    BB5["Block 5\n0x575e1c\n0x575e3f"]
    BB6["Block 6\n0x575e40\n0x575e47"]
    BB7["Block 7\n0x575e48\n0x575e4f"]
    BB8["Block 8\n0x575e50\n0x575e53"]
    BB9["Block 9\n0x575e54\n0x575e6b"]
    BB10["Block 10\n0x575e6c\n0x575ea7"]
    BB11["Block 11\n0x575ea8\n0x575ed7"]
    BB12["Block 12\n0x575ed8\n0x575eeb"]
    BB13["Block 13\n0x575eec\n0x575eff"]
    BB14["Block 14\n0x575f00\n0x575f0f"]
    BB15["Block 15\n0x575f10\n0x575f1b"]
    BB16["Block 16\n0x575f1c\n0x575f23"]
    BB17["Block 17\n0x575f24\n0x575f2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x575dc8 | 0x575ddf | 6 |
| 1 | 0x575de0 | 0x575de7 | 2 |
| 2 | 0x575de8 | 0x575df3 | 3 |
| 3 | 0x575df4 | 0x575e03 | 4 |
| 4 | 0x575e04 | 0x575e1b | 6 |
| 5 | 0x575e1c | 0x575e3f | 9 |
| 6 | 0x575e40 | 0x575e47 | 2 |
| 7 | 0x575e48 | 0x575e4f | 2 |
| 8 | 0x575e50 | 0x575e53 | 1 |
| 9 | 0x575e54 | 0x575e6b | 6 |
| 10 | 0x575e6c | 0x575ea7 | 15 |
| 11 | 0x575ea8 | 0x575ed7 | 12 |
| 12 | 0x575ed8 | 0x575eeb | 5 |
| 13 | 0x575eec | 0x575eff | 5 |
| 14 | 0x575f00 | 0x575f0f | 4 |
| 15 | 0x575f10 | 0x575f1b | 3 |
| 16 | 0x575f1c | 0x575f23 | 2 |
| 17 | 0x575f24 | 0x575f2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 11 | 15 |
| 11 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320380, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000039b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100003b3, 8) |
| global_write | addr: (unique, 0x100003bb, 8) |
| global_write | addr: (unique, 0x100003c3, 8) |
| global_write | addr: (unique, 0x100003cb, 8) |
| global_write | addr: (unique, 0x100003d3, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003a3, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100003db, 8) |
| global_write | addr: (unique, 0x100003e3, 8) |
| global_write | addr: (unique, 0x100003eb, 8) |
| global_write | addr: (unique, 0x100003f3, 8) |
| global_write | addr: (unique, 0x100003fb, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003ab, 8) |

## Call Graph

```mermaid
flowchart LR
    StopCurrentSpeech["StopCurrentSpeech"]
    Terminate_caller["Terminate"]
    Terminate_caller --> StopCurrentSpeech
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> StopCurrentSpeech
    DisablePedSpeech_caller["DisablePedSpeech"]
    DisablePedSpeech_caller --> StopCurrentSpeech
    DisablePedSpeechForScriptSpeech_caller["DisablePedSpeechForScriptSpeech"]
    DisablePedSpeechForScriptSpeech_caller --> StopCurrentSpeech
    ReleasePedConversation_caller["ReleasePedConversation"]
    ReleasePedConversation_caller --> StopCurrentSpeech
    GetTaskSecondary_callee["GetTaskSecondary"]
    StopCurrentSpeech -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    StopCurrentSpeech -->|"call"| GetTaskSecondary_callee
    StopAll_callee["StopAll"]
    StopCurrentSpeech -->|"call"| StopAll_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    StopCurrentSpeech -->|"call"| StopSoundAndForget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEPedSpeechAudioEntity` | `0x5788bc` |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |
| `DisablePedSpeech` | `CAEPedSpeechAudioEntity` | `0x578924` |
| `DisablePedSpeechForScriptSpeech` | `CAEPedSpeechAudioEntity` | `0x578954` |
| `ReleasePedConversation` | `CAEPedSpeechAudioEntity` | `0x577ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x575dfc` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x575e14` | No | Yes | GetTaskSecondary |
| `StopAll` | `CTaskComplexFacial` | `0x320380` | `0x575e18` | No | Yes | StopAll |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x575e48` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876790` | — | — | INDIRECTION | No | Yes |
| `0x8c7b50` | — | — | DATA | No | Yes |
| `0x5759cc` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577b38` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577ba0` | CAEPedSpeechAudioEntity::ReleasePedConversation | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5788cc` | CAEPedSpeechAudioEntity::Terminate | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57893c` | CAEPedSpeechAudioEntity::DisablePedSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57896c` | CAEPedSpeechAudioEntity::DisablePedSpeechForScriptSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
