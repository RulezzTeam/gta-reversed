# Function: `PlayLoadedSound`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::PlayLoadedSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57967c` |
| **Signature** | `void PlayLoadedSound(CAEPedlessSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x57967c` .. `0x579893` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:3133
DWARF DIE: 8c64f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayLoadedSound(CAEPedlessSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57967c
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: void PlayLoadedSound(CAEPedlessSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 * TYPE: CEntity * * | CEntity
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAEPedSpeechSlot * | CAEPedSpeechSlot
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CMatrix * | CMatrix
 * TYPE: short | short
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* AEPedSpeechAudioEntity.cpp:3133
   DWARF DIE: 8c64f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayLoadedSound(CAEPedlessSpeechAudioEntity * this) */

void __thiscall CAEPedlessSpeechAudioEntity::PlayLoadedSound(CAEPedlessSpeechAudioEntity *this)

{
  CEntity **ppAddress;
  RwV3d *pRVar1;
  Bool8 BVar2;
  Int16 SoundID;
  CAEPedSpeechSlot *pCVar3;
  CAESound *pCVar4;
  short sVar5;
  UInt16 UVar6;
  CEntity *pCVar7;
  CMatrix *pCVar8;
  
                    /* Unresolved local var: CVector vFront@[???]
                       Unresolved local var: CVector Position@[???] */
  pCVar7 = this->m_pEntityAttachedTo;
  if (pCVar7 == (CEntity *)0x0) {
                    /* Begin: inline void StopCurrentSpeech(CAEPedlessSpeechAudioEntity * this) */
    if (((this->super_CAEPedSpeechAudioEntity).b_Initialised != '\0') &&
       ((this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech != '\0')) {
      sVar5 = (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID;
                    /* Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
      if (CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_InUse == 5) {
        pCVar4 = (this->super_CAEPedSpeechAudioEntity).m_pSound;
        if (pCVar4 != (CAESound *)0x0) {
          CAESound::StopSoundAndForget(pCVar4);
          sVar5 = (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID;
        }
        (this->super_CAEPedSpeechAudioEntity).m_pSound = (CAESound *)0x0;
      }
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_InUse = 0;
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_pAudioEntity =
           (CAEPedSpeechAudioEntity *)0x0;
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_pSound = (CAESound *)0x0;
      pCVar3 = CAEPedSpeechAudioEntity::s_PedSpeechSlots + sVar5;
      pCVar3->m_SoundID = -1;
      pCVar3->m_BankID = -1;
      pCVar3->m_StartPlaybackTime = 0;
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_GlobalSpeechContext = -1;
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_PedType = -1;
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_ReservedForPlayerConversation = '\0';
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_bForceAudible = '\0';
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_ReservedForPedConversation = '\0';
      (this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech = '\0';
      (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID = -1;
    }
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
    SoundID = (this->super_CAEPedSpeechAudioEntity).m_SoundID;
    pCVar4 = &(this->super_CAEPedSpeechAudioEntity).super_CAEAudioEntity.ScratchSound;
    pRVar1 = (RwV3d *)&(pCVar7->super_CPlaceable).m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    sVar5 = (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID + 0x14;
    if ((this->super_CAEPedSpeechAudioEntity).m_bFrontEnd == '\0') {
      CAESound::Initialise
                (pCVar4,sVar5,SoundID,(CAEAudioEntity *)this,(CVector)*pRVar1,12.0,1.0,1.0,1.0,'\0',
                 0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      (this->super_CAEPedSpeechAudioEntity).super_CAEAudioEntity.ScratchSound.m_RollOffFactor = 3.5;
      UVar6 = 0x86;
    }
    else {
      CAESound::Initialise
                (pCVar4,sVar5,SoundID,(CAEAudioEntity *)this,(CVector)ZEXT812(0x3f80000000000000),
                 3.0,1.0,1.0,1.0,'\0',0,0.0,0);
      UVar6 = 0x387;
    }
    BVar2 = (this->super_CAEPedSpeechAudioEntity).m_bForceAudible;
    ppAddress = &this->m_pEntityAttachedTo;
    (this->super_CAEPedSpeechAudioEntity).super_CAEAudioEntity.ScratchSound.m_Environment = UVar6;
    if (BVar2 != '\0') {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      (this->super_CAEPedSpeechAudioEntity).super_CAEAudioEntity.ScratchSound.m_EmittedVolume = 3.0;
    }
    if (*ppAddress != (CEntity *)0x0) {
      CAESound::RegisterWithPhysicalEntity(pCVar4,*ppAddress);
      CEntity::CleanUpOldReference(*ppAddress,ppAddress);
      *ppAddress = (CEntity *)0x0;
    }
    pCVar4 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar4);
    (this->super_CAEPedSpeechAudioEntity).m_pSound = pCVar4;
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
    sVar5 = (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID;
    if (pCVar4 == (CAESound *)0x0) {
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_InUse = 0;
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_pAudioEntity =
           (CAEPedSpeechAudioEntity *)0x0;
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_pSound = (CAESound *)0x0;
      pCVar3 = CAEPedSpeechAudioEntity::s_PedSpeechSlots + sVar5;
      pCVar3->m_SoundID = -1;
      pCVar3->m_BankID = -1;
      pCVar3->m_StartPlaybackTime = 0;
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_GlobalSpeechContext = -1;
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_PedType = -1;
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_ReservedForPlayerConversation = '\0';
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_bForceAudible = '\0';
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_ReservedForPedConversation = '\0';
      (this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech = '\0';
      if ((this->super_CAEPedSpeechAudioEntity).m_PedType == 2) {
        CAEPedSpeechAudioEntity::s_bAPlayerSpeaking = '\0';
      }
      (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID = -1;
    }
    else {
                    /* Begin: inline void SetSound(CAEPedSpeechSlot * this, CAESound * s) */
      CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar5].m_pSound = pCVar4;
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
      CAEPedSpeechAudioEntity::s_PedSpeechSlots
      [(this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID].m_InUse = 5;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x579690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x579694` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x579694` | **CBRANCH** | `` | `(ram, 0x579704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x579698` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x579698` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x579698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57969c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x57969c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x57969c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b2, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5796a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5796a0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5796a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c2, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5796a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x5796a4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5796a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d2, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5796a8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5796a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5796ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5796b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x5796b4` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5796b4` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5796b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5796b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5796b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000064a, 8), (unique, 0x10000652, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5796b8` | **COPY** | `(unique, 0x1000064a, 8)` | `(unique, 0x1000065a, 8)` | Direct copy/assignment of a value |
| 26 | `0x5796b8` | **COPY** | `(unique, 0x10000652, 8)` | `(unique, 0x10000662, 8)` | Direct copy/assignment of a value |
| 27 | `0x5796b8` | **CAST** | `(unique, 0x1000065a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x5796b8` | **CAST** | `(unique, 0x10000662, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x5796bc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x14, 2)` | Integer addition |
| 30 | `0x5796c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x5796c0` | **CBRANCH** | `` | `(ram, 0x579784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5796f8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (unique, 0x22f00, 2), (uniq...` | Direct function call |
| 33 | `0x5796f8` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 34 | `0x5796f8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5796f8` | **CAST** | `(unique, 0x1000067e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x5796f8` | **CAST** | `(unique, 0x10000686, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 37 | `0x5796fc` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x387, 2)` | Direct copy/assignment of a value |
| 38 | `0x579700` | **BRANCH** | `` | `(ram, 0x5797c4, 1)` | Unconditional jump to target address |
| 39 | `0x579704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x579704` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x579704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020a, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x579708` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x579708` | **CBRANCH** | `` | `(ram, 0x579884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x57970c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x57970c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x57970c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021a, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x579710` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x579710` | **CBRANCH** | `` | `(ram, 0x579884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x579714` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x579714` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x579714` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x579714` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022a, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x57972c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100004da, 8)` | Load value from memory address |
| 54 | `0x57972c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x57972c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x57972c` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x579730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 58 | `0x579734` | **CBRANCH** | `` | `(ram, 0x57974c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x579738` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x579738` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x579738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x57973c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x57973c` | **CBRANCH** | `` | `(ram, 0x579748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x579740` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x579740` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x579744` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x579744` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x579744` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000252, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x579748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x579748` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x579748` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x579748` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x579748` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x579748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000262, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x57974c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4c100, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x57974c` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x57974c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x57974c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x57974c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x57974c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x57974c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x57974c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x57974c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x57975c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x57975c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x579760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 2)` | Store value to memory address |
| 87 | `0x579760` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x579760` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x579764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x579764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 91 | `0x579764` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x579764` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x579764` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x579764` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x579764` | **PTRADD** | `(unique, 0x100003ba, 8)` | `(unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x579764` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x579764` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x579764` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100003ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x579768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005da, 8), (const, 0xffff, 2)` | Store value to memory address |
| 100 | `0x579768` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x579768` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x579768` | **PTRADD** | `(unique, 0x100003da, 8)` | `(unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x579768` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100003da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x579768` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x100003da, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x579768` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100003da, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x579768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0xffff, 2)` | Store value to memory address |
| 107 | `0x579768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ea, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x57976c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f2, 8), (const, 0xffff, 2)` | Store value to memory address |
| 109 | `0x57976c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x57976c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x57976c` | **PTRADD** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x57976c` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x100003ea, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x57976c` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100003ea, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x57976c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0xffff, 2)` | Store value to memory address |
| 115 | `0x579770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x579770` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x579770` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x579770` | **PTRADD** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000172, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x579770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fa, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x579774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000602, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x579774` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x579774` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x579774` | **PTRADD** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000152, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x579774` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x1000040a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x579774` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x1000040a, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x579774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060a, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x579778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x579778` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x579778` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x579778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002aa, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x57977c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 132 | `0x57977c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x57977c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x57977c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ba, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x579780` | **BRANCH** | `` | `(ram, 0x579884, 1)` | Unconditional jump to target address |
| 136 | `0x579788` | **LOAD** | `(unique, 0x1000008e, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 137 | `0x5797b4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (unique, 0x22f00, 2), (uniq...` | Direct function call |
| 138 | `0x5797b4` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5797b4` | **CAST** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 140 | `0x5797b4` | **CAST** | `(unique, 0x10000672, 12)` | `(unique, 0x1000008e, 12)` | Type cast without changing bit representation |
| 141 | `0x5797bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40600000, 4)` | Store value to memory address |
| 142 | `0x5797bc` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5797bc` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5797bc` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5797bc` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x10000512, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5797bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000592, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5797c0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x86, 2)` | Direct copy/assignment of a value |
| 148 | `0x5797c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x5797c4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5797c4` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5797c4` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5797c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002da, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5797c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5797cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 155 | `0x5797cc` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5797cc` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5797cc` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5797cc` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000052a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5797cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a2, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5797d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 161 | `0x5797d0` | **CBRANCH** | `` | `(ram, 0x5797dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5797d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 163 | `0x5797d8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5797d8` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5797d8` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5797d8` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000053a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5797d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5797dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 169 | `0x5797dc` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5797e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x5797e0` | **CBRANCH** | `` | `(ram, 0x5797fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x5797e8` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 173 | `0x5797e8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5797ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 175 | `0x5797f4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 176 | `0x5797f4` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5797f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 178 | `0x5797f8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5797fc` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x579808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000192, 8), (unique, 0x23700, 8)` | Direct function call |
| 181 | `0x579808` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x579808` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x57980c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 184 | `0x57980c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x57980c` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x57980c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000312, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x579814` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 188 | `0x579814` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x579814` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000322, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x579814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 191 | `0x579814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x579814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 193 | `0x579814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 194 | `0x579814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 195 | `0x579814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 196 | `0x579814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 197 | `0x579814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 198 | `0x579820` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 199 | `0x579820` | **CBRANCH** | `` | `(ram, 0x579840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x579828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 201 | `0x579828` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x579828` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x579828` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x579828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x57982c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 206 | `0x57982c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 207 | `0x57982c` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x57982c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000033a, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x579838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x5, 2)` | Store value to memory address |
| 210 | `0x579838` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x579838` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x579838` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x579838` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x57983c` | **BRANCH** | `` | `(ram, 0x579884, 1)` | Unconditional jump to target address |
| 215 | `0x579844` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x579844` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x579848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 2)` | Store value to memory address |
| 218 | `0x579848` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x579848` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x57984c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 221 | `0x57984c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 222 | `0x57984c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x57984c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x57984c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x57984c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x57984c` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x57984c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000042a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x57984c` | **PTRADD** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x57984c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000043a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x579850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0xffff, 2)` | Store value to memory address |
| 231 | `0x579850` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x579850` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x579850` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000122, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x579850` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x1000044a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x579850` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000044a, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x579850` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x1000044a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x579850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061a, 8), (const, 0xffff, 2)` | Store value to memory address |
| 238 | `0x579850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000622, 8), (const, 0x0, 4)` | Store value to memory address |
| 239 | `0x579854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0xffff, 2)` | Store value to memory address |
| 240 | `0x579854` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x579854` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x579854` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x579854` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x1000045a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x579854` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x1000045a, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x579854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0xffff, 2)` | Store value to memory address |
| 246 | `0x579858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 247 | `0x579858` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x579858` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x579858` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000182, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x579858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046a, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x57985c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8), (const, 0x0, 1)` | Store value to memory address |
| 252 | `0x57985c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x57985c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x57985c` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000162, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x57985c` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x1000047a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x57985c` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000047a, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x57985c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 1)` | Store value to memory address |
| 258 | `0x579860` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 259 | `0x579860` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x579860` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038a, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x579864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 262 | `0x579864` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x579864` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x579864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039a, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x579868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 266 | `0x57986c` | **CBRANCH** | `` | `(ram, 0x57987c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x579878` | **COPY** | `(ram, 0xcab97d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 268 | `0x57987c` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x579880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 270 | `0x579880` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x579880` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x579880` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003aa, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x579884` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x579890` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 275 | `0x579890` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1405 | 1584 | 179 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 150 | 1447 | 1297 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 497 | 1266 | 769 |
| pRVar1 | (unique, 0x1000064a, 8) | ? | — | 497 | 1578 | 1081 |
| pRVar1 | (unique, 0x10000652, 8) | ? | — | 497 | 1579 | 1082 |
| pCVar3 | (unique, 0x100003da, 8) | ? | — | 1477 | 1550 | 73 |
| pCVar3 | (unique, 0x1000044a, 8) | ? | — | 1491 | 1569 | 78 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 128 | 1531 | 1403 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 366 | 370 | 4 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 169 | 184 | 15 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 132 | 144 | 12 |
| SoundID | (unique, 0x4a500, 2) | ? | — | 36 | 322 | 286 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 24 | 1414 | 1390 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 28 | 1416 | 1388 |
| sVar5 | (unique, 0x22f00, 2) | ? | — | 128 | 1225 | 1097 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 372 | 1326 | 954 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 338 | 1327 | 989 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 174 | 1566 | 1392 |
| sVar5 | (register, 0x4040, 2) | ? | — | 1327 | 1547 | 220 |
| sVar5 | (register, 0x4040, 2) | ? | — | 1326 | 1327 | 1 |
| UVar6 | (register, 0x4040, 2) | ? | — | 143 | 1254 | 1111 |
| UVar6 | (register, 0x4040, 2) | ? | — | 1254 | 1256 | 2 |
| UVar6 | (register, 0x4040, 2) | ? | — | 1254 | 1255 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedlessSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x5796b8 | LOAD@0x579788 |
| sVar5 | (register, 0x4040, 2) | 0x57974c | INT_SEXT@0x57974c, INT_SEXT@0x57974c, INT_SEXT@0x57974c, INT_SEXT@0x57974c, INT_SEXT@0x... |
| sVar5 | (register, 0x4040, 2) | 0x579748 | MULTIEQUAL@0x57974c |
| UVar6 | (register, 0x4040, 2) | 0x5797c4 | STORE@0x5797cc |

### SSA Def-Use Graph

Nodes: 23 | Edges: 103

## Decompiler AST

Nodes: 576 | Edges: 575

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57967c | — |
| block_1 | BlockNode | B1 | 0x579704 | — |
| block_2 | BlockNode | B2 | 0x57970c | — |
| block_3 | BlockNode | B3 | 0x579714 | — |
| block_4 | BlockNode | B4 | 0x579738 | — |
| block_5 | BlockNode | B5 | 0x579740 | — |
| block_6 | BlockNode | B6 | 0x579748 | — |
| block_7 | BlockNode | B7 | 0x57974c | — |
| block_8 | BlockNode | B8 | 0x579698 | — |
| block_9 | BlockNode | B9 | 0x5796b8 | — |
| block_10 | BlockNode | B10 | 0x5796b8 | — |
| block_11 | BlockNode | B11 | 0x579784 | — |
| block_12 | BlockNode | B12 | 0x5796c4 | — |
| block_13 | BlockNode | B13 | 0x5797c4 | — |
| block_14 | BlockNode | B14 | 0x5797d4 | — |
| block_15 | BlockNode | B15 | 0x5797dc | — |
| block_16 | BlockNode | B16 | 0x5797e4 | — |
| block_17 | BlockNode | B17 | 0x5797fc | — |
| block_18 | BlockNode | B18 | 0x579840 | — |
| block_19 | BlockNode | B19 | 0x579870 | — |
| block_20 | BlockNode | B20 | 0x57987c | — |
| block_21 | BlockNode | B21 | 0x579824 | — |
| block_22 | BlockNode | B22 | 0x579884 | — |
| stmt_0 | StmtNode | load | 0x579690 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x579690 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x579694 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x579694 | 3 |
| expr_7 | ExprNode | None (ram, 0x579704, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x579698 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x579698 | 5 |
| expr_11 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x579698 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x57969c | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57969c | 8 |
| expr_17 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x57969c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b2, 8), (const, 0xd4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5796a0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5796a0 | 11 |
| expr_23 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5796a0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c2, 8), (const, 0xc3, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5796a4 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5796a4 | 14 |
| expr_29 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5796a4 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d2, 8), (const, 0xd0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5796a8 | 16 |
| expr_33 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5796a8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5796ac | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5796b0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5796b4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5796b4 | 21 |
| expr_43 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5796b4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004b2, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5796b8 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5796b8 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000064a, 8), (unique, 0x10000652, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5796b8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000064a, 8) (unique, 0x1000065a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5796b8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000652, 8) (unique, 0x10000662, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5796b8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5796b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000662, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5796bc | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x14, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x5796c0 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x5796c0 | 31 |
| expr_63 | ExprNode | None (ram, 0x579784, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x5796f8 | 32 |
| expr_65 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (unique, 0x22f00, 2), (unique,... | — | — |
| stmt_66 | StmtNode | assignment | 0x5796f8 | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3f80000000000000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5796f8 | 34 |
| expr_69 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x80, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5796f8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000067e, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5796f8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000686, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_74 | StmtNode | assignment | 0x5796fc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 2) (const, 0x387, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x579700 | 38 |
| expr_77 | ExprNode | None (ram, 0x5797c4, 1) | — | — |
| stmt_78 | StmtNode | load | 0x579704 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x579704 | 40 |
| expr_81 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x579704 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020a, 8), (const, 0xb8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x579708 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x579708 | 43 |
| expr_87 | ExprNode | None (ram, 0x579884, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | load | 0x57970c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57970c | 45 |
| expr_91 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x57970c | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021a, 8), (const, 0xc0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x579710 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x579710 | 48 |
| expr_97 | ExprNode | None (ram, 0x579884, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | load | 0x579714 | 49 |
| expr_99 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x579714 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x579714 | 51 |
| expr_103 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x579714 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022a, 8), (const, 0xd4, 8) | — | — |
| stmt_106 | StmtNode | load | 0x57972c | 53 |
| expr_107 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100004da, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x57972c | 54 |
| expr_109 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x57972c | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x57972c | 56 |
| expr_113 | ExprNode | (unique, 0x100004da, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x579730 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0x5, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x579734 | 58 |
| expr_117 | ExprNode | None (ram, 0x57974c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x579738 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x579738 | 60 |
| expr_121 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x579738 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8), (const, 0xc8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x57973c | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x57973c | 63 |
| expr_127 | ExprNode | None (ram, 0x579748, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x579740 | 64 |
| expr_129 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x579740 | 65 |
| expr_131 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x172, 4) | — | — |
| stmt_132 | StmtNode | load | 0x579744 | 66 |
| expr_133 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x579744 | 67 |
| expr_135 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x579744 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000252, 8), (const, 0xd4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x579748 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x579748 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (unique, 0x4a500, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x579748 | 71 |
| expr_143 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x178, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x579748 | 72 |
| expr_145 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x579748 | 73 |
| expr_147 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x579748 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000262, 8), (const, 0xc8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x57974c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 2) (unique, 0x4c100, 2), (register, 0x4040, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x57974c | 76 |
| expr_153 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x57974c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x57974c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x57974c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x57974c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x57974c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x57974c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x57974c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x57975c | 84 |
| expr_169 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x57975c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x100000aa, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_172 | StmtNode | store | 0x579760 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x579760 | 87 |
| expr_175 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x185, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x579760 | 88 |
| expr_177 | ExprNode | (unique, 0x100004fa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x579764 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | store | 0x579764 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x579764 | 91 |
| expr_183 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x18b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x579764 | 92 |
| expr_185 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x18d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x579764 | 93 |
| expr_187 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x579764 | 94 |
| expr_189 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x579764 | 95 |
| expr_191 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100000c2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x579764 | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003ba, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x579764 | 97 |
| expr_195 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100000f2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x579764 | 98 |
| expr_197 | ExprNode | (unique, 0x74100, 8) (unique, 0x100003ca, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | store | 0x579768 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005da, 8), (const, 0xffff, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x579768 | 100 |
| expr_201 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x18f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x579768 | 101 |
| expr_203 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x579768 | 102 |
| expr_205 | ExprNode | (unique, 0x100003da, 8) (unique, 0x10000112, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_206 | StmtNode | assignment | 0x579768 | 103 |
| expr_207 | ExprNode | (unique, 0x100005da, 8) (unique, 0x100003da, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x579768 | 104 |
| expr_209 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x100003da, 8), (const, 0x1a, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x579768 | 105 |
| expr_211 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x100003da, 8), (const, 0x1c, 8) | — | — |
| stmt_212 | StmtNode | store | 0x579768 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0xffff, 2) | — | — |
| stmt_214 | StmtNode | store | 0x579768 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ea, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x57976c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f2, 8), (const, 0xffff, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x57976c | 109 |
| expr_219 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x191, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57976c | 110 |
| expr_221 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x57976c | 111 |
| expr_223 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000132, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_224 | StmtNode | assignment | 0x57976c | 112 |
| expr_225 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100003ea, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x57976c | 113 |
| expr_227 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100003ea, 8), (const, 0x22, 8) | — | — |
| stmt_228 | StmtNode | store | 0x57976c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0xffff, 2) | — | — |
| stmt_230 | StmtNode | store | 0x579770 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x579770 | 116 |
| expr_233 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x195, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x579770 | 117 |
| expr_235 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x579770 | 118 |
| expr_237 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000172, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x579770 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fa, 8), (const, 0x26, 8) | — | — |
| stmt_240 | StmtNode | store | 0x579774 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000602, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x579774 | 121 |
| expr_243 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x199, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x579774 | 122 |
| expr_245 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x579774 | 123 |
| expr_247 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000152, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x579774 | 124 |
| expr_249 | ExprNode | (unique, 0x10000602, 8) (unique, 0x1000040a, 8), (const, 0x24, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x579774 | 125 |
| expr_251 | ExprNode | (unique, 0x1000060a, 8) (unique, 0x1000040a, 8), (const, 0x25, 8) | — | — |
| stmt_252 | StmtNode | store | 0x579774 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060a, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x579778 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x579778 | 128 |
| expr_257 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x19d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x579778 | 129 |
| expr_259 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x579778 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002aa, 8), (const, 0xc0, 8) | — | — |
| stmt_262 | StmtNode | store | 0x57977c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x57977c | 132 |
| expr_265 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x1a0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x57977c | 133 |
| expr_267 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x57977c | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ba, 8), (const, 0xd4, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x579780 | 135 |
| expr_271 | ExprNode | None (ram, 0x579884, 1) | — | — |
| stmt_272 | StmtNode | load | 0x579788 | 136 |
| expr_273 | ExprNode | (unique, 0x1000008e, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_274 | StmtNode | call | 0x5797b4 | 137 |
| expr_275 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (unique, 0x22f00, 2), (unique,... | — | — |
| stmt_276 | StmtNode | assignment | 0x5797b4 | 138 |
| expr_277 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x142, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5797b4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000066a, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5797b4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000672, 12) (unique, 0x1000008e, 12) | — | — |
| stmt_282 | StmtNode | store | 0x5797bc | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40600000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5797bc | 142 |
| expr_285 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x145, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5797bc | 143 |
| expr_287 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5797bc | 144 |
| expr_289 | ExprNode | (unique, 0x10000512, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5797bc | 145 |
| expr_291 | ExprNode | (unique, 0x10000592, 8) (unique, 0x10000512, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5797bc | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000592, 8), (const, 0x24, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5797c0 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 2) (const, 0x86, 2) | — | — |
| stmt_296 | StmtNode | load | 0x5797c4 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5797c4 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x5797c4 | 150 |
| expr_301 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5797c4 | 151 |
| expr_303 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5797c4 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002da, 8), (const, 0xc4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5797c8 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_308 | StmtNode | store | 0x5797cc | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x5797cc | 155 |
| expr_311 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x8f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5797cc | 156 |
| expr_313 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5797cc | 157 |
| expr_315 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5797cc | 158 |
| expr_317 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x1000052a, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5797cc | 159 |
| expr_319 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005a2, 8), (const, 0x62, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5797d0 | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x5797d0 | 161 |
| expr_323 | ExprNode | None (ram, 0x5797dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | store | 0x5797d8 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5797d8 | 163 |
| expr_327 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x94, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5797d8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5797d8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5797d8 | 166 |
| expr_333 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x1000053a, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5797d8 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b2, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | load | 0x5797dc | 168 |
| expr_337 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5797dc | 169 |
| expr_339 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5797e0 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x5797e0 | 171 |
| expr_343 | ExprNode | None (ram, 0x5797fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | call | 0x5797e8 | 172 |
| expr_345 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5797e8 | 173 |
| expr_347 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x9b, 4) | — | — |
| stmt_348 | StmtNode | load | 0x5797ec | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | call | 0x5797f4 | 175 |
| expr_351 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5797f4 | 176 |
| expr_353 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xa0, 4) | — | — |
| stmt_354 | StmtNode | store | 0x5797f8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5797f8 | 178 |
| expr_357 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xa3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5797fc | 179 |
| expr_359 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_360 | StmtNode | call | 0x579808 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000192, 8), (unique, 0... | — | — |
| stmt_362 | StmtNode | assignment | 0x579808 | 181 |
| expr_363 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xa9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x579808 | 182 |
| expr_365 | ExprNode | (unique, 0x10000192, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_366 | StmtNode | store | 0x57980c | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x57980c | 184 |
| expr_369 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xab, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x57980c | 185 |
| expr_371 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x57980c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000312, 8), (const, 0xc8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x579814 | 187 |
| expr_375 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x579814 | 188 |
| expr_377 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x579814 | 189 |
| expr_379 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000322, 8), (const, 0xd4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x579814 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x579814 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x579814 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x579814 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x579814 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x579814 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x579814 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x579814 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x579820 | 198 |
| expr_397 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x579820 | 199 |
| expr_399 | ExprNode | None (ram, 0x579840, 1), (unique, 0x31600, 1) | — | — |
| stmt_400 | StmtNode | store | 0x579828 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x579828 | 201 |
| expr_403 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xb8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x579828 | 202 |
| expr_405 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x579828 | 203 |
| expr_407 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100000e2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x579828 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041a, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | load | 0x57982c | 205 |
| expr_411 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x57982c | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x57982c | 207 |
| expr_415 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x57982c | 208 |
| expr_417 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000033a, 8), (const, 0xd4, 8) | — | — |
| stmt_418 | StmtNode | store | 0x579838 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x5, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x579838 | 210 |
| expr_421 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xc3, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x579838 | 211 |
| expr_423 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x579838 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x579838 | 213 |
| expr_427 | ExprNode | (unique, 0x10000562, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x57983c | 214 |
| expr_429 | ExprNode | None (ram, 0x579884, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x579844 | 215 |
| expr_431 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x579844 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ba, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_434 | StmtNode | store | 0x579848 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x579848 | 218 |
| expr_437 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xdc, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x579848 | 219 |
| expr_439 | ExprNode | (unique, 0x1000056a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | store | 0x57984c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | store | 0x57984c | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x57984c | 222 |
| expr_445 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xe2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x57984c | 223 |
| expr_447 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xe4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x57984c | 224 |
| expr_449 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x57984c | 225 |
| expr_451 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x57984c | 226 |
| expr_453 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100000d2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_454 | StmtNode | assignment | 0x57984c | 227 |
| expr_455 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000042a, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x57984c | 228 |
| expr_457 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000102, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_458 | StmtNode | assignment | 0x57984c | 229 |
| expr_459 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000043a, 8), (const, 0x10, 8) | — | — |
| stmt_460 | StmtNode | store | 0x579850 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0xffff, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x579850 | 231 |
| expr_463 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xe6, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x579850 | 232 |
| expr_465 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x579850 | 233 |
| expr_467 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000122, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_468 | StmtNode | assignment | 0x579850 | 234 |
| expr_469 | ExprNode | (unique, 0x10000612, 8) (unique, 0x1000044a, 8), (const, 0x18, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x579850 | 235 |
| expr_471 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x1000044a, 8), (const, 0x1a, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x579850 | 236 |
| expr_473 | ExprNode | (unique, 0x10000622, 8) (unique, 0x1000044a, 8), (const, 0x1c, 8) | — | — |
| stmt_474 | StmtNode | store | 0x579850 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061a, 8), (const, 0xffff, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x579690 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 2 | 0x579694 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x579694 | if ((unique, 0x31600, 1)) goto (ram, 0x579704, 1) |  | (ram, 0x579704, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x579698 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x579698 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x579698 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x18, 8) | inferred |
| 7 | 0x57969c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x57969c | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x57969c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b2, 8), (const, 0xd4, 8) | inferred |
| 10 | 0x5796a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5796a0 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5796a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c2, 8), (const, 0xc3, 8) | inferred |
| 13 | 0x5796a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x5796a4 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5796a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d2, 8), (const, 0xd0, 8) | inferred |
| 16 | 0x5796a8 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5796a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5796ac | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 19 | 0x5796b0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5796b4 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5796b4 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5796b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b2, 8), (const, 0x10, 8) | inferred |
| 23 | 0x5796b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5796b8 | (unique, 0x3b500, 8) = phi((unique, 0x1000064a, 8), (unique, 0x10000652, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000064a, 8), (unique, 0x10000652, 8) | inferred |
| 25 | 0x5796b8 | (unique, 0x1000064a, 8) = copy((unique, 0x1000065a, 8)) | (unique, 0x1000064a, 8) | (unique, 0x1000065a, 8) | inferred |
| 26 | 0x5796b8 | (unique, 0x10000652, 8) = copy((unique, 0x10000662, 8)) | (unique, 0x10000652, 8) | (unique, 0x10000662, 8) | inferred |
| 27 | 0x5796b8 | (unique, 0x1000065a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000065a, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x5796b8 | (unique, 0x10000662, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000662, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x5796bc | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x14, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x14, 2) | exact |
| 30 | 0x5796c0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x5796c0 | if ((unique, 0x31500, 1)) goto (ram, 0x579784, 1) |  | (ram, 0x579784, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x5796f8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (unique, 0x22f00, 2), (unique, 0x4a500, 2), (unique, 0x1000067e, 8), (unique, 0x10000686, 12), (const, 0x40400000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (unique, 0x22f00, 2), (un... | inferred |
| 33 | 0x5796f8 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3f80000000000000, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3f80000000000000, 8) | inferred |
| 34 | 0x5796f8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x80, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x80, 4) | inferred |
| 35 | 0x5796f8 | (unique, 0x1000067e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000067e, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x5796f8 | (unique, 0x10000686, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000686, 12) | (VARIABLE, 0x0, 12) | inferred |
| 37 | 0x5796fc | (register, 0x4040, 2) = copy((const, 0x387, 2)) | (register, 0x4040, 2) | (const, 0x387, 2) | inferred |
| 38 | 0x579700 | branch((ram, 0x5797c4, 1)) |  | (ram, 0x5797c4, 1) | inferred |
| 39 | 0x579704 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x579704 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x579704 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020a, 8), (const, 0xb8, 8) | inferred |
| 42 | 0x579708 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x579708 | if ((unique, 0x31500, 1)) goto (ram, 0x579884, 1) |  | (ram, 0x579884, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x57970c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x57970c | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x57970c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021a, 8), (const, 0xc0, 8) | inferred |
| 47 | 0x579710 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x579710 | if ((unique, 0x31500, 1)) goto (ram, 0x579884, 1) |  | (ram, 0x579884, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x579714 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x579714 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 51 | 0x579714 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x579714 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022a, 8), (const, 0xd4, 8) | inferred |
| 53 | 0x57972c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100004da, 8) | exact |
| 54 | 0x57972c | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 55 | 0x57972c | (unique, 0xe300, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 56 | 0x57972c | (unique, 0x100004da, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 57 | 0x579730 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0x5, 2) | inferred |
| 58 | 0x579734 | if ((register, 0x108, 1)) goto (ram, 0x57974c, 1) |  | (ram, 0x57974c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x579738 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x579738 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x579738 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000242, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8), (const, 0xc8, 8) | inferred |
| 62 | 0x57973c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x57973c | if ((unique, 0x31600, 1)) goto (ram, 0x579748, 1) |  | (ram, 0x579748, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x579740 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x579740 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x172, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x172, 4) | inferred |
| 66 | 0x579744 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x579744 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x579744 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000252, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000252, 8), (const, 0xd4, 8) | inferred |
| 69 | 0x579748 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 70 | 0x579748 | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (unique, 0x4a500, 2) | inferred |
| 71 | 0x579748 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x178, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x178, 4) | inferred |
| 72 | 0x579748 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 73 | 0x579748 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x579748 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000262, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000262, 8), (const, 0xc8, 8) | inferred |
| 75 | 0x57974c | (register, 0x4040, 2) = phi((unique, 0x4c100, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4c100, 2), (register, 0x4040, 2) | inferred |
| 76 | 0x57974c | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 77 | 0x57974c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 78 | 0x57974c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 79 | 0x57974c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 80 | 0x57974c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 81 | 0x57974c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 82 | 0x57974c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 83 | 0x57974c | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 84 | 0x57975c | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 85 | 0x57975c | (register, 0x4040, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 86 | 0x579760 | *((unique, 0x100004fa, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004fa, 8), (const, 0x0, 2) | exact |
| 87 | 0x579760 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x185, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x185, 4) | inferred |
| 88 | 0x579760 | (unique, 0x100004fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x579764 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 90 | 0x579764 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 91 | 0x579764 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x18b, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x18b, 4) | inferred |
| 92 | 0x579764 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x18d, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x18d, 4) | inferred |
| 93 | 0x579764 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 94 | 0x579764 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 95 | 0x579764 | (unique, 0x100003ba, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100000c2, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 96 | 0x579764 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 97 | 0x579764 | (unique, 0x100003ca, 8) = ptradd((unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 98 | 0x579764 | (unique, 0x74100, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100003ca, 8), (const, 0x10, 8) | inferred |
| 99 | 0x579768 | *((unique, 0x100005da, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100005da, 8), (const, 0xffff, 2) | exact |
| 100 | 0x579768 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x18f, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x18f, 4) | inferred |
| 101 | 0x579768 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 102 | 0x579768 | (unique, 0x100003da, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 103 | 0x579768 | (unique, 0x100005da, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x18, 8)) | (unique, 0x100005da, 8) | (unique, 0x100003da, 8), (const, 0x18, 8) | inferred |
| 104 | 0x579768 | (unique, 0x100005e2, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x1a, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100003da, 8), (const, 0x1a, 8) | inferred |
| 105 | 0x579768 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x1c, 8)) | (unique, 0x100005ea, 8) | (unique, 0x100003da, 8), (const, 0x1c, 8) | inferred |
| 106 | 0x579768 | *((unique, 0x100005e2, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100005e2, 8), (const, 0xffff, 2) | exact |
| 107 | 0x579768 | *((unique, 0x100005ea, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ea, 8), (const, 0x0, 4) | exact |
| 108 | 0x57976c | *((unique, 0x100005f2, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100005f2, 8), (const, 0xffff, 2) | exact |
| 109 | 0x57976c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x191, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x191, 4) | inferred |
| 110 | 0x57976c | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 111 | 0x57976c | (unique, 0x100003ea, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 112 | 0x57976c | (unique, 0x100005f2, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x20, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100003ea, 8), (const, 0x20, 8) | inferred |
| 113 | 0x57976c | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x22, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100003ea, 8), (const, 0x22, 8) | inferred |
| 114 | 0x57976c | *((unique, 0x100005fa, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0xffff, 2) | exact |
| 115 | 0x579770 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 116 | 0x579770 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x195, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x195, 4) | inferred |
| 117 | 0x579770 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 118 | 0x579770 | (unique, 0x100003fa, 8) = ptradd((unique, 0x10000172, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000172, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 119 | 0x579770 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fa, 8), (const, 0x26, 8) | inferred |
| 120 | 0x579774 | *((unique, 0x10000602, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000602, 8), (const, 0x0, 1) | exact |
| 121 | 0x579774 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x199, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x199, 4) | inferred |
| 122 | 0x579774 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 123 | 0x579774 | (unique, 0x1000040a, 8) = ptradd((unique, 0x10000152, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000152, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 124 | 0x579774 | (unique, 0x10000602, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x24, 8)) | (unique, 0x10000602, 8) | (unique, 0x1000040a, 8), (const, 0x24, 8) | inferred |
| 125 | 0x579774 | (unique, 0x1000060a, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x25, 8)) | (unique, 0x1000060a, 8) | (unique, 0x1000040a, 8), (const, 0x25, 8) | inferred |
| 126 | 0x579774 | *((unique, 0x1000060a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000060a, 8), (const, 0x0, 1) | exact |
| 127 | 0x579778 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 128 | 0x579778 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x19d, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x19d, 4) | inferred |
| 129 | 0x579778 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x579778 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002aa, 8), (const, 0xc0, 8) | inferred |
| 131 | 0x57977c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 132 | 0x57977c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x1a0, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x1a0, 4) | inferred |
| 133 | 0x57977c | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x57977c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ba, 8), (const, 0xd4, 8) | inferred |
| 135 | 0x579780 | branch((ram, 0x579884, 1)) |  | (ram, 0x579884, 1) | inferred |
| 136 | 0x579788 | (unique, 0x1000008e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000008e, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 137 | 0x5797b4 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (unique, 0x22f00, 2), (unique, 0x4a500, 2), (unique, 0x1000066a, 8), (unique, 0x10000672, 12), (const, 0x41400000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (unique, 0x22f00, 2), (un... | inferred |
| 138 | 0x5797b4 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x142, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x142, 4) | inferred |
| 139 | 0x5797b4 | (unique, 0x1000066a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000066a, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x5797b4 | (unique, 0x10000672, 12) = cast((unique, 0x1000008e, 12)) | (unique, 0x10000672, 12) | (unique, 0x1000008e, 12) | inferred |
| 141 | 0x5797bc | *((unique, 0xc000, 8)) = (const, 0x40600000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40600000, 4) | exact |
| 142 | 0x5797bc | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x145, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x145, 4) | inferred |
| 143 | 0x5797bc | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5797bc | (unique, 0x10000512, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5797bc | (unique, 0x10000592, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x10, 8)) | (unique, 0x10000592, 8) | (unique, 0x10000512, 8), (const, 0x10, 8) | inferred |
| 146 | 0x5797bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000592, 8), (const, 0x24, 8) | inferred |
| 147 | 0x5797c0 | (register, 0x4040, 2) = copy((const, 0x86, 2)) | (register, 0x4040, 2) | (const, 0x86, 2) | inferred |
| 148 | 0x5797c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x5797c4 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 150 | 0x5797c4 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 151 | 0x5797c4 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5797c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002da, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002da, 8), (const, 0xc4, 8) | inferred |
| 153 | 0x5797c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 154 | 0x5797cc | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 155 | 0x5797cc | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x8f, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x8f, 4) | inferred |
| 156 | 0x5797cc | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5797cc | (unique, 0x1000052a, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5797cc | (unique, 0x100005a2, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x10, 8)) | (unique, 0x100005a2, 8) | (unique, 0x1000052a, 8), (const, 0x10, 8) | inferred |
| 159 | 0x5797cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005a2, 8), (const, 0x62, 8) | inferred |
| 160 | 0x5797d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 161 | 0x5797d0 | if ((unique, 0x31500, 1)) goto (ram, 0x5797dc, 1) |  | (ram, 0x5797dc, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x5797d8 | *((unique, 0xc000, 8)) = (const, 0x40400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4) | exact |
| 163 | 0x5797d8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x94, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x94, 4) | inferred |
| 164 | 0x5797d8 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5797d8 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5797d8 | (unique, 0x100005b2, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x10, 8)) | (unique, 0x100005b2, 8) | (unique, 0x1000053a, 8), (const, 0x10, 8) | inferred |
| 167 | 0x5797d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b2, 8), (const, 0x20, 8) | inferred |
| 168 | 0x5797dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 169 | 0x5797dc | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 170 | 0x5797e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5797e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5797fc, 1) |  | (ram, 0x5797fc, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x5797e8 | (ram, 0x330080, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 173 | 0x5797e8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x9b, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x9b, 4) | inferred |
| 174 | 0x5797ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 175 | 0x5797f4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x5797f4 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xa0, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xa0, 4) | inferred |
| 177 | 0x5797f8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 178 | 0x5797f8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xa3, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xa3, 4) | inferred |
| 179 | 0x5797fc | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 180 | 0x579808 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000192, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000192, 8), (unique, 0x23700, 8) | inferred |
| 181 | 0x579808 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xa9, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xa9, 4) | inferred |
| 182 | 0x579808 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 183 | 0x57980c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 184 | 0x57980c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xab, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xab, 4) | inferred |
| 185 | 0x57980c | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x57980c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000312, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000312, 8), (const, 0xc8, 8) | inferred |
| 187 | 0x579814 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 188 | 0x579814 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x579814 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000322, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000322, 8), (const, 0xd4, 8) | inferred |
| 190 | 0x579814 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 191 | 0x579814 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 192 | 0x579814 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 193 | 0x579814 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 194 | 0x579814 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 195 | 0x579814 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 196 | 0x579814 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 197 | 0x579814 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 198 | 0x579820 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x579820 | if ((unique, 0x31600, 1)) goto (ram, 0x579840, 1) |  | (ram, 0x579840, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x579828 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 201 | 0x579828 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xb8, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xb8, 4) | inferred |
| 202 | 0x579828 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 203 | 0x579828 | (unique, 0x1000041a, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 204 | 0x579828 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041a, 8), (const, 0x10, 8) | inferred |
| 205 | 0x57982c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 206 | 0x57982c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 207 | 0x57982c | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x57982c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000033a, 8), (const, 0xd4, 8) | inferred |
| 209 | 0x579838 | *((unique, 0x10000562, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x5, 2) | exact |
| 210 | 0x579838 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xc3, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xc3, 4) | inferred |
| 211 | 0x579838 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 212 | 0x579838 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 213 | 0x579838 | (unique, 0x10000562, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 214 | 0x57983c | branch((ram, 0x579884, 1)) |  | (ram, 0x579884, 1) | inferred |
| 215 | 0x579844 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 216 | 0x579844 | (register, 0x4040, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x100000ba, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 217 | 0x579848 | *((unique, 0x1000056a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 2) | exact |
| 218 | 0x579848 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xdc, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xdc, 4) | inferred |
| 219 | 0x579848 | (unique, 0x1000056a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 220 | 0x57984c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 221 | 0x57984c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 222 | 0x57984c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xe2, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xe2, 4) | inferred |
| 223 | 0x57984c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xe4, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xe4, 4) | inferred |
| 224 | 0x57984c | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 225 | 0x57984c | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 226 | 0x57984c | (unique, 0x1000042a, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000042a, 8) | (unique, 0x100000d2, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 227 | 0x57984c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000042a, 8), (const, 0x8, 8) | inferred |
| 228 | 0x57984c | (unique, 0x1000043a, 8) = ptradd((unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 229 | 0x57984c | (unique, 0x74100, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x1000043a, 8), (const, 0x10, 8) | inferred |
| 230 | 0x579850 | *((unique, 0x10000612, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0xffff, 2) | exact |
| 231 | 0x579850 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xe6, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xe6, 4) | inferred |
| 232 | 0x579850 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 233 | 0x579850 | (unique, 0x1000044a, 8) = ptradd((unique, 0x10000122, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000122, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 234 | 0x579850 | (unique, 0x10000612, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x18, 8)) | (unique, 0x10000612, 8) | (unique, 0x1000044a, 8), (const, 0x18, 8) | inferred |
| 235 | 0x579850 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x1a, 8)) | (unique, 0x1000061a, 8) | (unique, 0x1000044a, 8), (const, 0x1a, 8) | inferred |
| 236 | 0x579850 | (unique, 0x10000622, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x1c, 8)) | (unique, 0x10000622, 8) | (unique, 0x1000044a, 8), (const, 0x1c, 8) | inferred |
| 237 | 0x579850 | *((unique, 0x1000061a, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000061a, 8), (const, 0xffff, 2) | exact |
| 238 | 0x579850 | *((unique, 0x10000622, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000622, 8), (const, 0x0, 4) | exact |
| 239 | 0x579854 | *((unique, 0x1000062a, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0xffff, 2) | exact |
| 240 | 0x579854 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xe8, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xe8, 4) | inferred |
| 241 | 0x579854 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 242 | 0x579854 | (unique, 0x1000045a, 8) = ptradd((unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 243 | 0x579854 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x20, 8)) | (unique, 0x1000062a, 8) | (unique, 0x1000045a, 8), (const, 0x20, 8) | inferred |
| 244 | 0x579854 | (unique, 0x10000632, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x22, 8)) | (unique, 0x10000632, 8) | (unique, 0x1000045a, 8), (const, 0x22, 8) | inferred |
| 245 | 0x579854 | *((unique, 0x10000632, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0xffff, 2) | exact |
| 246 | 0x579858 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 247 | 0x579858 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xec, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xec, 4) | inferred |
| 248 | 0x579858 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 249 | 0x579858 | (unique, 0x1000046a, 8) = ptradd((unique, 0x10000182, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000182, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 250 | 0x579858 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046a, 8), (const, 0x26, 8) | inferred |
| 251 | 0x57985c | *((unique, 0x1000063a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000063a, 8), (const, 0x0, 1) | exact |
| 252 | 0x57985c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xf0, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xf0, 4) | inferred |
| 253 | 0x57985c | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 254 | 0x57985c | (unique, 0x1000047a, 8) = ptradd((unique, 0x10000162, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000162, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 255 | 0x57985c | (unique, 0x1000063a, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x24, 8)) | (unique, 0x1000063a, 8) | (unique, 0x1000047a, 8), (const, 0x24, 8) | inferred |
| 256 | 0x57985c | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x25, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000047a, 8), (const, 0x25, 8) | inferred |
| 257 | 0x57985c | *((unique, 0x10000642, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 1) | exact |
| 258 | 0x579860 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 259 | 0x579860 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x579860 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038a, 8), (const, 0xba, 8) | inferred |
| 261 | 0x579864 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 262 | 0x579864 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xf7, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xf7, 4) | inferred |
| 263 | 0x579864 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x579864 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039a, 8), (const, 0xc0, 8) | inferred |
| 265 | 0x579868 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 266 | 0x57986c | if ((register, 0x108, 1)) goto (ram, 0x57987c, 1) |  | (ram, 0x57987c, 1), (register, 0x108, 1) | inferred |
| 267 | 0x579878 | (ram, 0xcab97d, 1) = copy((const, 0x0, 1)) | (ram, 0xcab97d, 1) | (const, 0x0, 1) | inferred |
| 268 | 0x57987c | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 269 | 0x579880 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 270 | 0x579880 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x110, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x110, 4) | inferred |
| 271 | 0x579880 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x579880 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003aa, 8), (const, 0xd4, 8) | inferred |
| 273 | 0x579884 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0... | inferred |
| 274 | 0x579890 | return  |  | (const, 0x0, 8) | inferred |
| 275 | 0x579890 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x57967c\n0x579694"]
    BB1["Block 1\n0x579704\n0x579708"]
    BB2["Block 2\n0x57970c\n0x579710"]
    BB3["Block 3\n0x579714\n0x579734"]
    BB4["Block 4\n0x579738\n0x57973c"]
    BB5["Block 5\n0x579740\n0x579744"]
    BB6["Block 6\n0x579748\n0x579748"]
    BB7["Block 7\n0x57974c\n0x579780"]
    BB8["Block 8\n0x579698\n0x5796b8"]
    BB9["Block 9\n0x5796b8\n0x5796b8"]
    BB10["Block 10\n0x5796b8\n0x5796c0"]
    BB11["Block 11\n0x579784\n0x5797c0"]
    BB12["Block 12\n0x5796c4\n0x579700"]
    BB13["Block 13\n0x5797c4\n0x5797d0"]
    BB14["Block 14\n0x5797d4\n0x5797d8"]
    BB15["Block 15\n0x5797dc\n0x5797e0"]
    BB16["Block 16\n0x5797e4\n0x5797f8"]
    BB17["Block 17\n0x5797fc\n0x579820"]
    BB18["Block 18\n0x579840\n0x57986c"]
    BB19["Block 19\n0x579870\n0x579878"]
    BB20["Block 20\n0x57987c\n0x579880"]
    BB21["Block 21\n0x579824\n0x57983c"]
    BB22["Block 22\n0x579884\n0x579890"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB22
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57967c | 0x579694 | 0 | 2 |
| 1 | 0x579704 | 0x579708 | 1 | 2 |
| 2 | 0x57970c | 0x579710 | 1 | 2 |
| 3 | 0x579714 | 0x579734 | 1 | 2 |
| 4 | 0x579738 | 0x57973c | 1 | 2 |
| 5 | 0x579740 | 0x579744 | 1 | 1 |
| 6 | 0x579748 | 0x579748 | 2 | 1 |
| 7 | 0x57974c | 0x579780 | 2 | 1 |
| 8 | 0x579698 | 0x5796b8 | 1 | 2 |
| 9 | 0x5796b8 | 0x5796b8 | 1 | 1 |
| 10 | 0x5796b8 | 0x5796c0 | 2 | 2 |
| 11 | 0x579784 | 0x5797c0 | 1 | 1 |
| 12 | 0x5796c4 | 0x579700 | 1 | 1 |
| 13 | 0x5797c4 | 0x5797d0 | 2 | 2 |
| 14 | 0x5797d4 | 0x5797d8 | 1 | 1 |
| 15 | 0x5797dc | 0x5797e0 | 2 | 2 |
| 16 | 0x5797e4 | 0x5797f8 | 1 | 1 |
| 17 | 0x5797fc | 0x579820 | 2 | 2 |
| 18 | 0x579840 | 0x57986c | 1 | 2 |
| 19 | 0x579870 | 0x579878 | 1 | 1 |
| 20 | 0x57987c | 0x579880 | 2 | 1 |
| 21 | 0x579824 | 0x57983c | 1 | 1 |
| 22 | 0x579884 | 0x579890 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x57967c\n0x579697"]
    BB1["Block 1\n0x579698\n0x5796c3"]
    BB2["Block 2\n0x5796c4\n0x579703"]
    BB3["Block 3\n0x579704\n0x57970b"]
    BB4["Block 4\n0x57970c\n0x579713"]
    BB5["Block 5\n0x579714\n0x579737"]
    BB6["Block 6\n0x579738\n0x57973f"]
    BB7["Block 7\n0x579740\n0x579747"]
    BB8["Block 8\n0x579748\n0x57974b"]
    BB9["Block 9\n0x57974c\n0x579783"]
    BB10["Block 10\n0x579784\n0x5797c3"]
    BB11["Block 11\n0x5797c4\n0x5797d3"]
    BB12["Block 12\n0x5797d4\n0x5797db"]
    BB13["Block 13\n0x5797dc\n0x5797e3"]
    BB14["Block 14\n0x5797e4\n0x5797fb"]
    BB15["Block 15\n0x5797fc\n0x579823"]
    BB16["Block 16\n0x579824\n0x57983f"]
    BB17["Block 17\n0x579840\n0x57986f"]
    BB18["Block 18\n0x579870\n0x57987b"]
    BB19["Block 19\n0x57987c\n0x579883"]
    BB20["Block 20\n0x579884\n0x579893"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57967c | 0x579697 | 7 |
| 1 | 0x579698 | 0x5796c3 | 11 |
| 2 | 0x5796c4 | 0x579703 | 16 |
| 3 | 0x579704 | 0x57970b | 2 |
| 4 | 0x57970c | 0x579713 | 2 |
| 5 | 0x579714 | 0x579737 | 9 |
| 6 | 0x579738 | 0x57973f | 2 |
| 7 | 0x579740 | 0x579747 | 2 |
| 8 | 0x579748 | 0x57974b | 1 |
| 9 | 0x57974c | 0x579783 | 14 |
| 10 | 0x579784 | 0x5797c3 | 16 |
| 11 | 0x5797c4 | 0x5797d3 | 4 |
| 12 | 0x5797d4 | 0x5797db | 2 |
| 13 | 0x5797dc | 0x5797e3 | 2 |
| 14 | 0x5797e4 | 0x5797fb | 6 |
| 15 | 0x5797fc | 0x579823 | 10 |
| 16 | 0x579824 | 0x57983f | 7 |
| 17 | 0x579840 | 0x57986f | 12 |
| 18 | 0x579870 | 0x57987b | 3 |
| 19 | 0x57987c | 0x579883 | 2 |
| 20 | 0x579884 | 0x579893 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 0 | 8 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedlessSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004fa, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100005da, 8) |
| global_write | addr: (unique, 0x100005e2, 8) |
| global_write | addr: (unique, 0x100005ea, 8) |
| global_write | addr: (unique, 0x100005f2, 8) |
| global_write | addr: (unique, 0x100005fa, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000602, 8) |
| global_write | addr: (unique, 0x1000060a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000562, 8) |
| global_write | addr: (unique, 0x1000056a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    PlayLoadedSound["PlayLoadedSound"]
    Initialise_callee["Initialise"]
    PlayLoadedSound -->|"call"| Initialise_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    PlayLoadedSound -->|"call"| StopSoundAndForget_callee
    Initialise_callee["Initialise"]
    PlayLoadedSound -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayLoadedSound -->|"call"| RegisterWithPhysicalEntity_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    PlayLoadedSound -->|"call"| CleanUpOldReference_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayLoadedSound -->|"call"| RequestNewSound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5796f8` | No | Yes | Initialise |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x579740` | No | Yes | StopSoundAndForget |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5797b4` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5797e8` | No | Yes | RegisterWithPhysicalEntity |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5797f4` | No | Yes | CleanUpOldReference |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x579808` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876960` | — | — | INDIRECTION | No | Yes |
| `0x8c8220` | — | — | DATA | No | Yes |
| `0x92f6b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedlessSpeechAudioEntity::PlayLoadedSound | CAEPedlessSpeechAudioEntity | WRITE | Yes | Yes |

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
