# Function: `Terminate`

> **Qualified Name:** `CAEVehicleAudioEntity::Terminate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5895dc` |
| **Signature** | `void Terminate(CAEVehicleAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x5895dc` .. `0x58988b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:1662
DWARF DIE: 913725
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Terminate(CAEVehicleAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5895dc
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void Terminate(CAEVehicleAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: StopRadio @ 0x31c370 | CAudioEngine
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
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
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESound * | CAESound
 * TYPE: long | long
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:1662
   DWARF DIE: 913725
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Terminate(CAEVehicleAudioEntity * this) */

void __thiscall CAEVehicleAudioEntity::Terminate(CAEVehicleAudioEntity *this)

{
  ulong uVar1;
  short sVar2;
  char cVar3;
  Bool8 BVar4;
  CAESound *this_00;
  long lVar5;
  CAESound CStack_b0;
  
                    /* Unresolved local var: Int16 i@[???] */
  if (this->m_bInitialised == '\0') {
    return;
  }
  lVar5 = 0;
  do {
    this_00 = *(CAESound **)((long)&this->m_EngineSounds[0].SoundPtr + lVar5);
    if (this_00 != (CAESound *)0x0) {
      CAESound::SetIndividualEnvironment(this_00,4,0);
      CAESound::StopSound(*(CAESound **)((long)&this->m_EngineSounds[0].SoundPtr + lVar5));
      *(undefined8 *)((long)&this->m_EngineSounds[0].SoundPtr + lVar5) = 0;
    }
    lVar5 = lVar5 + 0x10;
  } while (lVar5 != 0xc0);
                    /* Begin: inline void PlaySkidSound(CAEVehicleAudioEntity * this, Int16
                       SurfaceSoundID, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound LocalSound@[???] */
  CStack_b0.m_pPhysicalEntity = (CEntity *)0x0;
  if (this->m_SurfaceSoundID != -1) {
    if ((this->m_SkidSound).m_bCurrentlyInUse != 0) {
      CAETwinLoopSoundEntity::StopSoundAndForget(&this->m_SkidSound);
    }
    this->m_SurfaceSoundID = -1;
  }
  CAESound::~CAESound(&CStack_b0);
                    /* Begin: inline void PlayTrainBrakeSound(CAEVehicleAudioEntity * this, Int16
                       SurfaceSoundID, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound LocalSound@[???] */
  CStack_b0.m_pPhysicalEntity = (CEntity *)0x0;
  if (((this->m_PlayerEngineBank != 0xffff) &&
      (BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28),
      BVar4 != '\0')) && (this->m_SurfaceSoundID != -1)) {
    if ((this->m_SkidSound).m_bCurrentlyInUse != 0) {
      CAETwinLoopSoundEntity::StopSoundAndForget(&this->m_SkidSound);
    }
    this->m_SurfaceSoundID = -1;
  }
  CAESound::~CAESound(&CStack_b0);
  if (this->m_SurfaceSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_SurfaceSoundPtr,4,0);
    CAESound::StopSound(this->m_SurfaceSoundPtr);
    this->m_SurfaceSoundPtr = (CAESound *)0x0;
    this->m_SurfaceSoundID = -1;
  }
  if (this->m_RoadNoiseSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_RoadNoiseSoundPtr,4,0);
    CAESound::StopSound(this->m_RoadNoiseSoundPtr);
    this->m_RoadNoiseSoundPtr = (CAESound *)0x0;
    this->m_RoadNoiseSoundID = -1;
  }
  if (this->m_FlatTyreSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_FlatTyreSoundPtr,4,0);
    CAESound::StopSound(this->m_FlatTyreSoundPtr);
    this->m_FlatTyreSoundPtr = (CAESound *)0x0;
    this->m_FlatTyreSoundID = -1;
  }
  if (this->m_ReverseSoundPtr != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(this->m_ReverseSoundPtr,4,0);
    CAESound::StopSound(this->m_ReverseSoundPtr);
    this->m_ReverseSoundPtr = (CAESound *)0x0;
    this->m_ReverseSoundID = -1;
  }
  if (this->m_HornSoundPtr != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_HornSoundPtr);
    this->m_HornSoundPtr = (CAESound *)0x0;
  }
  if (this->m_SirenSoundPtr != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_SirenSoundPtr);
    this->m_SirenSoundPtr = (CAESound *)0x0;
  }
  if (this->m_FastSirenSoundPtr != (CAESound *)0x0) {
    CAESound::StopSoundAndForget(this->m_FastSirenSoundPtr);
    this->m_FastSirenSoundPtr = (CAESound *)0x0;
  }
  if (this->m_bPlayerDriven != '\0') {
    cVar3 = (this->m_VehicleAudioSetting).RadioType;
    if (((cVar3 == '\0') || (cVar3 == '\x02')) || (cVar3 == '\x03')) {
      CAudioEngine::StopRadio(&AudioEngine,&this->m_VehicleAudioSetting,'\0');
    }
  }
  if ((ulong)(ushort)this->m_DummySlot != 0xffff) {
                    /* Begin: inline Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId,
                       Int16 DummyEngineBank) */
    uVar1 = (ulong)(ushort)this->m_DummySlot + 0xfff9;
    if (((uint)((int)uVar1 << 0x10) < 0x90001) &&
       (*(short *)((long)&s_DummyEngineSlots[0].BankId +
                  (-(uVar1 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar1 & 0xffff) << 2)) ==
        this->m_DummyEngineBank)) {
                    /* Begin: inline void StoppedUsingBankSlot(Int16 AbsoluteBankSlotId) */
      sVar2 = s_DummyEngineSlots[(short)uVar1].NumberOfUsers + -1;
      if (s_DummyEngineSlots[(short)uVar1].NumberOfUsers < 1) {
        sVar2 = 0;
      }
      s_DummyEngineSlots[(short)uVar1].NumberOfUsers = sVar2;
    }
    this->m_DummySlot = -1;
  }
  BVar4 = this->m_bPlayerDriven;
  (this->super_CAEAudioEntity).m_pGameEntity = (CEntity *)0x0;
  this->m_DummyEngineBank = -1;
  this->m_PlayerEngineBank = -1;
  this->m_State = '\0';
  if (BVar4 == '\0') {
    if (this->m_bPlayerOnlyAttached == '\0') goto LAB_00589870;
    this->m_bPlayerOnlyAttached = '\0';
  }
  else {
    this->m_bPlayerDriven = '\0';
    s_pPlayerDriver = (CPlayerPed *)0x0;
  }
  s_pPlayerAttachedForRadio = (CPlayerPed *)0x0;
  s_pVehicleAudioSettingsForRadio = (tVehicleAudioSettings *)0x0;
LAB_00589870:
  this->m_bPlayerDriverAboutToExit = '\0';
  this->m_bInitialised = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5895dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5895dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5895f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5895f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5895f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x5895f8` | **CBRANCH** | `` | `(ram, 0x589878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5895fc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x589604` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x589604` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x589604` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x589604` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x589604` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x589604` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x589604` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000017c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x589604` | **INT_ADD** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000405, 8), (register, 0x40a0, 8)` | Integer addition |
| 15 | `0x589604` | **CAST** | `(unique, 0x10000405, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| 16 | `0x589604` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000040d, 8)` | Type cast without changing bit representation |
| 17 | `0x589608` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x589608` | **CBRANCH** | `` | `(ram, 0x589624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x589614` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 20 | `0x589614` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x589614` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x589614` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x589618` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x589618` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x589618` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x589618` | **INT_ADD** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (register, 0x40a0, 8)` | Integer addition |
| 27 | `0x589618` | **CAST** | `(unique, 0x10000415, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 28 | `0x589618` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000041d, 8)` | Type cast without changing bit representation |
| 29 | `0x58961c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x58961c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x58961c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x58961c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x589620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x589620` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x589620` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x589620` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x589620` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x589620` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100001ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x589620` | **INT_ADD** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000425, 8), (register, 0x40a0, 8)` | Integer addition |
| 40 | `0x589620` | **CAST** | `(unique, 0x10000425, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 41 | `0x589620` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000042d, 8)` | Type cast without changing bit representation |
| 42 | `0x589624` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 43 | `0x589624` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x589624` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x589624` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x589628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x58962c` | **CBRANCH** | `` | `(ram, 0x589604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x589630` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x589634` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x589634` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x589638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 52 | `0x58963c` | **CBRANCH** | `` | `(ram, 0x589658, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x589640` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x589640` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x589640` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c4, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x589644` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 57 | `0x589644` | **CBRANCH** | `` | `(ram, 0x589650, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x589648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58964c` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x58964c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x58964c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x58964c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x58964c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x589650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x589650` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x589650` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x589650` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x589654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 69 | `0x589654` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x589654` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x589654` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x589654` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x589658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x589658` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x589658` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x589658` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x58965c` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 78 | `0x58965c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x58965c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x58965c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x58965c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x589660` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 83 | `0x589664` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x589664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x58966c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 86 | `0x589670` | **CBRANCH** | `` | `(ram, 0x5896b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x589680` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000010c, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 88 | `0x589680` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x589680` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x589680` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x589680` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x589680` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x589688` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x589688` | **CBRANCH** | `` | `(ram, 0x5896b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x58968c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x58968c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x589690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 98 | `0x589694` | **CBRANCH** | `` | `(ram, 0x5896b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x589698` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x589698` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x589698` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f4, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x58969c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 103 | `0x58969c` | **CBRANCH** | `` | `(ram, 0x5896a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5896a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5896a4` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 106 | `0x5896a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5896a4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5896a4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5896a4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5896a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5896a8` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5896a8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5896a8` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5896ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 115 | `0x5896ac` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5896ac` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5896ac` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5896ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5896b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5896b0` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5896b0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5896b0` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5896b4` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 124 | `0x5896b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5896b4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5896b4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5896b4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5896b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x5896b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5896bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x5896bc` | **CBRANCH** | `` | `(ram, 0x5896e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5896c8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 133 | `0x5896c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5896c8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5896c8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5896c8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5896cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x5896cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5896d0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 140 | `0x5896d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5896d0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5896d0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5896d0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5896d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 145 | `0x5896d8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5896d8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5896d8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5896d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5896dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 150 | `0x5896dc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5896dc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5896dc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5896dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5896e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x5896e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5896e0` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5896e0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5896e0` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5896e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5896e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 161 | `0x5896e4` | **CBRANCH** | `` | `(ram, 0x589708, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5896f0` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 163 | `0x5896f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5896f0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5896f0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5896f0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5896f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x5896f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5896f8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 170 | `0x5896f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5896f8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5896f8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5896f8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x589700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 175 | `0x589700` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x589700` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x589700` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x589700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x589704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 180 | `0x589704` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x589704` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x589704` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x589704` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x589708` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x589708` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x589708` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x589708` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x589708` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x589708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x58970c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 191 | `0x58970c` | **CBRANCH** | `` | `(ram, 0x589730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 192 | `0x589718` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 193 | `0x589718` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x589718` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x589718` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x589718` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x58971c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x58971c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x589720` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 200 | `0x589720` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x589720` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x589720` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x589720` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x589728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 205 | `0x589728` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x589728` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x589728` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x589728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x58972c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 210 | `0x58972c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x58972c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x58972c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x58972c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x589730` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x589730` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x589730` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x589730` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x589730` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x589730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x589734` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 221 | `0x589734` | **CBRANCH** | `` | `(ram, 0x589758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 222 | `0x589740` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 223 | `0x589740` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x589740` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x589740` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x589740` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x589744` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x589744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x589748` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 230 | `0x589748` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x589748` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x589748` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x589748` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x589750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 235 | `0x589750` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x589750` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x589750` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x589750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x589754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 240 | `0x589754` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x589754` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x589754` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x589754` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x589758` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x589758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x589758` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x589758` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x589758` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x589758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x58975c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 251 | `0x58975c` | **CBRANCH** | `` | `(ram, 0x589768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 252 | `0x589760` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 253 | `0x589760` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x589760` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x589760` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x589760` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x589764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 258 | `0x589764` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x589764` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x589764` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x589764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x589768` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x589768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x589768` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x589768` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x589768` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x589768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x58976c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x58976c` | **CBRANCH** | `` | `(ram, 0x589778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 270 | `0x589770` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 271 | `0x589770` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x589770` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x589770` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x589770` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x589774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 276 | `0x589774` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x589774` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x589774` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x589774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x589778` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x589778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x589778` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x589778` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x589778` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x589778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x58977c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 287 | `0x58977c` | **CBRANCH** | `` | `(ram, 0x589788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 288 | `0x589780` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 289 | `0x589780` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x589780` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x589780` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x589780` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x589784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 294 | `0x589784` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x589784` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x589784` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x589784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x589788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 299 | `0x589788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x589788` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x589788` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x589788` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x589788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x58978c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x58978c` | **CBRANCH** | `` | `(ram, 0x5897bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 306 | `0x589790` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 307 | `0x589790` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x589790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cc, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x589794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x589798` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 311 | `0x589798` | **CBRANCH** | `` | `(ram, 0x5897ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 312 | `0x58979c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 313 | `0x5897a0` | **CBRANCH** | `` | `(ram, 0x5897ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x5897a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 315 | `0x5897a8` | **CBRANCH** | `` | `(ram, 0x5897bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x5897b8` | **CALL** | `` | `(ram, 0x31c370, 8), (unique, 0x1000013c, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 317 | `0x5897b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5897b8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5897b8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5897b8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5897b8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5897bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 323 | `0x5897bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000435, 2)` | Zero-extend integer to a larger bit-width |
| 324 | `0x5897bc` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5897bc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5897bc` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5897bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5897bc` | **CAST** | `(unique, 0x10000435, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 329 | `0x5897c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 330 | `0x5897c8` | **CBRANCH** | `` | `(ram, 0x589820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 331 | `0x5897d0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 332 | `0x5897d4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 333 | `0x5897d4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x5897dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000437, 4), (const, 0x90001, 4)` | Unsigned integer less-than (<) |
| 335 | `0x5897dc` | **CBRANCH** | `` | `(ram, 0x589818, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5897dc` | **CAST** | `(unique, 0x10000437, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 337 | `0x5897e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 338 | `0x5897e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5897ec` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000ef, 8), (const, 0x2, 8)` | Left bit shift |
| 340 | `0x5897ec` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 341 | `0x5897ec` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 342 | `0x5897ec` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 343 | `0x5897ec` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 344 | `0x5897ec` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 345 | `0x5897ec` | **INT_AND** | `(unique, 0x100000ef, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 346 | `0x5897f0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 347 | `0x5897f0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5897f0` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5897f0` | **INT_ADD** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (register, 0x4058, 8)` | Integer addition |
| 350 | `0x5897f0` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 351 | `0x5897f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000443, 8)` | Type cast without changing bit representation |
| 352 | `0x5897f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 353 | `0x5897f8` | **CBRANCH** | `` | `(ram, 0x589818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x5897fc` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x5897fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 356 | `0x5897fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 357 | `0x589804` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 358 | `0x589804` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x589804` | **PTRADD** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x589804` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000036c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x589808` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer addition |
| 362 | `0x589810` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 363 | `0x589810` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 364 | `0x589810` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 365 | `0x589810` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x78c00, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x589814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 367 | `0x589814` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x589814` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x589814` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x589814` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x589814` | **PTRADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000012c, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x589814` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000037c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x589818` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x589818` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x589818` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x58981c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 377 | `0x58981c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x58981c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x58981c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x58981c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x589820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 382 | `0x589820` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x589820` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x589820` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x589820` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x589828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 387 | `0x589828` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x589828` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x589828` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x589828` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x589828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x58982c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0xffff, 2)` | Store value to memory address |
| 393 | `0x58982c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x58982c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x58982c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x58982c` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x58982c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x58982c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0xffff, 2)` | Store value to memory address |
| 399 | `0x589830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 400 | `0x589830` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x589830` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x589830` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x589830` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x589834` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 405 | `0x589834` | **CBRANCH** | `` | `(ram, 0x58984c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 406 | `0x589838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 407 | `0x589838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x589844` | **COPY** | `(ram, 0xcb6428, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 409 | `0x589848` | **BRANCH** | `` | `(ram, 0x589858, 1)` | Unconditional jump to target address |
| 410 | `0x58984c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 411 | `0x58984c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x589850` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 413 | `0x589850` | **CBRANCH** | `` | `(ram, 0x589870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 414 | `0x589854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 415 | `0x589854` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x589854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x589858` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x589868` | **COPY** | `(ram, 0xcb6430, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 419 | `0x58986c` | **COPY** | `(ram, 0xcb6418, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 420 | `0x589870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 421 | `0x589870` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x589870` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x589870` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x589870` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x589870` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x589870` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x589870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x589874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 429 | `0x589874` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x589874` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x589874` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x589874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x589878` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 434 | `0x589878` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 435 | `0x589878` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 436 | `0x589888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 437 | `0x589888` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 438 | `0x589888` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 439 | `0x589888` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 440 | `0x589888` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 441 | `0x589888` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 442 | `0x589888` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 443 | `0x589888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1992 | 2080 | 88 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 83 | 1592 | 1509 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1563 | 1591 | 28 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1591 | 1592 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1564 | 1592 | 28 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1564 | 1564 | 0 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 123 | 1588 | 1465 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1565 | 1588 | 23 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1566 | 1587 | 21 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1587 | 1588 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1567 | 1588 | 21 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1567 | 1590 | 23 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1568 | 1569 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1569 | 1590 | 21 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1570 | 1590 | 20 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1570 | 1571 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1571 | 1589 | 18 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1572 | 1589 | 17 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1572 | 1573 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1573 | 1586 | 13 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1574 | 1586 | 12 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1574 | 1575 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1575 | 1585 | 10 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1576 | 1585 | 9 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1576 | 1584 | 8 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1577 | 1584 | 7 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1577 | 1583 | 6 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1578 | 1583 | 5 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1578 | 1582 | 4 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1579 | 1582 | 3 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1579 | 1579 | 0 |
| uVar1 | (unique, 0x24100, 8) | ? | — | 369 | 1551 | 1182 |
| sVar2 | (unique, 0x3b200, 2) | ? | — | 462 | 1554 | 1092 |
| sVar2 | (unique, 0x3b200, 2) | ? | — | 1553 | 1554 | 1 |
| sVar2 | (unique, 0x78c00, 2) | ? | — | 1554 | 1555 | 1 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 308 | 335 | 27 |
| BVar4 | (unique, 0x4a100, 1) | ? | — | 470 | 482 | 12 |
| BVar4 | (register, 0x4000, 1) | ? | — | 145 | 148 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 47 | 7 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 65 | 1500 | 1435 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 65 | 2072 | 2007 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 28 | 1500 | 1472 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x589650 | MULTIEQUAL@0x589658 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x589658 | INDIRECT@0x58965c |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x5896a8 | MULTIEQUAL@0x5896b0 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x5896b0 | INDIRECT@0x5896b4 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x5896e0 | INDIRECT@0x5896f0, MULTIEQUAL@0x589708 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x589708 | INDIRECT@0x589718, MULTIEQUAL@0x589730 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x589730 | INDIRECT@0x589740, MULTIEQUAL@0x589758 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x589758 | INDIRECT@0x589760, MULTIEQUAL@0x589768 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x589768 | INDIRECT@0x589770, MULTIEQUAL@0x589778 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x589778 | INDIRECT@0x589780, MULTIEQUAL@0x589788 |
| CStack_b0 | (stack, 0xffffffffffffff60, 8) | 0x589788 | INDIRECT@0x5897b8 |
| sVar2 | (unique, 0x3b200, 2) | 0x589810 | STORE@0x589814 |
| lVar5 | (register, 0x40a0, 8) | 0x589604 | INT_ADD@0x589604, INT_ADD@0x589618, INT_ADD@0x589620, INT_ADD@0x589624 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 154

## Decompiler AST

Nodes: 937 | Edges: 936

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5895dc | — |
| block_1 | BlockNode | B1 | 0x589878 | — |
| block_2 | BlockNode | B2 | 0x5895fc | — |
| block_3 | BlockNode | B3 | 0x589604 | — |
| block_4 | BlockNode | B4 | 0x58960c | — |
| block_5 | BlockNode | B5 | 0x589624 | — |
| block_6 | BlockNode | B6 | 0x589630 | — |
| block_7 | BlockNode | B7 | 0x589640 | — |
| block_8 | BlockNode | B8 | 0x589648 | — |
| block_9 | BlockNode | B9 | 0x589650 | — |
| block_10 | BlockNode | B10 | 0x589658 | — |
| block_11 | BlockNode | B11 | 0x589674 | — |
| block_12 | BlockNode | B12 | 0x58968c | — |
| block_13 | BlockNode | B13 | 0x589698 | — |
| block_14 | BlockNode | B14 | 0x5896a0 | — |
| block_15 | BlockNode | B15 | 0x5896a8 | — |
| block_16 | BlockNode | B16 | 0x5896b0 | — |
| block_17 | BlockNode | B17 | 0x5896c0 | — |
| block_18 | BlockNode | B18 | 0x5896e0 | — |
| block_19 | BlockNode | B19 | 0x5896e8 | — |
| block_20 | BlockNode | B20 | 0x589708 | — |
| block_21 | BlockNode | B21 | 0x589710 | — |
| block_22 | BlockNode | B22 | 0x589730 | — |
| block_23 | BlockNode | B23 | 0x589738 | — |
| block_24 | BlockNode | B24 | 0x589758 | — |
| block_25 | BlockNode | B25 | 0x589760 | — |
| block_26 | BlockNode | B26 | 0x589768 | — |
| block_27 | BlockNode | B27 | 0x589770 | — |
| block_28 | BlockNode | B28 | 0x589778 | — |
| block_29 | BlockNode | B29 | 0x589780 | — |
| block_30 | BlockNode | B30 | 0x589788 | — |
| block_31 | BlockNode | B31 | 0x589790 | — |
| block_32 | BlockNode | B32 | 0x58979c | — |
| block_33 | BlockNode | B33 | 0x5897a4 | — |
| block_34 | BlockNode | B34 | 0x5897ac | — |
| block_35 | BlockNode | B35 | 0x5897bc | — |
| block_36 | BlockNode | B36 | 0x5897cc | — |
| block_37 | BlockNode | B37 | 0x5897e0 | — |
| block_38 | BlockNode | B38 | 0x5897fc | — |
| block_39 | BlockNode | B39 | 0x589810 | — |
| block_40 | BlockNode | B40 | 0x589810 | — |
| block_41 | BlockNode | B41 | 0x589818 | — |
| block_42 | BlockNode | B42 | 0x589820 | — |
| block_43 | BlockNode | B43 | 0x58984c | — |
| block_44 | BlockNode | B44 | 0x589854 | — |
| block_45 | BlockNode | B45 | 0x589838 | — |
| block_46 | BlockNode | B46 | 0x589858 | — |
| block_47 | BlockNode | B47 | 0x589870 | — |
| stmt_0 | StmtNode | assignment | 0x5895dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5895dc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5895f4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5895f4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5895f8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5895f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x589878, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5895fc | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x589604 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x589604 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x589604 | 9 |
| expr_19 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x589604 | 10 |
| expr_21 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x589604 | 11 |
| expr_23 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x589604 | 12 |
| expr_25 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x589604 | 13 |
| expr_27 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000017c, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x589604 | 14 |
| expr_29 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000405, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x589604 | 15 |
| expr_31 | ExprNode | (unique, 0x10000405, 8) (unique, 0x10000395, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x589604 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000040d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x589608 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x589608 | 18 |
| expr_37 | ExprNode | None (ram, 0x589624, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x589614 | 19 |
| expr_39 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x589614 | 20 |
| expr_41 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x589614 | 21 |
| expr_43 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x589614 | 22 |
| expr_45 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x2f, 4) | — | — |
| stmt_46 | StmtNode | load | 0x589618 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x589618 | 24 |
| expr_49 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x589618 | 25 |
| expr_51 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x589618 | 26 |
| expr_53 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x589618 | 27 |
| expr_55 | ExprNode | (unique, 0x10000415, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x589618 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000041d, 8) | — | — |
| stmt_58 | StmtNode | call | 0x58961c | 29 |
| expr_59 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58961c | 30 |
| expr_61 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x36, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x58961c | 31 |
| expr_63 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x58961c | 32 |
| expr_65 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | store | 0x589620 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x589620 | 34 |
| expr_69 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x589620 | 35 |
| expr_71 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x589620 | 36 |
| expr_73 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x3d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x589620 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x589620 | 38 |
| expr_77 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100001ac, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x589620 | 39 |
| expr_79 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000425, 8), (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x589620 | 40 |
| expr_81 | ExprNode | (unique, 0x10000425, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x589620 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000042d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x589624 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x589624 | 43 |
| expr_87 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x589624 | 44 |
| expr_89 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x589624 | 45 |
| expr_91 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x589628 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x58962c | 47 |
| expr_95 | ExprNode | None (ram, 0x589604, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x589630 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x589634 | 49 |
| expr_99 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x589634 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x589638 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x58963c | 52 |
| expr_105 | ExprNode | None (ram, 0x589658, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x589640 | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x589640 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x589640 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c4, 8), (const, 0xa0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x589644 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x589644 | 57 |
| expr_115 | ExprNode | None (ram, 0x589650, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x589648 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_118 | StmtNode | call | 0x58964c | 59 |
| expr_119 | ExprNode | None (ram, 0x3272b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x58964c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x6f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x58964c | 61 |
| expr_123 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x6f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x58964c | 62 |
| expr_125 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x6f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x58964c | 63 |
| expr_127 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x6f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x589650 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x589650 | 65 |
| expr_131 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x589650 | 66 |
| expr_133 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x589650 | 67 |
| expr_135 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_136 | StmtNode | store | 0x589654 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x589654 | 69 |
| expr_139 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x75, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x589654 | 70 |
| expr_141 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x75, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x589654 | 71 |
| expr_143 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x75, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x589654 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x589658 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x589658 | 74 |
| expr_149 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x589658 | 75 |
| expr_151 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x589658 | 76 |
| expr_153 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_154 | StmtNode | call | 0x58965c | 77 |
| expr_155 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x58965c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x78, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x58965c | 79 |
| expr_159 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x78, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x58965c | 80 |
| expr_161 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x78, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x58965c | 81 |
| expr_163 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x78, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x589660 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x589664 | 83 |
| expr_167 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x589664 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58966c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x589670 | 86 |
| expr_173 | ExprNode | None (ram, 0x5896b0, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | call | 0x589680 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000010c, 8), (unique, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x589680 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x91, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x589680 | 89 |
| expr_179 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x91, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x589680 | 90 |
| expr_181 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x91, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x589680 | 91 |
| expr_183 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x91, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x589680 | 92 |
| expr_185 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x589688 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x589688 | 94 |
| expr_189 | ExprNode | None (ram, 0x5896b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | load | 0x58968c | 95 |
| expr_191 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x58968c | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x589690 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_196 | StmtNode | branch | 0x589694 | 98 |
| expr_197 | ExprNode | None (ram, 0x5896b0, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | load | 0x589698 | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x589698 | 100 |
| expr_201 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x589698 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f4, 8), (const, 0xa0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x58969c | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_206 | StmtNode | branch | 0x58969c | 103 |
| expr_207 | ExprNode | None (ram, 0x5896a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5896a0 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_210 | StmtNode | call | 0x5896a4 | 105 |
| expr_211 | ExprNode | None (ram, 0x3272b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5896a4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xb1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5896a4 | 107 |
| expr_215 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xb1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5896a4 | 108 |
| expr_217 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xb1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5896a4 | 109 |
| expr_219 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xb1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5896a8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x5896a8 | 111 |
| expr_223 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5896a8 | 112 |
| expr_225 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5896a8 | 113 |
| expr_227 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_228 | StmtNode | store | 0x5896ac | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x5896ac | 115 |
| expr_231 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xb7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5896ac | 116 |
| expr_233 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xb7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5896ac | 117 |
| expr_235 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xb7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5896ac | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5896b0 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x5896b0 | 120 |
| expr_241 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)... | — | — |
| stmt_242 | StmtNode | assignment | 0x5896b0 | 121 |
| expr_243 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x5896b0 | 122 |
| expr_245 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)... | — | — |
| stmt_246 | StmtNode | call | 0x5896b4 | 123 |
| expr_247 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5896b4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xba, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5896b4 | 125 |
| expr_251 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xba, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5896b4 | 126 |
| expr_253 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xba, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5896b4 | 127 |
| expr_255 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xba, 4) | — | — |
| stmt_256 | StmtNode | load | 0x5896b8 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5896b8 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5896bc | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x5896bc | 131 |
| expr_263 | ExprNode | None (ram, 0x5896e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | call | 0x5896c8 | 132 |
| expr_265 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x5896c8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5896c8 | 134 |
| expr_269 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xc3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5896c8 | 135 |
| expr_271 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xc3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5896c8 | 136 |
| expr_273 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xc3, 4) | — | — |
| stmt_274 | StmtNode | load | 0x5896cc | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5896cc | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_278 | StmtNode | call | 0x5896d0 | 139 |
| expr_279 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5896d0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5896d0 | 141 |
| expr_283 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xc7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5896d0 | 142 |
| expr_285 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xc7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5896d0 | 143 |
| expr_287 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xc7, 4) | — | — |
| stmt_288 | StmtNode | store | 0x5896d8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5896d8 | 145 |
| expr_291 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xcd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5896d8 | 146 |
| expr_293 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xcd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5896d8 | 147 |
| expr_295 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xcd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5896d8 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_298 | StmtNode | store | 0x5896dc | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x5896dc | 150 |
| expr_301 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xd0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5896dc | 151 |
| expr_303 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xd0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5896dc | 152 |
| expr_305 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xd0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5896dc | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_308 | StmtNode | load | 0x5896e0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5896e0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x5896e0 | 156 |
| expr_313 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5896e0 | 157 |
| expr_315 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5896e0 | 158 |
| expr_317 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5896e0 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5896e4 | 160 |
| expr_321 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x5896e4 | 161 |
| expr_323 | ExprNode | None (ram, 0x589708, 1), (unique, 0x31600, 1) | — | — |
| stmt_324 | StmtNode | call | 0x5896f0 | 162 |
| expr_325 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x5896f0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5896f0 | 164 |
| expr_329 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xd9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5896f0 | 165 |
| expr_331 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xd9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5896f0 | 166 |
| expr_333 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xd9, 4) | — | — |
| stmt_334 | StmtNode | load | 0x5896f4 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5896f4 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_338 | StmtNode | call | 0x5896f8 | 169 |
| expr_339 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5896f8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5896f8 | 171 |
| expr_343 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xdd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5896f8 | 172 |
| expr_345 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xdd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5896f8 | 173 |
| expr_347 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xdd, 4) | — | — |
| stmt_348 | StmtNode | store | 0x589700 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x589700 | 175 |
| expr_351 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xe3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x589700 | 176 |
| expr_353 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xe3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x589700 | 177 |
| expr_355 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xe3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x589700 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_358 | StmtNode | store | 0x589704 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x589704 | 180 |
| expr_361 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xe6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x589704 | 181 |
| expr_363 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xe6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x589704 | 182 |
| expr_365 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xe6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x589704 | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_368 | StmtNode | load | 0x589708 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x589708 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x589708 | 186 |
| expr_373 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x589708 | 187 |
| expr_375 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x589708 | 188 |
| expr_377 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x589708 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x58970c | 190 |
| expr_381 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x58970c | 191 |
| expr_383 | ExprNode | None (ram, 0x589730, 1), (unique, 0x31600, 1) | — | — |
| stmt_384 | StmtNode | call | 0x589718 | 192 |
| expr_385 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x589718 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xef, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x589718 | 194 |
| expr_389 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xef, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x589718 | 195 |
| expr_391 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xef, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x589718 | 196 |
| expr_393 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xef, 4) | — | — |
| stmt_394 | StmtNode | load | 0x58971c | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x58971c | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_398 | StmtNode | call | 0x589720 | 199 |
| expr_399 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x589720 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xf3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x589720 | 201 |
| expr_403 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xf3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x589720 | 202 |
| expr_405 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xf3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x589720 | 203 |
| expr_407 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xf3, 4) | — | — |
| stmt_408 | StmtNode | store | 0x589728 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x589728 | 205 |
| expr_411 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xf9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x589728 | 206 |
| expr_413 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xf9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x589728 | 207 |
| expr_415 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xf9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x589728 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_418 | StmtNode | store | 0x58972c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x58972c | 210 |
| expr_421 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0xfc, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x58972c | 211 |
| expr_423 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xfc, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x58972c | 212 |
| expr_425 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xfc, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x58972c | 213 |
| expr_427 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_428 | StmtNode | load | 0x589730 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x589730 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x589730 | 216 |
| expr_433 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x589730 | 217 |
| expr_435 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x589730 | 218 |
| expr_437 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x589730 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x589734 | 220 |
| expr_441 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x589734 | 221 |
| expr_443 | ExprNode | None (ram, 0x589758, 1), (unique, 0x31600, 1) | — | — |
| stmt_444 | StmtNode | call | 0x589740 | 222 |
| expr_445 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x589740 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x105, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x589740 | 224 |
| expr_449 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x105, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x589740 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5895dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x5895dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x5895f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5895f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 4 | 0x5895f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5895f8 | if ((unique, 0x31500, 1)) goto (ram, 0x589878, 1) |  | (ram, 0x589878, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x5895fc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x589604 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x589604 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x589604 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 10 | 0x589604 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 11 | 0x589604 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 12 | 0x589604 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 13 | 0x589604 | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x8, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000017c, 8), (const, 0x8, 8) | inferred |
| 14 | 0x589604 | (unique, 0x1000040d, 8) = (unique, 0x10000405, 8) + (register, 0x40a0, 8) | (unique, 0x1000040d, 8) | (unique, 0x10000405, 8), (register, 0x40a0, 8) | exact |
| 15 | 0x589604 | (unique, 0x10000405, 8) = cast((unique, 0x10000395, 8)) | (unique, 0x10000405, 8) | (unique, 0x10000395, 8) | inferred |
| 16 | 0x589604 | (unique, 0xe300, 8) = cast((unique, 0x1000040d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000040d, 8) | inferred |
| 17 | 0x589608 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x589608 | if ((unique, 0x31600, 1)) goto (ram, 0x589624, 1) |  | (ram, 0x589624, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x589614 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 20 | 0x589614 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x2f, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x2f, 4) | inferred |
| 21 | 0x589614 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2f, 4) | inferred |
| 22 | 0x589614 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x2f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x2f, 4) | inferred |
| 23 | 0x589618 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x589618 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 25 | 0x589618 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 26 | 0x589618 | (unique, 0x1000041d, 8) = (unique, 0x10000415, 8) + (register, 0x40a0, 8) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (register, 0x40a0, 8) | exact |
| 27 | 0x589618 | (unique, 0x10000415, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0x10000415, 8) | (unique, 0x100003ad, 8) | inferred |
| 28 | 0x589618 | (unique, 0xe300, 8) = cast((unique, 0x1000041d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000041d, 8) | inferred |
| 29 | 0x58961c | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x58961c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x36, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x36, 4) | inferred |
| 31 | 0x58961c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x36, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x36, 4) | inferred |
| 32 | 0x58961c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x36, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x36, 4) | inferred |
| 33 | 0x589620 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 34 | 0x589620 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x3d, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x3d, 4) | inferred |
| 35 | 0x589620 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x3d, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x3d, 4) | inferred |
| 36 | 0x589620 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x3d, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x3d, 4) | inferred |
| 37 | 0x589620 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 38 | 0x589620 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x8, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100001ac, 8), (const, 0x8, 8) | inferred |
| 39 | 0x589620 | (unique, 0x1000042d, 8) = (unique, 0x10000425, 8) + (register, 0x40a0, 8) | (unique, 0x1000042d, 8) | (unique, 0x10000425, 8), (register, 0x40a0, 8) | exact |
| 40 | 0x589620 | (unique, 0x10000425, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0x10000425, 8) | (unique, 0x100003c5, 8) | inferred |
| 41 | 0x589620 | (unique, 0xe300, 8) = cast((unique, 0x1000042d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000042d, 8) | inferred |
| 42 | 0x589624 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 43 | 0x589624 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 44 | 0x589624 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 45 | 0x589624 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 46 | 0x589628 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc0, 8) | inferred |
| 47 | 0x58962c | if ((register, 0x108, 1)) goto (ram, 0x589604, 1) |  | (ram, 0x589604, 1), (register, 0x108, 1) | inferred |
| 48 | 0x589630 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x589634 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x589634 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 51 | 0x589638 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 52 | 0x58963c | if ((register, 0x108, 1)) goto (ram, 0x589658, 1) |  | (ram, 0x589658, 1), (register, 0x108, 1) | inferred |
| 53 | 0x589640 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x589640 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 55 | 0x589640 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c4, 8), (const, 0xa0, 8) | inferred |
| 56 | 0x589644 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 57 | 0x589644 | if ((unique, 0x31500, 1)) goto (ram, 0x589650, 1) |  | (ram, 0x589650, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x589648 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 59 | 0x58964c | (ram, 0x3272b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x58964c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6f, 4) | inferred |
| 61 | 0x58964c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x6f, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x6f, 4) | inferred |
| 62 | 0x58964c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x6f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x6f, 4) | inferred |
| 63 | 0x58964c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x6f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x6f, 4) | inferred |
| 64 | 0x589650 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 65 | 0x589650 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 66 | 0x589650 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 67 | 0x589650 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 68 | 0x589654 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 69 | 0x589654 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x75, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x75, 4) | inferred |
| 70 | 0x589654 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x75, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x75, 4) | inferred |
| 71 | 0x589654 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x75, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x75, 4) | inferred |
| 72 | 0x589654 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 73 | 0x589658 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 74 | 0x589658 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 75 | 0x589658 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 76 | 0x589658 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 77 | 0x58965c | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 78 | 0x58965c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x78, 4) | inferred |
| 79 | 0x58965c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x78, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x78, 4) | inferred |
| 80 | 0x58965c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x78, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x78, 4) | inferred |
| 81 | 0x58965c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x78, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x78, 4) | inferred |
| 82 | 0x589660 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 83 | 0x589664 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x589664 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 85 | 0x58966c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 86 | 0x589670 | if ((register, 0x108, 1)) goto (ram, 0x5896b0, 1) |  | (ram, 0x5896b0, 1), (register, 0x108, 1) | inferred |
| 87 | 0x589680 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000010c, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000010c, 8), (unique, 0x4a500, 2), ... | inferred |
| 88 | 0x589680 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x91, 4) | inferred |
| 89 | 0x589680 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x91, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x91, 4) | inferred |
| 90 | 0x589680 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x91, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x91, 4) | inferred |
| 91 | 0x589680 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x91, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x91, 4) | inferred |
| 92 | 0x589680 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 93 | 0x589688 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 94 | 0x589688 | if ((unique, 0x31500, 1)) goto (ram, 0x5896b0, 1) |  | (ram, 0x5896b0, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x58968c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x58968c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 97 | 0x589690 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 98 | 0x589694 | if ((register, 0x108, 1)) goto (ram, 0x5896b0, 1) |  | (ram, 0x5896b0, 1), (register, 0x108, 1) | inferred |
| 99 | 0x589698 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x589698 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 101 | 0x589698 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f4, 8), (const, 0xa0, 8) | inferred |
| 102 | 0x58969c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 103 | 0x58969c | if ((unique, 0x31500, 1)) goto (ram, 0x5896a8, 1) |  | (ram, 0x5896a8, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x5896a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 105 | 0x5896a4 | (ram, 0x3272b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x5896a4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xb1, 4) | inferred |
| 107 | 0x5896a4 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xb1, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xb1, 4) | inferred |
| 108 | 0x5896a4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xb1, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xb1, 4) | inferred |
| 109 | 0x5896a4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xb1, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xb1, 4) | inferred |
| 110 | 0x5896a8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 111 | 0x5896a8 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 112 | 0x5896a8 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 113 | 0x5896a8 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 114 | 0x5896ac | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 115 | 0x5896ac | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xb7, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xb7, 4) | inferred |
| 116 | 0x5896ac | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xb7, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xb7, 4) | inferred |
| 117 | 0x5896ac | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xb7, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xb7, 4) | inferred |
| 118 | 0x5896ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 119 | 0x5896b0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 120 | 0x5896b0 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0... | inferred |
| 121 | 0x5896b0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 122 | 0x5896b0 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0... | inferred |
| 123 | 0x5896b4 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 124 | 0x5896b4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xba, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xba, 4) | inferred |
| 125 | 0x5896b4 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xba, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xba, 4) | inferred |
| 126 | 0x5896b4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xba, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xba, 4) | inferred |
| 127 | 0x5896b4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xba, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xba, 4) | inferred |
| 128 | 0x5896b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x5896b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 130 | 0x5896bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5896bc | if ((unique, 0x31600, 1)) goto (ram, 0x5896e0, 1) |  | (ram, 0x5896e0, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x5896c8 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 133 | 0x5896c8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc3, 4) | inferred |
| 134 | 0x5896c8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xc3, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xc3, 4) | inferred |
| 135 | 0x5896c8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xc3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xc3, 4) | inferred |
| 136 | 0x5896c8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xc3, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xc3, 4) | inferred |
| 137 | 0x5896cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x5896cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 139 | 0x5896d0 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x5896d0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc7, 4) | inferred |
| 141 | 0x5896d0 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xc7, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xc7, 4) | inferred |
| 142 | 0x5896d0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xc7, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xc7, 4) | inferred |
| 143 | 0x5896d0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xc7, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xc7, 4) | inferred |
| 144 | 0x5896d8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 145 | 0x5896d8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xcd, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xcd, 4) | inferred |
| 146 | 0x5896d8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xcd, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xcd, 4) | inferred |
| 147 | 0x5896d8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xcd, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xcd, 4) | inferred |
| 148 | 0x5896d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 149 | 0x5896dc | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 150 | 0x5896dc | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xd0, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xd0, 4) | inferred |
| 151 | 0x5896dc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xd0, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xd0, 4) | inferred |
| 152 | 0x5896dc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xd0, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xd0, 4) | inferred |
| 153 | 0x5896dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 154 | 0x5896e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x5896e0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 156 | 0x5896e0 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 157 | 0x5896e0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 158 | 0x5896e0 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 159 | 0x5896e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 160 | 0x5896e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5896e4 | if ((unique, 0x31600, 1)) goto (ram, 0x589708, 1) |  | (ram, 0x589708, 1), (unique, 0x31600, 1) | inferred |
| 162 | 0x5896f0 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 163 | 0x5896f0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd9, 4) | inferred |
| 164 | 0x5896f0 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xd9, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xd9, 4) | inferred |
| 165 | 0x5896f0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xd9, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xd9, 4) | inferred |
| 166 | 0x5896f0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xd9, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xd9, 4) | inferred |
| 167 | 0x5896f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x5896f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 169 | 0x5896f8 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x5896f8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | inferred |
| 171 | 0x5896f8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xdd, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xdd, 4) | inferred |
| 172 | 0x5896f8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xdd, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xdd, 4) | inferred |
| 173 | 0x5896f8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xdd, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xdd, 4) | inferred |
| 174 | 0x589700 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 175 | 0x589700 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xe3, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xe3, 4) | inferred |
| 176 | 0x589700 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xe3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xe3, 4) | inferred |
| 177 | 0x589700 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xe3, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xe3, 4) | inferred |
| 178 | 0x589700 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 179 | 0x589704 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 180 | 0x589704 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xe6, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xe6, 4) | inferred |
| 181 | 0x589704 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xe6, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xe6, 4) | inferred |
| 182 | 0x589704 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xe6, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xe6, 4) | inferred |
| 183 | 0x589704 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 184 | 0x589708 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x589708 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 186 | 0x589708 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 187 | 0x589708 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 188 | 0x589708 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 189 | 0x589708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 190 | 0x58970c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x58970c | if ((unique, 0x31600, 1)) goto (ram, 0x589730, 1) |  | (ram, 0x589730, 1), (unique, 0x31600, 1) | inferred |
| 192 | 0x589718 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 193 | 0x589718 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xef, 4) | inferred |
| 194 | 0x589718 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xef, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xef, 4) | inferred |
| 195 | 0x589718 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xef, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xef, 4) | inferred |
| 196 | 0x589718 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xef, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xef, 4) | inferred |
| 197 | 0x58971c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x58971c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 199 | 0x589720 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x589720 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xf3, 4) | inferred |
| 201 | 0x589720 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xf3, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xf3, 4) | inferred |
| 202 | 0x589720 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xf3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xf3, 4) | inferred |
| 203 | 0x589720 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xf3, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xf3, 4) | inferred |
| 204 | 0x589728 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 205 | 0x589728 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xf9, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xf9, 4) | inferred |
| 206 | 0x589728 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xf9, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xf9, 4) | inferred |
| 207 | 0x589728 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xf9, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xf9, 4) | inferred |
| 208 | 0x589728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 209 | 0x58972c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 210 | 0x58972c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xfc, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xfc, 4) | inferred |
| 211 | 0x58972c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xfc, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xfc, 4) | inferred |
| 212 | 0x58972c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xfc, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xfc, 4) | inferred |
| 213 | 0x58972c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 214 | 0x589730 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x589730 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 216 | 0x589730 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 217 | 0x589730 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 218 | 0x589730 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 219 | 0x589730 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 220 | 0x589734 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x589734 | if ((unique, 0x31600, 1)) goto (ram, 0x589758, 1) |  | (ram, 0x589758, 1), (unique, 0x31600, 1) | inferred |
| 222 | 0x589740 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 223 | 0x589740 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x105, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x105, 4) | inferred |
| 224 | 0x589740 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x105, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x105, 4) | inferred |
| 225 | 0x589740 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x105, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x105, 4) | inferred |
| 226 | 0x589740 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x105, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x105, 4) | inferred |
| 227 | 0x589744 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x589744 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 229 | 0x589748 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 230 | 0x589748 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x109, 4) | inferred |
| 231 | 0x589748 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x109, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x109, 4) | inferred |
| 232 | 0x589748 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x109, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x109, 4) | inferred |
| 233 | 0x589748 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x109, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x109, 4) | inferred |
| 234 | 0x589750 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 235 | 0x589750 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x10f, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x10f, 4) | inferred |
| 236 | 0x589750 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x10f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x10f, 4) | inferred |
| 237 | 0x589750 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x10f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x10f, 4) | inferred |
| 238 | 0x589750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 239 | 0x589754 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 240 | 0x589754 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x112, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x112, 4) | inferred |
| 241 | 0x589754 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x112, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x112, 4) | inferred |
| 242 | 0x589754 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x112, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x112, 4) | inferred |
| 243 | 0x589754 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 244 | 0x589758 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x589758 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 246 | 0x589758 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 247 | 0x589758 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 248 | 0x589758 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 249 | 0x589758 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 250 | 0x58975c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x58975c | if ((unique, 0x31600, 1)) goto (ram, 0x589768, 1) |  | (ram, 0x589768, 1), (unique, 0x31600, 1) | inferred |
| 252 | 0x589760 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x589760 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x118, 4) | inferred |
| 254 | 0x589760 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x118, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x118, 4) | inferred |
| 255 | 0x589760 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x118, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x118, 4) | inferred |
| 256 | 0x589760 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x118, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x118, 4) | inferred |
| 257 | 0x589764 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 258 | 0x589764 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x11b, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x11b, 4) | inferred |
| 259 | 0x589764 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x11b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x11b, 4) | inferred |
| 260 | 0x589764 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x11b, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x11b, 4) | inferred |
| 261 | 0x589764 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 262 | 0x589768 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x589768 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 264 | 0x589768 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 265 | 0x589768 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 266 | 0x589768 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 267 | 0x589768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 268 | 0x58976c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x58976c | if ((unique, 0x31600, 1)) goto (ram, 0x589778, 1) |  | (ram, 0x589778, 1), (unique, 0x31600, 1) | inferred |
| 270 | 0x589770 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 271 | 0x589770 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x121, 4) | inferred |
| 272 | 0x589770 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x121, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x121, 4) | inferred |
| 273 | 0x589770 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x121, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x121, 4) | inferred |
| 274 | 0x589770 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x121, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x121, 4) | inferred |
| 275 | 0x589774 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 276 | 0x589774 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x124, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x124, 4) | inferred |
| 277 | 0x589774 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x124, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x124, 4) | inferred |
| 278 | 0x589774 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x124, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x124, 4) | inferred |
| 279 | 0x589774 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 280 | 0x589778 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x589778 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 282 | 0x589778 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 283 | 0x589778 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 284 | 0x589778 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 285 | 0x589778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 286 | 0x58977c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x58977c | if ((unique, 0x31600, 1)) goto (ram, 0x589788, 1) |  | (ram, 0x589788, 1), (unique, 0x31600, 1) | inferred |
| 288 | 0x589780 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 289 | 0x589780 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x12a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x12a, 4) | inferred |
| 290 | 0x589780 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x12a, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x12a, 4) | inferred |
| 291 | 0x589780 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x12a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x12a, 4) | inferred |
| 292 | 0x589780 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x12a, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x12a, 4) | inferred |
| 293 | 0x589784 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 294 | 0x589784 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x12d, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x12d, 4) | inferred |
| 295 | 0x589784 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x12d, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x12d, 4) | inferred |
| 296 | 0x589784 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x12d, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x12d, 4) | inferred |
| 297 | 0x589784 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 298 | 0x589788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 299 | 0x589788 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 300 | 0x589788 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 301 | 0x589788 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 302 | 0x589788 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 303 | 0x589788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 304 | 0x58978c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 305 | 0x58978c | if ((unique, 0x31500, 1)) goto (ram, 0x5897bc, 1) |  | (ram, 0x5897bc, 1), (unique, 0x31500, 1) | inferred |
| 306 | 0x589790 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 307 | 0x589790 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 308 | 0x589790 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cc, 8), (const, 0x1b, 8) | inferred |
| 309 | 0x589794 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 310 | 0x589798 | (unique, 0x31500, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 311 | 0x589798 | if ((unique, 0x31500, 1)) goto (ram, 0x5897ac, 1) |  | (ram, 0x5897ac, 1), (unique, 0x31500, 1) | inferred |
| 312 | 0x58979c | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 313 | 0x5897a0 | if ((register, 0x108, 1)) goto (ram, 0x5897ac, 1) |  | (ram, 0x5897ac, 1), (register, 0x108, 1) | inferred |
| 314 | 0x5897a4 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 315 | 0x5897a8 | if ((register, 0x108, 1)) goto (ram, 0x5897bc, 1) |  | (ram, 0x5897bc, 1), (register, 0x108, 1) | inferred |
| 316 | 0x5897b8 | (ram, 0x31c370, 8)((unique, 0x1000013c, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x31c370, 8), (unique, 0x1000013c, 8), (unique, 0x23700, 8), ... | inferred |
| 317 | 0x5897b8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x15c, 4) | inferred |
| 318 | 0x5897b8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x15c, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x15c, 4) | inferred |
| 319 | 0x5897b8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x15c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x15c, 4) | inferred |
| 320 | 0x5897b8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x15c, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x15c, 4) | inferred |
| 321 | 0x5897b8 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 322 | 0x5897bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 323 | 0x5897bc | (register, 0x4040, 8) = int_zext((unique, 0x10000435, 2)) | (register, 0x4040, 8) | (unique, 0x10000435, 2) | inferred |
| 324 | 0x5897bc | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 325 | 0x5897bc | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 326 | 0x5897bc | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 327 | 0x5897bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 328 | 0x5897bc | (unique, 0x10000435, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000435, 2) | (unique, 0x4a500, 2) | inferred |
| 329 | 0x5897c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 330 | 0x5897c8 | if ((register, 0x108, 1)) goto (ram, 0x589820, 1) |  | (ram, 0x589820, 1), (register, 0x108, 1) | inferred |
| 331 | 0x5897d0 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 332 | 0x5897d4 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 333 | 0x5897d4 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 334 | 0x5897dc | (unique, 0x1d00, 1) = int_less((unique, 0x10000437, 4), (const, 0x90001, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000437, 4), (const, 0x90001, 4) | inferred |
| 335 | 0x5897dc | if ((unique, 0x1d00, 1)) goto (ram, 0x589818, 1) |  | (ram, 0x589818, 1), (unique, 0x1d00, 1) | inferred |
| 336 | 0x5897dc | (unique, 0x10000437, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000437, 4) | (unique, 0x4fd00, 4) | inferred |
| 337 | 0x5897e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 338 | 0x5897e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 339 | 0x5897ec | (unique, 0x67500, 8) = int_left((unique, 0x100000ef, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x100000ef, 8), (const, 0x2, 8) | inferred |
| 340 | 0x5897ec | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 341 | 0x5897ec | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 342 | 0x5897ec | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 343 | 0x5897ec | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 344 | 0x5897ec | (register, 0x4058, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4058, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 345 | 0x5897ec | (unique, 0x100000ef, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x100000ef, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 346 | 0x5897f0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 347 | 0x5897f0 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 348 | 0x5897f0 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5897f0 | (unique, 0x10000443, 8) = (unique, 0x1000043b, 8) + (register, 0x4058, 8) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (register, 0x4058, 8) | exact |
| 350 | 0x5897f0 | (unique, 0x1000043b, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100002f4, 8) | inferred |
| 351 | 0x5897f0 | (unique, 0xe300, 8) = cast((unique, 0x10000443, 8)) | (unique, 0xe300, 8) | (unique, 0x10000443, 8) | inferred |
| 352 | 0x5897f4 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 353 | 0x5897f8 | if ((register, 0x108, 1)) goto (ram, 0x589818, 1) |  | (ram, 0x589818, 1), (register, 0x108, 1) | inferred |
| 354 | 0x5897fc | (unique, 0x7c400, 2) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 355 | 0x5897fc | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 356 | 0x5897fc | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 357 | 0x589804 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 358 | 0x589804 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 359 | 0x589804 | (unique, 0x1000036c, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000011c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 360 | 0x589804 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000036c, 8), (const, 0x2, 8) | inferred |
| 361 | 0x589808 | (unique, 0x78c00, 2) = (unique, 0x4bb00, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | exact |
| 362 | 0x589810 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 363 | 0x589810 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 364 | 0x589810 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 365 | 0x589810 | (unique, 0x3b200, 2) = phi((unique, 0x78c00, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (unique, 0x78c00, 2), (unique, 0x3b200, 2) | inferred |
| 366 | 0x589814 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 367 | 0x589814 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1ce, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1ce, 4) | inferred |
| 368 | 0x589814 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1ce, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1ce, 4) | inferred |
| 369 | 0x589814 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1ce, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1ce, 4) | inferred |
| 370 | 0x589814 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 371 | 0x589814 | (unique, 0x1000037c, 8) = ptradd((unique, 0x1000012c, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000012c, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 372 | 0x589814 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000037c, 8), (const, 0x2, 8) | inferred |
| 373 | 0x589818 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 374 | 0x589818 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 375 | 0x589818 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 376 | 0x58981c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 377 | 0x58981c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1d4, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1d4, 4) | inferred |
| 378 | 0x58981c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1d4, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1d4, 4) | inferred |
| 379 | 0x58981c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1d4, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1d4, 4) | inferred |
| 380 | 0x58981c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 381 | 0x589820 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 382 | 0x589820 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 383 | 0x589820 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 384 | 0x589820 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 385 | 0x589820 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 386 | 0x589828 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 387 | 0x589828 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1db, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1db, 4) | inferred |
| 388 | 0x589828 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1db, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1db, 4) | inferred |
| 389 | 0x589828 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1db, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1db, 4) | inferred |
| 390 | 0x589828 | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x589828 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000324, 8), (const, 0x8, 8) | inferred |
| 392 | 0x58982c | *((unique, 0x100003f5, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0xffff, 2) | exact |
| 393 | 0x58982c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1dd, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1dd, 4) | inferred |
| 394 | 0x58982c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1dd, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1dd, 4) | inferred |
| 395 | 0x58982c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1dd, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1dd, 4) | inferred |
| 396 | 0x58982c | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 397 | 0x58982c | (unique, 0x100003fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 398 | 0x58982c | *((unique, 0x100003fd, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0xffff, 2) | exact |
| 399 | 0x589830 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 400 | 0x589830 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1e1, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1e1, 4) | inferred |
| 401 | 0x589830 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1e1, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1e1, 4) | inferred |
| 402 | 0x589830 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1e1, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1e1, 4) | inferred |
| 403 | 0x589830 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 404 | 0x589834 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 405 | 0x589834 | if ((unique, 0x31500, 1)) goto (ram, 0x58984c, 1) |  | (ram, 0x58984c, 1), (unique, 0x31500, 1) | inferred |
| 406 | 0x589838 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 407 | 0x589838 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 408 | 0x589844 | (ram, 0xcb6428, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6428, 8) | (const, 0x0, 8) | inferred |
| 409 | 0x589848 | branch((ram, 0x589858, 1)) |  | (ram, 0x589858, 1) | inferred |
| 410 | 0x58984c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 411 | 0x58984c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 412 | 0x589850 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 413 | 0x589850 | if ((unique, 0x31500, 1)) goto (ram, 0x589870, 1) |  | (ram, 0x589870, 1), (unique, 0x31500, 1) | inferred |
| 414 | 0x589854 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 415 | 0x589854 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x222, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x222, 4) | inferred |
| 416 | 0x589854 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 417 | 0x589858 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 418 | 0x589868 | (ram, 0xcb6430, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6430, 8) | (const, 0x0, 8) | inferred |
| 419 | 0x58986c | (ram, 0xcb6418, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6418, 8) | (const, 0x0, 8) | inferred |
| 420 | 0x589870 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 421 | 0x589870 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1fe, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1fe, 4) | inferred |
| 422 | 0x589870 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 423 | 0x589870 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1fe, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1fe, 4) | inferred |
| 424 | 0x589870 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 425 | 0x589870 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1fe, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1fe, 4) | inferred |
| 426 | 0x589870 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 427 | 0x589870 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 428 | 0x589874 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 429 | 0x589874 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x202, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x202, 4) | inferred |
| 430 | 0x589874 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x202, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x202, 4) | inferred |
| 431 | 0x589874 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x202, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x202, 4) | inferred |
| 432 | 0x589874 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 433 | 0x589878 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 434 | 0x589878 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 435 | 0x589878 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 436 | 0x589888 | return  |  | (const, 0x0, 8) | inferred |
| 437 | 0x589888 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 438 | 0x589888 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 439 | 0x589888 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 440 | 0x589888 | (ram, 0xcb6418, 8) = copy((ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8) | inferred |
| 441 | 0x589888 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 442 | 0x589888 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 443 | 0x589888 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x5895dc\n0x5895f8"]
    BB1["Block 1\n0x589878\n0x589888"]
    BB2["Block 2\n0x5895fc\n0x589600"]
    BB3["Block 3\n0x589604\n0x589608"]
    BB4["Block 4\n0x58960c\n0x589620"]
    BB5["Block 5\n0x589624\n0x58962c"]
    BB6["Block 6\n0x589630\n0x58963c"]
    BB7["Block 7\n0x589640\n0x589644"]
    BB8["Block 8\n0x589648\n0x58964c"]
    BB9["Block 9\n0x589650\n0x589654"]
    BB10["Block 10\n0x589658\n0x589670"]
    BB11["Block 11\n0x589674\n0x589688"]
    BB12["Block 12\n0x58968c\n0x589694"]
    BB13["Block 13\n0x589698\n0x58969c"]
    BB14["Block 14\n0x5896a0\n0x5896a4"]
    BB15["Block 15\n0x5896a8\n0x5896ac"]
    BB16["Block 16\n0x5896b0\n0x5896bc"]
    BB17["Block 17\n0x5896c0\n0x5896dc"]
    BB18["Block 18\n0x5896e0\n0x5896e4"]
    BB19["Block 19\n0x5896e8\n0x589704"]
    BB20["Block 20\n0x589708\n0x58970c"]
    BB21["Block 21\n0x589710\n0x58972c"]
    BB22["Block 22\n0x589730\n0x589734"]
    BB23["Block 23\n0x589738\n0x589754"]
    BB24["Block 24\n0x589758\n0x58975c"]
    BB25["Block 25\n0x589760\n0x589764"]
    BB26["Block 26\n0x589768\n0x58976c"]
    BB27["Block 27\n0x589770\n0x589774"]
    BB28["Block 28\n0x589778\n0x58977c"]
    BB29["Block 29\n0x589780\n0x589784"]
    BB30["Block 30\n0x589788\n0x58978c"]
    BB31["Block 31\n0x589790\n0x589798"]
    BB32["Block 32\n0x58979c\n0x5897a0"]
    BB33["Block 33\n0x5897a4\n0x5897a8"]
    BB34["Block 34\n0x5897ac\n0x5897b8"]
    BB35["Block 35\n0x5897bc\n0x5897c8"]
    BB36["Block 36\n0x5897cc\n0x5897dc"]
    BB37["Block 37\n0x5897e0\n0x5897f8"]
    BB38["Block 38\n0x5897fc\n0x589810"]
    BB39["Block 39\n0x589810\n0x589810"]
    BB40["Block 40\n0x589810\n0x589814"]
    BB41["Block 41\n0x589818\n0x58981c"]
    BB42["Block 42\n0x589820\n0x589834"]
    BB43["Block 43\n0x58984c\n0x589850"]
    BB44["Block 44\n0x589854\n0x589854"]
    BB45["Block 45\n0x589838\n0x589848"]
    BB46["Block 46\n0x589858\n0x58986c"]
    BB47["Block 47\n0x589870\n0x589888"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5895dc | 0x5895f8 | 0 | 2 |
| 1 | 0x589878 | 0x589888 | 1 | 0 |
| 2 | 0x5895fc | 0x589600 | 1 | 1 |
| 3 | 0x589604 | 0x589608 | 2 | 2 |
| 4 | 0x58960c | 0x589620 | 1 | 1 |
| 5 | 0x589624 | 0x58962c | 2 | 2 |
| 6 | 0x589630 | 0x58963c | 1 | 2 |
| 7 | 0x589640 | 0x589644 | 1 | 2 |
| 8 | 0x589648 | 0x58964c | 1 | 1 |
| 9 | 0x589650 | 0x589654 | 2 | 1 |
| 10 | 0x589658 | 0x589670 | 2 | 2 |
| 11 | 0x589674 | 0x589688 | 1 | 2 |
| 12 | 0x58968c | 0x589694 | 1 | 2 |
| 13 | 0x589698 | 0x58969c | 1 | 2 |
| 14 | 0x5896a0 | 0x5896a4 | 1 | 1 |
| 15 | 0x5896a8 | 0x5896ac | 2 | 1 |
| 16 | 0x5896b0 | 0x5896bc | 4 | 2 |
| 17 | 0x5896c0 | 0x5896dc | 1 | 1 |
| 18 | 0x5896e0 | 0x5896e4 | 2 | 2 |
| 19 | 0x5896e8 | 0x589704 | 1 | 1 |
| 20 | 0x589708 | 0x58970c | 2 | 2 |
| 21 | 0x589710 | 0x58972c | 1 | 1 |
| 22 | 0x589730 | 0x589734 | 2 | 2 |
| 23 | 0x589738 | 0x589754 | 1 | 1 |
| 24 | 0x589758 | 0x58975c | 2 | 2 |
| 25 | 0x589760 | 0x589764 | 1 | 1 |
| 26 | 0x589768 | 0x58976c | 2 | 2 |
| 27 | 0x589770 | 0x589774 | 1 | 1 |
| 28 | 0x589778 | 0x58977c | 2 | 2 |
| 29 | 0x589780 | 0x589784 | 1 | 1 |
| 30 | 0x589788 | 0x58978c | 2 | 2 |
| 31 | 0x589790 | 0x589798 | 1 | 2 |
| 32 | 0x58979c | 0x5897a0 | 1 | 2 |
| 33 | 0x5897a4 | 0x5897a8 | 1 | 2 |
| 34 | 0x5897ac | 0x5897b8 | 3 | 1 |
| 35 | 0x5897bc | 0x5897c8 | 3 | 2 |
| 36 | 0x5897cc | 0x5897dc | 1 | 2 |
| 37 | 0x5897e0 | 0x5897f8 | 1 | 2 |
| 38 | 0x5897fc | 0x589810 | 1 | 2 |
| 39 | 0x589810 | 0x589810 | 1 | 1 |
| 40 | 0x589810 | 0x589814 | 2 | 1 |
| 41 | 0x589818 | 0x58981c | 3 | 1 |
| 42 | 0x589820 | 0x589834 | 2 | 2 |
| 43 | 0x58984c | 0x589850 | 1 | 2 |
| 44 | 0x589854 | 0x589854 | 1 | 1 |
| 45 | 0x589838 | 0x589848 | 1 | 1 |
| 46 | 0x589858 | 0x58986c | 2 | 1 |
| 47 | 0x589870 | 0x589888 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x5895dc\n0x5895fb"]
    BB1["Block 1\n0x5895fc\n0x589603"]
    BB2["Block 2\n0x589604\n0x58960b"]
    BB3["Block 3\n0x58960c\n0x589623"]
    BB4["Block 4\n0x589624\n0x58962f"]
    BB5["Block 5\n0x589630\n0x58963f"]
    BB6["Block 6\n0x589640\n0x589647"]
    BB7["Block 7\n0x589648\n0x58964f"]
    BB8["Block 8\n0x589650\n0x589657"]
    BB9["Block 9\n0x589658\n0x589673"]
    BB10["Block 10\n0x589674\n0x58968b"]
    BB11["Block 11\n0x58968c\n0x589697"]
    BB12["Block 12\n0x589698\n0x58969f"]
    BB13["Block 13\n0x5896a0\n0x5896a7"]
    BB14["Block 14\n0x5896a8\n0x5896af"]
    BB15["Block 15\n0x5896b0\n0x5896bf"]
    BB16["Block 16\n0x5896c0\n0x5896df"]
    BB17["Block 17\n0x5896e0\n0x5896e7"]
    BB18["Block 18\n0x5896e8\n0x589707"]
    BB19["Block 19\n0x589708\n0x58970f"]
    BB20["Block 20\n0x589710\n0x58972f"]
    BB21["Block 21\n0x589730\n0x589737"]
    BB22["Block 22\n0x589738\n0x589757"]
    BB23["Block 23\n0x589758\n0x58975f"]
    BB24["Block 24\n0x589760\n0x589767"]
    BB25["Block 25\n0x589768\n0x58976f"]
    BB26["Block 26\n0x589770\n0x589777"]
    BB27["Block 27\n0x589778\n0x58977f"]
    BB28["Block 28\n0x589780\n0x589787"]
    BB29["Block 29\n0x589788\n0x58978f"]
    BB30["Block 30\n0x589790\n0x58979b"]
    BB31["Block 31\n0x58979c\n0x5897a3"]
    BB32["Block 32\n0x5897a4\n0x5897ab"]
    BB33["Block 33\n0x5897ac\n0x5897bb"]
    BB34["Block 34\n0x5897bc\n0x5897cb"]
    BB35["Block 35\n0x5897cc\n0x5897df"]
    BB36["Block 36\n0x5897e0\n0x5897fb"]
    BB37["Block 37\n0x5897fc\n0x589817"]
    BB38["Block 38\n0x589818\n0x58981f"]
    BB39["Block 39\n0x589820\n0x589837"]
    BB40["Block 40\n0x589838\n0x58984b"]
    BB41["Block 41\n0x58984c\n0x589853"]
    BB42["Block 42\n0x589854\n0x589857"]
    BB43["Block 43\n0x589858\n0x58986f"]
    BB44["Block 44\n0x589870\n0x589877"]
    BB45["Block 45\n0x589878\n0x58988b"]
    BB0 -->|"CONDITIONAL JUMP"| BB45
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5895dc | 0x5895fb | 8 |
| 1 | 0x5895fc | 0x589603 | 2 |
| 2 | 0x589604 | 0x58960b | 2 |
| 3 | 0x58960c | 0x589623 | 6 |
| 4 | 0x589624 | 0x58962f | 3 |
| 5 | 0x589630 | 0x58963f | 4 |
| 6 | 0x589640 | 0x589647 | 2 |
| 7 | 0x589648 | 0x58964f | 2 |
| 8 | 0x589650 | 0x589657 | 2 |
| 9 | 0x589658 | 0x589673 | 7 |
| 10 | 0x589674 | 0x58968b | 6 |
| 11 | 0x58968c | 0x589697 | 3 |
| 12 | 0x589698 | 0x58969f | 2 |
| 13 | 0x5896a0 | 0x5896a7 | 2 |
| 14 | 0x5896a8 | 0x5896af | 2 |
| 15 | 0x5896b0 | 0x5896bf | 4 |
| 16 | 0x5896c0 | 0x5896df | 8 |
| 17 | 0x5896e0 | 0x5896e7 | 2 |
| 18 | 0x5896e8 | 0x589707 | 8 |
| 19 | 0x589708 | 0x58970f | 2 |
| 20 | 0x589710 | 0x58972f | 8 |
| 21 | 0x589730 | 0x589737 | 2 |
| 22 | 0x589738 | 0x589757 | 8 |
| 23 | 0x589758 | 0x58975f | 2 |
| 24 | 0x589760 | 0x589767 | 2 |
| 25 | 0x589768 | 0x58976f | 2 |
| 26 | 0x589770 | 0x589777 | 2 |
| 27 | 0x589778 | 0x58977f | 2 |
| 28 | 0x589780 | 0x589787 | 2 |
| 29 | 0x589788 | 0x58978f | 2 |
| 30 | 0x589790 | 0x58979b | 3 |
| 31 | 0x58979c | 0x5897a3 | 2 |
| 32 | 0x5897a4 | 0x5897ab | 2 |
| 33 | 0x5897ac | 0x5897bb | 4 |
| 34 | 0x5897bc | 0x5897cb | 4 |
| 35 | 0x5897cc | 0x5897df | 5 |
| 36 | 0x5897e0 | 0x5897fb | 7 |
| 37 | 0x5897fc | 0x589817 | 7 |
| 38 | 0x589818 | 0x58981f | 2 |
| 39 | 0x589820 | 0x589837 | 6 |
| 40 | 0x589838 | 0x58984b | 5 |
| 41 | 0x58984c | 0x589853 | 2 |
| 42 | 0x589854 | 0x589857 | 1 |
| 43 | 0x589858 | 0x58986f | 6 |
| 44 | 0x589870 | 0x589877 | 2 |
| 45 | 0x589878 | 0x58988b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 10 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 30 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 42 | 46 |
| 42 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3272b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x3272b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    Terminate["Terminate"]
    Terminate_caller["Terminate"]
    Terminate_caller --> Terminate
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    Terminate -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    Terminate -->|"call"| StopSound_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Terminate -->|"call"| StopSoundAndForget_callee
    _CAESound_callee["~CAESound"]
    Terminate -->|"call"| _CAESound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    Terminate -->|"call"| IsSoundBankLoaded_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Terminate -->|"call"| StopSoundAndForget_callee
    _CAESound_callee["~CAESound"]
    Terminate -->|"call"| _CAESound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    Terminate -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    Terminate -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    Terminate -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    Terminate -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    Terminate -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    Terminate -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    Terminate -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    Terminate -->|"call"| StopSound_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Terminate -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Terminate -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Terminate -->|"call"| StopSoundAndForget_callee
    StopRadio_callee["StopRadio"]
    Terminate -->|"call"| StopRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEVehicleAudioEntity` | `0x31cee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x589614` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58961c` | No | Yes | StopSound |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x58964c` | No | Yes | StopSoundAndForget |
| `~CAESound` | `CAESound` | `0x326db0` | `0x58965c` | No | Yes | ~CAESound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x589680` | No | Yes | IsSoundBankLoaded |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x5896a4` | No | Yes | StopSoundAndForget |
| `~CAESound` | `CAESound` | `0x326db0` | `0x5896b4` | No | Yes | ~CAESound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x5896c8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x5896d0` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x5896f0` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x5896f8` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x589718` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x589720` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x589740` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x589748` | No | Yes | StopSound |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x589760` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x589770` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x589780` | No | Yes | StopSoundAndForget |
| `StopRadio` | `CAudioEngine` | `0x31c370` | `0x5897b8` | No | Yes | StopRadio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f820` | — | — | DATA | No | Yes |
| `0x31ceec` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8770a0` | — | — | INDIRECTION | No | Yes |
| `0x8c9e98` | — | — | DATA | No | Yes |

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
