# Function: `PlayLoadedSound`

> **Qualified Name:** `CAEPedSpeechAudioEntity::PlayLoadedSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578e2c` |
| **Signature** | `void PlayLoadedSound(CAEPedSpeechAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x578e2c` .. `0x579003` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2526
DWARF DIE: 8c5c5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayLoadedSound(CAEPedSpeechAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578e2c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void PlayLoadedSound(CAEPedSpeechAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: SetRequest @ 0x330ef0 | CTaskComplexFacial
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: RwV3d * | RwV3d
 * TYPE: /DWARF/AESoundManager.h/CAESound
pack()
Structure CAESound {
   0   Int16   2   m_BankSlotID   ""
   | /DWARF/AESoundManager.h/CAESound
pack()
Structure CAESound {
   0   Int16   2   m_BankSlotID   ""
   2   Int16   2   m_SoundID   ""
   8   CAEAudioEntity *   8   m_pAudioEntity   ""
   16   CEntity *   8   m_pPhysicalEntity   ""
   24   tAudioEvent   4   m_AudioEvent   ""
   28   float   4   m_ClientVariable   ""
   32   float   4   m_EmittedVolume   ""
   36   float   4   m_RollOffFactor   ""
   40   float   4   m_RelativeFrequency   ""
   44   float   4   m_FrequencyVariance   ""
   48   CVector   12   m_Position   ""
   60   CVector   12   m_PositionLastFrame   ""
   72   UInt32   4   m_FramePositionLastUpdated   ""
   76   UInt32   4   m_TimePositionUpdated   ""
   80   UInt32   4   m_TimeLastPositionUpdated   ""
   84   float   4   m_fDistanceFromCamera   ""
   88   float   4   m_fDistanceFromCameraLastFrame   ""
   92   float   4   m_Doppler   ""
   96   UInt8   1   m_FrameDelay   ""
   98   UInt16   2   m_Environment   ""
   100   Bool16   2   m_bCurrentlyInUse   ""
   102   Bool16   2   m_bAudioHardwareAware   ""
   104   Int16   2   m_nPlayTime   ""
   106   Bool16   2   m_bPhysicallyPlaying   ""
   108   float   4   m_ListenerVolume   ""
   112   float   4   m_RelativePlaybackFrequency   ""
   116   Bool16   2   m_bRequestedStopped   ""
   120   float   4   m_fHeadroom   ""
   124   Int16   2   m_nLength   ""
}
Length: 128 Alignment: 8
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESound * | CAESound
 * TYPE: CAEPedSpeechSlot * | CAEPedSpeechSlot
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:2526
   DWARF DIE: 8c5c5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayLoadedSound(CAEPedSpeechAudioEntity * this) */

void __thiscall CAEPedSpeechAudioEntity::PlayLoadedSound(CAEPedSpeechAudioEntity *this)

{
  RwV3d *pRVar1;
  Bool8 BVar2;
  short sVar3;
  CAEPedSpeechSlot *pCVar4;
  CAESound *pCVar5;
  CTaskComplexFacial *this_00;
  CEntity *pCVar6;
  CMatrix *pCVar7;
  CAESound CStack_a0;
  
                    /* Unresolved local var: CAESound newSound@[???]
                       Unresolved local var: CVector vFront@[???]
                       Unresolved local var: CVector Position@[???] */
  CStack_a0.m_pPhysicalEntity = (CEntity *)0x0;
  pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
  if (pCVar6 != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar6->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar7->tx;
    }
    sVar3 = this->m_PedSpeechSlotID + 0x14;
    if (this->m_bFrontEnd == '\0') {
      CAESound::Initialise
                (&CStack_a0,sVar3,this->m_SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,
                 this->m_fEventVolume,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      CStack_a0.m_Environment = 6;
      if (CAEVehicleAudioEntity::s_pPlayerAttachedForRadio == (CPlayerPed *)0x0) {
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
        CStack_a0.m_RollOffFactor = 2.0;
      }
      else {
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
        CStack_a0.m_RollOffFactor = 3.0;
      }
      BVar2 = this->m_bForceAudible;
    }
    else {
      CAESound::Initialise
                (&CStack_a0,sVar3,this->m_SoundID,&this->super_CAEAudioEntity,
                 (CVector)ZEXT812(0x3f80000000000000),3.0,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      CStack_a0.m_Environment = 0x307;
      BVar2 = this->m_bForceAudible;
    }
    if (BVar2 != '\0') {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      CStack_a0.m_EmittedVolume = 3.0;
    }
    pCVar5 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_a0);
    this->m_pSound = pCVar5;
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
    sVar3 = this->m_PedSpeechSlotID;
    if (pCVar5 == (CAESound *)0x0) {
      s_PedSpeechSlots[sVar3].m_InUse = 0;
      s_PedSpeechSlots[sVar3].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
      s_PedSpeechSlots[sVar3].m_pSound = (CAESound *)0x0;
      pCVar4 = s_PedSpeechSlots + sVar3;
      pCVar4->m_SoundID = -1;
      pCVar4->m_BankID = -1;
      pCVar4->m_StartPlaybackTime = 0;
      s_PedSpeechSlots[sVar3].m_GlobalSpeechContext = -1;
      s_PedSpeechSlots[sVar3].m_PedType = -1;
      s_PedSpeechSlots[sVar3].m_ReservedForPlayerConversation = '\0';
      s_PedSpeechSlots[sVar3].m_bForceAudible = '\0';
      s_PedSpeechSlots[sVar3].m_ReservedForPedConversation = '\0';
      this->m_bPlayingSpeech = '\0';
      if (this->m_PedType == 2) {
        s_bAPlayerSpeaking = '\0';
      }
      this->m_PedSpeechSlotID = -1;
    }
    else {
                    /* Begin: inline void SetSound(CAEPedSpeechSlot * this, CAESound * s) */
      s_PedSpeechSlots[sVar3].m_pSound = pCVar5;
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
      s_PedSpeechSlots[this->m_PedSpeechSlotID].m_InUse = 5;
      if (1 < (ushort)this->m_LastUsedGlobalSpeechContext - 0x151) {
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
        this_00 = (CTaskComplexFacial *)
                  CTaskManager::GetTaskSecondary
                            ((CTaskManager *)
                             (*(long *)&(this->super_CAEAudioEntity).m_pGameEntity[0xd].
                                        numLodChildren + 8),3);
        CTaskComplexFacial::SetRequest(this_00,7,0xaf0,-1,0);
      }
    }
  }
  CAESound::~CAESound(&CStack_a0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578e2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x578e2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x578e2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x578e2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x578e40` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x578e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x578e44` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x578e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x578e48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x578e48` | **CBRANCH** | `` | `(ram, 0x578fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x578e4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x578e4c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x578e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x578e50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x578e50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x578e54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x578e54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x578e58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x578e58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x578e5c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x578e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x578e60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x578e64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x578e68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x578e68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000034b, 8), (unique, 0x10000353, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x578e68` | **COPY** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000035b, 8)` | Direct copy/assignment of a value |
| 26 | `0x578e68` | **COPY** | `(unique, 0x10000353, 8)` | `(unique, 0x10000363, 8)` | Direct copy/assignment of a value |
| 27 | `0x578e68` | **CAST** | `(unique, 0x1000035b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x578e68` | **CAST** | `(unique, 0x10000363, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x578e6c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x14, 2)` | Integer addition |
| 30 | `0x578e70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x578e70` | **CBRANCH** | `` | `(ram, 0x578f40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x578ea8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x22f00, 2), (unique...` | Direct function call |
| 33 | `0x578ea8` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 34 | `0x578ea8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x578ea8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x578ea8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x578ea8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x578ea8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x578ea8` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x578ea8` | **CAST** | `(unique, 0x10000387, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 41 | `0x578eb0` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(const, 0x307, 2)` | Direct copy/assignment of a value |
| 42 | `0x578eb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x578eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x578ec0` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 45 | `0x578ec4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002d5, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x578ed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000126, 8), (register, 0x8, 8)` | Direct function call |
| 47 | `0x578ed0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100002cd, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x578ed0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x578ed0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002c7, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x578ed0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(unique, 0x100002cb, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x578ed0` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(unique, 0x100002d9, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x578ed0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(unique, 0x100002da, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x578ed0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x578ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 55 | `0x578ed4` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x578ed4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x578ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x578edc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x578edc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x578edc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x578edc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x578edc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x578edc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x578edc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x578edc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x578edc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x578edc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x578ee8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x578ee8` | **CBRANCH** | `` | `(ram, 0x578f94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x578ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 71 | `0x578ef0` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x578ef0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x578ef0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x578ef0` | **PTRADD** | `(unique, 0x10000256, 8)` | `(unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x578ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000256, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x578ef4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x578ef4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x578ef4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x578f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0x5, 2)` | Store value to memory address |
| 80 | `0x578f00` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x578f00` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x578f00` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x578f00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x578f00` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x578f04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x578f04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x578f08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x151, 4)` | Integer subtraction |
| 88 | `0x578f08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000393, 2)` | Zero-extend integer to a larger bit-width |
| 89 | `0x578f08` | **CAST** | `(unique, 0x10000393, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 90 | `0x578f0c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 91 | `0x578f10` | **CBRANCH** | `` | `(ram, 0x578fd8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 92 | `0x578f14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x578f14` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x578f14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x578f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000395, 8)` | Load value from memory address |
| 96 | `0x578f1c` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x578f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x578f1c` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 99 | `0x578f20` | **INT_ADD** | `(unique, 0x1000039d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 100 | `0x578f20` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000039d, 8)` | Type cast without changing bit representation |
| 101 | `0x578f24` | **CALL** | `(unique, 0x100003a5, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 102 | `0x578f24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x578f24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x578f24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x578f24` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x578f24` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x578f24` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x578f24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 109 | `0x578f38` | **CALL** | `` | `(ram, 0x330ef0, 8), (register, 0x4000, 8), (const, 0x7, 4), (const, 0...` | Direct function call |
| 110 | `0x578f38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x578f38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x578f38` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x578f38` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x578f38` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x578f38` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x578f3c` | **BRANCH** | `` | `(ram, 0x578fd8, 1)` | Unconditional jump to target address |
| 117 | `0x578f44` | **LOAD** | `(unique, 0x10000096, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 118 | `0x578f48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x578f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x578f70` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x22f00, 2), (unique...` | Direct function call |
| 121 | `0x578f70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x578f70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x578f70` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x578f70` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x578f70` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x578f70` | **CAST** | `(unique, 0x10000373, 12)` | `(unique, 0x10000096, 12)` | Type cast without changing bit representation |
| 127 | `0x578f80` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 128 | `0x578f88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6430, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 129 | `0x578f88` | **CBRANCH** | `` | `(ram, 0x578ff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x578f8c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 131 | `0x578f90` | **BRANCH** | `` | `(ram, 0x578ff4, 1)` | Unconditional jump to target address |
| 132 | `0x578f98` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x578f98` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x578f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 2)` | Store value to memory address |
| 135 | `0x578f9c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x578f9c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x578f9c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x578fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 139 | `0x578fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 140 | `0x578fa0` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x578fa0` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x578fa0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x578fa0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x578fa0` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x578fa0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x578fa0` | **PTRADD** | `(unique, 0x10000266, 8)` | `(unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x578fa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000266, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x578fa0` | **PTRADD** | `(unique, 0x10000276, 8)` | `(unique, 0x100000d6, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x578fa0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000276, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x578fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0xffff, 2)` | Store value to memory address |
| 151 | `0x578fa4` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x578fa4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x578fa4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x578fa4` | **PTRADD** | `(unique, 0x10000286, 8)` | `(unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x578fa4` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x10000286, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x578fa4` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000286, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x578fa4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000286, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x578fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 159 | `0x578fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x578fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0xffff, 2)` | Store value to memory address |
| 161 | `0x578fa8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x578fa8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x578fa8` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x578fa8` | **PTRADD** | `(unique, 0x10000296, 8)` | `(unique, 0x100000f6, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x578fa8` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000296, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x578fa8` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000296, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x578fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0xffff, 2)` | Store value to memory address |
| 168 | `0x578fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 169 | `0x578fac` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x578fac` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x578fac` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x578fac` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000116, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x578fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a6, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x578fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8), (const, 0x0, 1)` | Store value to memory address |
| 175 | `0x578fb0` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x578fb0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x578fb0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x578fb0` | **PTRADD** | `(unique, 0x100002b6, 8)` | `(unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x578fb0` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x100002b6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x578fb0` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x100002b6, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x578fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0x0, 1)` | Store value to memory address |
| 182 | `0x578fb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 183 | `0x578fb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x578fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 185 | `0x578fb8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x578fb8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x578fb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x578fbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 189 | `0x578fc0` | **CBRANCH** | `` | `(ram, 0x578fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x578fcc` | **COPY** | `(ram, 0xcab97d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 191 | `0x578fd0` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x578fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 193 | `0x578fd4` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x578fd4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x578fd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x578fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x578fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x578fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x578fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x578fd8` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x578fd8` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x578fdc` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 203 | `0x578fdc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x578fdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x578fdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x578fdc` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x578fdc` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x578fdc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x578fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 210 | `0x578fec` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 211 | `0x578fec` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 212 | `0x578ff0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 213 | `0x578ff4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x578ff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 215 | `0x578ff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x578ffc` | **INT_NOTEQUAL** | `(unique, 0x100002c6, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 217 | `0x578ffc` | **CBRANCH** | `` | `(ram, 0x578ebc, 1), (unique, 0x100002c6, 1)` | Conditional branch based on boolean condition |
| 218 | `0x578ffc` | **MULTIEQUAL** | `(unique, 0x100002c7, 4)` | `(register, 0x4040, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x578ffc` | **MULTIEQUAL** | `(unique, 0x100002cb, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x578ffc` | **MULTIEQUAL** | `(unique, 0x100002cd, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x578ffc` | **MULTIEQUAL** | `(unique, 0x100002d5, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x578ffc` | **MULTIEQUAL** | `(unique, 0x100002d9, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x578ffc` | **MULTIEQUAL** | `(unique, 0x100002da, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x578ffc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 451 | 1099 | 648 |
| pRVar1 | (unique, 0x1000034b, 8) | ? | — | 451 | 1318 | 867 |
| pRVar1 | (unique, 0x10000353, 8) | ? | — | 451 | 1319 | 868 |
| CStack_a0 | (unique, 0x100002cd, 8) | ? | — | 1102 | 1287 | 185 |
| CStack_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 19 | 1106 | 1087 |
| CStack_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1101 | 1287 | 186 |
| CStack_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1102 | 1106 | 4 |
| CStack_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1103 | 1104 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1104 | 1106 | 2 |
| CStack_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1100 | 1287 | 187 |
| CStack_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1105 | 1106 | 1 |
| CStack_a0 | (stack, 0xffffffffffffff70, 8) | ? | — | 1105 | 1105 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1237 | 1324 | 87 |
| sVar3 | (unique, 0x22f00, 2) | ? | — | 118 | 1060 | 942 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 141 | 1306 | 1165 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 356 | 1291 | 935 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 354 | 1291 | 937 |
| BVar2 | (unique, 0x4a100, 1) | ? | — | 124 | 1291 | 1167 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 136 | 151 | 15 |
| pCVar4 | (unique, 0x10000286, 8) | ? | — | 1276 | 1309 | 33 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 21 | 1244 | 1223 |
| this_00 | (register, 0x4000, 8) | ? | — | 204 | 1329 | 1125 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 25 | 1246 | 1221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x578e68 | LOAD@0x578f44 |
| CStack_a0 | (unique, 0x100002cd, 8) | 0x578ffc | INDIRECT@0x578ed0 |
| CStack_a0 | (stack, 0xffffffffffffff70, 8) | 0x578fd8 | INDIRECT@0x578fdc |
| BVar2 | (unique, 0x4a100, 1) | 0x578ffc | INT_NOTEQUAL@0x578ffc |

### SSA Def-Use Graph

Nodes: 23 | Edges: 79

## Decompiler AST

Nodes: 469 | Edges: 468

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578e2c | — |
| block_1 | BlockNode | B1 | 0x578e4c | — |
| block_2 | BlockNode | B2 | 0x578e68 | — |
| block_3 | BlockNode | B3 | 0x578e68 | — |
| block_4 | BlockNode | B4 | 0x578f40 | — |
| block_5 | BlockNode | B5 | 0x578ff0 | — |
| block_6 | BlockNode | B6 | 0x578f8c | — |
| block_7 | BlockNode | B7 | 0x578ff4 | — |
| block_8 | BlockNode | B8 | 0x578e74 | — |
| block_9 | BlockNode | B9 | 0x578ffc | — |
| block_10 | BlockNode | B10 | 0x578ebc | — |
| block_11 | BlockNode | B11 | 0x578ec4 | — |
| block_12 | BlockNode | B12 | 0x578f94 | — |
| block_13 | BlockNode | B13 | 0x578fc4 | — |
| block_14 | BlockNode | B14 | 0x578fd0 | — |
| block_15 | BlockNode | B15 | 0x578eec | — |
| block_16 | BlockNode | B16 | 0x578f14 | — |
| block_17 | BlockNode | B17 | 0x578fd8 | — |
| stmt_0 | StmtNode | assignment | 0x578e2c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x578e2c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x578e2c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x578e2c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x578e40 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x578e44 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x578e44 | 6 |
| expr_13 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x578e44 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x578e48 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x578e48 | 9 |
| expr_19 | ExprNode | None (ram, 0x578fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x578e4c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x578e4c | 11 |
| expr_23 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x578e4c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x578e50 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x578e50 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x578e54 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x578e54 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc3, 8) | — | — |
| stmt_34 | StmtNode | load | 0x578e58 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x578e58 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x578e5c | 19 |
| expr_39 | ExprNode | (unique, 0x10000186, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x578e5c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x578e60 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x578e64 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x578e68 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x578e68 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000034b, 8), (unique, 0x10000353, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x578e68 | 25 |
| expr_51 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000035b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x578e68 | 26 |
| expr_53 | ExprNode | (unique, 0x10000353, 8) (unique, 0x10000363, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x578e68 | 27 |
| expr_55 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x578e68 | 28 |
| expr_57 | ExprNode | (unique, 0x10000363, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x578e6c | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x14, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x578e70 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x578e70 | 31 |
| expr_63 | ExprNode | None (ram, 0x578f40, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x578ea8 | 32 |
| expr_65 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x22f00, 2), (unique, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x578ea8 | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3f80000000000000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x578ea8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x578ea8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x76, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x578ea8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x76, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x578ea8 | 37 |
| expr_75 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x76, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x578ea8 | 38 |
| expr_77 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x578ea8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x578ea8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000387, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_82 | StmtNode | assignment | 0x578eb0 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc2, 2) (const, 0x307, 2) | — | — |
| stmt_84 | StmtNode | load | 0x578eb4 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x578eb4 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x578ec0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x40400000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x578ec4 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100002d5, 4), (stack, 0xfffffffffff... | — | — |
| stmt_92 | StmtNode | call | 0x578ed0 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000126, 8), (register,... | — | — |
| stmt_94 | StmtNode | assignment | 0x578ed0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x100002cd, 8), (const, 0x88, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x578ed0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x88, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x578ed0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100002c7, 4), (const, 0x88, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x578ed0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc2, 2) (unique, 0x100002cb, 2), (const, 0x88, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x578ed0 | 51 |
| expr_103 | ExprNode | (ram, 0xcab97d, 1) (unique, 0x100002d9, 1), (const, 0x88, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x578ed0 | 52 |
| expr_105 | ExprNode | (ram, 0xcb6430, 8) (unique, 0x100002da, 8), (const, 0x88, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x578ed0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_108 | StmtNode | store | 0x578ed4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x578ed4 | 55 |
| expr_111 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x8a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x578ed4 | 56 |
| expr_113 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x8a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x578ed4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x578edc | 58 |
| expr_117 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x578edc | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x578edc | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x578edc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x578edc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x578edc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x578edc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x578edc | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x578edc | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x578edc | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x578ee8 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x578ee8 | 69 |
| expr_139 | ExprNode | None (ram, 0x578f94, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | store | 0x578ef0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x578ef0 | 71 |
| expr_143 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x97, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x578ef0 | 72 |
| expr_145 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x97, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x578ef0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x578ef0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100000c6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x578ef0 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000256, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | load | 0x578ef4 | 76 |
| expr_153 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x578ef4 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x578ef4 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_158 | StmtNode | store | 0x578f00 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0x5, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x578f00 | 80 |
| expr_161 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xa2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x578f00 | 81 |
| expr_163 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xa2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x578f00 | 82 |
| expr_165 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x578f00 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x578f00 | 84 |
| expr_169 | ExprNode | (unique, 0x100002fa, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x578f04 | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x578f04 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x578f08 | 87 |
| expr_175 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x151, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x578f08 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (unique, 0x10000393, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x578f08 | 89 |
| expr_179 | ExprNode | (unique, 0x10000393, 2) (unique, 0x4a500, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x578f0c | 90 |
| expr_181 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x578f10 | 91 |
| expr_183 | ExprNode | None (ram, 0x578fd8, 1), (register, 0x105, 1) | — | — |
| stmt_184 | StmtNode | load | 0x578f14 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x578f14 | 93 |
| expr_187 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x578f14 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x578f1c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000395, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x578f1c | 96 |
| expr_193 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x578f1c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8), (const, 0x58, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x578f1c | 98 |
| expr_197 | ExprNode | (unique, 0x10000395, 8) (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x578f20 | 99 |
| expr_199 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x578f20 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000039d, 8) | — | — |
| stmt_202 | StmtNode | call | 0x578f24 | 101 |
| expr_203 | ExprNode | (unique, 0x100003a5, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3... | — | — |
| stmt_204 | StmtNode | assignment | 0x578f24 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xc3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x578f24 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x578f24 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x578f24 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc2, 2) (stack, 0xffffffffffffffc2, 2), (const, 0xc3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x578f24 | 106 |
| expr_213 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xc3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x578f24 | 107 |
| expr_215 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xc3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x578f24 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a5, 8) | — | — |
| stmt_218 | StmtNode | call | 0x578f38 | 109 |
| expr_219 | ExprNode | None (ram, 0x330ef0, 8), (register, 0x4000, 8), (const, 0x7, 4), (const, 0xaf... | — | — |
| stmt_220 | StmtNode | assignment | 0x578f38 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xcc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x578f38 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xcc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x578f38 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xcc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x578f38 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc2, 2) (stack, 0xffffffffffffffc2, 2), (const, 0xcc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x578f38 | 114 |
| expr_229 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xcc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x578f38 | 115 |
| expr_231 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xcc, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x578f3c | 116 |
| expr_233 | ExprNode | None (ram, 0x578fd8, 1) | — | — |
| stmt_234 | StmtNode | load | 0x578f44 | 117 |
| expr_235 | ExprNode | (unique, 0x10000096, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_236 | StmtNode | load | 0x578f48 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x578f48 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x578f70 | 120 |
| expr_241 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x22f00, 2), (unique, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x578f70 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x14f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x578f70 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x14f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x578f70 | 123 |
| expr_247 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x14f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x578f70 | 124 |
| expr_249 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x14f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x578f70 | 125 |
| expr_251 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x578f70 | 126 |
| expr_253 | ExprNode | (unique, 0x10000373, 12) (unique, 0x10000096, 12) | — | — |
| stmt_254 | StmtNode | assignment | 0x578f80 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc2, 2) (const, 0x6, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x578f88 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6430, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x578f88 | 129 |
| expr_259 | ExprNode | None (ram, 0x578ff0, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x578f8c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (const, 0x40400000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x578f90 | 131 |
| expr_263 | ExprNode | None (ram, 0x578ff4, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x578f98 | 132 |
| expr_265 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x578f98 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ae, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_268 | StmtNode | store | 0x578f9c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x578f9c | 135 |
| expr_271 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xe8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x578f9c | 136 |
| expr_273 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xe8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x578f9c | 137 |
| expr_275 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | store | 0x578fa0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | store | 0x578fa0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x578fa0 | 140 |
| expr_281 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xee, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x578fa0 | 141 |
| expr_283 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xf0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x578fa0 | 142 |
| expr_285 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xee, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x578fa0 | 143 |
| expr_287 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xf0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x578fa0 | 144 |
| expr_289 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x578fa0 | 145 |
| expr_291 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x578fa0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100000b6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_294 | StmtNode | assignment | 0x578fa0 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000266, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x578fa0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000d6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x578fa0 | 149 |
| expr_299 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000276, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | store | 0x578fa4 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0xffff, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x578fa4 | 151 |
| expr_303 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xf2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x578fa4 | 152 |
| expr_305 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xf2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x578fa4 | 153 |
| expr_307 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x578fa4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100000e6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_310 | StmtNode | assignment | 0x578fa4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000286, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x578fa4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000286, 8), (const, 0x1a, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x578fa4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000286, 8), (const, 0x1c, 8) | — | — |
| stmt_316 | StmtNode | store | 0x578fa4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0xffff, 2) | — | — |
| stmt_318 | StmtNode | store | 0x578fa4 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | store | 0x578fa8 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0xffff, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x578fa8 | 161 |
| expr_323 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xf4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x578fa8 | 162 |
| expr_325 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xf4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x578fa8 | 163 |
| expr_327 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x578fa8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000296, 8) (unique, 0x100000f6, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x578fa8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000296, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x578fa8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000296, 8), (const, 0x22, 8) | — | — |
| stmt_334 | StmtNode | store | 0x578fa8 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0xffff, 2) | — | — |
| stmt_336 | StmtNode | store | 0x578fac | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x578fac | 169 |
| expr_339 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xf8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x578fac | 170 |
| expr_341 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xf8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x578fac | 171 |
| expr_343 | ExprNode | (unique, 0x10000116, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x578fac | 172 |
| expr_345 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000116, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_346 | StmtNode | assignment | 0x578fac | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a6, 8), (const, 0x26, 8) | — | — |
| stmt_348 | StmtNode | store | 0x578fb0 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033b, 8), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x578fb0 | 175 |
| expr_351 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xfc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x578fb0 | 176 |
| expr_353 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xfc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x578fb0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x578fb0 | 178 |
| expr_357 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x10000106, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_358 | StmtNode | assignment | 0x578fb0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x100002b6, 8), (const, 0x24, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x578fb0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000343, 8) (unique, 0x100002b6, 8), (const, 0x25, 8) | — | — |
| stmt_362 | StmtNode | store | 0x578fb0 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | load | 0x578fb4 | 182 |
| expr_365 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x578fb4 | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_368 | StmtNode | store | 0x578fb8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x578fb8 | 185 |
| expr_371 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x103, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x578fb8 | 186 |
| expr_373 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x103, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x578fb8 | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x578fbc | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_378 | StmtNode | branch | 0x578fc0 | 189 |
| expr_379 | ExprNode | None (ram, 0x578fd0, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x578fcc | 190 |
| expr_381 | ExprNode | (ram, 0xcab97d, 1) (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x578fd0 | 191 |
| expr_383 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_384 | StmtNode | store | 0x578fd4 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x578fd4 | 193 |
| expr_387 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x11c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x578fd4 | 194 |
| expr_389 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x11c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x578fd4 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x578fd8 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x578fd8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x578fd8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x578fd8 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc2, 2) (stack, 0xffffffffffffffc2, 2), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x578fd8 | 200 |
| expr_401 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)... | — | — |
| stmt_402 | StmtNode | assignment | 0x578fd8 | 201 |
| expr_403 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)... | — | — |
| stmt_404 | StmtNode | call | 0x578fdc | 202 |
| expr_405 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x578fdc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xd0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x578fdc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x578fdc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x578fdc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffc2, 2) (stack, 0xffffffffffffffc2, 2), (const, 0xd0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x578fdc | 207 |
| expr_415 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xd0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x578fdc | 208 |
| expr_417 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xd0, 4) | — | — |
| stmt_418 | StmtNode | return | 0x578fec | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x578fec | 210 |
| expr_421 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x578fec | 211 |
| expr_423 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x578ff0 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 4) (const, 0x40000000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x578ff4 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_428 | StmtNode | load | 0x578ff8 | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x578ff8 | 215 |
| expr_431 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x578ffc | 216 |
| expr_433 | ExprNode | (unique, 0x100002c6, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x578ffc | 217 |
| expr_435 | ExprNode | None (ram, 0x578ebc, 1), (unique, 0x100002c6, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x578ffc | 218 |
| expr_437 | ExprNode | (unique, 0x100002c7, 4) (register, 0x4040, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x578ffc | 219 |
| expr_439 | ExprNode | (unique, 0x100002cb, 2) (stack, 0xffffffffffffffc2, 2), (stack, 0xfffffffffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x578ffc | 220 |
| expr_441 | ExprNode | (unique, 0x100002cd, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xfffffffffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x578ffc | 221 |
| expr_443 | ExprNode | (unique, 0x100002d5, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xfffffffffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x578ffc | 222 |
| expr_445 | ExprNode | (unique, 0x100002d9, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x578ffc | 223 |
| expr_447 | ExprNode | (unique, 0x100002da, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x578ffc | 224 |
| expr_449 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578e2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x578e2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x578e2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x578e2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x578e40 | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x578e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x578e44 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x578e44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 8 | 0x578e48 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x578e48 | if ((unique, 0x31600, 1)) goto (ram, 0x578fd8, 1) |  | (ram, 0x578fd8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x578e4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x578e4c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x578e4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x18, 8) | inferred |
| 13 | 0x578e50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x578e50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 15 | 0x578e54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x578e54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc3, 8) | inferred |
| 17 | 0x578e58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x578e58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 19 | 0x578e5c | (unique, 0x10000186, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x578e5c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 21 | 0x578e60 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x578e64 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x578e68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x578e68 | (unique, 0x3b500, 8) = phi((unique, 0x1000034b, 8), (unique, 0x10000353, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000034b, 8), (unique, 0x10000353, 8) | inferred |
| 25 | 0x578e68 | (unique, 0x1000034b, 8) = copy((unique, 0x1000035b, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000035b, 8) | inferred |
| 26 | 0x578e68 | (unique, 0x10000353, 8) = copy((unique, 0x10000363, 8)) | (unique, 0x10000353, 8) | (unique, 0x10000363, 8) | inferred |
| 27 | 0x578e68 | (unique, 0x1000035b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035b, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x578e68 | (unique, 0x10000363, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000363, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x578e6c | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x14, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x14, 2) | exact |
| 30 | 0x578e70 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x578e70 | if ((unique, 0x31500, 1)) goto (ram, 0x578f40, 1) |  | (ram, 0x578f40, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x578ea8 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (unique, 0x22f00, 2), (unique, 0x4a500, 2), (unique, 0x1000037f, 8), (unique, 0x10000387, 12), (const, 0x40400000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x22f00, 2), (uniq... | inferred |
| 33 | 0x578ea8 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3f80000000000000, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3f80000000000000, 8) | inferred |
| 34 | 0x578ea8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x76, 4) | inferred |
| 35 | 0x578ea8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x76, 4) | inferred |
| 36 | 0x578ea8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x76, 4) | inferred |
| 37 | 0x578ea8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x76, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x76, 4) | inferred |
| 38 | 0x578ea8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x76, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x76, 4) | inferred |
| 39 | 0x578ea8 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x578ea8 | (unique, 0x10000387, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000387, 12) | (VARIABLE, 0x0, 12) | inferred |
| 41 | 0x578eb0 | (stack, 0xffffffffffffffc2, 2) = copy((const, 0x307, 2)) | (stack, 0xffffffffffffffc2, 2) | (const, 0x307, 2) | inferred |
| 42 | 0x578eb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x578eb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 44 | 0x578ec0 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x40400000, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x40400000, 4) | inferred |
| 45 | 0x578ec4 | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x100002d5, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100002d5, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 46 | 0x578ed0 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000126, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000126, 8), (register, 0x8, 8) | inferred |
| 47 | 0x578ed0 | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100002cd, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100002cd, 8), (const, 0x88, 4) | inferred |
| 48 | 0x578ed0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x88, 4) | inferred |
| 49 | 0x578ed0 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100002c7, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100002c7, 4), (const, 0x88, 4) | inferred |
| 50 | 0x578ed0 | (stack, 0xffffffffffffffc2, 2) = indirect((unique, 0x100002cb, 2), (const, 0x88, 4)) | (stack, 0xffffffffffffffc2, 2) | (unique, 0x100002cb, 2), (const, 0x88, 4) | inferred |
| 51 | 0x578ed0 | (ram, 0xcab97d, 1) = indirect((unique, 0x100002d9, 1), (const, 0x88, 4)) | (ram, 0xcab97d, 1) | (unique, 0x100002d9, 1), (const, 0x88, 4) | inferred |
| 52 | 0x578ed0 | (ram, 0xcb6430, 8) = indirect((unique, 0x100002da, 8), (const, 0x88, 4)) | (ram, 0xcb6430, 8) | (unique, 0x100002da, 8), (const, 0x88, 4) | inferred |
| 53 | 0x578ed0 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 54 | 0x578ed4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 55 | 0x578ed4 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x8a, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x8a, 4) | inferred |
| 56 | 0x578ed4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x8a, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x8a, 4) | inferred |
| 57 | 0x578ed4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 58 | 0x578edc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x578edc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 60 | 0x578edc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 61 | 0x578edc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 62 | 0x578edc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 63 | 0x578edc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 64 | 0x578edc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 65 | 0x578edc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 66 | 0x578edc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 67 | 0x578edc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 68 | 0x578ee8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x578ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x578f94, 1) |  | (ram, 0x578f94, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x578ef0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 71 | 0x578ef0 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x97, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x97, 4) | inferred |
| 72 | 0x578ef0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x97, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x97, 4) | inferred |
| 73 | 0x578ef0 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 74 | 0x578ef0 | (unique, 0x10000256, 8) = ptradd((unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000256, 8) | (unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 75 | 0x578ef0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000256, 8), (const, 0x10, 8) | inferred |
| 76 | 0x578ef4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x578ef4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 78 | 0x578ef4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 79 | 0x578f00 | *((unique, 0x100002fa, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0x5, 2) | exact |
| 80 | 0x578f00 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xa2, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xa2, 4) | inferred |
| 81 | 0x578f00 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xa2, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xa2, 4) | inferred |
| 82 | 0x578f00 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 83 | 0x578f00 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a6, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 84 | 0x578f00 | (unique, 0x100002fa, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 85 | 0x578f04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x578f04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 87 | 0x578f08 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x151, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x151, 4) | exact |
| 88 | 0x578f08 | (register, 0x4040, 4) = int_zext((unique, 0x10000393, 2)) | (register, 0x4040, 4) | (unique, 0x10000393, 2) | inferred |
| 89 | 0x578f08 | (unique, 0x10000393, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000393, 2) | (unique, 0x4a500, 2) | inferred |
| 90 | 0x578f0c | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 91 | 0x578f10 | if ((register, 0x105, 1)) goto (ram, 0x578fd8, 1) |  | (ram, 0x578fd8, 1), (register, 0x105, 1) | inferred |
| 92 | 0x578f14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x578f14 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x578f14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 95 | 0x578f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000395, 8) | exact |
| 96 | 0x578f1c | (unique, 0x100001e6, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x100001e6, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 97 | 0x578f1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8), (const, 0x58, 8) | inferred |
| 98 | 0x578f1c | (unique, 0x10000395, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000395, 8) | (unique, 0xc200, 8) | inferred |
| 99 | 0x578f20 | (unique, 0x1000039d, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000039d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 100 | 0x578f20 | (unique, 0x23700, 8) = cast((unique, 0x1000039d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039d, 8) | inferred |
| 101 | 0x578f24 | (unique, 0x100003a5, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (unique, 0x100003a5, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 102 | 0x578f24 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc3, 4) | inferred |
| 103 | 0x578f24 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc3, 4) | inferred |
| 104 | 0x578f24 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc3, 4) | inferred |
| 105 | 0x578f24 | (stack, 0xffffffffffffffc2, 2) = indirect((stack, 0xffffffffffffffc2, 2), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc2, 2) | (stack, 0xffffffffffffffc2, 2), (const, 0xc3, 4) | inferred |
| 106 | 0x578f24 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xc3, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xc3, 4) | inferred |
| 107 | 0x578f24 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xc3, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xc3, 4) | inferred |
| 108 | 0x578f24 | (register, 0x4000, 8) = cast((unique, 0x100003a5, 8)) | (register, 0x4000, 8) | (unique, 0x100003a5, 8) | inferred |
| 109 | 0x578f38 | (ram, 0x330ef0, 8)((register, 0x4000, 8), (const, 0x7, 4), (const, 0xaf0, 4), (const, 0xffffffff, 4), (const, 0x0, 4)) |  | (ram, 0x330ef0, 8), (register, 0x4000, 8), (const, 0x7, 4), (const,... | inferred |
| 110 | 0x578f38 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xcc, 4) | inferred |
| 111 | 0x578f38 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xcc, 4) | inferred |
| 112 | 0x578f38 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xcc, 4) | inferred |
| 113 | 0x578f38 | (stack, 0xffffffffffffffc2, 2) = indirect((stack, 0xffffffffffffffc2, 2), (const, 0xcc, 4)) | (stack, 0xffffffffffffffc2, 2) | (stack, 0xffffffffffffffc2, 2), (const, 0xcc, 4) | inferred |
| 114 | 0x578f38 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xcc, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xcc, 4) | inferred |
| 115 | 0x578f38 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xcc, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xcc, 4) | inferred |
| 116 | 0x578f3c | branch((ram, 0x578fd8, 1)) |  | (ram, 0x578fd8, 1) | inferred |
| 117 | 0x578f44 | (unique, 0x10000096, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000096, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 118 | 0x578f48 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x578f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 120 | 0x578f70 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (unique, 0x22f00, 2), (unique, 0x4a500, 2), (unique, 0x1000036b, 8), (unique, 0x10000373, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (unique, 0x22f00, 2), (uniq... | inferred |
| 121 | 0x578f70 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x14f, 4) | inferred |
| 122 | 0x578f70 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x14f, 4) | inferred |
| 123 | 0x578f70 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x14f, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x14f, 4) | inferred |
| 124 | 0x578f70 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x14f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x14f, 4) | inferred |
| 125 | 0x578f70 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x578f70 | (unique, 0x10000373, 12) = cast((unique, 0x10000096, 12)) | (unique, 0x10000373, 12) | (unique, 0x10000096, 12) | inferred |
| 127 | 0x578f80 | (stack, 0xffffffffffffffc2, 2) = copy((const, 0x6, 2)) | (stack, 0xffffffffffffffc2, 2) | (const, 0x6, 2) | inferred |
| 128 | 0x578f88 | (unique, 0x31600, 1) = int_equal((ram, 0xcb6430, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6430, 8), (const, 0x0, 8) | inferred |
| 129 | 0x578f88 | if ((unique, 0x31600, 1)) goto (ram, 0x578ff0, 1) |  | (ram, 0x578ff0, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x578f8c | (register, 0x4040, 4) = copy((const, 0x40400000, 4)) | (register, 0x4040, 4) | (const, 0x40400000, 4) | inferred |
| 131 | 0x578f90 | branch((ram, 0x578ff4, 1)) |  | (ram, 0x578ff4, 1) | inferred |
| 132 | 0x578f98 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 133 | 0x578f98 | (register, 0x4040, 8) = ptradd((unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 134 | 0x578f9c | *((unique, 0x1000030a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 2) | exact |
| 135 | 0x578f9c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xe8, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xe8, 4) | inferred |
| 136 | 0x578f9c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xe8, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xe8, 4) | inferred |
| 137 | 0x578f9c | (unique, 0x1000030a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x578fa0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 139 | 0x578fa0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 140 | 0x578fa0 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xee, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xee, 4) | inferred |
| 141 | 0x578fa0 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xf0, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xf0, 4) | inferred |
| 142 | 0x578fa0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xee, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xee, 4) | inferred |
| 143 | 0x578fa0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xf0, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xf0, 4) | inferred |
| 144 | 0x578fa0 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 145 | 0x578fa0 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 146 | 0x578fa0 | (unique, 0x10000266, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000266, 8) | (unique, 0x100000b6, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 147 | 0x578fa0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000266, 8), (const, 0x8, 8) | inferred |
| 148 | 0x578fa0 | (unique, 0x10000276, 8) = ptradd((unique, 0x100000d6, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000d6, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 149 | 0x578fa0 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000276, 8), (const, 0x10, 8) | inferred |
| 150 | 0x578fa4 | *((unique, 0x10000313, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (const, 0xffff, 2) | exact |
| 151 | 0x578fa4 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xf2, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xf2, 4) | inferred |
| 152 | 0x578fa4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xf2, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xf2, 4) | inferred |
| 153 | 0x578fa4 | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 154 | 0x578fa4 | (unique, 0x10000286, 8) = ptradd((unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000286, 8) | (unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 155 | 0x578fa4 | (unique, 0x10000313, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x18, 8)) | (unique, 0x10000313, 8) | (unique, 0x10000286, 8), (const, 0x18, 8) | inferred |
| 156 | 0x578fa4 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x1a, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000286, 8), (const, 0x1a, 8) | inferred |
| 157 | 0x578fa4 | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x1c, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000286, 8), (const, 0x1c, 8) | inferred |
| 158 | 0x578fa4 | *((unique, 0x1000031b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0xffff, 2) | exact |
| 159 | 0x578fa4 | *((unique, 0x10000323, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000323, 8), (const, 0x0, 4) | exact |
| 160 | 0x578fa8 | *((unique, 0x1000032b, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0xffff, 2) | exact |
| 161 | 0x578fa8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xf4, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xf4, 4) | inferred |
| 162 | 0x578fa8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xf4, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xf4, 4) | inferred |
| 163 | 0x578fa8 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 164 | 0x578fa8 | (unique, 0x10000296, 8) = ptradd((unique, 0x100000f6, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000296, 8) | (unique, 0x100000f6, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 165 | 0x578fa8 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x20, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000296, 8), (const, 0x20, 8) | inferred |
| 166 | 0x578fa8 | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x22, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000296, 8), (const, 0x22, 8) | inferred |
| 167 | 0x578fa8 | *((unique, 0x10000333, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000333, 8), (const, 0xffff, 2) | exact |
| 168 | 0x578fac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 169 | 0x578fac | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xf8, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xf8, 4) | inferred |
| 170 | 0x578fac | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xf8, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xf8, 4) | inferred |
| 171 | 0x578fac | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 172 | 0x578fac | (unique, 0x100002a6, 8) = ptradd((unique, 0x10000116, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000116, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 173 | 0x578fac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a6, 8), (const, 0x26, 8) | inferred |
| 174 | 0x578fb0 | *((unique, 0x1000033b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033b, 8), (const, 0x0, 1) | exact |
| 175 | 0x578fb0 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xfc, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xfc, 4) | inferred |
| 176 | 0x578fb0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xfc, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xfc, 4) | inferred |
| 177 | 0x578fb0 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 178 | 0x578fb0 | (unique, 0x100002b6, 8) = ptradd((unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100002b6, 8) | (unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 179 | 0x578fb0 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x24, 8)) | (unique, 0x1000033b, 8) | (unique, 0x100002b6, 8), (const, 0x24, 8) | inferred |
| 180 | 0x578fb0 | (unique, 0x10000343, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x25, 8)) | (unique, 0x10000343, 8) | (unique, 0x100002b6, 8), (const, 0x25, 8) | inferred |
| 181 | 0x578fb0 | *((unique, 0x10000343, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000343, 8), (const, 0x0, 1) | exact |
| 182 | 0x578fb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 183 | 0x578fb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 184 | 0x578fb8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 185 | 0x578fb8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x103, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x103, 4) | inferred |
| 186 | 0x578fb8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x103, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x103, 4) | inferred |
| 187 | 0x578fb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 188 | 0x578fbc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 189 | 0x578fc0 | if ((register, 0x108, 1)) goto (ram, 0x578fd0, 1) |  | (ram, 0x578fd0, 1), (register, 0x108, 1) | inferred |
| 190 | 0x578fcc | (ram, 0xcab97d, 1) = copy((const, 0x0, 1)) | (ram, 0xcab97d, 1) | (const, 0x0, 1) | inferred |
| 191 | 0x578fd0 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 192 | 0x578fd4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 193 | 0x578fd4 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x11c, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x11c, 4) | inferred |
| 194 | 0x578fd4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x11c, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x11c, 4) | inferred |
| 195 | 0x578fd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 196 | 0x578fd8 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 197 | 0x578fd8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 198 | 0x578fd8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 199 | 0x578fd8 | (stack, 0xffffffffffffffc2, 2) = phi((stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2)) | (stack, 0xffffffffffffffc2, 2) | (stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2), (st... | inferred |
| 200 | 0x578fd8 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0... | inferred |
| 201 | 0x578fd8 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0... | inferred |
| 202 | 0x578fdc | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 203 | 0x578fdc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd0, 4) | inferred |
| 204 | 0x578fdc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd0, 4) | inferred |
| 205 | 0x578fdc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd0, 4) | inferred |
| 206 | 0x578fdc | (stack, 0xffffffffffffffc2, 2) = indirect((stack, 0xffffffffffffffc2, 2), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc2, 2) | (stack, 0xffffffffffffffc2, 2), (const, 0xd0, 4) | inferred |
| 207 | 0x578fdc | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xd0, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xd0, 4) | inferred |
| 208 | 0x578fdc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xd0, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xd0, 4) | inferred |
| 209 | 0x578fec | return  |  | (const, 0x0, 8) | inferred |
| 210 | 0x578fec | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 211 | 0x578fec | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 212 | 0x578ff0 | (register, 0x4040, 4) = copy((const, 0x40000000, 4)) | (register, 0x4040, 4) | (const, 0x40000000, 4) | inferred |
| 213 | 0x578ff4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 214 | 0x578ff8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 215 | 0x578ff8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 216 | 0x578ffc | (unique, 0x100002c6, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100002c6, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 217 | 0x578ffc | if ((unique, 0x100002c6, 1)) goto (ram, 0x578ebc, 1) |  | (ram, 0x578ebc, 1), (unique, 0x100002c6, 1) | inferred |
| 218 | 0x578ffc | (unique, 0x100002c7, 4) = phi((register, 0x4040, 4), (stack, 0xffffffffffffff84, 4)) | (unique, 0x100002c7, 4) | (register, 0x4040, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 219 | 0x578ffc | (unique, 0x100002cb, 2) = phi((stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2)) | (unique, 0x100002cb, 2) | (stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc2, 2) | inferred |
| 220 | 0x578ffc | (unique, 0x100002cd, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (unique, 0x100002cd, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 221 | 0x578ffc | (unique, 0x100002d5, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x100002d5, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 222 | 0x578ffc | (unique, 0x100002d9, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (unique, 0x100002d9, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 223 | 0x578ffc | (unique, 0x100002da, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (unique, 0x100002da, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 224 | 0x578ffc | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -62 | local_3e | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x578e2c\n0x578e48"]
    BB1["Block 1\n0x578e4c\n0x578e68"]
    BB2["Block 2\n0x578e68\n0x578e68"]
    BB3["Block 3\n0x578e68\n0x578e70"]
    BB4["Block 4\n0x578f40\n0x578f88"]
    BB5["Block 5\n0x578ff0\n0x578ff0"]
    BB6["Block 6\n0x578f8c\n0x578f90"]
    BB7["Block 7\n0x578ff4\n0x578ffc"]
    BB8["Block 8\n0x578e74\n0x578eb8"]
    BB9["Block 9\n0x578ffc\n0x578ffc"]
    BB10["Block 10\n0x578ebc\n0x578ec0"]
    BB11["Block 11\n0x578ec4\n0x578ee8"]
    BB12["Block 12\n0x578f94\n0x578fc0"]
    BB13["Block 13\n0x578fc4\n0x578fcc"]
    BB14["Block 14\n0x578fd0\n0x578fd4"]
    BB15["Block 15\n0x578eec\n0x578f10"]
    BB16["Block 16\n0x578f14\n0x578f3c"]
    BB17["Block 17\n0x578fd8\n0x578fec"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578e2c | 0x578e48 | 0 | 2 |
| 1 | 0x578e4c | 0x578e68 | 1 | 2 |
| 2 | 0x578e68 | 0x578e68 | 1 | 1 |
| 3 | 0x578e68 | 0x578e70 | 2 | 2 |
| 4 | 0x578f40 | 0x578f88 | 1 | 2 |
| 5 | 0x578ff0 | 0x578ff0 | 1 | 1 |
| 6 | 0x578f8c | 0x578f90 | 1 | 1 |
| 7 | 0x578ff4 | 0x578ffc | 2 | 1 |
| 8 | 0x578e74 | 0x578eb8 | 1 | 1 |
| 9 | 0x578ffc | 0x578ffc | 2 | 2 |
| 10 | 0x578ebc | 0x578ec0 | 1 | 1 |
| 11 | 0x578ec4 | 0x578ee8 | 2 | 2 |
| 12 | 0x578f94 | 0x578fc0 | 1 | 2 |
| 13 | 0x578fc4 | 0x578fcc | 1 | 1 |
| 14 | 0x578fd0 | 0x578fd4 | 2 | 1 |
| 15 | 0x578eec | 0x578f10 | 1 | 2 |
| 16 | 0x578f14 | 0x578f3c | 1 | 1 |
| 17 | 0x578fd8 | 0x578fec | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x578e2c\n0x578e4b"]
    BB1["Block 1\n0x578e4c\n0x578e73"]
    BB2["Block 2\n0x578e74\n0x578ebb"]
    BB3["Block 3\n0x578ebc\n0x578ec3"]
    BB4["Block 4\n0x578ec4\n0x578eeb"]
    BB5["Block 5\n0x578eec\n0x578f13"]
    BB6["Block 6\n0x578f14\n0x578f3f"]
    BB7["Block 7\n0x578f40\n0x578f8b"]
    BB8["Block 8\n0x578f8c\n0x578f93"]
    BB9["Block 9\n0x578f94\n0x578fc3"]
    BB10["Block 10\n0x578fc4\n0x578fcf"]
    BB11["Block 11\n0x578fd0\n0x578fd7"]
    BB12["Block 12\n0x578fd8\n0x578fef"]
    BB13["Block 13\n0x578ff0\n0x578ff3"]
    BB14["Block 14\n0x578ff4\n0x578fff"]
    BB15["Block 15\n0x579000\n0x579003"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB3
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578e2c | 0x578e4b | 8 |
| 1 | 0x578e4c | 0x578e73 | 10 |
| 2 | 0x578e74 | 0x578ebb | 18 |
| 3 | 0x578ebc | 0x578ec3 | 2 |
| 4 | 0x578ec4 | 0x578eeb | 10 |
| 5 | 0x578eec | 0x578f13 | 10 |
| 6 | 0x578f14 | 0x578f3f | 11 |
| 7 | 0x578f40 | 0x578f8b | 19 |
| 8 | 0x578f8c | 0x578f93 | 2 |
| 9 | 0x578f94 | 0x578fc3 | 12 |
| 10 | 0x578fc4 | 0x578fcf | 3 |
| 11 | 0x578fd0 | 0x578fd7 | 2 |
| 12 | 0x578fd8 | 0x578fef | 6 |
| 13 | 0x578ff0 | 0x578ff3 | 1 |
| 14 | 0x578ff4 | 0x578fff | 3 |
| 15 | 0x579000 | 0x579003 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 3 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002fa, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x330ef0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0x1000030a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000313, 8) |
| global_write | addr: (unique, 0x1000031b, 8) |
| global_write | addr: (unique, 0x10000323, 8) |
| global_write | addr: (unique, 0x1000032b, 8) |
| global_write | addr: (unique, 0x10000333, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000033b, 8) |
| global_write | addr: (unique, 0x10000343, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayLoadedSound["PlayLoadedSound"]
    Initialise_callee["Initialise"]
    PlayLoadedSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayLoadedSound -->|"call"| RequestNewSound_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    PlayLoadedSound -->|"call"| GetTaskSecondary_callee
    SetRequest_callee["SetRequest"]
    PlayLoadedSound -->|"call"| SetRequest_callee
    Initialise_callee["Initialise"]
    PlayLoadedSound -->|"call"| Initialise_callee
    _CAESound_callee["~CAESound"]
    PlayLoadedSound -->|"call"| _CAESound_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x578ea8` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x578ed0` | No | Yes | RequestNewSound |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x578f24` | No | Yes | GetTaskSecondary |
| `SetRequest` | `CTaskComplexFacial` | `0x330ef0` | `0x578f38` | No | Yes | SetRequest |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x578f70` | No | Yes | Initialise |
| `~CAESound` | `CAESound` | `0x326db0` | `0x578fdc` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876920` | — | — | INDIRECTION | No | Yes |
| `0x8c8120` | — | — | DATA | No | Yes |
| `0x92f668` | — | — | DATA | No | Yes |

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
