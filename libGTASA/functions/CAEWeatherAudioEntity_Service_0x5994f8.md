# Function: `Service`

> **Qualified Name:** `CAEWeatherAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5994f8` |
| **Signature** | `void Service(CAEWeatherAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeatherAudioEntity` |
| **Class** | `CAEWeatherAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 458 |
| **Body Range** | `0x5994f8` .. `0x599c1f` |

## Function Metadata

**Comment:**

AEWeatherAudioEntity.cpp:108
DWARF DIE: 933666
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEWeatherAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5994f8
 * Qualified namespace: CAEWeatherAudioEntity
 * Class / struct (namespace): CAEWeatherAudioEntity
 * Signature: void Service(CAEWeatherAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 * CALLEE: UpdateTwinLoopSound @ 0x328c50 | CAETwinLoopSoundEntity
 * CALLEE: DoSoundsSwitchThisFrame @ 0x32e040 | CAETwinLoopSoundEntity
 * CALLEE: GetRandomNumberInRange @ 0x329920 | CAEAudioUtility
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: Initialise @ 0x32e960 | CAETwinLoopSoundEntity
 * CALLEE: PlayTwinLoopSound @ 0x325220 | CAETwinLoopSoundEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char | char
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
 * TYPE: CAEWeatherAudioEntity * | CAEWeatherAudioEntity
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeatherAudioEntity.cpp:108
   DWARF DIE: 933666
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEWeatherAudioEntity * this) */

void __thiscall CAEWeatherAudioEntity::Service(CAEWeatherAudioEntity *this)

{
  char cVar1;
  Bool8 BVar2;
  bool bVar3;
  Int16 IVar4;
  float fVar5;
  float fVar6;
  CVector Position;
  CVector Position_00;
  CAESound CStack_d0;
  
                    /* Unresolved local var: CAESound newSound@[???]
                       Unresolved local var: float fNewRainVolume@[???]
                       Unresolved local var: float fRainDropVolume@[???]
                       Unresolved local var: Int16 RainDropSoundID@[???]
                       Unresolved local var: CVector vLeft@[???]
                       Unresolved local var: CVector vLeft65@[???]
                       Unresolved local var: CVector vLeft115@[???]
                       Unresolved local var: CVector vRight@[???]
                       Unresolved local var: CVector vRight65@[???]
                       Unresolved local var: CVector vRight115@[???]
                       Unresolved local var: CVector vRainDropPosition@[???] */
  CStack_d0.m_pPhysicalEntity = (CEntity *)0x0;
  if (CGame::currArea == AREA_MAIN_MAP) {
    IVar4 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,3,&this->super_CAEAudioEntity);
    if (IVar4 == 0) {
      BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
      if (BVar2 == '\0') {
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x3b,0);
      }
      else {
        CAESound::Initialise
                  (&CStack_d0,0,0,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3ed89375bf67ef9e),
                   -50.0,1.0,1.0,1.0,'\0',0x1005,0.0,0);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
        CStack_d0.m_AudioEvent = 3;
        CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
        CAESound::Initialise
                  (&CStack_d0,0,0,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3ed893753f67ef9e),
                   -50.0,1.0,1.0,1.0,'\0',0x1025,0.0,0x32);
        CStack_d0.m_AudioEvent = 3;
        CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
      }
    }
    IVar4 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,4,&this->super_CAEAudioEntity);
    if (IVar4 == 0) {
      BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
      if (BVar2 == '\0') {
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x3b,0);
      }
      else {
        CAESound::Initialise
                  (&CStack_d0,0,0x1d,&this->super_CAEAudioEntity,
                   (CVector)ZEXT812(0x3ed89375bf67ef9e),-50.0,1.0,1.0,1.0,'\0',0x1005,0.0,0);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
        CStack_d0.m_AudioEvent = 4;
        CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
      }
    }
    IVar4 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,5,&this->super_CAEAudioEntity);
    if (IVar4 == 0) {
      BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
      if (BVar2 == '\0') {
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x3b,0);
      }
      else {
        CAESound::Initialise
                  (&CStack_d0,0,0x1e,&this->super_CAEAudioEntity,
                   (CVector)ZEXT812(0x3ed893753f67ef9e),-50.0,1.0,1.0,1.0,'\0',0x1025,0.0,0x32);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
        CStack_d0.m_AudioEvent = 5;
        CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
      }
    }
  }
  fVar6 = -100.0;
  if ((((0.0 < CWeather::Rain) && (bVar3 = CCullZones::PlayerNoRain(), !bVar3)) &&
      (bVar3 = CCullZones::CamNoRain(), !bVar3)) && (CGame::currArea == AREA_MAIN_MAP)) {
    cVar1 = CAEAudioEntity::m_pAudioEventVolumes[0x8f];
    fVar6 = CWeather::Rain + -0.2;
    if (fVar6 <= 0.0) {
      fVar6 = 0.0;
    }
    fVar6 = log10f(fVar6 / 0.8);
    fVar6 = (float)(int)cVar1 + fVar6 * 20.0;
  }
  if (m_sfRainVolume <= fVar6) {
    if (m_sfRainVolume < fVar6) {
      m_sfRainVolume = (float)NEON_fminnm(m_sfRainVolume + 0.5,fVar6);
    }
  }
  else {
    m_sfRainVolume = m_sfRainVolume + -0.5;
    if (m_sfRainVolume <= fVar6) {
      m_sfRainVolume = fVar6;
    }
  }
  if ((fVar6 == -100.0) && (m_sfRainVolume <= -50.0)) {
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAETwinLoopSoundEntity * this) */
    m_sfRainVolume = -100.0;
    if (m_sRainSoundL.m_bCurrentlyInUse != 0) {
      CAETwinLoopSoundEntity::StopSoundAndForget(&m_sRainSoundL);
    }
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAETwinLoopSoundEntity * this) */
    if (m_sRainSoundR.m_bCurrentlyInUse != 0) {
      CAETwinLoopSoundEntity::StopSoundAndForget(&m_sRainSoundR);
    }
    goto LAB_00599bf8;
  }
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAETwinLoopSoundEntity * this) */
  if (m_sRainSoundL.m_bCurrentlyInUse == 0) {
    BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x69,6);
    if (BVar2 != '\0') {
      CAETwinLoopSoundEntity::Initialise
                (&m_sRainSoundL,6,1,0,&this->super_CAEAudioEntity,0x41,0x15e,0,0);
      CAETwinLoopSoundEntity::PlayTwinLoopSound
                (&m_sRainSoundL,(CVector)ZEXT812(0x3ed89375bf67ef9e),m_sfRainVolume,1.0,1.0,1.0,0x23
                );
      goto LAB_00599a5c;
    }
  }
  else {
    CAETwinLoopSoundEntity::UpdateTwinLoopSound
              (&m_sRainSoundL,(CVector)ZEXT812(0x3ed89375bf67ef9e),m_sfRainVolume,1.0);
    BVar2 = CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame(&m_sRainSoundL);
    if (BVar2 != '\0') {
      fVar6 = m_sfRainVolume + -15.0;
      IVar4 = 2;
      if ((int)((uint)(ushort)(m_snLastRainDropSoundID + 1) * 0x10000) < 0xb0001) {
        IVar4 = m_snLastRainDropSoundID + 1;
      }
      fVar5 = CAEAudioUtility::GetRandomNumberInRange(-6.0,6.0);
      BVar2 = CAEAudioUtility::ResolveProbability(0.5);
      Position.super_RwV3d.y = *(undefined4 *)(&DAT_0084ecbc + (ulong)(BVar2 == '\0') * 4);
      Position.super_RwV3d.x = -0.906;
      Position.super_RwV3d.z = 0.0;
      CAESound::Initialise
                (&CStack_d0,6,IVar4,&this->super_CAEAudioEntity,Position,fVar6 + fVar5,1.0,1.0,1.0,
                 '\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      CStack_d0.m_Environment = 3;
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
      m_snLastRainDropSoundID = IVar4;
    }
LAB_00599a5c:
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAETwinLoopSoundEntity * this) */
    if (m_sRainSoundR.m_bCurrentlyInUse != 0) {
      CAETwinLoopSoundEntity::UpdateTwinLoopSound
                (&m_sRainSoundR,(CVector)ZEXT812(0x3ed893753f67ef9e),m_sfRainVolume,1.0);
      BVar2 = CAETwinLoopSoundEntity::DoSoundsSwitchThisFrame(&m_sRainSoundR);
      if (BVar2 != '\0') {
        fVar6 = m_sfRainVolume + -15.0;
        IVar4 = 2;
        if ((int)((uint)(ushort)(m_snLastRainDropSoundID + 1) * 0x10000) < 0xb0001) {
          IVar4 = m_snLastRainDropSoundID + 1;
        }
        fVar5 = CAEAudioUtility::GetRandomNumberInRange(-6.0,6.0);
        BVar2 = CAEAudioUtility::ResolveProbability(0.5);
        Position_00.super_RwV3d.y = *(undefined4 *)(&DAT_0084ecbc + (ulong)(BVar2 == '\0') * 4);
        Position_00.super_RwV3d.x = 0.906;
        Position_00.super_RwV3d.z = 0.0;
        CAESound::Initialise
                  (&CStack_d0,6,IVar4,&this->super_CAEAudioEntity,Position_00,fVar6 + fVar5,1.0,1.0,
                   1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
        CStack_d0.m_Environment = 3;
        CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
        m_snLastRainDropSoundID = IVar4;
      }
      goto LAB_00599bf8;
    }
    BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x69,6);
    if (BVar2 != '\0') {
      CAETwinLoopSoundEntity::Initialise
                (&m_sRainSoundR,6,0,1,&this->super_CAEAudioEntity,0x41,0x15e,0x32,0x32);
      CAETwinLoopSoundEntity::PlayTwinLoopSound
                (&m_sRainSoundR,(CVector)ZEXT812(0x3ed893753f67ef9e),m_sfRainVolume,1.0,1.0,1.0,0x23
                );
      goto LAB_00599bf8;
    }
  }
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x69,6);
LAB_00599bf8:
  CAESound::~CAESound(&CStack_d0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x599524` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x59952c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x59952c` | **CBRANCH** | `` | `(ram, 0x5997b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x599540` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100002ed, 8), (const, 0x3, 2), (unique...` | Direct function call |
| 4 | `0x599540` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x599540` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x599540` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x599540` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x599540` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x599540` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x599540` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x599540` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x599540` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x599540` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x599540` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x599540` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x599548` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 17 | `0x599548` | **CBRANCH** | `` | `(ram, 0x599648, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x59955c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100002a5, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 19 | `0x59955c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x59955c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x59955c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x59955c` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x59955c` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x59955c` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x59955c` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x59955c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x59955c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x59955c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x59955c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x599564` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x599564` | **CBRANCH** | `` | `(ram, 0x599634, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x599584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5995bc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 34 | `0x5995bc` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed89375bf67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 35 | `0x5995bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5995bc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5995bc` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5995bc` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5995bc` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5995bc` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5995bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5995bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5995bc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5995bc` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x5995bc` | **CAST** | `(unique, 0x10000419, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 46 | `0x5995c4` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 47 | `0x5995d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5995d8` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100002f5, 8), (unique, 0x23700, 8)` | Direct function call |
| 49 | `0x5995d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5995d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5995d8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5995d8` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5995d8` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5995d8` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5995d8` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5995d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5995d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5995d8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5995d8` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5995e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x59961c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 62 | `0x59961c` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed893753f67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 63 | `0x59961c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x59961c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x59961c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x59961c` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x59961c` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x59961c` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x59961c` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x59961c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x59961c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x59961c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x59961c` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x59961c` | **CAST** | `(unique, 0x1000042d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 75 | `0x599620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x599628` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 77 | `0x59962c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100002fd, 8), (unique, 0x23700, 8)` | Direct function call |
| 78 | `0x59962c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x59962c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x59962c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x59962c` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x59962c` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x59962c` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x59962c` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59962c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x59962c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x59962c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x59962c` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x599630` | **BRANCH** | `` | `(ram, 0x599648, 1)` | Unconditional jump to target address |
| 90 | `0x599644` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100002ad, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 91 | `0x599644` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x599644` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x599644` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x599644` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x599644` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x599644` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x599644` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x599644` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x599644` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x599644` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x599644` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x599648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x599648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x599648` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x599648` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x599648` | **MULTIEQUAL** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x599648` | **MULTIEQUAL** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x599648` | **MULTIEQUAL** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x599648` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x599648` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x599648` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x599658` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000305, 8), (const, 0x4, 2), (unique...` | Direct function call |
| 113 | `0x599658` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x599658` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x599658` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x599658` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x599658` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x599658` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x599658` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x599658` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x599658` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x599658` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x599658` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x599658` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x599660` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 126 | `0x599660` | **CBRANCH** | `` | `(ram, 0x5996fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x599674` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100002b5, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 128 | `0x599674` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x599674` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x599674` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x599674` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x599674` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x599674` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x599674` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x599674` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x599674` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x599674` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x599674` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x59967c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x59967c` | **CBRANCH** | `` | `(ram, 0x5996e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x59969c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5996c8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 143 | `0x5996c8` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed89375bf67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 144 | `0x5996c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5996c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5996c8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5996c8` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5996c8` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5996c8` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5996c8` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5996c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5996c8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5996c8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5996c8` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x5996c8` | **CAST** | `(unique, 0x10000449, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 156 | `0x5996d0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 157 | `0x5996dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5996e0` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000030d, 8), (unique, 0x23700, 8)` | Direct function call |
| 159 | `0x5996e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5996e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5996e0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5996e0` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5996e0` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5996e0` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5996e0` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5996e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5996e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5996e0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5996e0` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5996e4` | **BRANCH** | `` | `(ram, 0x5996fc, 1)` | Unconditional jump to target address |
| 171 | `0x5996f8` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100002bd, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 172 | `0x5996f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5996f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5996f8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5996f8` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5996f8` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5996f8` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5996f8` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5996f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5996f8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5996f8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5996f8` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5996fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5996fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5996fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5996fc` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5996fc` | **MULTIEQUAL** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5996fc` | **MULTIEQUAL** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5996fc` | **MULTIEQUAL** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5996fc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5996fc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5996fc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x59970c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000315, 8), (const, 0x5, 2), (unique...` | Direct function call |
| 194 | `0x59970c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x59970c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x59970c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x59970c` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x59970c` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x59970c` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x59970c` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x59970c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x59970c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x59970c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x59970c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x59970c` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x599714` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 207 | `0x599714` | **CBRANCH** | `` | `(ram, 0x5997b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 208 | `0x599728` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100002c5, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 209 | `0x599728` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x599728` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x599728` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x599728` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x599728` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x599728` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x599728` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x599728` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x599728` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x599728` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x599728` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x599730` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 221 | `0x599730` | **CBRANCH** | `` | `(ram, 0x59979c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x599750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x59977c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 224 | `0x59977c` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed893753f67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 225 | `0x59977c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x59977c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x59977c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x59977c` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x59977c` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x59977c` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x59977c` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x59977c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x59977c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x59977c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x59977c` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x59977c` | **CAST** | `(unique, 0x10000465, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 237 | `0x599784` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 238 | `0x599790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x599794` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000031d, 8), (unique, 0x23700, 8)` | Direct function call |
| 240 | `0x599794` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x599794` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x599794` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x599794` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x599794` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x599794` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x599794` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x599794` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x599794` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x599794` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x599794` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x599798` | **BRANCH** | `` | `(ram, 0x5997b0, 1)` | Unconditional jump to target address |
| 252 | `0x5997ac` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100002cd, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 253 | `0x5997ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5997ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5997ac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5997ac` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5997ac` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5997ac` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5997ac` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5997ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5997ac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5997ac` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5997ac` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5997b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5997b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5997b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5997b0` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5997b0` | **MULTIEQUAL** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5997b0` | **MULTIEQUAL** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5997b0` | **MULTIEQUAL** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5997b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5997b0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5997b0` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5997bc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 275 | `0x5997c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xe21720, 4)` | Floating-point less-than |
| 276 | `0x5997c8` | **CBRANCH** | `` | `(ram, 0x599844, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x5997cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 278 | `0x5997cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5997cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5997cc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5997cc` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5997cc` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5997cc` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5997cc` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5997cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5997cc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5997cc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5997d0` | **CBRANCH** | `` | `(ram, 0x599844, 1), (unique, 0x1000027b, 1)` | Conditional branch based on boolean condition |
| 289 | `0x5997d0` | **BOOL_NEGATE** | `(unique, 0x1000027b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 290 | `0x5997d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 291 | `0x5997d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5997d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5997d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5997d4` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5997d4` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5997d4` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5997d4` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5997d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5997d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5997d4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5997d8` | **CBRANCH** | `` | `(ram, 0x599844, 1), (unique, 0x1000027c, 1)` | Conditional branch based on boolean condition |
| 302 | `0x5997d8` | **BOOL_NEGATE** | `(unique, 0x1000027c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 303 | `0x5997e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 304 | `0x5997e0` | **CBRANCH** | `` | `(ram, 0x599844, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 305 | `0x599820` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x8f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x599820` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 307 | `0x599824` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xe21720, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 308 | `0x59982c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 309 | `0x59982c` | **CBRANCH** | `` | `(ram, 0x599830, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x59982c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 311 | `0x599830` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 312 | `0x599830` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x599834` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 314 | `0x599834` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 315 | `0x599838` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 316 | `0x599838` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x599838` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x599838` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x599838` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x599838` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x599838` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x599838` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x599838` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x599838` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x599838` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x599840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 327 | `0x599840` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 328 | `0x599844` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x599844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x599844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x599844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x599844` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x599844` | **MULTIEQUAL** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x599844` | **MULTIEQUAL** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x599844` | **MULTIEQUAL** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x599844` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x599844` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x599844` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x599850` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x9853d0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 340 | `0x599854` | **CBRANCH** | `` | `(ram, 0x599868, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 341 | `0x59985c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9853d0, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 342 | `0x599860` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 343 | `0x599860` | **CBRANCH** | `` | `(ram, 0x599864, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 344 | `0x599860` | **COPY** | `(unique, 0x100003f5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 345 | `0x599860` | **COPY** | `(unique, 0x100003f9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 346 | `0x599868` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x9853d0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 347 | `0x599868` | **CBRANCH** | `` | `(ram, 0x59987c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x599868` | **COPY** | `(unique, 0x100003ed, 4)` | `(ram, 0x9853d0, 4)` | Direct copy/assignment of a value |
| 349 | `0x599870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x9853d0, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 350 | `0x599874` | **CALLOTHER** | `(unique, 0x10000471, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5100, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 351 | `0x599874` | **COPY** | `(unique, 0x100003f1, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 352 | `0x599874` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| 353 | `0x59987c` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(unique, 0x100003ed, 4), (unique, 0x100003f1, 4), (unique, 0x100003f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x599880` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0xc2c80000, 4)` | Floating-point equality comparison |
| 355 | `0x599884` | **CBRANCH** | `` | `(ram, 0x5998dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 356 | `0x599894` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(ram, 0x9853d0, 4), (const, 0xc2480000, 4)` | Floating-point less-than-or-equal |
| 357 | `0x599894` | **CBRANCH** | `` | `(ram, 0x5998dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 358 | `0x5998a4` | **COPY** | `(ram, 0x9853d0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 359 | `0x5998ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcb64e8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 360 | `0x5998ac` | **CBRANCH** | `` | `(ram, 0x5998bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 361 | `0x5998b8` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x10000335, 8)` | Direct function call |
| 362 | `0x5998b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5998b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5998b8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5998b8` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5998b8` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5998b8` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5998b8` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5998b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5998b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5998b8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5998b8` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(const, 0x0, 8), (const, 0xcb6448, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5998bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5998bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5998bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5998bc` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (ram, 0x9853d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5998bc` | **MULTIEQUAL** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (ram, 0x9853d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5998bc` | **MULTIEQUAL** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5998bc` | **MULTIEQUAL** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5998bc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5998bc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5998bc` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5998c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcb65b0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 384 | `0x5998c8` | **CBRANCH** | `` | `(ram, 0x599bf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 385 | `0x5998c8` | **COPY** | `(unique, 0x100003fd, 2)` | `(ram, 0x9853d4, 2)` | Direct copy/assignment of a value |
| 386 | `0x5998d4` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x1000035d, 8)` | Direct function call |
| 387 | `0x5998d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5998d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5998d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5998d4` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5998d4` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5998d4` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5998d4` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5998d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5998d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5998d4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5998d4` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(const, 0x0, 8), (const, 0xcb6510, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5998d8` | **BRANCH** | `` | `(ram, 0x599bf8, 1)` | Unconditional jump to target address |
| 399 | `0x5998d8` | **COPY** | `(unique, 0x100003ff, 2)` | `(ram, 0x9853d4, 2)` | Direct copy/assignment of a value |
| 400 | `0x5998ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcb64e8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 401 | `0x5998ec` | **CBRANCH** | `` | `(ram, 0x5999e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 402 | `0x599918` | **CALL** | `` | `(ram, 0x328c50, 8), (unique, 0x1000033d, 8), (unique, 0x10000489, 12)...` | Direct function call |
| 403 | `0x599918` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed89375bf67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 404 | `0x599918` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x599918` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x599918` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x599918` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x599918` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x599918` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x599918` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x599918` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x599918` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x599918` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x599918` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(const, 0x0, 8), (const, 0xcb6448, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x599918` | **CAST** | `(unique, 0x10000489, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 416 | `0x599920` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e040, 8), (unique, 0x10000345, 8)` | Direct function call |
| 417 | `0x599920` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x599920` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x599920` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x599920` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x599920` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x599920` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x599920` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x599920` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x599920` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x599920` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x599920` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(const, 0x0, 8), (const, 0xcb6448, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x599928` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 429 | `0x599928` | **CBRANCH** | `` | `(ram, 0x599a5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 430 | `0x599928` | **COPY** | `(unique, 0x10000405, 2)` | `(ram, 0x9853d4, 2)` | Direct copy/assignment of a value |
| 431 | `0x599944` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0x9853d0, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 432 | `0x599950` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0x9853d4, 2), (const, 0x1, 2)` | Integer addition |
| 433 | `0x599954` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x1000025d, 4), (const, 0x10000, 4)` | Integer multiplication |
| 434 | `0x599958` | **INT_ZEXT** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000495, 2)` | Zero-extend integer to a larger bit-width |
| 435 | `0x599958` | **CAST** | `(unique, 0x10000495, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 436 | `0x59995c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000497, 4), (const, 0xb0001, 4)` | Signed integer less-than (<) |
| 437 | `0x59995c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 438 | `0x59995c` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(ram, 0x9853d4, 2), (const, 0x1, 2)` | Integer addition |
| 439 | `0x59995c` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4048, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x59995c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 441 | `0x59995c` | **CAST** | `(unique, 0x10000497, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 442 | `0x599960` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329920, 8), (const, 0xc0c00000, 4), (const, 0x40c00000, 4)` | Direct function call |
| 443 | `0x599960` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x599960` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x599960` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x599960` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x599960` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x599960` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x599960` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x599960` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x599960` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x599964` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 453 | `0x59996c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 454 | `0x59996c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x59996c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x59996c` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x59996c` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x59996c` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x59996c` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x59996c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x59996c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x59996c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x599970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 464 | `0x599978` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 465 | `0x599980` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 466 | `0x599980` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000295, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x599980` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8)` | Load value from memory address |
| 468 | `0x599980` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(const, 0x0, 8), (const, 0x84ecbc, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x599980` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 470 | `0x599988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5999bc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x6, 2), (unique, 0...` | Direct function call |
| 472 | `0x5999bc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 473 | `0x5999bc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 474 | `0x5999bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5999bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5999bc` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5999bc` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5999bc` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5999bc` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5999bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5999bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5999bc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5999bc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 484 | `0x5999bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf67ef9e, 4)` | Direct copy/assignment of a value |
| 485 | `0x5999bc` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 486 | `0x5999c4` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 487 | `0x5999d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5999d4` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000325, 8), (unique, 0x23700, 8)` | Direct function call |
| 489 | `0x5999d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5999d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5999d4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5999d4` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5999d4` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5999d4` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5999d4` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5999d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5999d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5999d4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5999d4` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5999dc` | **BRANCH** | `` | `(ram, 0x599a5c, 1)` | Unconditional jump to target address |
| 501 | `0x5999dc` | **COPY** | `(unique, 0x10000407, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 502 | `0x5999f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100002d5, 8), (const, 0x69, 2), (const...` | Direct function call |
| 503 | `0x5999f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5999f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5999f0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5999f0` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5999f0` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5999f0` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5999f0` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5999f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5999f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5999f0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5999f0` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5999f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 515 | `0x5999f8` | **CBRANCH** | `` | `(ram, 0x599be4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 516 | `0x599a28` | **CALL** | `` | `(ram, 0x32e960, 8), (unique, 0x1000034d, 8), (const, 0x6, 2), (const,...` | Direct function call |
| 517 | `0x599a28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x599a28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x599a28` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x599a28` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x599a28` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x599a28` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x599a28` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x599a28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x599a28` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x599a28` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x599a28` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(const, 0x0, 8), (const, 0xcb6448, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x599a28` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 529 | `0x599a58` | **CALL** | `` | `(ram, 0x325220, 8), (unique, 0x10000355, 8), (unique, 0x1000047d, 12)...` | Direct function call |
| 530 | `0x599a58` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed89375bf67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 531 | `0x599a58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x599a58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x599a58` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x599a58` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x599a58` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x599a58` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x599a58` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x599a58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x599a58` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x599a58` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x599a58` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(const, 0x0, 8), (const, 0xcb6448, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x599a58` | **CAST** | `(unique, 0x1000047d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 543 | `0x599a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x599a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x599a5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x599a5c` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x599a5c` | **MULTIEQUAL** | `(ram, 0x9853d4, 2)` | `(unique, 0x10000405, 2), (unique, 0x10000407, 2), (ram, 0x9853d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x599a5c` | **MULTIEQUAL** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x599a5c` | **MULTIEQUAL** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x599a5c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x599a5c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x599a5c` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x599a68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcb65b0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 554 | `0x599a68` | **CBRANCH** | `` | `(ram, 0x599b60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 555 | `0x599a98` | **CALL** | `` | `(ram, 0x328c50, 8), (unique, 0x10000365, 8), (unique, 0x100004ab, 12)...` | Direct function call |
| 556 | `0x599a98` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed893753f67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 557 | `0x599a98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x599a98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x599a98` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x599a98` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x599a98` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x599a98` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x599a98` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x599a98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x599a98` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x599a98` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x599a98` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(const, 0x0, 8), (const, 0xcb6510, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x599a98` | **CAST** | `(unique, 0x100004ab, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 569 | `0x599aa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e040, 8), (unique, 0x1000036d, 8)` | Direct function call |
| 570 | `0x599aa0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x599aa0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x599aa0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x599aa0` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x599aa0` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x599aa0` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x599aa0` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x599aa0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x599aa0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x599aa0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x599aa0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0xcb6510, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x599aa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 582 | `0x599aa8` | **CBRANCH** | `` | `(ram, 0x599bf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 583 | `0x599aa8` | **COPY** | `(unique, 0x10000401, 2)` | `(ram, 0x9853d4, 2)` | Direct copy/assignment of a value |
| 584 | `0x599ac4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0x9853d0, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 585 | `0x599ad0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0x9853d4, 2), (const, 0x1, 2)` | Integer addition |
| 586 | `0x599ad4` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x10000271, 4), (const, 0x10000, 4)` | Integer multiplication |
| 587 | `0x599ad8` | **INT_ZEXT** | `(unique, 0x10000271, 4)` | `(unique, 0x100004b7, 2)` | Zero-extend integer to a larger bit-width |
| 588 | `0x599ad8` | **CAST** | `(unique, 0x100004b7, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 589 | `0x599adc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100004b9, 4), (const, 0xb0001, 4)` | Signed integer less-than (<) |
| 590 | `0x599adc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 591 | `0x599adc` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(ram, 0x9853d4, 2), (const, 0x1, 2)` | Integer addition |
| 592 | `0x599adc` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4048, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x599adc` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 594 | `0x599adc` | **CAST** | `(unique, 0x100004b9, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 595 | `0x599ae0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329920, 8), (const, 0xc0c00000, 4), (const, 0x40c00000, 4)` | Direct function call |
| 596 | `0x599ae0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x599ae0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x599ae0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x599ae0` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x599ae0` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x599ae0` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x599ae0` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x599ae0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x599ae0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x599ae0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x599ae4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 607 | `0x599aec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 608 | `0x599aec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x599aec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x599aec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x599aec` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x599aec` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x599aec` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x599aec` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x599aec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x599aec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x599aec` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x599af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 619 | `0x599af8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 620 | `0x599b00` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 621 | `0x599b00` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000029d, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x599b00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bd, 8)` | Load value from memory address |
| 623 | `0x599b00` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0x84ecbc, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x599b00` | **CAST** | `(unique, 0x100004bd, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 625 | `0x599b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x599b3c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x6, 2), (unique, 0...` | Direct function call |
| 627 | `0x599b3c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 628 | `0x599b3c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 629 | `0x599b3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x599b3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x599b3c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x599b3c` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x599b3c` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x599b3c` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x599b3c` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x599b3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x599b3c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x599b3c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x599b3c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 640 | `0x599b3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f67ef9e, 4)` | Direct copy/assignment of a value |
| 641 | `0x599b3c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 642 | `0x599b44` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 643 | `0x599b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x599b54` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000032d, 8), (unique, 0x23700, 8)` | Direct function call |
| 645 | `0x599b54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x599b54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x599b54` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x599b54` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x599b54` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x599b54` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x599b54` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x599b54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x599b54` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x599b54` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x599b54` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x599b5c` | **BRANCH** | `` | `(ram, 0x599bf8, 1)` | Unconditional jump to target address |
| 657 | `0x599b5c` | **COPY** | `(unique, 0x10000403, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 658 | `0x599b70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100002dd, 8), (const, 0x69, 2), (const...` | Direct function call |
| 659 | `0x599b70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x599b70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x599b70` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x599b70` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x599b70` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x599b70` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x599b70` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x599b70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x599b70` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x599b70` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x599b70` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x599b78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 671 | `0x599b78` | **CBRANCH** | `` | `(ram, 0x599be4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 672 | `0x599bac` | **CALL** | `` | `(ram, 0x32e960, 8), (unique, 0x10000375, 8), (const, 0x6, 2), (const,...` | Direct function call |
| 673 | `0x599bac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x599bac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x599bac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x599bac` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x599bac` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x599bac` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x599bac` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x599bac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x599bac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x599bac` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x599bac` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(const, 0x0, 8), (const, 0xcb6510, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x599bac` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 685 | `0x599bdc` | **CALL** | `` | `(ram, 0x325220, 8), (unique, 0x1000037d, 8), (unique, 0x100004d5, 12)...` | Direct function call |
| 686 | `0x599bdc` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed893753f67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 687 | `0x599bdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x599bdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x599bdc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x599bdc` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x599bdc` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x599bdc` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x599bdc` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x599bdc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x599bdc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x599bdc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x599bdc` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(const, 0x0, 8), (const, 0xcb6510, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x599bdc` | **CAST** | `(unique, 0x100004d5, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 699 | `0x599be0` | **BRANCH** | `` | `(ram, 0x599bf8, 1)` | Unconditional jump to target address |
| 700 | `0x599be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x599be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x599be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x599be4` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (ram, 0x9853d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x599be4` | **MULTIEQUAL** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (ram, 0x9853d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x599be4` | **MULTIEQUAL** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x599be4` | **MULTIEQUAL** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x599be4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x599be4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x599be4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x599bf4` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100002e5, 8), (const, 0x69, 2), (const...` | Direct function call |
| 711 | `0x599bf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x599bf4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x599bf4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x599bf4` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x599bf4` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x599bf4` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x599bf4` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x599bf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x599bf4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x599bf4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x599bf4` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x599bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x599bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x599bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x599bf8` | **MULTIEQUAL** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x599bf8` | **MULTIEQUAL** | `(ram, 0x9853d4, 2)` | `(unique, 0x100003fd, 2), (unique, 0x100003ff, 2), (unique, 0x10000401...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x599bf8` | **MULTIEQUAL** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x599bf8` | **MULTIEQUAL** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x599bf8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x599bf8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x599bf8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x599bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x599bfc` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 734 | `0x599bfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x599bfc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x599bfc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x599bfc` | **INDIRECT** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x599bfc` | **INDIRECT** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x599bfc` | **INDIRECT** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x599bfc` | **INDIRECT** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x599bfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x599bfc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x599bfc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x599c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 745 | `0x599c1c` | **COPY** | `(ram, 0x9853d0, 4)` | `(ram, 0x9853d0, 4)` | Direct copy/assignment of a value |
| 746 | `0x599c1c` | **COPY** | `(ram, 0x9853d4, 2)` | `(ram, 0x9853d4, 2)` | Direct copy/assignment of a value |
| 747 | `0x599c1c` | **COPY** | `(ram, 0xcb64e8, 2)` | `(ram, 0xcb64e8, 2)` | Direct copy/assignment of a value |
| 748 | `0x599c1c` | **COPY** | `(ram, 0xcb65b0, 2)` | `(ram, 0xcb65b0, 2)` | Direct copy/assignment of a value |
| 749 | `0x599c1c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 750 | `0x599c1c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 751 | `0x599c1c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 572 | 578 | 6 |
| fVar6 | (register, 0x5020, 4) | ? | — | 561 | 5701 | 5140 |
| fVar6 | (register, 0x5020, 4) | ? | — | 538 | 5701 | 5163 |
| fVar6 | (register, 0x5020, 4) | ? | — | 5701 | 5702 | 1 |
| fVar6 | (register, 0x5100, 4) | ? | — | 618 | 7031 | 6413 |
| fVar6 | (register, 0x5100, 4) | ? | — | 434 | 5672 | 5238 |
| fVar6 | (register, 0x5100, 4) | ? | — | 579 | 5672 | 5093 |
| fVar6 | (register, 0x5120, 4) | ? | — | 822 | 864 | 42 |
| fVar6 | (register, 0x5120, 4) | ? | — | 1044 | 1086 | 42 |
| Position_00 | (VARIABLE, 0x0, 12) | ? | — | 1170 | 1542 | 372 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 948 | 1524 | 576 |
| fVar5 | (register, 0x5000, 4) | ? | — | 863 | 864 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1085 | 1086 | 1 |
| IVar4 | (unique, 0x3c500, 2) | ? | — | 948 | 7037 | 6089 |
| IVar4 | (unique, 0x3c500, 2) | ? | — | 5769 | 5770 | 1 |
| IVar4 | (unique, 0x3c500, 2) | ? | — | 1170 | 7035 | 5865 |
| IVar4 | (unique, 0x3c500, 2) | ? | — | 5836 | 5837 | 1 |
| IVar4 | (register, 0x4000, 2) | ? | — | 54 | 57 | 3 |
| IVar4 | (register, 0x4000, 2) | ? | — | 232 | 235 | 3 |
| IVar4 | (register, 0x4000, 2) | ? | — | 333 | 336 | 3 |
| IVar4 | (register, 0x4048, 2) | ? | — | 5770 | 5777 | 7 |
| IVar4 | (register, 0x4048, 2) | ? | — | 5837 | 5844 | 7 |
| bVar3 | (register, 0x4000, 1) | ? | — | 462 | 6597 | 6135 |
| bVar3 | (register, 0x4000, 1) | ? | — | 469 | 6598 | 6129 |
| BVar2 | (register, 0x4000, 1) | ? | — | 66 | 69 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 244 | 247 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 345 | 348 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 1285 | 1288 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 799 | 802 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 875 | 878 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 1021 | 1024 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 1097 | 1100 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 1201 | 1204 | 3 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 536 | 2751 | 2215 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 40 | 5988 | 5948 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5941 | 5990 | 49 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5942 | 5944 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5944 | 5945 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5945 | 5946 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5946 | 5947 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5947 | 5990 | 43 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5943 | 5990 | 47 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5948 | 5990 | 42 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5948 | 5989 | 41 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5949 | 5951 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5951 | 5952 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5952 | 5989 | 37 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5950 | 5989 | 39 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5953 | 5989 | 36 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5953 | 5988 | 35 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5954 | 5956 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5956 | 5957 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5957 | 5988 | 31 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5955 | 5988 | 33 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5958 | 5988 | 30 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5958 | 5987 | 29 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5959 | 5987 | 28 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5960 | 5987 | 27 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5961 | 5987 | 26 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5980 | 5984 | 4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5981 | 5984 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5981 | 5983 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5964 | 5965 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5965 | 5985 | 20 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5966 | 5967 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5967 | 5968 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5968 | 5969 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5969 | 5985 | 16 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5961 | 5986 | 25 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5962 | 5963 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5963 | 5985 | 22 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5970 | 5985 | 15 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5974 | 5975 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5975 | 5983 | 8 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5976 | 5977 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5977 | 5978 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5978 | 5979 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5979 | 5983 | 4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5970 | 5986 | 16 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5972 | 5973 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5973 | 5983 | 10 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5971 | 5986 | 15 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5971 | 5983 | 12 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5982 | 5983 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 5982 | 5982 | 0 |
| this | (register, 0x4000, 8) | ? | — | 7038 | 7062 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeatherAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | 0x599830 | FLOAT_DIV@0x599830 |
| fVar6 | (register, 0x5100, 4) | 0x599844 | FLOAT_LESSEQUAL@0x599850, FLOAT_LESS@0x599868, CALLOTHER@0x599874, FLOAT_LESSEQUAL@0x59... |
| IVar4 | (unique, 0x3c500, 2) | 0x59995c | CALL@0x5999bc, COPY@0x5999dc |
| IVar4 | (unique, 0x3c500, 2) | 0x599adc | CALL@0x599b3c, COPY@0x599b5c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x599648 | INDIRECT@0x599658 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5996fc | INDIRECT@0x59970c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5997b0 | INDIRECT@0x5997cc, MULTIEQUAL@0x599844 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x599844 | INDIRECT@0x5998b8, MULTIEQUAL@0x5998bc, INDIRECT@0x5999f0, INDIRECT@0x599918 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5998bc | INDIRECT@0x5998d4, MULTIEQUAL@0x599bf8 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x599a5c | INDIRECT@0x599a98, INDIRECT@0x599b70 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x599be4 | INDIRECT@0x599bf4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x599bf8 | INDIRECT@0x599bfc |

### SSA Def-Use Graph

Nodes: 86 | Edges: 211

## Decompiler AST

Nodes: 1552 | Edges: 1551

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5994f8 | — |
| block_1 | BlockNode | B1 | 0x599530 | — |
| block_2 | BlockNode | B2 | 0x59954c | — |
| block_3 | BlockNode | B3 | 0x599634 | — |
| block_4 | BlockNode | B4 | 0x599568 | — |
| block_5 | BlockNode | B5 | 0x599648 | — |
| block_6 | BlockNode | B6 | 0x599664 | — |
| block_7 | BlockNode | B7 | 0x5996e8 | — |
| block_8 | BlockNode | B8 | 0x599680 | — |
| block_9 | BlockNode | B9 | 0x5996fc | — |
| block_10 | BlockNode | B10 | 0x599718 | — |
| block_11 | BlockNode | B11 | 0x59979c | — |
| block_12 | BlockNode | B12 | 0x599734 | — |
| block_13 | BlockNode | B13 | 0x5997b0 | — |
| block_14 | BlockNode | B14 | 0x5997cc | — |
| block_15 | BlockNode | B15 | 0x5997d4 | — |
| block_16 | BlockNode | B16 | 0x5997dc | — |
| block_17 | BlockNode | B17 | 0x5997e4 | — |
| block_18 | BlockNode | B18 | 0x59982c | — |
| block_19 | BlockNode | B19 | 0x599830 | — |
| block_20 | BlockNode | B20 | 0x599844 | — |
| block_21 | BlockNode | B21 | 0x599868 | — |
| block_22 | BlockNode | B22 | 0x59986c | — |
| block_23 | BlockNode | B23 | 0x599858 | — |
| block_24 | BlockNode | B24 | 0x599860 | — |
| block_25 | BlockNode | B25 | 0x59987c | — |
| block_26 | BlockNode | B26 | 0x599888 | — |
| block_27 | BlockNode | B27 | 0x599898 | — |
| block_28 | BlockNode | B28 | 0x5998b0 | — |
| block_29 | BlockNode | B29 | 0x5998bc | — |
| block_30 | BlockNode | B30 | 0x5998cc | — |
| block_31 | BlockNode | B31 | 0x5998dc | — |
| block_32 | BlockNode | B32 | 0x5999e0 | — |
| block_33 | BlockNode | B33 | 0x5999fc | — |
| block_34 | BlockNode | B34 | 0x5998f0 | — |
| block_35 | BlockNode | B35 | 0x59992c | — |
| block_36 | BlockNode | B36 | 0x59995c | — |
| block_37 | BlockNode | B37 | 0x59995c | — |
| block_38 | BlockNode | B38 | 0x599a5c | — |
| block_39 | BlockNode | B39 | 0x599a6c | — |
| block_40 | BlockNode | B40 | 0x599aac | — |
| block_41 | BlockNode | B41 | 0x599adc | — |
| block_42 | BlockNode | B42 | 0x599adc | — |
| block_43 | BlockNode | B43 | 0x599b60 | — |
| block_44 | BlockNode | B44 | 0x599b7c | — |
| block_45 | BlockNode | B45 | 0x599be4 | — |
| block_46 | BlockNode | B46 | 0x599bf8 | — |
| stmt_0 | StmtNode | assignment | 0x599524 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59952c | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x59952c | 2 |
| expr_5 | ExprNode | None (ram, 0x5997b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | call | 0x599540 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x100002ed, 8), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x599540 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x599540 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x599540 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x599540 | 7 |
| expr_15 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x599540 | 8 |
| expr_17 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x599540 | 9 |
| expr_19 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x599540 | 10 |
| expr_21 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x599540 | 11 |
| expr_23 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x599540 | 12 |
| expr_25 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x599540 | 13 |
| expr_27 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x599540 | 14 |
| expr_29 | ExprNode | (unique, 0x100002ed, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x599540 | 15 |
| expr_31 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x599548 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x599548 | 17 |
| expr_35 | ExprNode | None (ram, 0x599648, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | call | 0x59955c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100002a5, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x59955c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x59955c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59955c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x59955c | 22 |
| expr_45 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x59955c | 23 |
| expr_47 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x59955c | 24 |
| expr_49 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x59955c | 25 |
| expr_51 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x59955c | 26 |
| expr_53 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x42, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x59955c | 27 |
| expr_55 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x59955c | 28 |
| expr_57 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x42, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x59955c | 29 |
| expr_59 | ExprNode | (unique, 0x100002a5, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x599564 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x599564 | 31 |
| expr_63 | ExprNode | None (ram, 0x599634, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x599584 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_66 | StmtNode | call | 0x5995bc | 33 |
| expr_67 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x0, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x5995bc | 34 |
| expr_69 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3ed89375bf67ef9e, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5995bc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x8e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5995bc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x8e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5995bc | 37 |
| expr_75 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x8e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5995bc | 38 |
| expr_77 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0x8e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5995bc | 39 |
| expr_79 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x8e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5995bc | 40 |
| expr_81 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x8e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5995bc | 41 |
| expr_83 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x8e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5995bc | 42 |
| expr_85 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x8e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5995bc | 43 |
| expr_87 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x8e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5995bc | 44 |
| expr_89 | ExprNode | (unique, 0x10000411, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5995bc | 45 |
| expr_91 | ExprNode | (unique, 0x10000419, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_92 | StmtNode | assignment | 0x5995c4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5995d0 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_96 | StmtNode | call | 0x5995d8 | 48 |
| expr_97 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100002f5, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5995d8 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xa0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5995d8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5995d8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xa0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5995d8 | 52 |
| expr_105 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0xa0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5995d8 | 53 |
| expr_107 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0xa0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5995d8 | 54 |
| expr_109 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0xa0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5995d8 | 55 |
| expr_111 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0xa0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5995d8 | 56 |
| expr_113 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xa0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5995d8 | 57 |
| expr_115 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5995d8 | 58 |
| expr_117 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xa0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5995d8 | 59 |
| expr_119 | ExprNode | (unique, 0x100002f5, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5995e4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_122 | StmtNode | call | 0x59961c | 61 |
| expr_123 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x0, ... | — | — |
| stmt_124 | StmtNode | assignment | 0x59961c | 62 |
| expr_125 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3ed893753f67ef9e, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x59961c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xd4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x59961c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x59961c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xd4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x59961c | 66 |
| expr_133 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0xd4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x59961c | 67 |
| expr_135 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0xd4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x59961c | 68 |
| expr_137 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0xd4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x59961c | 69 |
| expr_139 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0xd4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x59961c | 70 |
| expr_141 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x59961c | 71 |
| expr_143 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x59961c | 72 |
| expr_145 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xd4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x59961c | 73 |
| expr_147 | ExprNode | (unique, 0x10000425, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x59961c | 74 |
| expr_149 | ExprNode | (unique, 0x1000042d, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_150 | StmtNode | assignment | 0x599620 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x599628 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x3, 4) | — | — |
| stmt_154 | StmtNode | call | 0x59962c | 77 |
| expr_155 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100002fd, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x59962c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x59962c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x59962c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xe0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x59962c | 81 |
| expr_163 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0xe0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x59962c | 82 |
| expr_165 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0xe0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x59962c | 83 |
| expr_167 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0xe0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x59962c | 84 |
| expr_169 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0xe0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x59962c | 85 |
| expr_171 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x59962c | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x59962c | 87 |
| expr_175 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xe0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x59962c | 88 |
| expr_177 | ExprNode | (unique, 0x100002fd, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x599630 | 89 |
| expr_179 | ExprNode | None (ram, 0x599648, 1) | — | — |
| stmt_180 | StmtNode | call | 0x599644 | 90 |
| expr_181 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x100002ad, 8), (const, 0x3b, 2), (const, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x599644 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x56d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x599644 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x56d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x599644 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x56d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x599644 | 94 |
| expr_189 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x56d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x599644 | 95 |
| expr_191 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0x56d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x599644 | 96 |
| expr_193 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x56d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x599644 | 97 |
| expr_195 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x56d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x599644 | 98 |
| expr_197 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x56d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x599644 | 99 |
| expr_199 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x56d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x599644 | 100 |
| expr_201 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x56d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x599644 | 101 |
| expr_203 | ExprNode | (unique, 0x100002ad, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x599648 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x599648 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x599648 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x599648 | 105 |
| expr_211 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x599648 | 106 |
| expr_213 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x599648 | 107 |
| expr_215 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x599648 | 108 |
| expr_217 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x599648 | 109 |
| expr_219 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x599648 | 110 |
| expr_221 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x599648 | 111 |
| expr_223 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_224 | StmtNode | call | 0x599658 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000305, 8), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x599658 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x599658 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x599658 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xe8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x599658 | 116 |
| expr_233 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0xe8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x599658 | 117 |
| expr_235 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0xe8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x599658 | 118 |
| expr_237 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0xe8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x599658 | 119 |
| expr_239 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0xe8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x599658 | 120 |
| expr_241 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x599658 | 121 |
| expr_243 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x599658 | 122 |
| expr_245 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xe8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x599658 | 123 |
| expr_247 | ExprNode | (unique, 0x10000305, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x599658 | 124 |
| expr_249 | ExprNode | (unique, 0x10000439, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x599660 | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_252 | StmtNode | branch | 0x599660 | 126 |
| expr_253 | ExprNode | None (ram, 0x5996fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | call | 0x599674 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100002b5, 8), (const, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x599674 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xf4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x599674 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xf4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x599674 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xf4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x599674 | 131 |
| expr_263 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0xf4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x599674 | 132 |
| expr_265 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0xf4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x599674 | 133 |
| expr_267 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0xf4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x599674 | 134 |
| expr_269 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0xf4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x599674 | 135 |
| expr_271 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xf4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x599674 | 136 |
| expr_273 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x599674 | 137 |
| expr_275 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xf4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x599674 | 138 |
| expr_277 | ExprNode | (unique, 0x100002b5, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x59967c | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x59967c | 140 |
| expr_281 | ExprNode | None (ram, 0x5996e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x59969c | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_284 | StmtNode | call | 0x5996c8 | 142 |
| expr_285 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x1d,... | — | — |
| stmt_286 | StmtNode | assignment | 0x5996c8 | 143 |
| expr_287 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3ed89375bf67ef9e, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5996c8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x136, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5996c8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x136, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5996c8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x136, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5996c8 | 147 |
| expr_295 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x136, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5996c8 | 148 |
| expr_297 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0x136, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5996c8 | 149 |
| expr_299 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x136, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5996c8 | 150 |
| expr_301 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x136, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5996c8 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x136, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5996c8 | 152 |
| expr_305 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x136, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5996c8 | 153 |
| expr_307 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x136, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5996c8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000441, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5996c8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000449, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_312 | StmtNode | assignment | 0x5996d0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5996dc | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_316 | StmtNode | call | 0x5996e0 | 158 |
| expr_317 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000030d, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5996e0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x145, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5996e0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x145, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5996e0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x145, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5996e0 | 162 |
| expr_325 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x145, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5996e0 | 163 |
| expr_327 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0x145, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5996e0 | 164 |
| expr_329 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x145, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5996e0 | 165 |
| expr_331 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x145, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5996e0 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x145, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5996e0 | 167 |
| expr_335 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x145, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5996e0 | 168 |
| expr_337 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x145, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5996e0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000030d, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x5996e4 | 170 |
| expr_341 | ExprNode | None (ram, 0x5996fc, 1) | — | — |
| stmt_342 | StmtNode | call | 0x5996f8 | 171 |
| expr_343 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x100002bd, 8), (const, 0x3b, 2), (const, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x5996f8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x565, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5996f8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x565, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5996f8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x565, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5996f8 | 175 |
| expr_351 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x565, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5996f8 | 176 |
| expr_353 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0x565, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5996f8 | 177 |
| expr_355 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x565, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5996f8 | 178 |
| expr_357 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x565, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5996f8 | 179 |
| expr_359 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x565, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5996f8 | 180 |
| expr_361 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x565, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5996f8 | 181 |
| expr_363 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x565, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5996f8 | 182 |
| expr_365 | ExprNode | (unique, 0x100002bd, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5996fc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x5996fc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x5996fc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x5996fc | 186 |
| expr_373 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5996fc | 187 |
| expr_375 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x5996fc | 188 |
| expr_377 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x5996fc | 189 |
| expr_379 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x5996fc | 190 |
| expr_381 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5996fc | 191 |
| expr_383 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5996fc | 192 |
| expr_385 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | — | — |
| stmt_386 | StmtNode | call | 0x59970c | 193 |
| expr_387 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x10000315, 8), (const, 0x... | — | — |
| stmt_388 | StmtNode | assignment | 0x59970c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x14d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x59970c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x14d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x59970c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x14d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x59970c | 197 |
| expr_395 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x14d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x59970c | 198 |
| expr_397 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0x14d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x59970c | 199 |
| expr_399 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x14d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x59970c | 200 |
| expr_401 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x14d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x59970c | 201 |
| expr_403 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x14d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x59970c | 202 |
| expr_405 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x14d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x59970c | 203 |
| expr_407 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x14d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x59970c | 204 |
| expr_409 | ExprNode | (unique, 0x10000315, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x59970c | 205 |
| expr_411 | ExprNode | (unique, 0x10000455, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x599714 | 206 |
| expr_413 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_414 | StmtNode | branch | 0x599714 | 207 |
| expr_415 | ExprNode | None (ram, 0x5997b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_416 | StmtNode | call | 0x599728 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100002c5, 8), (const, 0x... | — | — |
| stmt_418 | StmtNode | assignment | 0x599728 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x159, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x599728 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x159, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x599728 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x159, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x599728 | 212 |
| expr_425 | ExprNode | (ram, 0x9853d0, 4) (ram, 0x9853d0, 4), (const, 0x159, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x599728 | 213 |
| expr_427 | ExprNode | (ram, 0x9853d4, 2) (ram, 0x9853d4, 2), (const, 0x159, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x599728 | 214 |
| expr_429 | ExprNode | (ram, 0xcb64e8, 2) (ram, 0xcb64e8, 2), (const, 0x159, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x599728 | 215 |
| expr_431 | ExprNode | (ram, 0xcb65b0, 2) (ram, 0xcb65b0, 2), (const, 0x159, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x599728 | 216 |
| expr_433 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x159, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x599728 | 217 |
| expr_435 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x159, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x599728 | 218 |
| expr_437 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x159, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x599728 | 219 |
| expr_439 | ExprNode | (unique, 0x100002c5, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x599730 | 220 |
| expr_441 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_442 | StmtNode | branch | 0x599730 | 221 |
| expr_443 | ExprNode | None (ram, 0x59979c, 1), (unique, 0x31500, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x599750 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_446 | StmtNode | call | 0x59977c | 223 |
| expr_447 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x1e,... | — | — |
| stmt_448 | StmtNode | assignment | 0x59977c | 224 |
| expr_449 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3ed893753f67ef9e, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x59977c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x19c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x599524 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x59952c | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 2 | 0x59952c | if ((unique, 0x31300, 1)) goto (ram, 0x5997b0, 1) |  | (ram, 0x5997b0, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x599540 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x100002ed, 8), (const, 0x3, 2), (unique, 0x10000409, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x100002ed, 8), (const, 0x3, 2), (uniq... | inferred |
| 4 | 0x599540 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x36, 4) | inferred |
| 5 | 0x599540 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x36, 4) | inferred |
| 6 | 0x599540 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x36, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x36, 4) | inferred |
| 7 | 0x599540 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x36, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x36, 4) | inferred |
| 8 | 0x599540 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x36, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x36, 4) | inferred |
| 9 | 0x599540 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x36, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x36, 4) | inferred |
| 10 | 0x599540 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x36, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x36, 4) | inferred |
| 11 | 0x599540 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x36, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x36, 4) | inferred |
| 12 | 0x599540 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x36, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x36, 4) | inferred |
| 13 | 0x599540 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x36, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x36, 4) | inferred |
| 14 | 0x599540 | (unique, 0x100002ed, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002ed, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 15 | 0x599540 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x599548 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 17 | 0x599548 | if ((unique, 0x31300, 1)) goto (ram, 0x599648, 1) |  | (ram, 0x599648, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x59955c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100002a5, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100002a5, 8), (const, 0x3b, 2), (con... | inferred |
| 19 | 0x59955c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x42, 4) | inferred |
| 20 | 0x59955c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x42, 4) | inferred |
| 21 | 0x59955c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x42, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x42, 4) | inferred |
| 22 | 0x59955c | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x42, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x42, 4) | inferred |
| 23 | 0x59955c | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x42, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x42, 4) | inferred |
| 24 | 0x59955c | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x42, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x42, 4) | inferred |
| 25 | 0x59955c | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x42, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x42, 4) | inferred |
| 26 | 0x59955c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x42, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x42, 4) | inferred |
| 27 | 0x59955c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x42, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x42, 4) | inferred |
| 28 | 0x59955c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x42, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x42, 4) | inferred |
| 29 | 0x59955c | (unique, 0x100002a5, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002a5, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 30 | 0x599564 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 31 | 0x599564 | if ((unique, 0x31500, 1)) goto (ram, 0x599634, 1) |  | (ram, 0x599634, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x599584 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 33 | 0x5995bc | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x0, 2), (unique, 0x10000411, 8), (unique, 0x10000419, 12), (const, 0xc2480000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1005, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 34 | 0x5995bc | (VARIABLE, 0x0, 12) = int_zext((const, 0x3ed89375bf67ef9e, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3ed89375bf67ef9e, 8) | inferred |
| 35 | 0x5995bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8e, 4) | inferred |
| 36 | 0x5995bc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x8e, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x8e, 4) | inferred |
| 37 | 0x5995bc | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x8e, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x8e, 4) | inferred |
| 38 | 0x5995bc | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x8e, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x8e, 4) | inferred |
| 39 | 0x5995bc | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x8e, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x8e, 4) | inferred |
| 40 | 0x5995bc | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x8e, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x8e, 4) | inferred |
| 41 | 0x5995bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8e, 4) | inferred |
| 42 | 0x5995bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8e, 4) | inferred |
| 43 | 0x5995bc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x8e, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x8e, 4) | inferred |
| 44 | 0x5995bc | (unique, 0x10000411, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000411, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 45 | 0x5995bc | (unique, 0x10000419, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000419, 12) | (VARIABLE, 0x0, 12) | inferred |
| 46 | 0x5995c4 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x3, 4) | inferred |
| 47 | 0x5995d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 48 | 0x5995d8 | (ram, 0x32f950, 8)((unique, 0x100002f5, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100002f5, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x5995d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa0, 4) | inferred |
| 50 | 0x5995d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa0, 4) | inferred |
| 51 | 0x5995d8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xa0, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xa0, 4) | inferred |
| 52 | 0x5995d8 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0xa0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0xa0, 4) | inferred |
| 53 | 0x5995d8 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0xa0, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0xa0, 4) | inferred |
| 54 | 0x5995d8 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0xa0, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0xa0, 4) | inferred |
| 55 | 0x5995d8 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0xa0, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0xa0, 4) | inferred |
| 56 | 0x5995d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa0, 4) | inferred |
| 57 | 0x5995d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa0, 4) | inferred |
| 58 | 0x5995d8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xa0, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xa0, 4) | inferred |
| 59 | 0x5995d8 | (unique, 0x100002f5, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002f5, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 60 | 0x5995e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 61 | 0x59961c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x0, 2), (unique, 0x10000425, 8), (unique, 0x1000042d, 12), (const, 0xc2480000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1025, 2), (const, 0x0, 4), (const, 0x32, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 62 | 0x59961c | (VARIABLE, 0x0, 12) = int_zext((const, 0x3ed893753f67ef9e, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3ed893753f67ef9e, 8) | inferred |
| 63 | 0x59961c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd4, 4) | inferred |
| 64 | 0x59961c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd4, 4) | inferred |
| 65 | 0x59961c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xd4, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xd4, 4) | inferred |
| 66 | 0x59961c | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0xd4, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0xd4, 4) | inferred |
| 67 | 0x59961c | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0xd4, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0xd4, 4) | inferred |
| 68 | 0x59961c | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0xd4, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0xd4, 4) | inferred |
| 69 | 0x59961c | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0xd4, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0xd4, 4) | inferred |
| 70 | 0x59961c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd4, 4) | inferred |
| 71 | 0x59961c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd4, 4) | inferred |
| 72 | 0x59961c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xd4, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xd4, 4) | inferred |
| 73 | 0x59961c | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x59961c | (unique, 0x1000042d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000042d, 12) | (VARIABLE, 0x0, 12) | inferred |
| 75 | 0x599620 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 76 | 0x599628 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x3, 4) | inferred |
| 77 | 0x59962c | (ram, 0x32f950, 8)((unique, 0x100002fd, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100002fd, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x59962c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe0, 4) | inferred |
| 79 | 0x59962c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe0, 4) | inferred |
| 80 | 0x59962c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xe0, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xe0, 4) | inferred |
| 81 | 0x59962c | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0xe0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0xe0, 4) | inferred |
| 82 | 0x59962c | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0xe0, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0xe0, 4) | inferred |
| 83 | 0x59962c | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0xe0, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0xe0, 4) | inferred |
| 84 | 0x59962c | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0xe0, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0xe0, 4) | inferred |
| 85 | 0x59962c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe0, 4) | inferred |
| 86 | 0x59962c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe0, 4) | inferred |
| 87 | 0x59962c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xe0, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xe0, 4) | inferred |
| 88 | 0x59962c | (unique, 0x100002fd, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002fd, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 89 | 0x599630 | branch((ram, 0x599648, 1)) |  | (ram, 0x599648, 1) | inferred |
| 90 | 0x599644 | (ram, 0x31a280, 8)((unique, 0x100002ad, 8), (const, 0x3b, 2), (const, 0x0, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100002ad, 8), (const, 0x3b, 2), (con... | inferred |
| 91 | 0x599644 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x56d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x56d, 4) | inferred |
| 92 | 0x599644 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x56d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x56d, 4) | inferred |
| 93 | 0x599644 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x56d, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x56d, 4) | inferred |
| 94 | 0x599644 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x56d, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x56d, 4) | inferred |
| 95 | 0x599644 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x56d, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x56d, 4) | inferred |
| 96 | 0x599644 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x56d, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x56d, 4) | inferred |
| 97 | 0x599644 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x56d, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x56d, 4) | inferred |
| 98 | 0x599644 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x56d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x56d, 4) | inferred |
| 99 | 0x599644 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x56d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x56d, 4) | inferred |
| 100 | 0x599644 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x56d, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x56d, 4) | inferred |
| 101 | 0x599644 | (unique, 0x100002ad, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002ad, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 102 | 0x599648 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 103 | 0x599648 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 104 | 0x599648 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 105 | 0x599648 | (ram, 0x9853d0, 4) = phi((ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4) | inferred |
| 106 | 0x599648 | (ram, 0x9853d4, 2) = phi((ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2) | inferred |
| 107 | 0x599648 | (ram, 0xcb64e8, 2) = phi((ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2) | inferred |
| 108 | 0x599648 | (ram, 0xcb65b0, 2) = phi((ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2) | inferred |
| 109 | 0x599648 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 110 | 0x599648 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 111 | 0x599648 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 112 | 0x599658 | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000305, 8), (const, 0x4, 2), (unique, 0x10000439, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000305, 8), (const, 0x4, 2), (uniq... | inferred |
| 113 | 0x599658 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe8, 4) | inferred |
| 114 | 0x599658 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe8, 4) | inferred |
| 115 | 0x599658 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xe8, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xe8, 4) | inferred |
| 116 | 0x599658 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0xe8, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0xe8, 4) | inferred |
| 117 | 0x599658 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0xe8, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0xe8, 4) | inferred |
| 118 | 0x599658 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0xe8, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0xe8, 4) | inferred |
| 119 | 0x599658 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0xe8, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0xe8, 4) | inferred |
| 120 | 0x599658 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe8, 4) | inferred |
| 121 | 0x599658 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe8, 4) | inferred |
| 122 | 0x599658 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xe8, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xe8, 4) | inferred |
| 123 | 0x599658 | (unique, 0x10000305, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000305, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 124 | 0x599658 | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 125 | 0x599660 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 126 | 0x599660 | if ((unique, 0x31300, 1)) goto (ram, 0x5996fc, 1) |  | (ram, 0x5996fc, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x599674 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100002b5, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100002b5, 8), (const, 0x3b, 2), (con... | inferred |
| 128 | 0x599674 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xf4, 4) | inferred |
| 129 | 0x599674 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xf4, 4) | inferred |
| 130 | 0x599674 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xf4, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xf4, 4) | inferred |
| 131 | 0x599674 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0xf4, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0xf4, 4) | inferred |
| 132 | 0x599674 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0xf4, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0xf4, 4) | inferred |
| 133 | 0x599674 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0xf4, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0xf4, 4) | inferred |
| 134 | 0x599674 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0xf4, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0xf4, 4) | inferred |
| 135 | 0x599674 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xf4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xf4, 4) | inferred |
| 136 | 0x599674 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf4, 4) | inferred |
| 137 | 0x599674 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xf4, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xf4, 4) | inferred |
| 138 | 0x599674 | (unique, 0x100002b5, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002b5, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 139 | 0x59967c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 140 | 0x59967c | if ((unique, 0x31500, 1)) goto (ram, 0x5996e8, 1) |  | (ram, 0x5996e8, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x59969c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 142 | 0x5996c8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x1d, 2), (unique, 0x10000441, 8), (unique, 0x10000449, 12), (const, 0xc2480000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1005, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 143 | 0x5996c8 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3ed89375bf67ef9e, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3ed89375bf67ef9e, 8) | inferred |
| 144 | 0x5996c8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x136, 4) | inferred |
| 145 | 0x5996c8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x136, 4) | inferred |
| 146 | 0x5996c8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x136, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x136, 4) | inferred |
| 147 | 0x5996c8 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x136, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x136, 4) | inferred |
| 148 | 0x5996c8 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x136, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x136, 4) | inferred |
| 149 | 0x5996c8 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x136, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x136, 4) | inferred |
| 150 | 0x5996c8 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x136, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x136, 4) | inferred |
| 151 | 0x5996c8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x136, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x136, 4) | inferred |
| 152 | 0x5996c8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x136, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x136, 4) | inferred |
| 153 | 0x5996c8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x136, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x136, 4) | inferred |
| 154 | 0x5996c8 | (unique, 0x10000441, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000441, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 155 | 0x5996c8 | (unique, 0x10000449, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000449, 12) | (VARIABLE, 0x0, 12) | inferred |
| 156 | 0x5996d0 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x4, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x4, 4) | inferred |
| 157 | 0x5996dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 158 | 0x5996e0 | (ram, 0x32f950, 8)((unique, 0x1000030d, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000030d, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x5996e0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x145, 4) | inferred |
| 160 | 0x5996e0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x145, 4) | inferred |
| 161 | 0x5996e0 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x145, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x145, 4) | inferred |
| 162 | 0x5996e0 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x145, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x145, 4) | inferred |
| 163 | 0x5996e0 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x145, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x145, 4) | inferred |
| 164 | 0x5996e0 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x145, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x145, 4) | inferred |
| 165 | 0x5996e0 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x145, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x145, 4) | inferred |
| 166 | 0x5996e0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x145, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x145, 4) | inferred |
| 167 | 0x5996e0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x145, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x145, 4) | inferred |
| 168 | 0x5996e0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x145, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x145, 4) | inferred |
| 169 | 0x5996e0 | (unique, 0x1000030d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000030d, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 170 | 0x5996e4 | branch((ram, 0x5996fc, 1)) |  | (ram, 0x5996fc, 1) | inferred |
| 171 | 0x5996f8 | (ram, 0x31a280, 8)((unique, 0x100002bd, 8), (const, 0x3b, 2), (const, 0x0, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100002bd, 8), (const, 0x3b, 2), (con... | inferred |
| 172 | 0x5996f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x565, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x565, 4) | inferred |
| 173 | 0x5996f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x565, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x565, 4) | inferred |
| 174 | 0x5996f8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x565, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x565, 4) | inferred |
| 175 | 0x5996f8 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x565, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x565, 4) | inferred |
| 176 | 0x5996f8 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x565, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x565, 4) | inferred |
| 177 | 0x5996f8 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x565, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x565, 4) | inferred |
| 178 | 0x5996f8 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x565, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x565, 4) | inferred |
| 179 | 0x5996f8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x565, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x565, 4) | inferred |
| 180 | 0x5996f8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x565, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x565, 4) | inferred |
| 181 | 0x5996f8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x565, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x565, 4) | inferred |
| 182 | 0x5996f8 | (unique, 0x100002bd, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002bd, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 183 | 0x5996fc | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 184 | 0x5996fc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 185 | 0x5996fc | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 186 | 0x5996fc | (ram, 0x9853d0, 4) = phi((ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4) | inferred |
| 187 | 0x5996fc | (ram, 0x9853d4, 2) = phi((ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2) | inferred |
| 188 | 0x5996fc | (ram, 0xcb64e8, 2) = phi((ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2) | inferred |
| 189 | 0x5996fc | (ram, 0xcb65b0, 2) = phi((ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2) | inferred |
| 190 | 0x5996fc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 191 | 0x5996fc | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 192 | 0x5996fc | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 193 | 0x59970c | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x10000315, 8), (const, 0x5, 2), (unique, 0x10000455, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x10000315, 8), (const, 0x5, 2), (uniq... | inferred |
| 194 | 0x59970c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x14d, 4) | inferred |
| 195 | 0x59970c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x14d, 4) | inferred |
| 196 | 0x59970c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x14d, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x14d, 4) | inferred |
| 197 | 0x59970c | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x14d, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x14d, 4) | inferred |
| 198 | 0x59970c | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x14d, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x14d, 4) | inferred |
| 199 | 0x59970c | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x14d, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x14d, 4) | inferred |
| 200 | 0x59970c | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x14d, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x14d, 4) | inferred |
| 201 | 0x59970c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x14d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x14d, 4) | inferred |
| 202 | 0x59970c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x14d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x14d, 4) | inferred |
| 203 | 0x59970c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x14d, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x14d, 4) | inferred |
| 204 | 0x59970c | (unique, 0x10000315, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000315, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 205 | 0x59970c | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 206 | 0x599714 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 207 | 0x599714 | if ((unique, 0x31300, 1)) goto (ram, 0x5997b0, 1) |  | (ram, 0x5997b0, 1), (unique, 0x31300, 1) | inferred |
| 208 | 0x599728 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100002c5, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100002c5, 8), (const, 0x3b, 2), (con... | inferred |
| 209 | 0x599728 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x159, 4) | inferred |
| 210 | 0x599728 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x159, 4) | inferred |
| 211 | 0x599728 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x159, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x159, 4) | inferred |
| 212 | 0x599728 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x159, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x159, 4) | inferred |
| 213 | 0x599728 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x159, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x159, 4) | inferred |
| 214 | 0x599728 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x159, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x159, 4) | inferred |
| 215 | 0x599728 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x159, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x159, 4) | inferred |
| 216 | 0x599728 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x159, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x159, 4) | inferred |
| 217 | 0x599728 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x159, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x159, 4) | inferred |
| 218 | 0x599728 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x159, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x159, 4) | inferred |
| 219 | 0x599728 | (unique, 0x100002c5, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002c5, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 220 | 0x599730 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 221 | 0x599730 | if ((unique, 0x31500, 1)) goto (ram, 0x59979c, 1) |  | (ram, 0x59979c, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x599750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 223 | 0x59977c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x1e, 2), (unique, 0x1000045d, 8), (unique, 0x10000465, 12), (const, 0xc2480000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1025, 2), (const, 0x0, 4), (const, 0x32, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 224 | 0x59977c | (VARIABLE, 0x0, 12) = int_zext((const, 0x3ed893753f67ef9e, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3ed893753f67ef9e, 8) | inferred |
| 225 | 0x59977c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x19c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x19c, 4) | inferred |
| 226 | 0x59977c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x19c, 4) | inferred |
| 227 | 0x59977c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x19c, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x19c, 4) | inferred |
| 228 | 0x59977c | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x19c, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x19c, 4) | inferred |
| 229 | 0x59977c | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x19c, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x19c, 4) | inferred |
| 230 | 0x59977c | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x19c, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x19c, 4) | inferred |
| 231 | 0x59977c | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x19c, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x19c, 4) | inferred |
| 232 | 0x59977c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x19c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x19c, 4) | inferred |
| 233 | 0x59977c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x19c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x19c, 4) | inferred |
| 234 | 0x59977c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x19c, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x19c, 4) | inferred |
| 235 | 0x59977c | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 236 | 0x59977c | (unique, 0x10000465, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000465, 12) | (VARIABLE, 0x0, 12) | inferred |
| 237 | 0x599784 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x5, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x5, 4) | inferred |
| 238 | 0x599790 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 239 | 0x599794 | (ram, 0x32f950, 8)((unique, 0x1000031d, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000031d, 8), (unique, 0x23700, 8) | inferred |
| 240 | 0x599794 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ab, 4) | inferred |
| 241 | 0x599794 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ab, 4) | inferred |
| 242 | 0x599794 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x1ab, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x1ab, 4) | inferred |
| 243 | 0x599794 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x1ab, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x1ab, 4) | inferred |
| 244 | 0x599794 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x1ab, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x1ab, 4) | inferred |
| 245 | 0x599794 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x1ab, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x1ab, 4) | inferred |
| 246 | 0x599794 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x1ab, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x1ab, 4) | inferred |
| 247 | 0x599794 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ab, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ab, 4) | inferred |
| 248 | 0x599794 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ab, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ab, 4) | inferred |
| 249 | 0x599794 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1ab, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1ab, 4) | inferred |
| 250 | 0x599794 | (unique, 0x1000031d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000031d, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 251 | 0x599798 | branch((ram, 0x5997b0, 1)) |  | (ram, 0x5997b0, 1) | inferred |
| 252 | 0x5997ac | (ram, 0x31a280, 8)((unique, 0x100002cd, 8), (const, 0x3b, 2), (const, 0x0, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100002cd, 8), (const, 0x3b, 2), (con... | inferred |
| 253 | 0x5997ac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x55d, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x55d, 4) | inferred |
| 254 | 0x5997ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x55d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x55d, 4) | inferred |
| 255 | 0x5997ac | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x55d, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x55d, 4) | inferred |
| 256 | 0x5997ac | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x55d, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x55d, 4) | inferred |
| 257 | 0x5997ac | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x55d, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x55d, 4) | inferred |
| 258 | 0x5997ac | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x55d, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x55d, 4) | inferred |
| 259 | 0x5997ac | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x55d, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x55d, 4) | inferred |
| 260 | 0x5997ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x55d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x55d, 4) | inferred |
| 261 | 0x5997ac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x55d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x55d, 4) | inferred |
| 262 | 0x5997ac | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x55d, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x55d, 4) | inferred |
| 263 | 0x5997ac | (unique, 0x100002cd, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100002cd, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 264 | 0x5997b0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 265 | 0x5997b0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 266 | 0x5997b0 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 267 | 0x5997b0 | (ram, 0x9853d0, 4) = phi((ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0... | inferred |
| 268 | 0x5997b0 | (ram, 0x9853d4, 2) = phi((ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0... | inferred |
| 269 | 0x5997b0 | (ram, 0xcb64e8, 2) = phi((ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0... | inferred |
| 270 | 0x5997b0 | (ram, 0xcb65b0, 2) = phi((ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0... | inferred |
| 271 | 0x5997b0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 272 | 0x5997b0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 273 | 0x5997b0 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 274 | 0x5997bc | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 275 | 0x5997c8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (ram, 0xe21720, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xe21720, 4) | inferred |
| 276 | 0x5997c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x599844, 1) |  | (ram, 0x599844, 1), (unique, 0x2b00, 1) | inferred |
| 277 | 0x5997cc | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 278 | 0x5997cc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1ce, 4) | inferred |
| 279 | 0x5997cc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ce, 4) | inferred |
| 280 | 0x5997cc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x1ce, 4) | inferred |
| 281 | 0x5997cc | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x1ce, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x1ce, 4) | inferred |
| 282 | 0x5997cc | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x1ce, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x1ce, 4) | inferred |
| 283 | 0x5997cc | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x1ce, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x1ce, 4) | inferred |
| 284 | 0x5997cc | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x1ce, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x1ce, 4) | inferred |
| 285 | 0x5997cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1ce, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1ce, 4) | inferred |
| 286 | 0x5997cc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ce, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ce, 4) | inferred |
| 287 | 0x5997cc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1ce, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1ce, 4) | inferred |
| 288 | 0x5997d0 | if ((unique, 0x1000027b, 1)) goto (ram, 0x599844, 1) |  | (ram, 0x599844, 1), (unique, 0x1000027b, 1) | inferred |
| 289 | 0x5997d0 | (unique, 0x1000027b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000027b, 1) | (register, 0x4000, 1) | inferred |
| 290 | 0x5997d4 | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 291 | 0x5997d4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1d5, 4) | inferred |
| 292 | 0x5997d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1d5, 4) | inferred |
| 293 | 0x5997d4 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x1d5, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x1d5, 4) | inferred |
| 294 | 0x5997d4 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x1d5, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x1d5, 4) | inferred |
| 295 | 0x5997d4 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x1d5, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x1d5, 4) | inferred |
| 296 | 0x5997d4 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x1d5, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x1d5, 4) | inferred |
| 297 | 0x5997d4 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x1d5, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x1d5, 4) | inferred |
| 298 | 0x5997d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1d5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1d5, 4) | inferred |
| 299 | 0x5997d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1d5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1d5, 4) | inferred |
| 300 | 0x5997d4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1d5, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1d5, 4) | inferred |
| 301 | 0x5997d8 | if ((unique, 0x1000027c, 1)) goto (ram, 0x599844, 1) |  | (ram, 0x599844, 1), (unique, 0x1000027c, 1) | inferred |
| 302 | 0x5997d8 | (unique, 0x1000027c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000027c, 1) | (register, 0x4000, 1) | inferred |
| 303 | 0x5997e0 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 304 | 0x5997e0 | if ((unique, 0x31300, 1)) goto (ram, 0x599844, 1) |  | (ram, 0x599844, 1), (unique, 0x31300, 1) | inferred |
| 305 | 0x599820 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x8f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x8f, 8), (const, 0x1, 8) | inferred |
| 306 | 0x599820 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 307 | 0x599824 | (register, 0x5020, 4) = float_add((ram, 0xe21720, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5020, 4) | (ram, 0xe21720, 4), (const, 0xbe4ccccd, 4) | inferred |
| 308 | 0x59982c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 309 | 0x59982c | if ((unique, 0x177b00, 1)) goto (ram, 0x599830, 1) |  | (ram, 0x599830, 1), (unique, 0x177b00, 1) | inferred |
| 310 | 0x59982c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 311 | 0x599830 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | inferred |
| 312 | 0x599830 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 313 | 0x599834 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 314 | 0x599834 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 315 | 0x599838 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 316 | 0x599838 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x23c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x23c, 4) | inferred |
| 317 | 0x599838 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x23c, 4) | inferred |
| 318 | 0x599838 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x23c, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x23c, 4) | inferred |
| 319 | 0x599838 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x23c, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x23c, 4) | inferred |
| 320 | 0x599838 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x23c, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x23c, 4) | inferred |
| 321 | 0x599838 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x23c, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x23c, 4) | inferred |
| 322 | 0x599838 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x23c, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x23c, 4) | inferred |
| 323 | 0x599838 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x23c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x23c, 4) | inferred |
| 324 | 0x599838 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x23c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x23c, 4) | inferred |
| 325 | 0x599838 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x23c, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x23c, 4) | inferred |
| 326 | 0x599840 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 327 | 0x599840 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 328 | 0x599844 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 329 | 0x599844 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 330 | 0x599844 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 331 | 0x599844 | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (st... | inferred |
| 332 | 0x599844 | (ram, 0x9853d0, 4) = phi((ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0x9853d0, 4), (ram, 0... | inferred |
| 333 | 0x599844 | (ram, 0x9853d4, 2) = phi((ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0x9853d4, 2), (ram, 0... | inferred |
| 334 | 0x599844 | (ram, 0xcb64e8, 2) = phi((ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2), (ram, 0... | inferred |
| 335 | 0x599844 | (ram, 0xcb65b0, 2) = phi((ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2), (ram, 0... | inferred |
| 336 | 0x599844 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 337 | 0x599844 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 338 | 0x599844 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 339 | 0x599850 | (register, 0x100, 1) = float_lessequal((ram, 0x9853d0, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (ram, 0x9853d0, 4), (register, 0x5100, 4) | inferred |
| 340 | 0x599854 | if ((register, 0x100, 1)) goto (ram, 0x599868, 1) |  | (ram, 0x599868, 1), (register, 0x100, 1) | inferred |
| 341 | 0x59985c | (register, 0x5000, 4) = float_add((ram, 0x9853d0, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (ram, 0x9853d0, 4), (const, 0xbf000000, 4) | inferred |
| 342 | 0x599860 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 343 | 0x599860 | if ((unique, 0x177b00, 1)) goto (ram, 0x599864, 1) |  | (ram, 0x599864, 1), (unique, 0x177b00, 1) | inferred |
| 344 | 0x599860 | (unique, 0x100003f5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003f5, 4) | (register, 0x5000, 4) | inferred |
| 345 | 0x599860 | (unique, 0x100003f9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100003f9, 4) | (register, 0x5100, 4) | inferred |
| 346 | 0x599868 | (unique, 0x2b00, 1) = float_less((ram, 0x9853d0, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (ram, 0x9853d0, 4), (register, 0x5100, 4) | inferred |
| 347 | 0x599868 | if ((unique, 0x2b00, 1)) goto (ram, 0x59987c, 1) |  | (ram, 0x59987c, 1), (unique, 0x2b00, 1) | inferred |
| 348 | 0x599868 | (unique, 0x100003ed, 4) = copy((ram, 0x9853d0, 4)) | (unique, 0x100003ed, 4) | (ram, 0x9853d0, 4) | inferred |
| 349 | 0x599870 | (register, 0x5000, 4) = float_add((ram, 0x9853d0, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (ram, 0x9853d0, 4), (const, 0x3f000000, 4) | inferred |
| 350 | 0x599874 | (unique, 0x10000471, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x10000471, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 351 | 0x599874 | (unique, 0x100003f1, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003f1, 4) | (register, 0x5060, 4) | inferred |
| 352 | 0x599874 | (register, 0x5060, 4) = cast((unique, 0x10000471, 4)) | (register, 0x5060, 4) | (unique, 0x10000471, 4) | inferred |
| 353 | 0x59987c | (ram, 0x9853d0, 4) = phi((unique, 0x100003ed, 4), (unique, 0x100003f1, 4), (unique, 0x100003f5, 4), (unique, 0x100003f9, 4)) | (ram, 0x9853d0, 4) | (unique, 0x100003ed, 4), (unique, 0x100003f1, 4), (unique, 0x100003... | inferred |
| 354 | 0x599880 | (register, 0x101, 1) = float_equal((register, 0x5100, 4), (const, 0xc2c80000, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (const, 0xc2c80000, 4) | inferred |
| 355 | 0x599884 | if ((register, 0x101, 1)) goto (ram, 0x5998dc, 1) |  | (ram, 0x5998dc, 1), (register, 0x101, 1) | inferred |
| 356 | 0x599894 | (unique, 0x2800, 1) = float_lessequal((ram, 0x9853d0, 4), (const, 0xc2480000, 4)) | (unique, 0x2800, 1) | (ram, 0x9853d0, 4), (const, 0xc2480000, 4) | inferred |
| 357 | 0x599894 | if ((unique, 0x2800, 1)) goto (ram, 0x5998dc, 1) |  | (ram, 0x5998dc, 1), (unique, 0x2800, 1) | inferred |
| 358 | 0x5998a4 | (ram, 0x9853d0, 4) = copy((const, 0xc2c80000, 4)) | (ram, 0x9853d0, 4) | (const, 0xc2c80000, 4) | inferred |
| 359 | 0x5998ac | (unique, 0x31500, 1) = int_notequal((ram, 0xcb64e8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcb64e8, 2), (const, 0x0, 2) | inferred |
| 360 | 0x5998ac | if ((unique, 0x31500, 1)) goto (ram, 0x5998bc, 1) |  | (ram, 0x5998bc, 1), (unique, 0x31500, 1) | inferred |
| 361 | 0x5998b8 | (ram, 0x3272b0, 8)((unique, 0x10000335, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x10000335, 8) | inferred |
| 362 | 0x5998b8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2ae, 4) | inferred |
| 363 | 0x5998b8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2ae, 4) | inferred |
| 364 | 0x5998b8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x2ae, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x2ae, 4) | inferred |
| 365 | 0x5998b8 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x2ae, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x2ae, 4) | inferred |
| 366 | 0x5998b8 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x2ae, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x2ae, 4) | inferred |
| 367 | 0x5998b8 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x2ae, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x2ae, 4) | inferred |
| 368 | 0x5998b8 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x2ae, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x2ae, 4) | inferred |
| 369 | 0x5998b8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2ae, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2ae, 4) | inferred |
| 370 | 0x5998b8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ae, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ae, 4) | inferred |
| 371 | 0x5998b8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2ae, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2ae, 4) | inferred |
| 372 | 0x5998b8 | (unique, 0x10000335, 8) = ptrsub((const, 0x0, 8), (const, 0xcb6448, 8)) | (unique, 0x10000335, 8) | (const, 0x0, 8), (const, 0xcb6448, 8) | inferred |
| 373 | 0x5998bc | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 374 | 0x5998bc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 375 | 0x5998bc | (stack, 0xffffffffffffff92, 2) = phi((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2) | inferred |
| 376 | 0x5998bc | (ram, 0x9853d0, 4) = phi((ram, 0x9853d0, 4), (ram, 0x9853d0, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (ram, 0x9853d0, 4) | inferred |
| 377 | 0x5998bc | (ram, 0x9853d4, 2) = phi((ram, 0x9853d4, 2), (ram, 0x9853d4, 2)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (ram, 0x9853d4, 2) | inferred |
| 378 | 0x5998bc | (ram, 0xcb64e8, 2) = phi((ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (ram, 0xcb64e8, 2) | inferred |
| 379 | 0x5998bc | (ram, 0xcb65b0, 2) = phi((ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (ram, 0xcb65b0, 2) | inferred |
| 380 | 0x5998bc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 381 | 0x5998bc | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 382 | 0x5998bc | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 383 | 0x5998c8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcb65b0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcb65b0, 2), (const, 0x0, 2) | inferred |
| 384 | 0x5998c8 | if ((unique, 0x31500, 1)) goto (ram, 0x599bf8, 1) |  | (ram, 0x599bf8, 1), (unique, 0x31500, 1) | inferred |
| 385 | 0x5998c8 | (unique, 0x100003fd, 2) = copy((ram, 0x9853d4, 2)) | (unique, 0x100003fd, 2) | (ram, 0x9853d4, 2) | inferred |
| 386 | 0x5998d4 | (ram, 0x3272b0, 8)((unique, 0x1000035d, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x1000035d, 8) | inferred |
| 387 | 0x5998d4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2bb, 4) | inferred |
| 388 | 0x5998d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2bb, 4) | inferred |
| 389 | 0x5998d4 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x2bb, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x2bb, 4) | inferred |
| 390 | 0x5998d4 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x2bb, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x2bb, 4) | inferred |
| 391 | 0x5998d4 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x2bb, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x2bb, 4) | inferred |
| 392 | 0x5998d4 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x2bb, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x2bb, 4) | inferred |
| 393 | 0x5998d4 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x2bb, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x2bb, 4) | inferred |
| 394 | 0x5998d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2bb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2bb, 4) | inferred |
| 395 | 0x5998d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2bb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2bb, 4) | inferred |
| 396 | 0x5998d4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2bb, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2bb, 4) | inferred |
| 397 | 0x5998d4 | (unique, 0x1000035d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb6510, 8)) | (unique, 0x1000035d, 8) | (const, 0x0, 8), (const, 0xcb6510, 8) | inferred |
| 398 | 0x5998d8 | branch((ram, 0x599bf8, 1)) |  | (ram, 0x599bf8, 1) | inferred |
| 399 | 0x5998d8 | (unique, 0x100003ff, 2) = copy((ram, 0x9853d4, 2)) | (unique, 0x100003ff, 2) | (ram, 0x9853d4, 2) | inferred |
| 400 | 0x5998ec | (unique, 0x31500, 1) = int_equal((ram, 0xcb64e8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcb64e8, 2), (const, 0x0, 2) | inferred |
| 401 | 0x5998ec | if ((unique, 0x31500, 1)) goto (ram, 0x5999e0, 1) |  | (ram, 0x5999e0, 1), (unique, 0x31500, 1) | inferred |
| 402 | 0x599918 | (ram, 0x328c50, 8)((unique, 0x1000033d, 8), (unique, 0x10000489, 12), (ram, 0x9853d0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x328c50, 8), (unique, 0x1000033d, 8), (unique, 0x10000489, 1... | inferred |
| 403 | 0x599918 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3ed89375bf67ef9e, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3ed89375bf67ef9e, 8) | inferred |
| 404 | 0x599918 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x31c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x31c, 4) | inferred |
| 405 | 0x599918 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x31c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x31c, 4) | inferred |
| 406 | 0x599918 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x31c, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x31c, 4) | inferred |
| 407 | 0x599918 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x31c, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x31c, 4) | inferred |
| 408 | 0x599918 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x31c, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x31c, 4) | inferred |
| 409 | 0x599918 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x31c, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x31c, 4) | inferred |
| 410 | 0x599918 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x31c, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x31c, 4) | inferred |
| 411 | 0x599918 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x31c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x31c, 4) | inferred |
| 412 | 0x599918 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x31c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x31c, 4) | inferred |
| 413 | 0x599918 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x31c, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x31c, 4) | inferred |
| 414 | 0x599918 | (unique, 0x1000033d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb6448, 8)) | (unique, 0x1000033d, 8) | (const, 0x0, 8), (const, 0xcb6448, 8) | inferred |
| 415 | 0x599918 | (unique, 0x10000489, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000489, 12) | (VARIABLE, 0x0, 12) | inferred |
| 416 | 0x599920 | (register, 0x4000, 1) = (ram, 0x32e040, 8)((unique, 0x10000345, 8)) | (register, 0x4000, 1) | (ram, 0x32e040, 8), (unique, 0x10000345, 8) | inferred |
| 417 | 0x599920 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x31f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x31f, 4) | inferred |
| 418 | 0x599920 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x31f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x31f, 4) | inferred |
| 419 | 0x599920 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x31f, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x31f, 4) | inferred |
| 420 | 0x599920 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x31f, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x31f, 4) | inferred |
| 421 | 0x599920 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x31f, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x31f, 4) | inferred |
| 422 | 0x599920 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x31f, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x31f, 4) | inferred |
| 423 | 0x599920 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x31f, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x31f, 4) | inferred |
| 424 | 0x599920 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x31f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x31f, 4) | inferred |
| 425 | 0x599920 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x31f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x31f, 4) | inferred |
| 426 | 0x599920 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x31f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x31f, 4) | inferred |
| 427 | 0x599920 | (unique, 0x10000345, 8) = ptrsub((const, 0x0, 8), (const, 0xcb6448, 8)) | (unique, 0x10000345, 8) | (const, 0x0, 8), (const, 0xcb6448, 8) | inferred |
| 428 | 0x599928 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 429 | 0x599928 | if ((unique, 0x31500, 1)) goto (ram, 0x599a5c, 1) |  | (ram, 0x599a5c, 1), (unique, 0x31500, 1) | inferred |
| 430 | 0x599928 | (unique, 0x10000405, 2) = copy((ram, 0x9853d4, 2)) | (unique, 0x10000405, 2) | (ram, 0x9853d4, 2) | inferred |
| 431 | 0x599944 | (register, 0x5120, 4) = float_add((ram, 0x9853d0, 4), (const, 0xc1700000, 4)) | (register, 0x5120, 4) | (ram, 0x9853d0, 4), (const, 0xc1700000, 4) | inferred |
| 432 | 0x599950 | (unique, 0x22f00, 2) = (ram, 0x9853d4, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0x9853d4, 2), (const, 0x1, 2) | exact |
| 433 | 0x599954 | (register, 0x4050, 4) = int_mult((unique, 0x1000025d, 4), (const, 0x10000, 4)) | (register, 0x4050, 4) | (unique, 0x1000025d, 4), (const, 0x10000, 4) | inferred |
| 434 | 0x599958 | (unique, 0x1000025d, 4) = int_zext((unique, 0x10000495, 2)) | (unique, 0x1000025d, 4) | (unique, 0x10000495, 2) | inferred |
| 435 | 0x599958 | (unique, 0x10000495, 2) = cast((unique, 0x22f00, 2)) | (unique, 0x10000495, 2) | (unique, 0x22f00, 2) | inferred |
| 436 | 0x59995c | (unique, 0x4100, 1) = int_sless((unique, 0x10000497, 4), (const, 0xb0001, 4)) | (unique, 0x4100, 1) | (unique, 0x10000497, 4), (const, 0xb0001, 4) | inferred |
| 437 | 0x59995c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 438 | 0x59995c | (unique, 0x3c500, 2) = (ram, 0x9853d4, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (ram, 0x9853d4, 2), (const, 0x1, 2) | exact |
| 439 | 0x59995c | (unique, 0x3c500, 2) = phi((register, 0x4048, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4048, 2), (unique, 0x3c500, 2) | inferred |
| 440 | 0x59995c | (register, 0x4048, 2) = copy((const, 0x2, 2)) | (register, 0x4048, 2) | (const, 0x2, 2) | inferred |
| 441 | 0x59995c | (unique, 0x10000497, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000497, 4) | (register, 0x4050, 4) | inferred |
| 442 | 0x599960 | (register, 0x5000, 4) = (ram, 0x329920, 8)((const, 0xc0c00000, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (ram, 0x329920, 8), (const, 0xc0c00000, 4), (const, 0x40c00000, 4) | inferred |
| 443 | 0x599960 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x35f, 4) | inferred |
| 444 | 0x599960 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x35f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x35f, 4) | inferred |
| 445 | 0x599960 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x35f, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x35f, 4) | inferred |
| 446 | 0x599960 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x35f, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x35f, 4) | inferred |
| 447 | 0x599960 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x35f, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x35f, 4) | inferred |
| 448 | 0x599960 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x35f, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x35f, 4) | inferred |
| 449 | 0x599960 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x35f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x35f, 4) | inferred |
| 450 | 0x599960 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x35f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x35f, 4) | inferred |
| 451 | 0x599960 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x35f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x35f, 4) | inferred |
| 452 | 0x599964 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 453 | 0x59996c | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 454 | 0x59996c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x36b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x36b, 4) | inferred |
| 455 | 0x59996c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x36b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x36b, 4) | inferred |
| 456 | 0x59996c | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x36b, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x36b, 4) | inferred |
| 457 | 0x59996c | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x36b, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x36b, 4) | inferred |
| 458 | 0x59996c | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x36b, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x36b, 4) | inferred |
| 459 | 0x59996c | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x36b, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x36b, 4) | inferred |
| 460 | 0x59996c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x36b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x36b, 4) | inferred |
| 461 | 0x59996c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x36b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x36b, 4) | inferred |
| 462 | 0x59996c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x36b, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x36b, 4) | inferred |
| 463 | 0x599970 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 464 | 0x599978 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 465 | 0x599980 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 466 | 0x599980 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000295, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000295, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 467 | 0x599980 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000049b, 8) | exact |
| 468 | 0x599980 | (unique, 0x10000295, 8) = ptrsub((const, 0x0, 8), (const, 0x84ecbc, 8)) | (unique, 0x10000295, 8) | (const, 0x0, 8), (const, 0x84ecbc, 8) | inferred |
| 469 | 0x599980 | (unique, 0x1000049b, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000049b, 8) | (unique, 0x1a5600, 8) | inferred |
| 470 | 0x599988 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 471 | 0x5999bc | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x6, 2), (unique, 0x3c500, 2), (unique, 0x100004a3, 8), (VARIABLE, 0x0, 12), (register, 0x5120, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x6, 2), (unique,... | inferred |
| 472 | 0x5999bc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 473 | 0x5999bc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 474 | 0x5999bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3b4, 4) | inferred |
| 475 | 0x5999bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3b4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3b4, 4) | inferred |
| 476 | 0x5999bc | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x3b4, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x3b4, 4) | inferred |
| 477 | 0x5999bc | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x3b4, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x3b4, 4) | inferred |
| 478 | 0x5999bc | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x3b4, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x3b4, 4) | inferred |
| 479 | 0x5999bc | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x3b4, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x3b4, 4) | inferred |
| 480 | 0x5999bc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3b4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3b4, 4) | inferred |
| 481 | 0x5999bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x3b4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x3b4, 4) | inferred |
| 482 | 0x5999bc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x3b4, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x3b4, 4) | inferred |
| 483 | 0x5999bc | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 484 | 0x5999bc | (register, 0x5000, 4) = copy((const, 0xbf67ef9e, 4)) | (register, 0x5000, 4) | (const, 0xbf67ef9e, 4) | inferred |
| 485 | 0x5999bc | (unique, 0x100004a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 486 | 0x5999c4 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x3, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x3, 2) | inferred |
| 487 | 0x5999d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 488 | 0x5999d4 | (ram, 0x32f950, 8)((unique, 0x10000325, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000325, 8), (unique, 0x23700, 8) | inferred |
| 489 | 0x5999d4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3c6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3c6, 4) | inferred |
| 490 | 0x5999d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3c6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3c6, 4) | inferred |
| 491 | 0x5999d4 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x3c6, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x3c6, 4) | inferred |
| 492 | 0x5999d4 | (ram, 0x9853d0, 4) = indirect((ram, 0x9853d0, 4), (const, 0x3c6, 4)) | (ram, 0x9853d0, 4) | (ram, 0x9853d0, 4), (const, 0x3c6, 4) | inferred |
| 493 | 0x5999d4 | (ram, 0x9853d4, 2) = indirect((ram, 0x9853d4, 2), (const, 0x3c6, 4)) | (ram, 0x9853d4, 2) | (ram, 0x9853d4, 2), (const, 0x3c6, 4) | inferred |
| 494 | 0x5999d4 | (ram, 0xcb64e8, 2) = indirect((ram, 0xcb64e8, 2), (const, 0x3c6, 4)) | (ram, 0xcb64e8, 2) | (ram, 0xcb64e8, 2), (const, 0x3c6, 4) | inferred |
| 495 | 0x5999d4 | (ram, 0xcb65b0, 2) = indirect((ram, 0xcb65b0, 2), (const, 0x3c6, 4)) | (ram, 0xcb65b0, 2) | (ram, 0xcb65b0, 2), (const, 0x3c6, 4) | inferred |
| 496 | 0x5999d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3c6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3c6, 4) | inferred |
| 497 | 0x5999d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x3c6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x3c6, 4) | inferred |
| 498 | 0x5999d4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x3c6, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x3c6, 4) | inferred |
| 499 | 0x5999d4 | (unique, 0x10000325, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000325, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined2 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x5994f8\n0x59952c"]
    BB1["Block 1\n0x599530\n0x599548"]
    BB2["Block 2\n0x59954c\n0x599564"]
    BB3["Block 3\n0x599634\n0x599644"]
    BB4["Block 4\n0x599568\n0x599630"]
    BB5["Block 5\n0x599648\n0x599660"]
    BB6["Block 6\n0x599664\n0x59967c"]
    BB7["Block 7\n0x5996e8\n0x5996f8"]
    BB8["Block 8\n0x599680\n0x5996e4"]
    BB9["Block 9\n0x5996fc\n0x599714"]
    BB10["Block 10\n0x599718\n0x599730"]
    BB11["Block 11\n0x59979c\n0x5997ac"]
    BB12["Block 12\n0x599734\n0x599798"]
    BB13["Block 13\n0x5997b0\n0x5997c8"]
    BB14["Block 14\n0x5997cc\n0x5997d0"]
    BB15["Block 15\n0x5997d4\n0x5997d8"]
    BB16["Block 16\n0x5997dc\n0x5997e0"]
    BB17["Block 17\n0x5997e4\n0x59982c"]
    BB18["Block 18\n0x59982c\n0x59982c"]
    BB19["Block 19\n0x599830\n0x599840"]
    BB20["Block 20\n0x599844\n0x599854"]
    BB21["Block 21\n0x599868\n0x599868"]
    BB22["Block 22\n0x59986c\n0x599874"]
    BB23["Block 23\n0x599858\n0x599860"]
    BB24["Block 24\n0x599860\n0x599860"]
    BB25["Block 25\n0x59987c\n0x599884"]
    BB26["Block 26\n0x599888\n0x599894"]
    BB27["Block 27\n0x599898\n0x5998ac"]
    BB28["Block 28\n0x5998b0\n0x5998b8"]
    BB29["Block 29\n0x5998bc\n0x5998c8"]
    BB30["Block 30\n0x5998cc\n0x5998d8"]
    BB31["Block 31\n0x5998dc\n0x5998ec"]
    BB32["Block 32\n0x5999e0\n0x5999f8"]
    BB33["Block 33\n0x5999fc\n0x599a58"]
    BB34["Block 34\n0x5998f0\n0x599928"]
    BB35["Block 35\n0x59992c\n0x59995c"]
    BB36["Block 36\n0x59995c\n0x59995c"]
    BB37["Block 37\n0x59995c\n0x5999dc"]
    BB38["Block 38\n0x599a5c\n0x599a68"]
    BB39["Block 39\n0x599a6c\n0x599aa8"]
    BB40["Block 40\n0x599aac\n0x599adc"]
    BB41["Block 41\n0x599adc\n0x599adc"]
    BB42["Block 42\n0x599adc\n0x599b5c"]
    BB43["Block 43\n0x599b60\n0x599b78"]
    BB44["Block 44\n0x599b7c\n0x599be0"]
    BB45["Block 45\n0x599be4\n0x599bf4"]
    BB46["Block 46\n0x599bf8\n0x599c1c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB46
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB46
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB45
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB46
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5994f8 | 0x59952c | 0 | 2 |
| 1 | 0x599530 | 0x599548 | 1 | 2 |
| 2 | 0x59954c | 0x599564 | 1 | 2 |
| 3 | 0x599634 | 0x599644 | 1 | 1 |
| 4 | 0x599568 | 0x599630 | 1 | 1 |
| 5 | 0x599648 | 0x599660 | 3 | 2 |
| 6 | 0x599664 | 0x59967c | 1 | 2 |
| 7 | 0x5996e8 | 0x5996f8 | 1 | 1 |
| 8 | 0x599680 | 0x5996e4 | 1 | 1 |
| 9 | 0x5996fc | 0x599714 | 3 | 2 |
| 10 | 0x599718 | 0x599730 | 1 | 2 |
| 11 | 0x59979c | 0x5997ac | 1 | 1 |
| 12 | 0x599734 | 0x599798 | 1 | 1 |
| 13 | 0x5997b0 | 0x5997c8 | 4 | 2 |
| 14 | 0x5997cc | 0x5997d0 | 1 | 2 |
| 15 | 0x5997d4 | 0x5997d8 | 1 | 2 |
| 16 | 0x5997dc | 0x5997e0 | 1 | 2 |
| 17 | 0x5997e4 | 0x59982c | 1 | 2 |
| 18 | 0x59982c | 0x59982c | 1 | 1 |
| 19 | 0x599830 | 0x599840 | 2 | 1 |
| 20 | 0x599844 | 0x599854 | 5 | 2 |
| 21 | 0x599868 | 0x599868 | 1 | 2 |
| 22 | 0x59986c | 0x599874 | 1 | 1 |
| 23 | 0x599858 | 0x599860 | 1 | 2 |
| 24 | 0x599860 | 0x599860 | 1 | 1 |
| 25 | 0x59987c | 0x599884 | 4 | 2 |
| 26 | 0x599888 | 0x599894 | 1 | 2 |
| 27 | 0x599898 | 0x5998ac | 1 | 2 |
| 28 | 0x5998b0 | 0x5998b8 | 1 | 1 |
| 29 | 0x5998bc | 0x5998c8 | 2 | 2 |
| 30 | 0x5998cc | 0x5998d8 | 1 | 1 |
| 31 | 0x5998dc | 0x5998ec | 2 | 2 |
| 32 | 0x5999e0 | 0x5999f8 | 1 | 2 |
| 33 | 0x5999fc | 0x599a58 | 1 | 1 |
| 34 | 0x5998f0 | 0x599928 | 1 | 2 |
| 35 | 0x59992c | 0x59995c | 1 | 2 |
| 36 | 0x59995c | 0x59995c | 1 | 1 |
| 37 | 0x59995c | 0x5999dc | 2 | 1 |
| 38 | 0x599a5c | 0x599a68 | 3 | 2 |
| 39 | 0x599a6c | 0x599aa8 | 1 | 2 |
| 40 | 0x599aac | 0x599adc | 1 | 2 |
| 41 | 0x599adc | 0x599adc | 1 | 1 |
| 42 | 0x599adc | 0x599b5c | 2 | 1 |
| 43 | 0x599b60 | 0x599b78 | 1 | 2 |
| 44 | 0x599b7c | 0x599be0 | 1 | 1 |
| 45 | 0x599be4 | 0x599bf4 | 2 | 1 |
| 46 | 0x599bf8 | 0x599c1c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x5994f8\n0x59952f"]
    BB1["Block 1\n0x599530\n0x59954b"]
    BB2["Block 2\n0x59954c\n0x599567"]
    BB3["Block 3\n0x599568\n0x599633"]
    BB4["Block 4\n0x599634\n0x599647"]
    BB5["Block 5\n0x599648\n0x599663"]
    BB6["Block 6\n0x599664\n0x59967f"]
    BB7["Block 7\n0x599680\n0x5996e7"]
    BB8["Block 8\n0x5996e8\n0x5996fb"]
    BB9["Block 9\n0x5996fc\n0x599717"]
    BB10["Block 10\n0x599718\n0x599733"]
    BB11["Block 11\n0x599734\n0x59979b"]
    BB12["Block 12\n0x59979c\n0x5997af"]
    BB13["Block 13\n0x5997b0\n0x5997cb"]
    BB14["Block 14\n0x5997cc\n0x5997d3"]
    BB15["Block 15\n0x5997d4\n0x5997db"]
    BB16["Block 16\n0x5997dc\n0x5997e3"]
    BB17["Block 17\n0x5997e4\n0x599843"]
    BB18["Block 18\n0x599844\n0x599857"]
    BB19["Block 19\n0x599858\n0x599867"]
    BB20["Block 20\n0x599868\n0x59986b"]
    BB21["Block 21\n0x59986c\n0x599877"]
    BB22["Block 22\n0x599878\n0x59987b"]
    BB23["Block 23\n0x59987c\n0x599887"]
    BB24["Block 24\n0x599888\n0x599897"]
    BB25["Block 25\n0x599898\n0x5998af"]
    BB26["Block 26\n0x5998b0\n0x5998bb"]
    BB27["Block 27\n0x5998bc\n0x5998cb"]
    BB28["Block 28\n0x5998cc\n0x5998db"]
    BB29["Block 29\n0x5998dc\n0x5998ef"]
    BB30["Block 30\n0x5998f0\n0x59992b"]
    BB31["Block 31\n0x59992c\n0x5999df"]
    BB32["Block 32\n0x5999e0\n0x5999fb"]
    BB33["Block 33\n0x5999fc\n0x599a5b"]
    BB34["Block 34\n0x599a5c\n0x599a6b"]
    BB35["Block 35\n0x599a6c\n0x599aab"]
    BB36["Block 36\n0x599aac\n0x599b5f"]
    BB37["Block 37\n0x599b60\n0x599b7b"]
    BB38["Block 38\n0x599b7c\n0x599be3"]
    BB39["Block 39\n0x599be4\n0x599bf7"]
    BB40["Block 40\n0x599bf8\n0x599c1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB40
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB40
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5994f8 | 0x59952f | 14 |
| 1 | 0x599530 | 0x59954b | 7 |
| 2 | 0x59954c | 0x599567 | 7 |
| 3 | 0x599568 | 0x599633 | 51 |
| 4 | 0x599634 | 0x599647 | 5 |
| 5 | 0x599648 | 0x599663 | 7 |
| 6 | 0x599664 | 0x59967f | 7 |
| 7 | 0x599680 | 0x5996e7 | 26 |
| 8 | 0x5996e8 | 0x5996fb | 5 |
| 9 | 0x5996fc | 0x599717 | 7 |
| 10 | 0x599718 | 0x599733 | 7 |
| 11 | 0x599734 | 0x59979b | 26 |
| 12 | 0x59979c | 0x5997af | 5 |
| 13 | 0x5997b0 | 0x5997cb | 7 |
| 14 | 0x5997cc | 0x5997d3 | 2 |
| 15 | 0x5997d4 | 0x5997db | 2 |
| 16 | 0x5997dc | 0x5997e3 | 2 |
| 17 | 0x5997e4 | 0x599843 | 24 |
| 18 | 0x599844 | 0x599857 | 5 |
| 19 | 0x599858 | 0x599867 | 4 |
| 20 | 0x599868 | 0x59986b | 1 |
| 21 | 0x59986c | 0x599877 | 3 |
| 22 | 0x599878 | 0x59987b | 1 |
| 23 | 0x59987c | 0x599887 | 3 |
| 24 | 0x599888 | 0x599897 | 4 |
| 25 | 0x599898 | 0x5998af | 6 |
| 26 | 0x5998b0 | 0x5998bb | 3 |
| 27 | 0x5998bc | 0x5998cb | 4 |
| 28 | 0x5998cc | 0x5998db | 4 |
| 29 | 0x5998dc | 0x5998ef | 5 |
| 30 | 0x5998f0 | 0x59992b | 15 |
| 31 | 0x59992c | 0x5999df | 45 |
| 32 | 0x5999e0 | 0x5999fb | 7 |
| 33 | 0x5999fc | 0x599a5b | 24 |
| 34 | 0x599a5c | 0x599a6b | 4 |
| 35 | 0x599a6c | 0x599aab | 16 |
| 36 | 0x599aac | 0x599b5f | 45 |
| 37 | 0x599b60 | 0x599b7b | 7 |
| 38 | 0x599b7c | 0x599be3 | 26 |
| 39 | 0x599be4 | 0x599bf7 | 5 |
| 40 | 0x599bf8 | 0x599c1f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 13 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 25 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 38 | 39 |
| 39 | 40 |
| 38 | 43 |
| 43 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeatherAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31dce0, 8) |
| call_arg | callee: (ram, 0x32d800, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3272b0, 8) |
| call_arg | callee: (ram, 0x3272b0, 8) |
| call_arg | callee: (ram, 0x328c50, 8) |
| call_arg | callee: (ram, 0x32e040, 8) |
| call_arg | callee: (ram, 0x329920, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    Service -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    Service -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    Service -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    Service -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Service -->|"call"| LoadSoundBank_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    Service -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    Service -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    Service -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Service -->|"call"| LoadSoundBank_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    Service -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    Service -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    Service -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Service -->|"call"| LoadSoundBank_callee
    PlayerNoRain_callee["PlayerNoRain"]
    Service -->|"call"| PlayerNoRain_callee
    CamNoRain_callee["CamNoRain"]
    Service -->|"call"| CamNoRain_callee
    log10f_callee["log10f"]
    Service -->|"call"| log10f_callee
    None_callee[""]
    Service -->|"call"| None_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Service -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    Service -->|"call"| StopSoundAndForget_callee
    UpdateTwinLoopSound_callee["UpdateTwinLoopSound"]
    Service -->|"call"| UpdateTwinLoopSound_callee
    DoSoundsSwitchThisFrame_callee["DoSoundsSwitchThisFrame"]
    Service -->|"call"| DoSoundsSwitchThisFrame_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    Service -->|"call"| GetRandomNumberInRange_callee
    ResolveProbability_callee["ResolveProbability"]
    Service -->|"call"| ResolveProbability_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    Service -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    Service -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    PlayTwinLoopSound_callee["PlayTwinLoopSound"]
    Service -->|"call"| PlayTwinLoopSound_callee
    UpdateTwinLoopSound_callee["UpdateTwinLoopSound"]
    Service -->|"call"| UpdateTwinLoopSound_callee
    DoSoundsSwitchThisFrame_callee["DoSoundsSwitchThisFrame"]
    Service -->|"call"| DoSoundsSwitchThisFrame_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    Service -->|"call"| GetRandomNumberInRange_callee
    ResolveProbability_callee["ResolveProbability"]
    Service -->|"call"| ResolveProbability_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    Service -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    Service -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    PlayTwinLoopSound_callee["PlayTwinLoopSound"]
    Service -->|"call"| PlayTwinLoopSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Service -->|"call"| LoadSoundBank_callee
    _CAESound_callee["~CAESound"]
    Service -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEWeatherAudioEntity` | `0x31e0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x599540` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59955c` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5995bc` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5995d8` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x59961c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59962c` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x599644` | No | Yes | LoadSoundBank |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x599658` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x599674` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5996c8` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5996e0` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x5996f8` | No | Yes | LoadSoundBank |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x59970c` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x599728` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x59977c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x599794` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x5997ac` | No | Yes | LoadSoundBank |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x5997cc` | No | Yes | PlayerNoRain |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x5997d4` | No | Yes | CamNoRain |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x599838` | No | Yes | log10f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x599874` | No | No |  |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x5998b8` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x5998d4` | No | Yes | StopSoundAndForget |
| `UpdateTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x328c50` | `0x599918` | No | Yes | UpdateTwinLoopSound |
| `DoSoundsSwitchThisFrame` | `CAETwinLoopSoundEntity` | `0x32e040` | `0x599920` | No | Yes | DoSoundsSwitchThisFrame |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x329920` | `0x599960` | No | Yes | GetRandomNumberInRange |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x59996c` | No | Yes | ResolveProbability |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5999bc` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5999d4` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5999f0` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAETwinLoopSoundEntity` | `0x32e960` | `0x599a28` | No | Yes | Initialise |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x325220` | `0x599a58` | No | Yes | PlayTwinLoopSound |
| `UpdateTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x328c50` | `0x599a98` | No | Yes | UpdateTwinLoopSound |
| `DoSoundsSwitchThisFrame` | `CAETwinLoopSoundEntity` | `0x32e040` | `0x599aa0` | No | Yes | DoSoundsSwitchThisFrame |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x329920` | `0x599ae0` | No | Yes | GetRandomNumberInRange |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x599aec` | No | Yes | ResolveProbability |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x599b3c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x599b54` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x599b70` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAETwinLoopSoundEntity` | `0x32e960` | `0x599bac` | No | Yes | Initialise |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x325220` | `0x599bdc` | No | Yes | PlayTwinLoopSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x599bf4` | No | Yes | LoadSoundBank |
| `~CAESound` | `CAESound` | `0x326db0` | `0x599bfc` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940110` | — | — | DATA | No | Yes |
| `0x31e0cc` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8774c0` | — | — | INDIRECTION | No | Yes |
| `0x8cb188` | — | — | DATA | No | Yes |

## Class Context: `CAEWeatherAudioEntity`

```mermaid
classDiagram
    class CAEWeatherAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Service()
        AddAudioEvent()
        StaticReset()
        StaticReset()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8f0`
