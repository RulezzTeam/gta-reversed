# Function: `PlayBicycleSound`

> **Qualified Name:** `CAEVehicleAudioEntity::PlayBicycleSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595124` |
| **Signature** | `void PlayBicycleSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Volume, float Frequency)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x595124` .. `0x595393` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8352
DWARF DIE: 90c4a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayBicycleSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Volume, float Frequency)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x595124
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void PlayBicycleSound(CAEVehicleAudioEntity * this, Int16 SoundType, Int16 SlotID, Int16 SoundID, float Volume, float Frequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 * TYPE: CAESound * * | CAESound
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float | float
 * TYPE: short | short
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:8352
   DWARF DIE: 90c4a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayBicycleSound(CAEVehicleAudioEntity * this, Int16 SoundType,
   Int16 SlotID, Int16 SoundID, float Volume, float Frequency) */

void __thiscall
CAEVehicleAudioEntity::PlayBicycleSound
          (CAEVehicleAudioEntity *this,Int16 SoundType,Int16 SlotID,Int16 SoundID,float Volume,
          float Frequency)

{
  long lVar1;
  CAESound **ppCVar2;
  RwV3d *pRVar3;
  Int16 IVar4;
  Bool8 BVar5;
  uint uVar6;
  UInt16 BankID;
  short BankSlotID;
  CAESound *pCVar7;
  CEntity *pCVar8;
  CMatrix *pCVar9;
  CAESound CStack_d0;
  
                    /* Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: Int16 RandomClang@[???]
                       Unresolved local var: Int16 ClangSoundId@[???]
                       Unresolved local var: Int16 ClangSoundStartPercent@[???] */
                    /* Begin: inline void CAESound(CAESound * this) */
  CStack_d0.m_pPhysicalEntity = (CEntity *)0x0;
  BankSlotID = this->m_DummySlot;
  if (BankSlotID == -1) goto LAB_00595370;
  if (SoundType == 3) {
    BankID = 0x27;
    BankSlotID = 2;
LAB_005951c0:
    BVar5 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,BankID,BankSlotID);
    if (BVar5 == '\0') goto LAB_00595370;
  }
  else {
    if (SoundType == 2) {
      BankID = this->m_PlayerEngineBank;
      BankSlotID = 0x28;
      goto LAB_005951c0;
    }
    if (SoundType == 1) {
      BankID = this->m_DummyEngineBank;
      goto LAB_005951c0;
    }
  }
  pCVar7 = this->m_EngineSounds[SoundType].SoundPtr;
  ppCVar2 = &this->m_EngineSounds[SoundType].SoundPtr;
  if (SoundType == 3) {
    if (pCVar7 != (CAESound *)0x0) goto LAB_00595370;
    uVar6 = CAEAudioUtility::GetRandomNumberInRange(0,3);
    pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar8->super_CPlaceable).m_pMat;
    lVar1 = (long)((ulong)uVar6 << 0x30) >> 0x2e;
    pRVar3 = (RwV3d *)&(pCVar8->super_CPlaceable).m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pRVar3 = (RwV3d *)&pCVar9->tx;
    }
    IVar4 = *(Int16 *)((long)PlayBicycleSound::RandomClangValues[0] + lVar1 + 2);
    CAESound::Initialise
              (&CStack_d0,2,*(Int16 *)((long)PlayBicycleSound::RandomClangValues[0] + lVar1),
               &this->super_CAEAudioEntity,(CVector)*pRVar3,Volume,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_Environment = 0x24;
    CStack_d0.m_nPlayTime = IVar4;
                    /* Begin: inline void SetPlayTime(CAESound * this, Int16 pp) */
  }
  else {
    if (pCVar7 != (CAESound *)0x0) {
      pCVar7->m_EmittedVolume = Volume;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      (*ppCVar2)->m_RelativeFrequency = Frequency;
      goto LAB_00595370;
    }
    if (SoundType == 2) {
      pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar8->super_CPlaceable).m_pMat;
      pRVar3 = (RwV3d *)&(pCVar8->super_CPlaceable).m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pRVar3 = (RwV3d *)&pCVar9->tx;
      }
      CAESound::Initialise
                (&CStack_d0,SlotID,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar3,0.0,1.0,1.0,
                 1.0,'\0',0,0.0,0);
      CStack_d0.m_RollOffFactor = 1.5;
    }
    else {
      if (SoundType != 1) goto LAB_00595370;
      pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar8->super_CPlaceable).m_pMat;
      pRVar3 = (RwV3d *)&(pCVar8->super_CPlaceable).m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pRVar3 = (RwV3d *)&pCVar9->tx;
      }
      CAESound::Initialise
                (&CStack_d0,SlotID,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar3,0.0,1.0,1.0,
                 1.0,'\0',0,0.0,0);
      CStack_d0.m_RollOffFactor = 2.5;
    }
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_Environment = 4;
  }
  CStack_d0.m_EmittedVolume = Volume;
  CStack_d0.m_RelativeFrequency = Frequency;
  pCVar7 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
  *ppCVar2 = pCVar7;
LAB_00595370:
  CAESound::~CAESound(&CStack_d0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x595124` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x595124` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x595124` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x595124` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x595124` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x595144` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x59514c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x59514c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x595160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 9 | `0x595168` | **CBRANCH** | `` | `(ram, 0x595370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x595170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 11 | `0x595178` | **CBRANCH** | `` | `(ram, 0x59519c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x59517c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 13 | `0x595180` | **CBRANCH** | `` | `(ram, 0x5951b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x595184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 15 | `0x595188` | **CBRANCH** | `` | `(ram, 0x5951cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x595190` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x595190` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x595198` | **BRANCH** | `` | `(ram, 0x5951c0, 1)` | Unconditional jump to target address |
| 19 | `0x5951a4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x27, 2)` | Direct copy/assignment of a value |
| 20 | `0x5951a8` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 21 | `0x5951ac` | **BRANCH** | `` | `(ram, 0x5951c0, 1)` | Unconditional jump to target address |
| 22 | `0x5951b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x5951b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5951bc` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x28, 2)` | Direct copy/assignment of a value |
| 25 | `0x5951c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000015c, 8), (register, 0x4008, 2), (...` | Direct function call |
| 26 | `0x5951c0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5951c0` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5951c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5951c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5951c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5951c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5951c0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5951c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5951c0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5951c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x5951c8` | **CBRANCH** | `` | `(ram, 0x595370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5951cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5951cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5951cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5951cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5951cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5951cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5951cc` | **INT_SEXT** | `(unique, 0x100001cc, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x5951cc` | **INT_SEXT** | `(unique, 0x100001d4, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x5951d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5951d0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5951d0` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100001e4, 8), (unique, 0x100001cc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5951d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5951d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 50 | `0x5951dc` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5951dc` | **PTRADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001fc, 8), (unique, 0x100001d4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5951dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5951e0` | **CBRANCH** | `` | `(ram, 0x595274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5951e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x5951e4` | **CBRANCH** | `` | `(ram, 0x595370, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5951f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 57 | `0x5951f0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x5951f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5951f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5951f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x5951f4` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5951f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5951fc` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Left bit shift |
| 64 | `0x595204` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x595204` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x595204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x595208` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x100003d6, 8), (const, 0x2e, 4)` | Signed (arithmetic) right bit shift |
| 68 | `0x595208` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0x84eb90, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x595208` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x595208` | **INT_ADD** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (unique, 0x8c00, 8)` | Integer addition |
| 71 | `0x595208` | **CAST** | `(unique, 0x100003d6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 72 | `0x595208` | **CAST** | `(unique, 0x100003de, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 73 | `0x595208` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003e6, 8)` | Type cast without changing bit representation |
| 74 | `0x59520c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x59520c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x595210` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 77 | `0x595214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x595218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x59521c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x59521c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000374, 8), (unique, 0x1000037c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x59521c` | **COPY** | `(unique, 0x10000374, 8)` | `(unique, 0x100003ee, 8)` | Direct copy/assignment of a value |
| 82 | `0x59521c` | **COPY** | `(unique, 0x1000037c, 8)` | `(unique, 0x100003f6, 8)` | Direct copy/assignment of a value |
| 83 | `0x59521c` | **CAST** | `(unique, 0x100003ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x59521c` | **CAST** | `(unique, 0x100003f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 85 | `0x595224` | **LOAD** | `(unique, 0x1000011b, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 86 | `0x595228` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x595228` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x84eb90, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x595228` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x8c00, 8), (const, 0x2, 8)` | Integer addition |
| 89 | `0x595228` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x595228` | **INT_ADD** | `(unique, 0x10000406, 8)` | `(unique, 0x100003fe, 8), (unique, 0x10000254, 8)` | Integer addition |
| 91 | `0x595228` | **CAST** | `(unique, 0x100003fe, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 92 | `0x595228` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000406, 8)` | Type cast without changing bit representation |
| 93 | `0x595258` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (unique, 0x4...` | Direct function call |
| 94 | `0x595258` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x595258` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x595258` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x595258` | **CAST** | `(unique, 0x10000416, 12)` | `(unique, 0x1000011b, 12)` | Type cast without changing bit representation |
| 98 | `0x595268` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x24, 2)` | Direct copy/assignment of a value |
| 99 | `0x595270` | **BRANCH** | `` | `(ram, 0x59535c, 1)` | Unconditional jump to target address |
| 100 | `0x595270` | **COPY** | `(unique, 0x1000038c, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 101 | `0x595274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x595274` | **CBRANCH** | `` | `(ram, 0x595288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x595278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 104 | `0x595278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x59527c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 106 | `0x595280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 107 | `0x595280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x595284` | **BRANCH** | `` | `(ram, 0x595370, 1)` | Unconditional jump to target address |
| 109 | `0x595288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 110 | `0x59528c` | **CBRANCH** | `` | `(ram, 0x5952f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x595290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 112 | `0x595294` | **CBRANCH** | `` | `(ram, 0x595370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x595298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x595298` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x595298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5952a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x5952a8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5952a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5952ac` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5952ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5952b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5952bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x5952c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5952c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000354, 8), (unique, 0x1000035c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5952c0` | **COPY** | `(unique, 0x10000354, 8)` | `(unique, 0x100003b2, 8)` | Direct copy/assignment of a value |
| 126 | `0x5952c0` | **COPY** | `(unique, 0x1000035c, 8)` | `(unique, 0x100003ba, 8)` | Direct copy/assignment of a value |
| 127 | `0x5952c0` | **CAST** | `(unique, 0x100003b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x5952c0` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x5952c8` | **LOAD** | `(unique, 0x10000127, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 130 | `0x5952e8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (regis...` | Direct function call |
| 131 | `0x5952e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5952e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5952e8` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x5952e8` | **CAST** | `(unique, 0x100003ca, 12)` | `(unique, 0x10000127, 12)` | Type cast without changing bit representation |
| 135 | `0x5952ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 136 | `0x5952f0` | **BRANCH** | `` | `(ram, 0x59534c, 1)` | Unconditional jump to target address |
| 137 | `0x5952f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x5952f4` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5952f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x595304` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x595304` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x595304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x595308` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x595308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x595314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x595318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x59531c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x59531c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000364, 8), (unique, 0x1000036c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x59531c` | **COPY** | `(unique, 0x10000364, 8)` | `(unique, 0x1000038e, 8)` | Direct copy/assignment of a value |
| 150 | `0x59531c` | **COPY** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000396, 8)` | Direct copy/assignment of a value |
| 151 | `0x59531c` | **CAST** | `(unique, 0x1000038e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x59531c` | **CAST** | `(unique, 0x10000396, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 153 | `0x595324` | **LOAD** | `(unique, 0x10000133, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 154 | `0x595344` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (regis...` | Direct function call |
| 155 | `0x595344` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x595344` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x595344` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x595344` | **CAST** | `(unique, 0x100003a6, 12)` | `(unique, 0x10000133, 12)` | Type cast without changing bit representation |
| 159 | `0x595348` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 160 | `0x59534c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x59534c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x59534c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x595358` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 164 | `0x59535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x59535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x59535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x59535c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(unique, 0x1000038c, 2), (stack, 0xffffffffffffff98, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x595368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000164, 8), (register, 0x8, 8)` | Direct function call |
| 169 | `0x595368` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x595368` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000384, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x595368` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x595368` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000388, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x595368` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x595368` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x595368` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x595368` | **COPY** | `(unique, 0x10000384, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 177 | `0x595368` | **COPY** | `(unique, 0x10000388, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 178 | `0x59536c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 179 | `0x595370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x595370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x595370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x595370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x595370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x595370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x595374` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 186 | `0x595374` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x595374` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x595374` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x595374` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x595374` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x595374` | **INDIRECT** | `(stack, 0xffffffffffffff98, 2)` | `(stack, 0xffffffffffffff98, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x595390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1799 | 1879 | 80 |
| BVar5 | (register, 0x4000, 1) | ? | — | 108 | 111 | 3 |
| uVar6 | (register, 0x4000, 4) | ? | — | 155 | 825 | 670 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 688 | 1611 | 923 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 686 | 1610 | 924 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 690 | 1609 | 919 |
| pRVar3 | (unique, 0x10000354, 8) | ? | — | 686 | 1855 | 1169 |
| pRVar3 | (unique, 0x1000035c, 8) | ? | — | 686 | 1856 | 1170 |
| pRVar3 | (unique, 0x10000364, 8) | ? | — | 688 | 1857 | 1169 |
| pRVar3 | (unique, 0x1000036c, 8) | ? | — | 688 | 1858 | 1170 |
| pRVar3 | (unique, 0x10000374, 8) | ? | — | 690 | 1859 | 1169 |
| pRVar3 | (unique, 0x1000037c, 8) | ? | — | 690 | 1860 | 1170 |
| IVar4 | (unique, 0x4a500, 2) | ? | — | 227 | 1863 | 1636 |
| lVar1 | (unique, 0x8c00, 8) | ? | — | 169 | 1823 | 1654 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 279 | 1843 | 1564 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 35 | 1624 | 1589 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1614 | 1624 | 10 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1615 | 1624 | 9 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1617 | 1618 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1618 | 1622 | 4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1616 | 1621 | 5 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1615 | 1621 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1621 | 1622 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1619 | 1622 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1619 | 1623 | 4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1620 | 1623 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1620 | 1620 | 0 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 470 | 1837 | 1367 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 369 | 1830 | 1461 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 168 | 1822 | 1654 |
| SlotID | (register, 0x4010, 2) | ? | — | 438 | 539 | 101 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 277 | 279 | 2 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 125 | 1853 | 1728 |
| SoundType | (register, 0x4008, 2) | ? | — | 68 | 1807 | 1739 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 456 | 1835 | 1379 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 355 | 1828 | 1473 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 157 | 1820 | 1663 |
| BankID | (unique, 0x4a500, 2) | ? | — | 102 | 1552 | 1450 |
| BankID | (unique, 0x4a500, 2) | ? | — | 547 | 1552 | 1005 |
| BankID | (register, 0x4008, 2) | ? | — | 108 | 1552 | 1444 |
| BankID | (register, 0x4008, 2) | ? | — | 1552 | 1553 | 1 |
| Volume | (register, 0x5000, 4) | ? | — | 259 | 1861 | 1602 |
| BankSlotID | (unique, 0x4a500, 2) | ? | — | 38 | 1558 | 1520 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 108 | 1558 | 1450 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 1556 | 1558 | 2 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 1557 | 1558 | 1 |
| SoundID | (register, 0x4018, 2) | ? | — | 438 | 539 | 101 |
| Frequency | (register, 0x5020, 4) | ? | — | 329 | 1862 | 1533 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| SlotID | typedef Int16 sword | 1 |
| SoundType | typedef Int16 sword | 1 |
| Volume | float | 1 |
| SoundID | typedef Int16 sword | 1 |
| Frequency | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (unique, 0x3b500, 8) | 0x59531c | LOAD@0x595324 |
| pRVar3 | (unique, 0x3b500, 8) | 0x5952c0 | LOAD@0x5952c8 |
| pRVar3 | (unique, 0x3b500, 8) | 0x59521c | LOAD@0x595224 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5951cc | INDIRECT@0x595344, INDIRECT@0x5952e8, INDIRECT@0x5951f0, MULTIEQUAL@0x595370, MULTIEQUA... |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x59534c | MULTIEQUAL@0x59535c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x59535c | INDIRECT@0x595368 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x595370 | INDIRECT@0x595374 |
| BankID | (register, 0x4008, 2) | 0x5951c0 | CALL@0x5951c0 |
| BankSlotID | (register, 0x4010, 2) | 0x5951c0 | CALL@0x5951c0 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 130

## Decompiler AST

Nodes: 413 | Edges: 412

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x595124 | — |
| block_1 | BlockNode | B1 | 0x59516c | — |
| block_2 | BlockNode | B2 | 0x59519c | — |
| block_3 | BlockNode | B3 | 0x59517c | — |
| block_4 | BlockNode | B4 | 0x5951b0 | — |
| block_5 | BlockNode | B5 | 0x595184 | — |
| block_6 | BlockNode | B6 | 0x59518c | — |
| block_7 | BlockNode | B7 | 0x5951c0 | — |
| block_8 | BlockNode | B8 | 0x5951cc | — |
| block_9 | BlockNode | B9 | 0x595274 | — |
| block_10 | BlockNode | B10 | 0x595288 | — |
| block_11 | BlockNode | B11 | 0x5952f4 | — |
| block_12 | BlockNode | B12 | 0x59531c | — |
| block_13 | BlockNode | B13 | 0x59531c | — |
| block_14 | BlockNode | B14 | 0x595290 | — |
| block_15 | BlockNode | B15 | 0x595298 | — |
| block_16 | BlockNode | B16 | 0x5952c0 | — |
| block_17 | BlockNode | B17 | 0x5952c0 | — |
| block_18 | BlockNode | B18 | 0x59534c | — |
| block_19 | BlockNode | B19 | 0x595278 | — |
| block_20 | BlockNode | B20 | 0x5951e4 | — |
| block_21 | BlockNode | B21 | 0x5951e8 | — |
| block_22 | BlockNode | B22 | 0x59521c | — |
| block_23 | BlockNode | B23 | 0x59521c | — |
| block_24 | BlockNode | B24 | 0x59535c | — |
| block_25 | BlockNode | B25 | 0x595370 | — |
| stmt_0 | StmtNode | assignment | 0x595124 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x595124 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x595124 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x595124 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x595124 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x595144 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x59514c | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59514c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x595160 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x595168 | 9 |
| expr_19 | ExprNode | None (ram, 0x595370, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x595170 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x3, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x595178 | 11 |
| expr_23 | ExprNode | None (ram, 0x59519c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x59517c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x595180 | 13 |
| expr_27 | ExprNode | None (ram, 0x5951b0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x595184 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x595188 | 15 |
| expr_31 | ExprNode | None (ram, 0x5951cc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x595190 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x595190 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x595198 | 18 |
| expr_37 | ExprNode | None (ram, 0x5951c0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5951a4 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 2) (const, 0x27, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x5951a8 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 2) (const, 0x2, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x5951ac | 21 |
| expr_43 | ExprNode | None (ram, 0x5951c0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5951b4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5951b4 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5951bc | 24 |
| expr_49 | ExprNode | (register, 0x4010, 2) (const, 0x28, 2) | — | — |
| stmt_50 | StmtNode | call | 0x5951c0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000015c, 8), (register,... | — | — |
| stmt_52 | StmtNode | assignment | 0x5951c0 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2), (register, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x5951c0 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4010, 2), (register,... | — | — |
| stmt_56 | StmtNode | assignment | 0x5951c0 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5951c0 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5951c0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5951c0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5951c0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x6c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5951c0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x6c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5951c0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5951c8 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x5951c8 | 36 |
| expr_73 | ExprNode | None (ram, 0x595370, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5951cc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x5951cc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x5951cc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x5951cc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x5951cc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x5951cc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x5951cc | 43 |
| expr_87 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4008, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5951cc | 44 |
| expr_89 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4008, 2) | — | — |
| stmt_90 | StmtNode | load | 0x5951d0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5951d0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5951d0 | 47 |
| expr_95 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100001e4, 8), (unique, 0x100001cc, 8), (co... | — | — |
| stmt_96 | StmtNode | assignment | 0x5951d0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dc, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5951d8 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x3, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x5951dc | 50 |
| expr_101 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5951dc | 51 |
| expr_103 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100001fc, 8), (unique, 0x100001d4, 8), (co... | — | — |
| stmt_104 | StmtNode | assignment | 0x5951dc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ec, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x5951e0 | 53 |
| expr_107 | ExprNode | None (ram, 0x595274, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5951e4 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5951e4 | 55 |
| expr_111 | ExprNode | None (ram, 0x595370, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | call | 0x5951f0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5951f0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5951f0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x9b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5951f0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x9b, 4) | — | — |
| stmt_120 | StmtNode | load | 0x5951f4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5951f4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5951f4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020c, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5951fc | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | load | 0x595204 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x595204 | 65 |
| expr_131 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x595204 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021c, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x595208 | 67 |
| expr_135 | ExprNode | (unique, 0x8c00, 8) (unique, 0x100003d6, 8), (const, 0x2e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x595208 | 68 |
| expr_137 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0x84eb90, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x595208 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x595208 | 70 |
| expr_141 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (unique, 0x8c00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x595208 | 71 |
| expr_143 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x595208 | 72 |
| expr_145 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x595208 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003e6, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x59520c | 74 |
| expr_149 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x59520c | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023c, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x595210 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x595214 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x595218 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x59521c | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x59521c | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000374, 8), (unique, 0x1000037c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x59521c | 81 |
| expr_163 | ExprNode | (unique, 0x10000374, 8) (unique, 0x100003ee, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x59521c | 82 |
| expr_165 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x100003f6, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x59521c | 83 |
| expr_167 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x59521c | 84 |
| expr_169 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | load | 0x595224 | 85 |
| expr_171 | ExprNode | (unique, 0x1000011b, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_172 | StmtNode | load | 0x595228 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x595228 | 87 |
| expr_175 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0x84eb90, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x595228 | 88 |
| expr_177 | ExprNode | (unique, 0x10000254, 8) (unique, 0x8c00, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x595228 | 89 |
| expr_179 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x595228 | 90 |
| expr_181 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100003fe, 8), (unique, 0x10000254, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x595228 | 91 |
| expr_183 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x595228 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000406, 8) | — | — |
| stmt_186 | StmtNode | call | 0x595258 | 93 |
| expr_187 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (unique, 0x4a50... | — | — |
| stmt_188 | StmtNode | assignment | 0x595258 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x103, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x595258 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x103, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x595258 | 96 |
| expr_193 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x595258 | 97 |
| expr_195 | ExprNode | (unique, 0x10000416, 12) (unique, 0x1000011b, 12) | — | — |
| stmt_196 | StmtNode | assignment | 0x595268 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff92, 2) (const, 0x24, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x595270 | 99 |
| expr_199 | ExprNode | None (ram, 0x59535c, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x595270 | 100 |
| expr_201 | ExprNode | (unique, 0x1000038c, 2) (unique, 0x4a500, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x595274 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x595274 | 102 |
| expr_205 | ExprNode | None (ram, 0x595288, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | store | 0x595278 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x595278 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | load | 0x59527c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | store | 0x595280 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x595280 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x595284 | 108 |
| expr_217 | ExprNode | None (ram, 0x595370, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x595288 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x59528c | 110 |
| expr_221 | ExprNode | None (ram, 0x5952f4, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x595290 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_224 | StmtNode | branch | 0x595294 | 112 |
| expr_225 | ExprNode | None (ram, 0x595370, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x595298 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x595298 | 114 |
| expr_229 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x595298 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025c, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x5952a8 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5952a8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5952a8 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026c, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5952ac | 119 |
| expr_239 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5952ac | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027c, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5952b8 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5952bc | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x5952c0 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x5952c0 | 124 |
| expr_249 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000354, 8), (unique, 0x1000035c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5952c0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000354, 8) (unique, 0x100003b2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5952c0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x100003ba, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5952c0 | 127 |
| expr_255 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5952c0 | 128 |
| expr_257 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | load | 0x5952c8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000127, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_260 | StmtNode | call | 0x5952e8 | 130 |
| expr_261 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (register... | — | — |
| stmt_262 | StmtNode | assignment | 0x5952e8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x1b6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5952e8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x1b6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5952e8 | 133 |
| expr_267 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5952e8 | 134 |
| expr_269 | ExprNode | (unique, 0x100003ca, 12) (unique, 0x10000127, 12) | — | — |
| stmt_270 | StmtNode | assignment | 0x5952ec | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (const, 0x40200000, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x5952f0 | 136 |
| expr_273 | ExprNode | None (ram, 0x59534c, 1) | — | — |
| stmt_274 | StmtNode | load | 0x5952f4 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5952f4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5952f4 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x595304 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x595304 | 141 |
| expr_283 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x595304 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a4, 8), (const, 0x18, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x595308 | 143 |
| expr_287 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x595308 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b4, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x595314 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x595318 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x59531c | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x59531c | 148 |
| expr_297 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000364, 8), (unique, 0x1000036c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x59531c | 149 |
| expr_299 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000038e, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x59531c | 150 |
| expr_301 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000396, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x59531c | 151 |
| expr_303 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x59531c | 152 |
| expr_305 | ExprNode | (unique, 0x10000396, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | load | 0x595324 | 153 |
| expr_307 | ExprNode | (unique, 0x10000133, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_308 | StmtNode | call | 0x595344 | 154 |
| expr_309 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (register... | — | — |
| stmt_310 | StmtNode | assignment | 0x595344 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x21b, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x595344 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x21b, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x595344 | 157 |
| expr_315 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x595344 | 158 |
| expr_317 | ExprNode | (unique, 0x100003a6, 12) (unique, 0x10000133, 12) | — | — |
| stmt_318 | StmtNode | assignment | 0x595348 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x59534c | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x59534c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x59534c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x595358 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff92, 2) (const, 0x4, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x59535c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x59535c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (register, 0x5... | — | — |
| stmt_332 | StmtNode | assignment | 0x59535c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x59535c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 2) (unique, 0x1000038c, 2), (stack, 0xfffffffffff... | — | — |
| stmt_336 | StmtNode | call | 0x595368 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000164, 8), (register,... | — | — |
| stmt_338 | StmtNode | assignment | 0x595368 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x115, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x595368 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x10000384, 4), (const, 0x115, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x595368 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x115, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x595368 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000388, 4), (const, 0x115, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x595368 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x115, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x595368 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x115, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x595368 | 175 |
| expr_351 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x595368 | 176 |
| expr_353 | ExprNode | (unique, 0x10000384, 4) (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x595368 | 177 |
| expr_355 | ExprNode | (unique, 0x10000388, 4) (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | store | 0x59536c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x595370 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x595370 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x595370 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x595370 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x595370 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x595370 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | call | 0x595374 | 185 |
| expr_371 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x595374 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x11a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x595374 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x11a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x595374 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x11a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x595374 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x595374 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x11a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x595374 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff98, 2) (stack, 0xffffffffffffff98, 2), (const, 0x11a, 4) | — | — |
| stmt_384 | StmtNode | return | 0x595390 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x595124 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x595124 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x595124 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 3 | 0x595124 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 4 | 0x595124 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 5 | 0x595144 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x59514c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x59514c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 8 | 0x595160 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 9 | 0x595168 | if ((register, 0x108, 1)) goto (ram, 0x595370, 1) |  | (ram, 0x595370, 1), (register, 0x108, 1) | inferred |
| 10 | 0x595170 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x3, 2) | inferred |
| 11 | 0x595178 | if ((register, 0x108, 1)) goto (ram, 0x59519c, 1) |  | (ram, 0x59519c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x59517c | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 13 | 0x595180 | if ((register, 0x108, 1)) goto (ram, 0x5951b0, 1) |  | (ram, 0x5951b0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x595184 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x1, 2) | inferred |
| 15 | 0x595188 | if ((register, 0x108, 1)) goto (ram, 0x5951cc, 1) |  | (ram, 0x5951cc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x595190 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x595190 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 18 | 0x595198 | branch((ram, 0x5951c0, 1)) |  | (ram, 0x5951c0, 1) | inferred |
| 19 | 0x5951a4 | (register, 0x4008, 2) = copy((const, 0x27, 2)) | (register, 0x4008, 2) | (const, 0x27, 2) | inferred |
| 20 | 0x5951a8 | (register, 0x4010, 2) = copy((const, 0x2, 2)) | (register, 0x4010, 2) | (const, 0x2, 2) | inferred |
| 21 | 0x5951ac | branch((ram, 0x5951c0, 1)) |  | (ram, 0x5951c0, 1) | inferred |
| 22 | 0x5951b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x5951b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 24 | 0x5951bc | (register, 0x4010, 2) = copy((const, 0x28, 2)) | (register, 0x4010, 2) | (const, 0x28, 2) | inferred |
| 25 | 0x5951c0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000015c, 8), (register, 0x4008, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000015c, 8), (register, 0x4008, 2),... | inferred |
| 26 | 0x5951c0 | (register, 0x4008, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 27 | 0x5951c0 | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 28 | 0x5951c0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6c, 4) | inferred |
| 29 | 0x5951c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6c, 4) | inferred |
| 30 | 0x5951c0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6c, 4) | inferred |
| 31 | 0x5951c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6c, 4) | inferred |
| 32 | 0x5951c0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x6c, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x6c, 4) | inferred |
| 33 | 0x5951c0 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x6c, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x6c, 4) | inferred |
| 34 | 0x5951c0 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 35 | 0x5951c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 36 | 0x5951c8 | if ((unique, 0x31500, 1)) goto (ram, 0x595370, 1) |  | (ram, 0x595370, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x5951cc | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 38 | 0x5951cc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 39 | 0x5951cc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 40 | 0x5951cc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 41 | 0x5951cc | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 42 | 0x5951cc | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 43 | 0x5951cc | (unique, 0x100001cc, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x100001cc, 8) | (register, 0x4008, 2) | inferred |
| 44 | 0x5951cc | (unique, 0x100001d4, 8) = int_sext((register, 0x4008, 2)) | (unique, 0x100001d4, 8) | (register, 0x4008, 2) | inferred |
| 45 | 0x5951d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5951d0 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 47 | 0x5951d0 | (unique, 0x100002dc, 8) = ptradd((unique, 0x100001e4, 8), (unique, 0x100001cc, 8), (const, 0x10, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100001e4, 8), (unique, 0x100001cc, 8), (const, 0x10, 8) | inferred |
| 48 | 0x5951d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dc, 8), (const, 0x8, 8) | inferred |
| 49 | 0x5951d8 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x3, 2) | inferred |
| 50 | 0x5951dc | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 51 | 0x5951dc | (unique, 0x100002ec, 8) = ptradd((unique, 0x100001fc, 8), (unique, 0x100001d4, 8), (const, 0x10, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001fc, 8), (unique, 0x100001d4, 8), (const, 0x10, 8) | inferred |
| 52 | 0x5951dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ec, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5951e0 | if ((register, 0x108, 1)) goto (ram, 0x595274, 1) |  | (ram, 0x595274, 1), (register, 0x108, 1) | inferred |
| 54 | 0x5951e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5951e4 | if ((unique, 0x31400, 1)) goto (ram, 0x595370, 1) |  | (ram, 0x595370, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x5951f0 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x3, 4) | inferred |
| 57 | 0x5951f0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 58 | 0x5951f0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x9b, 4) | inferred |
| 59 | 0x5951f0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x9b, 4) | inferred |
| 60 | 0x5951f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x5951f4 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5951f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020c, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5951fc | (register, 0x4048, 8) = int_left((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 64 | 0x595204 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x595204 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x595204 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021c, 8), (const, 0x18, 8) | inferred |
| 67 | 0x595208 | (unique, 0x8c00, 8) = int_sright((unique, 0x100003d6, 8), (const, 0x2e, 4)) | (unique, 0x8c00, 8) | (unique, 0x100003d6, 8), (const, 0x2e, 4) | inferred |
| 68 | 0x595208 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0x84eb90, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0x84eb90, 8) | inferred |
| 69 | 0x595208 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 70 | 0x595208 | (unique, 0x100003e6, 8) = (unique, 0x100003de, 8) + (unique, 0x8c00, 8) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (unique, 0x8c00, 8) | exact |
| 71 | 0x595208 | (unique, 0x100003d6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003d6, 8) | (register, 0x4048, 8) | inferred |
| 72 | 0x595208 | (unique, 0x100003de, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000022c, 8) | inferred |
| 73 | 0x595208 | (unique, 0x24100, 8) = cast((unique, 0x100003e6, 8)) | (unique, 0x24100, 8) | (unique, 0x100003e6, 8) | inferred |
| 74 | 0x59520c | (unique, 0x1000023c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x59520c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023c, 8), (const, 0x8, 8) | inferred |
| 76 | 0x595210 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 77 | 0x595214 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 78 | 0x595218 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 79 | 0x59521c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x59521c | (unique, 0x3b500, 8) = phi((unique, 0x10000374, 8), (unique, 0x1000037c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000374, 8), (unique, 0x1000037c, 8) | inferred |
| 81 | 0x59521c | (unique, 0x10000374, 8) = copy((unique, 0x100003ee, 8)) | (unique, 0x10000374, 8) | (unique, 0x100003ee, 8) | inferred |
| 82 | 0x59521c | (unique, 0x1000037c, 8) = copy((unique, 0x100003f6, 8)) | (unique, 0x1000037c, 8) | (unique, 0x100003f6, 8) | inferred |
| 83 | 0x59521c | (unique, 0x100003ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ee, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x59521c | (unique, 0x100003f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f6, 8) | (unique, 0x23700, 8) | inferred |
| 85 | 0x595224 | (unique, 0x1000011b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000011b, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 86 | 0x595228 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x595228 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x84eb90, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x84eb90, 8) | inferred |
| 88 | 0x595228 | (unique, 0x10000254, 8) = (unique, 0x8c00, 8) + (const, 0x2, 8) | (unique, 0x10000254, 8) | (unique, 0x8c00, 8), (const, 0x2, 8) | exact |
| 89 | 0x595228 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 90 | 0x595228 | (unique, 0x10000406, 8) = (unique, 0x100003fe, 8) + (unique, 0x10000254, 8) | (unique, 0x10000406, 8) | (unique, 0x100003fe, 8), (unique, 0x10000254, 8) | exact |
| 91 | 0x595228 | (unique, 0x100003fe, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100002cc, 8) | inferred |
| 92 | 0x595228 | (unique, 0xbe00, 8) = cast((unique, 0x10000406, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000406, 8) | inferred |
| 93 | 0x595258 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x2, 2), (unique, 0x4a500, 2), (unique, 0x1000040e, 8), (unique, 0x10000416, 12), (register, 0x5000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x2, 2), (unique, 0... | inferred |
| 94 | 0x595258 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x103, 4) | inferred |
| 95 | 0x595258 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x103, 4) | inferred |
| 96 | 0x595258 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x595258 | (unique, 0x10000416, 12) = cast((unique, 0x1000011b, 12)) | (unique, 0x10000416, 12) | (unique, 0x1000011b, 12) | inferred |
| 98 | 0x595268 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x24, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x24, 2) | inferred |
| 99 | 0x595270 | branch((ram, 0x59535c, 1)) |  | (ram, 0x59535c, 1) | inferred |
| 100 | 0x595270 | (unique, 0x1000038c, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x1000038c, 2) | (unique, 0x4a500, 2) | inferred |
| 101 | 0x595274 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x595274 | if ((unique, 0x31600, 1)) goto (ram, 0x595288, 1) |  | (ram, 0x595288, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x595278 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 104 | 0x595278 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 105 | 0x59527c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 106 | 0x595280 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 107 | 0x595280 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 108 | 0x595284 | branch((ram, 0x595370, 1)) |  | (ram, 0x595370, 1) | inferred |
| 109 | 0x595288 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 110 | 0x59528c | if ((register, 0x108, 1)) goto (ram, 0x5952f4, 1) |  | (ram, 0x5952f4, 1), (register, 0x108, 1) | inferred |
| 111 | 0x595290 | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x1, 2) | inferred |
| 112 | 0x595294 | if ((register, 0x108, 1)) goto (ram, 0x595370, 1) |  | (ram, 0x595370, 1), (register, 0x108, 1) | inferred |
| 113 | 0x595298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x595298 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x595298 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025c, 8), (const, 0x8, 8) | inferred |
| 116 | 0x5952a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x5952a8 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5952a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026c, 8), (const, 0x18, 8) | inferred |
| 119 | 0x5952ac | (unique, 0x1000027c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5952ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027c, 8), (const, 0x8, 8) | inferred |
| 121 | 0x5952b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 122 | 0x5952bc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5952c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x5952c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000354, 8), (unique, 0x1000035c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000354, 8), (unique, 0x1000035c, 8) | inferred |
| 125 | 0x5952c0 | (unique, 0x10000354, 8) = copy((unique, 0x100003b2, 8)) | (unique, 0x10000354, 8) | (unique, 0x100003b2, 8) | inferred |
| 126 | 0x5952c0 | (unique, 0x1000035c, 8) = copy((unique, 0x100003ba, 8)) | (unique, 0x1000035c, 8) | (unique, 0x100003ba, 8) | inferred |
| 127 | 0x5952c0 | (unique, 0x100003b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003b2, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x5952c0 | (unique, 0x100003ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ba, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x5952c8 | (unique, 0x10000127, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000127, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 130 | 0x5952e8 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x100003c2, 8), (unique, 0x100003ca, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (reg... | inferred |
| 131 | 0x5952e8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1b6, 4) | inferred |
| 132 | 0x5952e8 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x1b6, 4) | inferred |
| 133 | 0x5952e8 | (unique, 0x100003c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x5952e8 | (unique, 0x100003ca, 12) = cast((unique, 0x10000127, 12)) | (unique, 0x100003ca, 12) | (unique, 0x10000127, 12) | inferred |
| 135 | 0x5952ec | (register, 0x5000, 4) = copy((const, 0x40200000, 4)) | (register, 0x5000, 4) | (const, 0x40200000, 4) | inferred |
| 136 | 0x5952f0 | branch((ram, 0x59534c, 1)) |  | (ram, 0x59534c, 1) | inferred |
| 137 | 0x5952f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x5952f4 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5952f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 140 | 0x595304 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x595304 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x595304 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a4, 8), (const, 0x18, 8) | inferred |
| 143 | 0x595308 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x595308 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b4, 8), (const, 0x8, 8) | inferred |
| 145 | 0x595314 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 146 | 0x595318 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 147 | 0x59531c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x59531c | (unique, 0x3b500, 8) = phi((unique, 0x10000364, 8), (unique, 0x1000036c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000364, 8), (unique, 0x1000036c, 8) | inferred |
| 149 | 0x59531c | (unique, 0x10000364, 8) = copy((unique, 0x1000038e, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000038e, 8) | inferred |
| 150 | 0x59531c | (unique, 0x1000036c, 8) = copy((unique, 0x10000396, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000396, 8) | inferred |
| 151 | 0x59531c | (unique, 0x1000038e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038e, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x59531c | (unique, 0x10000396, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000396, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x595324 | (unique, 0x10000133, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000133, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 154 | 0x595344 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (register, 0x4010, 2), (register, 0x4018, 2), (unique, 0x1000039e, 8), (unique, 0x100003a6, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (register, 0x4010, 2), (reg... | inferred |
| 155 | 0x595344 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x21b, 4) | inferred |
| 156 | 0x595344 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x21b, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x21b, 4) | inferred |
| 157 | 0x595344 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 158 | 0x595344 | (unique, 0x100003a6, 12) = cast((unique, 0x10000133, 12)) | (unique, 0x100003a6, 12) | (unique, 0x10000133, 12) | inferred |
| 159 | 0x595348 | (register, 0x5000, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (const, 0x3fc00000, 4) | inferred |
| 160 | 0x59534c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x59534c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 162 | 0x59534c | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 163 | 0x595358 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x4, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x4, 2) | inferred |
| 164 | 0x59535c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 165 | 0x59535c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x59535c | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 167 | 0x59535c | (stack, 0xffffffffffffff98, 2) = phi((unique, 0x1000038c, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (unique, 0x1000038c, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 168 | 0x595368 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000164, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000164, 8), (register, 0x8, 8) | inferred |
| 169 | 0x595368 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x115, 4) | inferred |
| 170 | 0x595368 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000384, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000384, 4), (const, 0x115, 4) | inferred |
| 171 | 0x595368 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x115, 4) | inferred |
| 172 | 0x595368 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000388, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000388, 4), (const, 0x115, 4) | inferred |
| 173 | 0x595368 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x115, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x115, 4) | inferred |
| 174 | 0x595368 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x115, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x115, 4) | inferred |
| 175 | 0x595368 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 176 | 0x595368 | (unique, 0x10000384, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000384, 4) | (register, 0x5000, 4) | inferred |
| 177 | 0x595368 | (unique, 0x10000388, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000388, 4) | (register, 0x5020, 4) | inferred |
| 178 | 0x59536c | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 179 | 0x595370 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 180 | 0x595370 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 181 | 0x595370 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 182 | 0x595370 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 183 | 0x595370 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 184 | 0x595370 | (stack, 0xffffffffffffff98, 2) = phi((stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (stack, 0xffffffffffffff98, 2), (st... | inferred |
| 185 | 0x595374 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 186 | 0x595374 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x11a, 4) | inferred |
| 187 | 0x595374 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11a, 4) | inferred |
| 188 | 0x595374 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11a, 4) | inferred |
| 189 | 0x595374 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11a, 4) | inferred |
| 190 | 0x595374 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x11a, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x11a, 4) | inferred |
| 191 | 0x595374 | (stack, 0xffffffffffffff98, 2) = indirect((stack, 0xffffffffffffff98, 2), (const, 0x11a, 4)) | (stack, 0xffffffffffffff98, 2) | (stack, 0xffffffffffffff98, 2), (const, 0x11a, 4) | inferred |
| 192 | 0x595390 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined2 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x595124\n0x595168"]
    BB1["Block 1\n0x59516c\n0x595178"]
    BB2["Block 2\n0x59519c\n0x5951ac"]
    BB3["Block 3\n0x59517c\n0x595180"]
    BB4["Block 4\n0x5951b0\n0x5951bc"]
    BB5["Block 5\n0x595184\n0x595188"]
    BB6["Block 6\n0x59518c\n0x595198"]
    BB7["Block 7\n0x5951c0\n0x5951c8"]
    BB8["Block 8\n0x5951cc\n0x5951e0"]
    BB9["Block 9\n0x595274\n0x595274"]
    BB10["Block 10\n0x595288\n0x59528c"]
    BB11["Block 11\n0x5952f4\n0x59531c"]
    BB12["Block 12\n0x59531c\n0x59531c"]
    BB13["Block 13\n0x59531c\n0x595348"]
    BB14["Block 14\n0x595290\n0x595294"]
    BB15["Block 15\n0x595298\n0x5952c0"]
    BB16["Block 16\n0x5952c0\n0x5952c0"]
    BB17["Block 17\n0x5952c0\n0x5952f0"]
    BB18["Block 18\n0x59534c\n0x595358"]
    BB19["Block 19\n0x595278\n0x595284"]
    BB20["Block 20\n0x5951e4\n0x5951e4"]
    BB21["Block 21\n0x5951e8\n0x59521c"]
    BB22["Block 22\n0x59521c\n0x59521c"]
    BB23["Block 23\n0x59521c\n0x595270"]
    BB24["Block 24\n0x59535c\n0x59536c"]
    BB25["Block 25\n0x595370\n0x595390"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB25
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB25
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595124 | 0x595168 | 0 | 2 |
| 1 | 0x59516c | 0x595178 | 1 | 2 |
| 2 | 0x59519c | 0x5951ac | 1 | 1 |
| 3 | 0x59517c | 0x595180 | 1 | 2 |
| 4 | 0x5951b0 | 0x5951bc | 1 | 1 |
| 5 | 0x595184 | 0x595188 | 1 | 2 |
| 6 | 0x59518c | 0x595198 | 1 | 1 |
| 7 | 0x5951c0 | 0x5951c8 | 3 | 2 |
| 8 | 0x5951cc | 0x5951e0 | 2 | 2 |
| 9 | 0x595274 | 0x595274 | 1 | 2 |
| 10 | 0x595288 | 0x59528c | 1 | 2 |
| 11 | 0x5952f4 | 0x59531c | 1 | 2 |
| 12 | 0x59531c | 0x59531c | 1 | 1 |
| 13 | 0x59531c | 0x595348 | 2 | 1 |
| 14 | 0x595290 | 0x595294 | 1 | 2 |
| 15 | 0x595298 | 0x5952c0 | 1 | 2 |
| 16 | 0x5952c0 | 0x5952c0 | 1 | 1 |
| 17 | 0x5952c0 | 0x5952f0 | 2 | 1 |
| 18 | 0x59534c | 0x595358 | 2 | 1 |
| 19 | 0x595278 | 0x595284 | 1 | 1 |
| 20 | 0x5951e4 | 0x5951e4 | 1 | 2 |
| 21 | 0x5951e8 | 0x59521c | 1 | 2 |
| 22 | 0x59521c | 0x59521c | 1 | 1 |
| 23 | 0x59521c | 0x595270 | 2 | 1 |
| 24 | 0x59535c | 0x59536c | 2 | 1 |
| 25 | 0x595370 | 0x595390 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x595124\n0x59516b"]
    BB1["Block 1\n0x59516c\n0x59517b"]
    BB2["Block 2\n0x59517c\n0x595183"]
    BB3["Block 3\n0x595184\n0x59518b"]
    BB4["Block 4\n0x59518c\n0x59519b"]
    BB5["Block 5\n0x59519c\n0x5951af"]
    BB6["Block 6\n0x5951b0\n0x5951bf"]
    BB7["Block 7\n0x5951c0\n0x5951cb"]
    BB8["Block 8\n0x5951cc\n0x5951e3"]
    BB9["Block 9\n0x5951e4\n0x5951e7"]
    BB10["Block 10\n0x5951e8\n0x595273"]
    BB11["Block 11\n0x595274\n0x595277"]
    BB12["Block 12\n0x595278\n0x595287"]
    BB13["Block 13\n0x595288\n0x59528f"]
    BB14["Block 14\n0x595290\n0x595297"]
    BB15["Block 15\n0x595298\n0x5952f3"]
    BB16["Block 16\n0x5952f4\n0x59534b"]
    BB17["Block 17\n0x59534c\n0x59535b"]
    BB18["Block 18\n0x59535c\n0x59536f"]
    BB19["Block 19\n0x595370\n0x595393"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x595124 | 0x59516b | 18 |
| 1 | 0x59516c | 0x59517b | 4 |
| 2 | 0x59517c | 0x595183 | 2 |
| 3 | 0x595184 | 0x59518b | 2 |
| 4 | 0x59518c | 0x59519b | 4 |
| 5 | 0x59519c | 0x5951af | 5 |
| 6 | 0x5951b0 | 0x5951bf | 4 |
| 7 | 0x5951c0 | 0x5951cb | 3 |
| 8 | 0x5951cc | 0x5951e3 | 6 |
| 9 | 0x5951e4 | 0x5951e7 | 1 |
| 10 | 0x5951e8 | 0x595273 | 35 |
| 11 | 0x595274 | 0x595277 | 1 |
| 12 | 0x595278 | 0x595287 | 4 |
| 13 | 0x595288 | 0x59528f | 2 |
| 14 | 0x595290 | 0x595297 | 2 |
| 15 | 0x595298 | 0x5952f3 | 23 |
| 16 | 0x5952f4 | 0x59534b | 22 |
| 17 | 0x59534c | 0x59535b | 4 |
| 18 | 0x59535c | 0x59536f | 5 |
| 19 | 0x595370 | 0x595393 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 1 | 7 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 14 |
| 14 | 15 |
| 9 | 19 |
| 8 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | SlotID | typedef Int16 sword |
| parameter | SoundType | typedef Int16 sword |
| parameter | Volume | float |
| parameter | SoundID | typedef Int16 sword |
| parameter | Frequency | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayBicycleSound["PlayBicycleSound"]
    ProcessPlayerBicycle_caller["ProcessPlayerBicycle"]
    ProcessPlayerBicycle_caller --> PlayBicycleSound
    ProcessDummyBicycle_caller["ProcessDummyBicycle"]
    ProcessDummyBicycle_caller --> PlayBicycleSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayBicycleSound -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    PlayBicycleSound -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    PlayBicycleSound -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    PlayBicycleSound -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    PlayBicycleSound -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayBicycleSound -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayBicycleSound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPlayerBicycle` | `CAEVehicleAudioEntity` | `0x58ed1c` |
| `ProcessDummyBicycle` | `CAEVehicleAudioEntity` | `0x58eff8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5951c0` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5951f0` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x595258` | No | Yes | Initialise |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5952e8` | No | Yes | Initialise |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x595344` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x595368` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x595374` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877300` | — | — | INDIRECTION | No | Yes |
| `0x8ca9f0` | — | — | DATA | No | Yes |
| `0x58ef7c` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ef98` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58efc4` | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f254` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f270` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f29c` | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
