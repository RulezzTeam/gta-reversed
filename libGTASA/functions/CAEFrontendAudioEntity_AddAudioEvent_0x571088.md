# Function: `AddAudioEvent`

> **Qualified Name:** `CAEFrontendAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571088` |
| **Signature** | `void AddAudioEvent(CAEFrontendAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFrontendAudioEntity` |
| **Class** | `CAEFrontendAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1286 |
| **Body Range** | `0x571088` .. `0x57249f` |

## Function Metadata

**Comment:**

AEFrontendAudioEntity.cpp:68
DWARF DIE: 89ba2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddAudioEvent(CAEFrontendAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x571088
 * Qualified namespace: CAEFrontendAudioEntity
 * Class / struct (namespace): CAEFrontendAudioEntity
 * Signature: void AddAudioEvent(CAEFrontendAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: AreSoundsPlayingInBankSlot @ 0x323e40 | CAESoundManager
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * CALLEE: Initialise @ 0x32e960 | CAETwinLoopSoundEntity
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * CALLEE: IsSoundLoaded @ 0x32ff90 | CAEAudioHardware
 * CALLEE: CancelSoundsOfThisEventPlayingForThisEntity @ 0x320c10 | CAESoundManager
 * CALLEE: PlayTwinLoopSound @ 0x325220 | CAETwinLoopSoundEntity
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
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
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEFrontendAudioEntity.cpp:68
   DWARF DIE: 89ba2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddAudioEvent(CAEFrontendAudioEntity * this, tAudioEvent
   AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */

void __thiscall
CAEFrontendAudioEntity::AddAudioEvent
          (CAEFrontendAudioEntity *this,tAudioEvent AudioEvent,float fVolumeOffsetdB,
          float fFrequencyScaling)

{
  Bool8 BVar1;
  Int16 IVar2;
  Int32 IVar3;
  CAESound *pCVar4;
  Int16 BankSlotID;
  tAudioEvent tVar5;
  CAETwinLoopSoundEntity *this_00;
  UInt16 UVar6;
  float RelativeFrequency;
  float fVar7;
  float Volume;
  CAESound CStack_d0;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CAESound newSound@[???]
                       Unresolved local var: float fFrequencyScalingFactorR@[???]
                       Unresolved local var: float fFrequencyScalingFactorL@[???]
                       Unresolved local var: CVector vFront@[???]
                       Unresolved local var: CVector vRight@[???]
                       Unresolved local var: CVector vLeft@[???]
                       Unresolved local var: CVector vLeftRear@[???]
                       Unresolved local var: CVector vLeftFront@[???]
                       Unresolved local var: CVector vRightRear@[???]
                       Unresolved local var: CVector vRightFront@[???] */
  CStack_d0.m_pPhysicalEntity = (CEntity *)0x0;
  if (0x65 < (uint)AudioEvent) goto switchD_005710e4_caseD_15;
  Volume = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[AudioEvent] + fVolumeOffsetdB;
  switch(AudioEvent) {
  case 0:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,0,0x19,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0
               ,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x151b;
    CStack_d0.m_Environment = 0x151b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 0x1a;
    goto LAB_00571ffc;
  case 1:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3c,1);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,1,6,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x151b;
    CStack_d0.m_Environment = 0x151b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 7;
    goto LAB_00571728;
  case 2:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3c,1);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,1,0,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x151b;
    CStack_d0.m_Environment = 0x151b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 1;
    goto LAB_00571728;
  case 3:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3c,1);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,1,4,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x111b;
    CStack_d0.m_Environment = 0x111b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 5;
    goto LAB_00571728;
  case 4:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3c,1);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,1,2,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x151b;
    CStack_d0.m_Environment = 0x151b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 3;
LAB_00571728:
    BankSlotID = 1;
    goto LAB_0057200c;
  case 5:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3c,1);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,1,8,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3f80000000000000),
               Volume,1.0,1.0,1.0,'\0',0,0.0,0);
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
    goto LAB_00571e3c;
  case 6:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x28:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if ((BVar1 == '\0') || (CTimer::m_FrameCounter < this->m_LastPickupEventFrame + 5))
    goto switchD_005710e4_caseD_15;
    this->m_LastPickupEventFrame = CTimer::m_FrameCounter;
    CAESound::Initialise
              (&CStack_d0,0,0x1b,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0
               ,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x111b;
    CStack_d0.m_Environment = 0x111b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 0x1c;
    goto LAB_00571ffc;
  case 7:
  case 8:
  case 9:
  case 10:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if ((BVar1 == '\0') || (CTimer::m_FrameCounter < this->m_LastPickupEventFrame + 5))
    goto switchD_005710e4_caseD_15;
    this->m_LastPickupEventFrame = CTimer::m_FrameCounter;
    CAESound::Initialise
              (&CStack_d0,0,0x10,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0
               ,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x111b;
    CStack_d0.m_Environment = 0x111b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 0x11;
    goto LAB_00571ffc;
  case 0xb:
  case 0x20:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,0,0xe,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x151b;
    CStack_d0.m_Environment = 0x151b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 0xf;
    goto LAB_00571ffc;
  case 0xc:
  case 0xd:
  case 0x2b:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if ((BVar1 == '\0') || (CTimer::m_FrameCounter < this->m_LastPartMissionCompleteEventFrame + 5))
    goto switchD_005710e4_caseD_15;
    this->m_LastPartMissionCompleteEventFrame = CTimer::m_FrameCounter;
    CAESound::Initialise
              (&CStack_d0,0,0x12,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0
               ,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x151b;
    CStack_d0.m_Environment = 0x151b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 0x13;
    goto LAB_00571ffc;
  case 0xe:
  case 0xf:
  case 0x11:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if ((BVar1 == '\0') || (CTimer::m_FrameCounter < this->m_LastPickupEventFrame + 5))
    goto switchD_005710e4_caseD_15;
    this->m_LastPickupEventFrame = CTimer::m_FrameCounter;
    CAESound::Initialise
              (&CStack_d0,0,0x1b,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0
               ,0.841,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_Environment = 0x111b;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    CAESound::Initialise
              (&CStack_d0,0,0x1c,&this->super_CAEAudioEntity,(CVector)ZEXT412(0x3f800000),Volume,1.0
               ,0.841,1.0,'\0',0,0.0,0);
    CStack_d0.m_Environment = 0x111b;
    break;
  case 0x10:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
    if (BVar1 != '\0') {
      BVar1 = CAEAudioUtility::ResolveProbability(0.5);
      RelativeFrequency = 1.0;
      fVar7 = 1.18921;
      if (BVar1 != '\0') {
        RelativeFrequency = 1.18921;
        fVar7 = 1.0;
      }
      CAESound::Initialise
                (&CStack_d0,5,0x1c,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,
                 1.0,RelativeFrequency,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
      CStack_d0.m_Environment = 0x110f;
      CStack_d0.m_AudioEvent = 0x10;
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
      CAESound::Initialise
                (&CStack_d0,5,0x1c,&this->super_CAEAudioEntity,(CVector)ZEXT412(0x3f800000),Volume,
                 1.0,fVar7,1.0,'\0',0,0.0,0);
      CStack_d0.m_Environment = 0x110f;
      CStack_d0.m_AudioEvent = 0x10;
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      this->m_nResprayStartTimeMs = CTimer::m_snTimeInMilliseconds;
    }
  default:
    goto switchD_005710e4_caseD_15;
  case 0x1b:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_BulletPassBank,0x2a);
    if ((BVar1 == '\0') || (CTimer::m_FrameCounter < this->m_LastBulletPassEventFrame + 5))
    goto switchD_005710e4_caseD_15;
    if (10 < this->m_BulletPassCount) {
LAB_00571adc:
      IVar2 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x2a);
      if (IVar2 == 0) {
        UVar6 = 0x1c;
        if ((short)(this->m_BulletPassBank + 1) < 0x20) {
          UVar6 = this->m_BulletPassBank + 1;
        }
        this->m_BulletPassBank = UVar6;
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,UVar6,0x2a);
        this->m_BulletPassCount = 0;
      }
      goto switchD_005710e4_caseD_15;
    }
    this->m_LastBulletPassEventFrame = CTimer::m_FrameCounter;
    IVar3 = CAEAudioUtility::GetRandomNumberInRange(0,2);
    CAESound::Initialise
              (&CStack_d0,0x2a,(Int16)IVar3,&this->super_CAEAudioEntity,
               (CVector)ZEXT812(0xbf800000bdcccccd),Volume,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_d0.m_AudioEvent = 0x1b;
    goto LAB_00572474;
  case 0x1c:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_BulletPassBank,0x2a);
    if ((BVar1 == '\0') || (CTimer::m_FrameCounter < this->m_LastBulletPassEventFrame + 5))
    goto switchD_005710e4_caseD_15;
    if (10 < this->m_BulletPassCount) goto LAB_00571adc;
    this->m_LastBulletPassEventFrame = CTimer::m_FrameCounter;
    IVar3 = CAEAudioUtility::GetRandomNumberInRange(0,2);
    CAESound::Initialise
              (&CStack_d0,0x2a,(Int16)IVar3,&this->super_CAEAudioEntity,
               (CVector)ZEXT812(0x3f800000bdcccccd),Volume,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_d0.m_AudioEvent = 0x1c;
    goto LAB_00572474;
  case 0x1d:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_BulletPassBank,0x2a);
    if ((BVar1 == '\0') || (CTimer::m_FrameCounter < this->m_LastBulletPassEventFrame + 5))
    goto switchD_005710e4_caseD_15;
    if (10 < this->m_BulletPassCount) goto LAB_00571adc;
    this->m_LastBulletPassEventFrame = CTimer::m_FrameCounter;
    IVar3 = CAEAudioUtility::GetRandomNumberInRange(0,2);
    CAESound::Initialise
              (&CStack_d0,0x2a,(Int16)IVar3,&this->super_CAEAudioEntity,
               (CVector)ZEXT812(0xbf8000003dcccccd),Volume,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_d0.m_AudioEvent = 0x1d;
    goto LAB_00572474;
  case 0x1e:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_BulletPassBank,0x2a);
    if ((BVar1 == '\0') || (CTimer::m_FrameCounter < this->m_LastBulletPassEventFrame + 5))
    goto switchD_005710e4_caseD_15;
    if (10 < this->m_BulletPassCount) goto LAB_00571adc;
    this->m_LastBulletPassEventFrame = CTimer::m_FrameCounter;
    IVar3 = CAEAudioUtility::GetRandomNumberInRange(0,2);
    CAESound::Initialise
              (&CStack_d0,0x2a,(Int16)IVar3,&this->super_CAEAudioEntity,
               (CVector)ZEXT812(0x3f8000003dcccccd),Volume,1.0,1.0,1.0,'\0',0,0.0,0);
    CStack_d0.m_AudioEvent = 0x1e;
LAB_00572474:
    CStack_d0.m_FrequencyVariance = 0.03125;
    CStack_d0.m_Environment = 7;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    this->m_BulletPassCount = this->m_BulletPassCount + 1;
    goto switchD_005710e4_caseD_15;
  case 0x1f:
    if ((this->m_bWakeupAmplifierEventTriggered == '\0') &&
       (BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0), BVar1 != '\0')) {
      CAESound::Initialise
                (&CStack_d0,0,8,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3f80000000000000),
                 Volume,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      CStack_d0.m_Environment = 0x11f;
      CStack_d0.m_RelativeFrequency = fFrequencyScaling;
      pCVar4 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
      this->m_pWakeupAmplifierSound = pCVar4;
      this->m_bWakeupAmplifierEventTriggered = pCVar4 != (CAESound *)0x0;
    }
    goto switchD_005710e4_caseD_15;
  case 0x21:
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x21,&this->super_CAEAudioEntity);
    if (IVar2 == 0) {
      BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
      if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
      CAESound::Initialise
                (&CStack_d0,0,4,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0,
                 1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
      CStack_d0.m_Environment = 0x110f;
      CStack_d0.m_AudioEvent = 0x21;
      CStack_d0.m_RelativeFrequency = fFrequencyScaling;
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
      CAESound::Initialise
                (&CStack_d0,0,5,&this->super_CAEAudioEntity,(CVector)ZEXT412(0x3f800000),Volume,1.0,
                 1.0,1.0,'\0',0,0.0,0);
      CStack_d0.m_Environment = 0x110f;
      CStack_d0.m_AudioEvent = 0x21;
      CStack_d0.m_RelativeFrequency = fFrequencyScaling;
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_nLastFrontendTimerCountTimeMs = CTimer::m_snTimeInMilliseconds;
    goto switchD_005710e4_caseD_15;
  case 0x22:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 != '\0') {
      if (CTimer::m_CodePause == false && CTimer::m_UserPause == false) {
        if ((this->m_RadioTuneSound).m_bCurrentlyInUse != 0) goto switchD_005710e4_caseD_15;
        this_00 = &this->m_RadioTuneSound;
        CAETwinLoopSoundEntity::Initialise
                  (this_00,0,2,1,&this->super_CAEAudioEntity,200,0x28a,-1,-1);
        UVar6 = 0x14b;
      }
      else {
        if ((this->m_RadioTuneSoundInPause).m_bCurrentlyInUse != 0) goto switchD_005710e4_caseD_15;
        this_00 = &this->m_RadioTuneSoundInPause;
        CAETwinLoopSoundEntity::Initialise
                  (this_00,0,2,1,&this->super_CAEAudioEntity,200,0x28a,-1,-1);
        UVar6 = 0x15b;
      }
      CAETwinLoopSoundEntity::PlayTwinLoopSound
                (this_00,(CVector)ZEXT812(0x3f80000000000000),Volume,1.0,1.0,1.0,UVar6);
    }
    goto switchD_005710e4_caseD_15;
  case 0x23:
    if (!CTimer::m_CodePause && !CTimer::m_UserPause) {
      if ((this->m_RadioTuneSound).m_bCurrentlyInUse != 0) {
        CAETwinLoopSoundEntity::StopSoundAndForget(&this->m_RadioTuneSound);
      }
      goto switchD_005710e4_caseD_15;
    }
  case 0x24:
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAETwinLoopSoundEntity * this) */
    if ((this->m_RadioTuneSoundInPause).m_bCurrentlyInUse != 0) {
      CAETwinLoopSoundEntity::StopSoundAndForget(&this->m_RadioTuneSoundInPause);
    }
    goto switchD_005710e4_caseD_15;
  case 0x25:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    fVar7 = 1.0;
    goto LAB_00571e28;
  case 0x26:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    fVar7 = 0.8909;
LAB_00571e28:
    CAESound::Initialise
              (&CStack_d0,0,0x17,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3f80000000000000),
               Volume,1.0,fVar7,1.0,'\0',0,0.0,0);
LAB_00571e3c:
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_Environment = 0x11b;
    break;
  case 0x29:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    IVar2 = 10;
    goto LAB_00571e98;
  case 0x2a:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    IVar2 = 0xb;
LAB_00571e98:
    CAESound::Initialise
              (&CStack_d0,0,IVar2,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3f80000000000000),
               Volume,1.0,1.0,1.0,'\0',0,0.0,0);
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CStack_d0.m_Environment = 3;
    break;
  case 0x2c:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,0,6,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x151b;
    CStack_d0.m_Environment = 0x151b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 7;
    goto LAB_00571ffc;
  case 0x2d:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,0,0xc,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    UVar6 = 0x151b;
    CStack_d0.m_Environment = 0x151b;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    IVar2 = 0xd;
LAB_00571ffc:
    BankSlotID = 0;
LAB_0057200c:
    CAESound::Initialise
              (&CStack_d0,BankSlotID,IVar2,&this->super_CAEAudioEntity,(CVector)ZEXT412(0x3f800000),
               Volume,1.0,1.0,1.0,'\0',0,0.0,0);
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CStack_d0.m_Environment = UVar6;
    break;
  case 0x2e:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,0,9,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3f80000000000000),
               Volume,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetFrequencyVariance(CAESound * this, float fv) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_Environment = 0x11b;
    CStack_d0.m_FrequencyVariance = 0.0588;
    break;
  case 0x2f:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    tVar5 = 0x2f;
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x2f,&this->super_CAEAudioEntity);
    if (IVar2 != 0) goto switchD_005710e4_caseD_15;
    IVar2 = 3;
    goto LAB_00572184;
  case 0x30:
    IVar2 = 0x2f;
    goto LAB_00572300;
  case 0x31:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    tVar5 = 0x31;
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x31,&this->super_CAEAudioEntity);
    if (IVar2 != 0) goto switchD_005710e4_caseD_15;
    IVar2 = 0x18;
LAB_00572184:
    CAESound::Initialise
              (&CStack_d0,0,IVar2,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3f80000000000000),
               Volume,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_AudioEvent = tVar5;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CStack_d0.m_Environment = 0x103;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
    break;
  case 0x32:
    BVar1 = CAEAudioHardware::IsSoundLoaded
                      (&AEAudioHardware,0x52,(short)this->m_nLoadingTrackIndex << 1,2);
    if (((BVar1 == '\0') ||
        (BVar1 = CAEAudioHardware::IsSoundLoaded
                           (&AEAudioHardware,0x52,(short)this->m_nLoadingTrackIndex << 1 | 1,5),
        BVar1 == '\0')) ||
       (IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                          (&AESoundManager,0x32,&this->super_CAEAudioEntity), IVar2 != 0))
    goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,2,(short)this->m_nLoadingTrackIndex << 1,&this->super_CAEAudioEntity,
               (CVector)ZEXT412(0xbf800000),Volume,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    CStack_d0.m_Environment = 0x111b;
    CStack_d0.m_AudioEvent = 0x32;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
    CAESound::Initialise
              (&CStack_d0,5,(short)this->m_nLoadingTrackIndex << 1 | 1,&this->super_CAEAudioEntity,
               (CVector)ZEXT412(0x3f800000),Volume,1.0,1.0,1.0,'\0',0,0.0,0);
    CStack_d0.m_Environment = 0x111b;
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_d0.m_AudioEvent = 0x32;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    break;
  case 0x33:
    IVar2 = 0x32;
LAB_00572300:
    CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntity
              (&AESoundManager,IVar2,&this->super_CAEAudioEntity);
    goto switchD_005710e4_caseD_15;
  case 0x65:
    BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
    if (BVar1 == '\0') goto switchD_005710e4_caseD_15;
    IVar2 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                      (&AESoundManager,0x65,&this->super_CAEAudioEntity);
    if (IVar2 != 0) goto switchD_005710e4_caseD_15;
    CAESound::Initialise
              (&CStack_d0,0,0xd,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3f80000000000000),
               Volume,1.0,1.0,1.0,'\0',0,0.0,0);
    CStack_d0.m_AudioEvent = 0x65;
    CStack_d0.m_RelativeFrequency = fFrequencyScaling;
    CStack_d0.m_Environment = 0x101;
  }
  CAESoundManager::RequestNewSound(&AESoundManager,&CStack_d0);
switchD_005710e4_caseD_15:
  CAESound::~CAESound(&CStack_d0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5710b0` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5710b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x65, 4), (unique, 0x10000d6c, 4)` | Unsigned integer less-than (<) |
| 2 | `0x5710b4` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5710b4` | **CAST** | `(unique, 0x10000d6c, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x5710d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x5710d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5710d4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x5710d8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 8 | `0x5710d8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x5710e0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 10 | `0x5710e4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 11 | `0x5710f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100007c0, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 12 | `0x5710f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5710f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5710f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5710f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5710f8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5710f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5710f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5710f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5710f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5710f8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5710f8` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x571100` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x571100` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x57110c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x57110c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x571114` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 28 | `0x571118` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc590, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 29 | `0x57111c` | **CBRANCH** | `` | `(ram, 0x572048, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x571128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x571160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 32 | `0x571160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x571160` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x571160` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x571160` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x571160` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x571160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x571164` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 39 | `0x571164` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x571164` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x571164` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x571164` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x571164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x571164` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x571164` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x571164` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x571164` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x571164` | **PTRSUB** | `(unique, 0x10000f8a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x571164` | **CAST** | `(unique, 0x10000f92, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 50 | `0x571168` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| 51 | `0x571170` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| 52 | `0x57117c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x571184` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100008c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x571184` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x571184` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x571184` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d28, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x571184` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x571184` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x571184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x571184` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x571184` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x571184` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x571184` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x571184` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x571184` | **COPY** | `(unique, 0x10000d28, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 66 | `0x57118c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1c, 2)` | Direct copy/assignment of a value |
| 67 | `0x571190` | **BRANCH** | `` | `(ram, 0x571ffc, 1)` | Unconditional jump to target address |
| 68 | `0x5711a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100007c8, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 69 | `0x5711a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5711a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5711a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5711a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5711a4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5711a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5711a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5711a4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5711a4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5711a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5711a4` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5711ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x5711ac` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5711b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x5711b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5711c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 85 | `0x5711c4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc590, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 86 | `0x5711c8` | **CBRANCH** | `` | `(ram, 0x572048, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5711d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x57120c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 89 | `0x57120c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x57120c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x57120c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x57120c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x57120c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x57120c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x571210` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 96 | `0x571210` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x571210` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x571210` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x571210` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x571210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x571210` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x571210` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x571210` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x571210` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x571210` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x571210` | **CAST** | `(unique, 0x10000f7e, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 107 | `0x571214` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| 108 | `0x57121c` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| 109 | `0x571228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x571230` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100008c8, 8), (unique, 0x23700, 8)` | Direct function call |
| 111 | `0x571230` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x571230` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x571230` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d24, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x571230` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x571230` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x571230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x571230` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x571230` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x571230` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x571230` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x571230` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x571230` | **COPY** | `(unique, 0x10000d24, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 123 | `0x571238` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x11, 2)` | Direct copy/assignment of a value |
| 124 | `0x57123c` | **BRANCH** | `` | `(ram, 0x571ffc, 1)` | Unconditional jump to target address |
| 125 | `0x571250` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100007d0, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 126 | `0x571250` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x571250` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x571250` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x571250` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x571250` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x571250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x571250` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x571250` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x571250` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x571250` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x571250` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x571258` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 138 | `0x571258` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 139 | `0x571264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x571264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x57126c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 142 | `0x571270` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc590, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 143 | `0x571274` | **CBRANCH** | `` | `(ram, 0x572048, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 144 | `0x571280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5712b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 146 | `0x5712b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5712b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5712b8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5712b8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5712b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5712b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5712bc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 153 | `0x5712bc` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x5712bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5712bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5712bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5712bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5712bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5712bc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5712bc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5712bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5712bc` | **PTRSUB** | `(unique, 0x10000f4e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x5712bc` | **CAST** | `(unique, 0x10000f56, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 164 | `0x5712c0` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 165 | `0x5712c8` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 166 | `0x5712d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5712dc` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100008d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 168 | `0x5712dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5712dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5712dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d1c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5712dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5712dc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5712dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5712dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5712dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5712dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5712dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5712dc` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5712dc` | **COPY** | `(unique, 0x10000d1c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 180 | `0x5712e4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 181 | `0x5712e8` | **BRANCH** | `` | `(ram, 0x571ffc, 1)` | Unconditional jump to target address |
| 182 | `0x5712fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100007d8, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 183 | `0x5712fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5712fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5712fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5712fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5712fc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5712fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5712fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5712fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5712fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5712fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5712fc` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x571304` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 195 | `0x571304` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x571310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x571310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x571318` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 199 | `0x57131c` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc590, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 200 | `0x571320` | **CBRANCH** | `` | `(ram, 0x572048, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 201 | `0x571324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 202 | `0x571324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x571324` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x571324` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x571324` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x571324` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x571324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x571338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x571370` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 210 | `0x571370` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x571370` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x571370` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x571370` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x571370` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x571370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x571370` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x571370` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x571370` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x571370` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x571370` | **PTRSUB** | `(unique, 0x10000f26, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x571370` | **CAST** | `(unique, 0x10000f2e, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 222 | `0x571374` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| 223 | `0x571378` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| 224 | `0x571384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x57138c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100008d8, 8), (unique, 0x23700, 8)` | Direct function call |
| 226 | `0x57138c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x57138c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x57138c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x57138c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x57138c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x57138c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x57138c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x57138c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x57138c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x57138c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xaa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x57138c` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x571390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5713cc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 239 | `0x5713cc` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 240 | `0x5713cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5713cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5713cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5713cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5713cc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5713cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5713cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5713cc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5713cc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5713cc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5713cc` | **PTRSUB** | `(unique, 0x10000f3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x5713cc` | **CAST** | `(unique, 0x10000f42, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 252 | `0x5713d0` | **BRANCH** | `` | `(ram, 0x572038, 1)` | Unconditional jump to target address |
| 253 | `0x5713d0` | **COPY** | `(unique, 0x10000d66, 2)` | `(register, 0x40a8, 2)` | Direct copy/assignment of a value |
| 254 | `0x5713e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100007e0, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 255 | `0x5713e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5713e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5713e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5713e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5713e4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5713e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5713e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5713e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5713e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5713e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5713e4` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5713ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 267 | `0x5713ec` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 268 | `0x5713f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x571430` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 270 | `0x571430` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 271 | `0x571430` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x571430` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x571430` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x571430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x571430` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x571430` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x571430` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x571430` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x571430` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x571430` | **CAST** | `(unique, 0x10000f6a, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 281 | `0x571434` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 282 | `0x57143c` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 283 | `0x571448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x571450` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100008e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 285 | `0x571450` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x571450` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x571450` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d20, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x571450` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x571450` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x571450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x571450` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x571450` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x571450` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x571450` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x571450` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x571450` | **COPY** | `(unique, 0x10000d20, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 297 | `0x571458` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| 298 | `0x57145c` | **BRANCH** | `` | `(ram, 0x571ffc, 1)` | Unconditional jump to target address |
| 299 | `0x571470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100007e8, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 300 | `0x571470` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x571470` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x571470` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x571470` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x571470` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x571470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x571470` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x571470` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x571470` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x571470` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x571470` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x571478` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 312 | `0x571478` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 313 | `0x571484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5714bc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 315 | `0x5714bc` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x5714bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5714bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5714bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5714bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5714bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5714bc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5714bc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5714bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5714bc` | **PTRSUB** | `(unique, 0x10001002, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x5714bc` | **CAST** | `(unique, 0x1000100a, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 326 | `0x5714c0` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 327 | `0x5714c8` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 328 | `0x5714d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5714dc` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100008e8, 8), (unique, 0x23700, 8)` | Direct function call |
| 330 | `0x5714dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5714dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5714dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d3c, 4), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5714dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5714dc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5714dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5714dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5714dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5714dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5714dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5714dc` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5714dc` | **COPY** | `(unique, 0x10000d3c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 342 | `0x5714e4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1a, 2)` | Direct copy/assignment of a value |
| 343 | `0x5714e8` | **BRANCH** | `` | `(ram, 0x571ffc, 1)` | Unconditional jump to target address |
| 344 | `0x5714fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100007f0, 8), (const, 0x3c, 2), (const...` | Direct function call |
| 345 | `0x5714fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5714fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5714fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5714fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5714fc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5714fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5714fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5714fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5714fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5714fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xdbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5714fc` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x571504` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 357 | `0x571504` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 358 | `0x571510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x571548` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (const, 0x...` | Direct function call |
| 360 | `0x571548` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 361 | `0x571548` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x571548` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x571548` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x571548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x571548` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x571548` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x571548` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x571548` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xdfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x571548` | **PTRSUB** | `(unique, 0x10000fee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x571548` | **CAST** | `(unique, 0x10000ff6, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 371 | `0x57154c` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 372 | `0x571554` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 373 | `0x571560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x571568` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100008f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 375 | `0x571568` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x571568` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x571568` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d38, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x571568` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x571568` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x571568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x571568` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x571568` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x571568` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x571568` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x571568` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x571568` | **COPY** | `(unique, 0x10000d38, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 387 | `0x571574` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 388 | `0x571578` | **BRANCH** | `` | `(ram, 0x571728, 1)` | Unconditional jump to target address |
| 389 | `0x57158c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100007f8, 8), (const, 0x3c, 2), (const...` | Direct function call |
| 390 | `0x57158c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x57158c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x57158c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x57158c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x57158c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xd56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x57158c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x57158c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x57158c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x57158c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x57158c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x57158c` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x571594` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 402 | `0x571594` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 403 | `0x5715a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5715d8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (const, 0x...` | Direct function call |
| 405 | `0x5715d8` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 406 | `0x5715d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5715d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5715d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5715d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5715d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5715d8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5715d8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5715d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5715d8` | **PTRSUB** | `(unique, 0x10000fda, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x5715d8` | **CAST** | `(unique, 0x10000fe2, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 416 | `0x5715dc` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 417 | `0x5715e4` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 418 | `0x5715f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5715f8` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100008f8, 8), (unique, 0x23700, 8)` | Direct function call |
| 420 | `0x5715f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5715f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5715f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d34, 4), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5715f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5715f8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5715f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5715f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5715f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5715f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5715f8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5715f8` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5715f8` | **COPY** | `(unique, 0x10000d34, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 432 | `0x571604` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 433 | `0x571608` | **BRANCH** | `` | `(ram, 0x571728, 1)` | Unconditional jump to target address |
| 434 | `0x57161c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000800, 8), (const, 0x3c, 2), (const...` | Direct function call |
| 435 | `0x57161c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x57161c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x57161c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x57161c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x57161c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x57161c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x57161c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x57161c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x57161c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x57161c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x57161c` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x571624` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 447 | `0x571624` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 448 | `0x571630` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x571668` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (const, 0x...` | Direct function call |
| 450 | `0x571668` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x571668` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x571668` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x571668` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x571668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x571668` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x571668` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x571668` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x571668` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x571668` | **PTRSUB** | `(unique, 0x10000fc6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x571668` | **CAST** | `(unique, 0x10000fce, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 461 | `0x57166c` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| 462 | `0x571674` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| 463 | `0x571680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x571688` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000900, 8), (unique, 0x23700, 8)` | Direct function call |
| 465 | `0x571688` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x571688` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x571688` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d30, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x571688` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x571688` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xd43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x571688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x571688` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x571688` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x571688` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x571688` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x571688` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x571688` | **COPY** | `(unique, 0x10000d30, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 477 | `0x571694` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 478 | `0x571698` | **BRANCH** | `` | `(ram, 0x571728, 1)` | Unconditional jump to target address |
| 479 | `0x5716ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000808, 8), (const, 0x3c, 2), (const...` | Direct function call |
| 480 | `0x5716ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5716ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5716ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5716ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5716ac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5716ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5716ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5716ac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5716ac` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5716ac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5716ac` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5716b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 492 | `0x5716b4` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 493 | `0x5716c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5716f8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (const, 0x...` | Direct function call |
| 495 | `0x5716f8` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 496 | `0x5716f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5716f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5716f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5716f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5716f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5716f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5716f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5716f8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5716f8` | **PTRSUB** | `(unique, 0x10000fb2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x5716f8` | **CAST** | `(unique, 0x10000fba, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 506 | `0x5716fc` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 507 | `0x571704` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 508 | `0x571710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x571718` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000908, 8), (unique, 0x23700, 8)` | Direct function call |
| 510 | `0x571718` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x571718` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x571718` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d2c, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x571718` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x571718` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x571718` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x571718` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x571718` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x571718` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x571718` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x571718` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x571718` | **COPY** | `(unique, 0x10000d2c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 522 | `0x571724` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 523 | `0x571728` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x571728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x571728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x571728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x571728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x571728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x571728` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 530 | `0x571728` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x571728` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x571728` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x571728` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x571728` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x571728` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x571734` | **BRANCH** | `` | `(ram, 0x57200c, 1)` | Unconditional jump to target address |
| 537 | `0x571748` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000810, 8), (const, 0x3c, 2), (const...` | Direct function call |
| 538 | `0x571748` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x571748` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x571748` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x571748` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x571748` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x571748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x571748` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x571748` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x571748` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x571748` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x571748` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x571750` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 550 | `0x571750` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 551 | `0x571758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x571790` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (const, 0x...` | Direct function call |
| 553 | `0x571790` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 554 | `0x571790` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x571790` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x571790` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x571790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x571790` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x571790` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x571790` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x571790` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x571790` | **PTRSUB** | `(unique, 0x10000f9e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 563 | `0x571790` | **CAST** | `(unique, 0x10000fa6, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 564 | `0x571798` | **BRANCH** | `` | `(ram, 0x571e3c, 1)` | Unconditional jump to target address |
| 565 | `0x571798` | **COPY** | `(unique, 0x10000d40, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 566 | `0x5717ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000818, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 567 | `0x5717ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5717ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5717ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5717ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5717ac` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5717ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5717ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5717ac` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5717ac` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5717ac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5717ac` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x5717b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 579 | `0x5717b4` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 580 | `0x5717bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 581 | `0x5717bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5717bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5717bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5717bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5717bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5717bc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5717bc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5717bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5717c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f983809, 4)` | Direct copy/assignment of a value |
| 590 | `0x5717c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 591 | `0x5717cc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 592 | `0x5717d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5717d4` | **CBRANCH** | `` | `(ram, 0x5717d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 594 | `0x5717d4` | **COPY** | `(unique, 0x10000ce8, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 595 | `0x5717d4` | **COPY** | `(unique, 0x10000cf0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 596 | `0x5717d8` | **COPY** | `(unique, 0x10000cec, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 597 | `0x5717d8` | **COPY** | `(unique, 0x10000cf4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 598 | `0x5717dc` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000ce8, 4), (unique, 0x10000cec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x5717dc` | **MULTIEQUAL** | `(unique, 0x100007b1, 4)` | `(unique, 0x10000cf0, 4), (unique, 0x10000cf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x571810` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x...` | Direct function call |
| 601 | `0x571810` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 602 | `0x571810` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x571810` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x571810` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x571810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x571810` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x571810` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x571810` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x571810` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x571810` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 611 | `0x571810` | **CAST** | `(unique, 0x10000f06, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 612 | `0x57181c` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x110f, 2)` | Direct copy/assignment of a value |
| 613 | `0x571820` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 614 | `0x57182c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x571834` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000910, 8), (unique, 0x23700, 8)` | Direct function call |
| 616 | `0x571834` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x571834` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x571834` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x571834` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x571834` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x571834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x571834` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x571834` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x571834` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x571834` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x571834` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x571838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x571874` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x...` | Direct function call |
| 629 | `0x571874` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 630 | `0x571874` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x571874` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x571874` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x571874` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x571874` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x571874` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x571874` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x571874` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x571874` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x571874` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x571874` | **PTRSUB** | `(unique, 0x10000f12, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 641 | `0x571874` | **CAST** | `(unique, 0x10000f1a, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 642 | `0x571878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x571880` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x110f, 2)` | Direct copy/assignment of a value |
| 644 | `0x571884` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 645 | `0x571888` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000918, 8), (unique, 0x23700, 8)` | Direct function call |
| 646 | `0x571888` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x571888` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x571888` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x571888` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x571888` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x571888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x571888` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x571888` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x571888` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x571888` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x571888` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x571898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 658 | `0x571898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x571898` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x571898` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x571898` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x571898` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x571898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x57189c` | **BRANCH** | `` | `(ram, 0x572048, 1)` | Unconditional jump to target address |
| 665 | `0x5718a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 666 | `0x5718a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x96, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5718b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000820, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 668 | `0x5718b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5718b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5718b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5718b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5718b0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5718b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5718b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5718b0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5718b0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5718b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5718b0` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x5718b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 680 | `0x5718b8` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 681 | `0x5718c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 682 | `0x5718c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5718cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 684 | `0x5718d0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc590, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 685 | `0x5718d4` | **CBRANCH** | `` | `(ram, 0x572048, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 686 | `0x5718d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 687 | `0x5718d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5718e0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xa, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 689 | `0x5718e0` | **CBRANCH** | `` | `(ram, 0x571adc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 690 | `0x5718ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 691 | `0x5718ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5718ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5718ec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5718ec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5718ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5718ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x5718f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 698 | `0x5718f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5718f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5718f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5718f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5718f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5718f0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5718f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x571908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x571934` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2a, 2), (register...` | Direct function call |
| 707 | `0x571934` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000bdcccccd, 8)` | Zero-extend integer to a larger bit-width |
| 708 | `0x571934` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 709 | `0x571934` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x571934` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x571934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x571934` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x571934` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x571934` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x571934` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x571934` | **PTRSUB** | `(unique, 0x10000eea, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 717 | `0x571934` | **CAST** | `(unique, 0x10000ef2, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 718 | `0x571940` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 719 | `0x571944` | **BRANCH** | `` | `(ram, 0x572474, 1)` | Unconditional jump to target address |
| 720 | `0x57194c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 721 | `0x57194c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x96, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x571958` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000828, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 723 | `0x571958` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x571958` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x571958` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x571958` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x571958` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x571958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x571958` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x571958` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x571958` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x571958` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x571958` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x571960` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 735 | `0x571960` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 736 | `0x57196c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 737 | `0x57196c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x571974` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 739 | `0x571978` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc590, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 740 | `0x57197c` | **CBRANCH** | `` | `(ram, 0x572048, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 741 | `0x571980` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 742 | `0x571980` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x571988` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xa, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 744 | `0x571988` | **CBRANCH** | `` | `(ram, 0x571adc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 745 | `0x571994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 746 | `0x571994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x571994` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x571994` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x571994` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x571994` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x96b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x571994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x571998` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 753 | `0x571998` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x571998` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x571998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x571998` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x571998` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x571998` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x571998` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5719ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x5719dc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2a, 2), (register...` | Direct function call |
| 762 | `0x5719dc` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f800000bdcccccd, 8)` | Zero-extend integer to a larger bit-width |
| 763 | `0x5719dc` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 764 | `0x5719dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5719dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5719dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5719dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5719dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5719dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5719dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5719dc` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 772 | `0x5719dc` | **CAST** | `(unique, 0x10000edc, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 773 | `0x5719e8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 774 | `0x5719ec` | **BRANCH** | `` | `(ram, 0x572474, 1)` | Unconditional jump to target address |
| 775 | `0x5719f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 776 | `0x5719f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x96, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x571a00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000830, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 778 | `0x571a00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x571a00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x571a00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x571a00` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x571a00` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x571a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x571a00` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x571a00` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x571a00` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x571a00` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x571a00` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x571a08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 790 | `0x571a08` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 791 | `0x571a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 792 | `0x571a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x571a1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 794 | `0x571a20` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc590, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 795 | `0x571a24` | **CBRANCH** | `` | `(ram, 0x572048, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 796 | `0x571a28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 797 | `0x571a28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x571a30` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xa, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 799 | `0x571a30` | **CBRANCH** | `` | `(ram, 0x571adc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 800 | `0x571a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 801 | `0x571a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x571a3c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x571a3c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x571a3c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x571a3c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x571a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x571a40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 808 | `0x571a40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x571a40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x571a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x571a40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x571a40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x571a40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x571a40` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x571a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x571a84` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2a, 2), (register...` | Direct function call |
| 817 | `0x571a84` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf8000003dcccccd, 8)` | Zero-extend integer to a larger bit-width |
| 818 | `0x571a84` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 819 | `0x571a84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x571a84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x571a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x571a84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x571a84` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x571a84` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x571a84` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x571a84` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 827 | `0x571a84` | **CAST** | `(unique, 0x10000ec8, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 828 | `0x571a90` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 829 | `0x571a94` | **BRANCH** | `` | `(ram, 0x572474, 1)` | Unconditional jump to target address |
| 830 | `0x571a9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 831 | `0x571a9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x96, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x571aa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000838, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 833 | `0x571aa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x571aa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x571aa8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x571aa8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x571aa8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x571aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x571aa8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x571aa8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x571aa8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x571aa8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x571aa8` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x571ab0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 845 | `0x571ab0` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 846 | `0x571abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 847 | `0x571abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x571ac4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer addition |
| 849 | `0x571ac8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc590, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 850 | `0x571acc` | **CBRANCH** | `` | `(ram, 0x572048, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 851 | `0x571ad0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 852 | `0x571ad0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x571ad8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 854 | `0x571ad8` | **CBRANCH** | `` | `(ram, 0x572414, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 855 | `0x571adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x571adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x571adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x571adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x571adc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x571adc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x571adc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x571adc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x571adc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x571adc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x571ae8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x10000920, 8), (const, 0x2a, 2)` | Direct function call |
| 866 | `0x571ae8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x571ae8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x571ae8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x571ae8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x571ae8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x571ae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x571ae8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x571ae8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x571ae8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x571ae8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x81b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x571ae8` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x571af0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 878 | `0x571af0` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 879 | `0x571af4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 880 | `0x571af4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x96, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x571b00` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 882 | `0x571b0c` | **COPY** | `(unique, 0x59b00, 2)` | `(const, 0x1c, 2)` | Direct copy/assignment of a value |
| 883 | `0x571b10` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000ee8, 2), (const, 0x20, 2)` | Signed integer less-than (<) |
| 884 | `0x571b10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 885 | `0x571b10` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 886 | `0x571b10` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x59b00, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x571b10` | **CAST** | `(unique, 0x10000ee8, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 888 | `0x571b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 889 | `0x571b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x571b14` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x571b14` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x571b14` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x571b14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x845, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x571b14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x96, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x571b1c` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000840, 8), (unique, 0x3c500, 2), (c...` | Direct function call |
| 896 | `0x571b1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x571b1c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x571b1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x571b1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x571b1c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x571b1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x571b1c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x571b1c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x571b1c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x571b1c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x571b1c` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x571b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 908 | `0x571b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x571b20` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x571b20` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x571b20` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x571b20` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x84d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x571b20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x571b24` | **BRANCH** | `` | `(ram, 0x572048, 1)` | Unconditional jump to target address |
| 915 | `0x571b28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 916 | `0x571b28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x571b2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 918 | `0x571b2c` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 919 | `0x571b40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000848, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 920 | `0x571b40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x571b40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x571b40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x571b40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x571b40` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x571b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x571b40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x571b40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x571b40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x571b40` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x571b40` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x571b48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 932 | `0x571b48` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 933 | `0x571b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x571b88` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 935 | `0x571b88` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 936 | `0x571b88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x571b88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x571b88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x571b88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x571b88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x571b88` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x571b88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x571b88` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x571b88` | **PTRSUB** | `(unique, 0x10000e98, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 945 | `0x571b88` | **CAST** | `(unique, 0x10000ea0, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 946 | `0x571b94` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x11f, 2)` | Direct copy/assignment of a value |
| 947 | `0x571ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x571ba4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000928, 8), (unique, 0x23700, 8)` | Direct function call |
| 949 | `0x571ba4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x571ba4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x571ba4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d18, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x571ba4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x571ba4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x571ba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x571ba4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x571ba4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x571ba4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x571ba4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x571ba4` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x571ba4` | **COPY** | `(unique, 0x10000d18, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 961 | `0x571ba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 962 | `0x571bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 963 | `0x571bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x571bb0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x571bb0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x571bb0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x571bb0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x571bb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x571bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 970 | `0x571bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x571bb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x571bb4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x571bb4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x571bb4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x571bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x571bb8` | **BRANCH** | `` | `(ram, 0x572048, 1)` | Unconditional jump to target address |
| 977 | `0x571bcc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000930, 8), (const, 0x21, 2), (uniqu...` | Direct function call |
| 978 | `0x571bcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x571bcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x571bcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x571bcc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x571bcc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x571bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x571bcc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x571bcc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x571bcc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x571bcc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x571bcc` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x571bcc` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 990 | `0x571bd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 991 | `0x571bd4` | **CBRANCH** | `` | `(ram, 0x571cb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 992 | `0x571be8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000850, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 993 | `0x571be8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x571be8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x571be8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x571be8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x571be8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x571be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x571be8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x571be8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x571be8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x571be8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x571be8` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x571bf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1005 | `0x571bf0` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x571bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x571c34` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 1008 | `0x571c34` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 1009 | `0x571c34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x571c34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x571c34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x571c34` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x571c34` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x571c34` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x571c34` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x571c34` | **PTRSUB** | `(unique, 0x10000e70, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1017 | `0x571c34` | **CAST** | `(unique, 0x10000e78, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1018 | `0x571c44` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x110f, 2)` | Direct copy/assignment of a value |
| 1019 | `0x571c48` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 1020 | `0x571c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x571c5c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000938, 8), (unique, 0x23700, 8)` | Direct function call |
| 1022 | `0x571c5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x571c5c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x571c5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d10, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x571c5c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x571c5c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x571c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x571c5c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x571c5c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x571c5c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x571c5c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x571c5c` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x571c5c` | **COPY** | `(unique, 0x10000d10, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1034 | `0x571c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x571c9c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 1036 | `0x571c9c` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 1037 | `0x571c9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x571c9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x571c9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x571c9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x571c9c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x571c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x571c9c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x571c9c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x571c9c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x571c9c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x571c9c` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1048 | `0x571c9c` | **CAST** | `(unique, 0x10000e8c, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1049 | `0x571ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x571cac` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x110f, 2)` | Direct copy/assignment of a value |
| 1051 | `0x571cb0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 1052 | `0x571cb4` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000940, 8), (unique, 0x23700, 8)` | Direct function call |
| 1053 | `0x571cb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x571cb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x571cb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d14, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x571cb4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x571cb4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x571cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x571cb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x571cb4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x571cb4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x571cb4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x571cb4` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x571cb4` | **COPY** | `(unique, 0x10000d14, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1065 | `0x571cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x571cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x571cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x571cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x571cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x571cb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x571cb8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x571cb8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x571cb8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x571cb8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x571cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1076 | `0x571cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x571cc4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x571cc4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x571cc4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x571cc4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x571cc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x571cc8` | **BRANCH** | `` | `(ram, 0x572048, 1)` | Unconditional jump to target address |
| 1083 | `0x571cdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000858, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1084 | `0x571cdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x571cdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x571cdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x571cdc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x571cdc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x571cdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x571cdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x571cdc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x571cdc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x571cdc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x571cdc` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x571ce4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1096 | `0x571ce4` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1097 | `0x571d08` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100007ad, 1), (unique, 0x100007ae, 1)` | Boolean AND |
| 1098 | `0x571d08` | **CBRANCH** | `` | `(ram, 0x5723b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x571d08` | **INT_EQUAL** | `(unique, 0x100007ad, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1100 | `0x571d08` | **INT_EQUAL** | `(unique, 0x100007ae, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1101 | `0x571d0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1102 | `0x571d0c` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x571d0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ba8, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x571d10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1105 | `0x571d10` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x571d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x571d40` | **CALL** | `` | `(ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 1108 | `0x571d40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x571d40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x571d40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x571d40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x571d40` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x571d40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x571d40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x571d40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x571d40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x571d40` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x571d40` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1119 | `0x571d50` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x15b, 2)` | Direct copy/assignment of a value |
| 1120 | `0x571d54` | **BRANCH** | `` | `(ram, 0x5723f8, 1)` | Unconditional jump to target address |
| 1121 | `0x571d78` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100007af, 1), (unique, 0x100007b0, 1)` | Boolean AND |
| 1122 | `0x571d78` | **CBRANCH** | `` | `(ram, 0x57239c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x571d78` | **BOOL_NEGATE** | `(unique, 0x100007af, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 1124 | `0x571d78` | **BOOL_NEGATE** | `(unique, 0x100007b0, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 1125 | `0x571d7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1126 | `0x571d7c` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x571d7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bc0, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x571d80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1129 | `0x571d80` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x571d84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x571d88` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1132 | `0x571d88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x571d88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x571d88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x571d88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x571d88` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x571d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x571d88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x571d88` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x571d88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x571d88` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x571d8c` | **BRANCH** | `` | `(ram, 0x572048, 1)` | Unconditional jump to target address |
| 1143 | `0x571da0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000860, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1144 | `0x571da0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x571da0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x571da0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x571da0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x571da0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x571da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x571da0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x571da0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x571da0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x571da0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x571da0` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x571da8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1156 | `0x571da8` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x571dd4` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1158 | `0x571dd8` | **BRANCH** | `` | `(ram, 0x571e28, 1)` | Unconditional jump to target address |
| 1159 | `0x571dec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000868, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1160 | `0x571dec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x571dec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x571dec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x571dec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x571dec` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x571dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x571dec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x571dec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x571dec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x571dec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x571dec` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x571df4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1172 | `0x571df4` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1173 | `0x571dfc` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f641206, 4)` | Direct copy/assignment of a value |
| 1174 | `0x571e04` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x571e28` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x571e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x571e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x571e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x571e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x571e28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x571e28` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x571e28` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x571e28` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x571e28` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x571e38` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x4000, 8), (const, 0x0, 2), (const, 0...` | Direct function call |
| 1186 | `0x571e38` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 1187 | `0x571e38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x571e38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x571e38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x571e38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x571e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x571e38` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x571e38` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x571e38` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x571e38` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x571e38` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1197 | `0x571e38` | **CAST** | `(unique, 0x10000e40, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1198 | `0x571e3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x571e3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x571e3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000d40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x571e3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x571e3c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x11b, 2)` | Direct copy/assignment of a value |
| 1203 | `0x571e3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x571e3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x571e3c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x571e3c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x571e3c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x571e40` | **BRANCH** | `` | `(ram, 0x571ed4, 1)` | Unconditional jump to target address |
| 1209 | `0x571e40` | **COPY** | `(unique, 0x10000d60, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1210 | `0x571e54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000870, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1211 | `0x571e54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x571e54` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x571e54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x571e54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x571e54` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x571e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x571e54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x571e54` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x571e54` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x571e54` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x571e54` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x571e5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1223 | `0x571e5c` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1224 | `0x571e68` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 1225 | `0x571e6c` | **BRANCH** | `` | `(ram, 0x571e98, 1)` | Unconditional jump to target address |
| 1226 | `0x571e80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000878, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1227 | `0x571e80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x571e80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x571e80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x571e80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x571e80` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x571e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x571e80` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x571e80` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x571e80` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x571e80` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x571e80` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x571e88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1239 | `0x571e88` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x571e90` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x571e94` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xb, 2)` | Direct copy/assignment of a value |
| 1242 | `0x571e98` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x571e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x571e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x571e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x571e98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x571e98` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x571e98` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x571e98` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x571e98` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x571ec8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x4000, 8), (const, 0x0, 2), (register...` | Direct function call |
| 1252 | `0x571ec8` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 1253 | `0x571ec8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x571ec8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x571ec8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x571ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x571ec8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x571ec8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x571ec8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x571ec8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x571ec8` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1262 | `0x571ec8` | **CAST** | `(unique, 0x10000e2c, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1263 | `0x571ed0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 1264 | `0x571ed0` | **COPY** | `(unique, 0x10000d4c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1265 | `0x571ed0` | **COPY** | `(unique, 0x10000d5e, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1266 | `0x571ee0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x571ef8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000880, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1268 | `0x571ef8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x571ef8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x571ef8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x571ef8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x571ef8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x571ef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x571ef8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x571ef8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x571ef8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x571ef8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x571ef8` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x571f00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1280 | `0x571f00` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1281 | `0x571f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x571f44` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 1283 | `0x571f44` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 1284 | `0x571f44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x571f44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x571f44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x571f44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x571f44` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x571f44` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x571f44` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x571f44` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x571f44` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1293 | `0x571f44` | **CAST** | `(unique, 0x10000e18, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1294 | `0x571f48` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 1295 | `0x571f50` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 1296 | `0x571f5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x571f64` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000948, 8), (unique, 0x23700, 8)` | Direct function call |
| 1298 | `0x571f64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x571f64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x571f64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d0c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x571f64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x571f64` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x571f64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x571f64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x571f64` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x571f64` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x571f64` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x571f64` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x571f64` | **COPY** | `(unique, 0x10000d0c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1310 | `0x571f6c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 1311 | `0x571f70` | **BRANCH** | `` | `(ram, 0x571ffc, 1)` | Unconditional jump to target address |
| 1312 | `0x571f84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000888, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1313 | `0x571f84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x571f84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x571f84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x571f84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x571f84` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x571f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x571f84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x571f84` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x571f84` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x571f84` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x571f84` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x571f8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1325 | `0x571f8c` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1326 | `0x571f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x571fd0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 1328 | `0x571fd0` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 1329 | `0x571fd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x571fd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x571fd0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x571fd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x571fd0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x571fd0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x571fd0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x571fd0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x571fd0` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1338 | `0x571fd0` | **CAST** | `(unique, 0x10000e04, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1339 | `0x571fd4` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 1340 | `0x571fdc` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x151b, 2)` | Direct copy/assignment of a value |
| 1341 | `0x571fe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x571ff0` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000950, 8), (unique, 0x23700, 8)` | Direct function call |
| 1343 | `0x571ff0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x571ff0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x571ff0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d08, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x571ff0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x571ff0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x571ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x571ff0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x571ff0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x571ff0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x571ff0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x571ff0` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x571ff0` | **COPY** | `(unique, 0x10000d08, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1355 | `0x571ff8` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xd, 2)` | Direct copy/assignment of a value |
| 1356 | `0x571ffc` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2), (register, 0x40a8, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x571ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x571ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x571ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x571ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x571ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x571ffc` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x571ffc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x571ffc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x571ffc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x571ffc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x571ffc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x572008` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1369 | `0x57200c` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x57200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x57200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x57200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x57200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x57200c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x57200c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x57200c` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x57200c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x57200c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x57200c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x57200c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x57200c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x57200c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x572030` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1384 | `0x572030` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 1385 | `0x572030` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x572030` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x572030` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x572030` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x572030` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x572030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x572030` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x572030` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x572030` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x572030` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x572030` | **PTRSUB** | `(unique, 0x10001016, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1396 | `0x572030` | **CAST** | `(unique, 0x1000101e, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1397 | `0x572034` | **COPY** | `(unique, 0x10000d54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1398 | `0x572034` | **COPY** | `(unique, 0x10000d64, 2)` | `(register, 0x40a8, 2)` | Direct copy/assignment of a value |
| 1399 | `0x572044` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000990, 8), (register, 0x4008, 8)` | Direct function call |
| 1400 | `0x572044` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x572044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x572044` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x572044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000cf8, 4), (unique, 0x10000cfc, 4), (unique, 0x10000d00...` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x572044` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x572044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x10000d44, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x572044` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x572044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x572044` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x572044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(unique, 0x10000d58, 2), (unique, 0x10000d5a, 2), (unique, 0x10000d5c...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x572044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x572044` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x572044` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x572044` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x572044` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x572044` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x572044` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x572044` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x572044` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x572044` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x572044` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x572048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x572048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x572048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x572048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x572048` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x572048` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x572048` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x572048` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x572048` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x572048` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x572048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x57204c` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1433 | `0x57204c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x57204c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x57204c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x57204c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x57204c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x57204c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x57204c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x57204c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x57204c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x57204c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x572068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1444 | `0x572068` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1445 | `0x572068` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 1446 | `0x572068` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 1447 | `0x572068` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 1448 | `0x572068` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 1449 | `0x57207c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000890, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1450 | `0x57207c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x57207c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x57207c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x57207c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x57207c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x57207c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x57207c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x57207c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x57207c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x57207c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x57207c` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x572084` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1462 | `0x572084` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1463 | `0x57208c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x5720c4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 1465 | `0x5720c4` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 1466 | `0x5720c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5720c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5720c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5720c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5720c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5720c4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5720c4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5720c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5720c4` | **PTRSUB** | `(unique, 0x10000de8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1475 | `0x5720c4` | **CAST** | `(unique, 0x10000df0, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1476 | `0x5720d4` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x11b, 2)` | Direct copy/assignment of a value |
| 1477 | `0x5720d8` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d70d845, 4)` | Direct copy/assignment of a value |
| 1478 | `0x5720dc` | **BRANCH** | `` | `(ram, 0x571ed8, 1)` | Unconditional jump to target address |
| 1479 | `0x5720dc` | **COPY** | `(unique, 0x10000cf8, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 1480 | `0x5720dc` | **COPY** | `(unique, 0x10000d58, 2)` | `(stack, 0xffffffffffffff92, 2)` | Direct copy/assignment of a value |
| 1481 | `0x5720f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000898, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1482 | `0x5720f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5720f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5720f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5720f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5720f0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5720f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5720f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5720f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5720f0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5720f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5720f0` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x5720f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1494 | `0x5720f8` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1495 | `0x57210c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x2f, 4)` | Direct copy/assignment of a value |
| 1496 | `0x572110` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000958, 8), (const, 0x2f, 2), (uniqu...` | Direct function call |
| 1497 | `0x572110` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x572110` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x572110` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x572110` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x572110` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x572110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x572110` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x572110` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x572110` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x572110` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x572110` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x572110` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1509 | `0x572118` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1510 | `0x572118` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1511 | `0x572124` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 1512 | `0x572128` | **BRANCH** | `` | `(ram, 0x572184, 1)` | Unconditional jump to target address |
| 1513 | `0x572134` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2f, 2)` | Direct copy/assignment of a value |
| 1514 | `0x572138` | **BRANCH** | `` | `(ram, 0x572300, 1)` | Unconditional jump to target address |
| 1515 | `0x57214c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100008a0, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1516 | `0x57214c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x57214c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x57214c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x57214c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x57214c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x57214c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x57214c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x57214c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x57214c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x57214c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x57214c` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x572154` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1528 | `0x572154` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1529 | `0x572168` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x31, 4)` | Direct copy/assignment of a value |
| 1530 | `0x57216c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000960, 8), (const, 0x31, 2), (uniqu...` | Direct function call |
| 1531 | `0x57216c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x57216c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x57216c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x57216c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x57216c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x57216c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x57216c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x57216c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x57216c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x57216c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x57216c` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x57216c` | **PTRSUB** | `(unique, 0x10000dbc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1543 | `0x572174` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1544 | `0x572174` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1545 | `0x57217c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x572180` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| 1547 | `0x572184` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x572184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x572184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x572184` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x572184` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x572184` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x572184` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x572184` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x572184` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x5721b4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x4000, 8), (const, 0x0, 2), (register...` | Direct function call |
| 1557 | `0x5721b4` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 1558 | `0x5721b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5721b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5721b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5721b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5721b4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5721b4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5721b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5721b4` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1566 | `0x5721b4` | **CAST** | `(unique, 0x10000ddc, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1567 | `0x5721b8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x103, 2)` | Direct copy/assignment of a value |
| 1568 | `0x5721c0` | **BRANCH** | `` | `(ram, 0x572390, 1)` | Unconditional jump to target address |
| 1569 | `0x5721c0` | **COPY** | `(unique, 0x10000d00, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1570 | `0x5721c0` | **COPY** | `(unique, 0x10000d48, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1571 | `0x5721c0` | **COPY** | `(unique, 0x10000d5c, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1572 | `0x5721c4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1573 | `0x5721c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x5721d4` | **INT_SEXT** | `(register, 0x4040, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1575 | `0x5721d4` | **INT_LEFT** | `(unique, 0x4fd00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Left bit shift |
| 1576 | `0x5721dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff90, 8), (unique, 0x100008a8, 8), (const, 0x52, 2), (uniqu...` | Direct function call |
| 1577 | `0x5721dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5721dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5721dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5721dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5721dc` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5721dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5721dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5721dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5721dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5721dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5721dc` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x5721e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1589 | `0x5721e4` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1590 | `0x5721e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1591 | `0x5721e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x5721f8` | **INT_OR** | `(unique, 0x1000074f, 2)` | `(unique, 0x10000723, 2), (const, 0x1, 2)` | Bitwise OR |
| 1593 | `0x5721f8` | **INT_SEXT** | `(register, 0x4040, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1594 | `0x5721f8` | **INT_LEFT** | `(unique, 0x10000723, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Left bit shift |
| 1595 | `0x572204` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff90, 8), (unique, 0x100008b0, 8), (const, 0x52, 2), (uniqu...` | Direct function call |
| 1596 | `0x572204` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x572204` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x572204` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x572204` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x572204` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x572204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x572204` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x572204` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x572204` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x572204` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x572204` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x57220c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1608 | `0x57220c` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1609 | `0x572224` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000968, 8), (const, 0x32, 2), (uniqu...` | Direct function call |
| 1610 | `0x572224` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x572224` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x572224` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x572224` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x572224` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x572224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x572224` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x572224` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x572224` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x572224` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x572224` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x572224` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1622 | `0x57222c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1623 | `0x57222c` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1624 | `0x572230` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1625 | `0x572230` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x57223c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x572240` | **INT_SEXT** | `(register, 0x4040, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1628 | `0x572240` | **INT_LEFT** | `(unique, 0x4fd00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Left bit shift |
| 1629 | `0x572274` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (unique, 0...` | Direct function call |
| 1630 | `0x572274` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 1631 | `0x572274` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x572274` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x572274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x572274` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x572274` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x572274` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x572274` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x572274` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1639 | `0x572274` | **CAST** | `(unique, 0x10000d9c, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1640 | `0x572280` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| 1641 | `0x572284` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 1642 | `0x572290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x572298` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000970, 8), (unique, 0x23700, 8)` | Direct function call |
| 1644 | `0x572298` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x572298` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x572298` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d04, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x572298` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x572298` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x572298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x572298` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x572298` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x572298` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x572298` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x572298` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x572298` | **COPY** | `(unique, 0x10000d04, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1656 | `0x57229c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1657 | `0x57229c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x5722a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x5722ac` | **INT_OR** | `(unique, 0x10000753, 2)` | `(unique, 0x1000072f, 2), (const, 0x1, 2)` | Bitwise OR |
| 1660 | `0x5722ac` | **INT_SEXT** | `(register, 0x4040, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1661 | `0x5722ac` | **INT_LEFT** | `(unique, 0x1000072f, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Left bit shift |
| 1662 | `0x5722e0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (unique, 0...` | Direct function call |
| 1663 | `0x5722e0` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 1664 | `0x5722e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5722e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5722e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5722e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5722e0` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5722e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5722e0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5722e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5722e0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5722e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5722e0` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1675 | `0x5722e0` | **CAST** | `(unique, 0x10000db0, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1676 | `0x5722e8` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x111b, 2)` | Direct copy/assignment of a value |
| 1677 | `0x5722ec` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 1678 | `0x5722f0` | **BRANCH** | `` | `(ram, 0x57203c, 1)` | Unconditional jump to target address |
| 1679 | `0x5722f0` | **COPY** | `(unique, 0x10000d50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1680 | `0x5722f0` | **COPY** | `(unique, 0x10000d62, 2)` | `(stack, 0xffffffffffffff92, 2)` | Direct copy/assignment of a value |
| 1681 | `0x5722fc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x32, 2)` | Direct copy/assignment of a value |
| 1682 | `0x572300` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x572304` | **CALL** | `` | `(ram, 0x320c10, 8), (unique, 0x10000978, 8), (register, 0x4008, 2), (...` | Direct function call |
| 1684 | `0x572304` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x572304` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x572304` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x572304` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x572304` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x572304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x572304` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x572304` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x572304` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x572304` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x572304` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x572304` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1696 | `0x572308` | **BRANCH** | `` | `(ram, 0x572048, 1)` | Unconditional jump to target address |
| 1697 | `0x57231c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100008b8, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 1698 | `0x57231c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x57231c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x57231c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x57231c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x57231c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x57231c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x57231c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x57231c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x57231c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x57231c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x57231c` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x572324` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1710 | `0x572324` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1711 | `0x572338` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x65, 4)` | Direct copy/assignment of a value |
| 1712 | `0x57233c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x10000980, 8), (const, 0x65, 2), (uniqu...` | Direct function call |
| 1713 | `0x57233c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x57233c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x57233c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x57233c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x57233c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x57233c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x57233c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x57233c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x57233c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x57233c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x57233c` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x57233c` | **PTRSUB** | `(unique, 0x10000d70, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1725 | `0x572344` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1726 | `0x572344` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1727 | `0x57234c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x572384` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 1729 | `0x572384` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 1730 | `0x572384` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x572384` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x572384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x572384` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x572384` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x572384` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x572384` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x572384` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1738 | `0x572384` | **CAST** | `(unique, 0x10000d80, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1739 | `0x57238c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x101, 2)` | Direct copy/assignment of a value |
| 1740 | `0x57238c` | **COPY** | `(unique, 0x10000cfc, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1741 | `0x57238c` | **COPY** | `(unique, 0x10000d44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1742 | `0x57238c` | **COPY** | `(unique, 0x10000d5a, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1743 | `0x57239c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1744 | `0x57239c` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1745 | `0x57239c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c70, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x5723a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1747 | `0x5723a0` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1748 | `0x5723a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x5723a8` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1750 | `0x5723a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5723a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5723a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5723a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5723a8` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5723a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5723a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5723a8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5723a8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5723a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5723ac` | **BRANCH** | `` | `(ram, 0x572048, 1)` | Unconditional jump to target address |
| 1761 | `0x5723b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1762 | `0x5723b0` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x5723b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c88, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x5723b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1765 | `0x5723b4` | **CBRANCH** | `` | `(ram, 0x572048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1766 | `0x5723b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x5723e4` | **CALL** | `` | `(ram, 0x32e960, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 1768 | `0x5723e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5723e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5723e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5723e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5723e4` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5723e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5723e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5723e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5723e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5723e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x644, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5723e4` | **PTRSUB** | `(unique, 0x10000e4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1779 | `0x5723f4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x14b, 2)` | Direct copy/assignment of a value |
| 1780 | `0x5723f8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x5723f8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x5723f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x5723f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x5723f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x5723f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x5723f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff92, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x5723f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x5723f8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x5723f8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x5723f8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x5723f8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x57240c` | **CALL** | `` | `(ram, 0x325220, 8), (register, 0x40a0, 8), (unique, 0x10000e5c, 12), ...` | Direct function call |
| 1793 | `0x57240c` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 1794 | `0x57240c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x57240c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x57240c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x57240c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x57240c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x57240c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x57240c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x57240c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x57240c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x57240c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x57240c` | **CAST** | `(unique, 0x10000e5c, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1805 | `0x572410` | **BRANCH** | `` | `(ram, 0x572048, 1)` | Unconditional jump to target address |
| 1806 | `0x57241c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4)` | Store value to memory address |
| 1807 | `0x57241c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x57241c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x57241c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x57241c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x57241c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x57241c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x572420` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x2, 4)` | Direct function call |
| 1814 | `0x572420` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x572420` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x572420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x572420` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x572420` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x572420` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x572420` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x572434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x572464` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2a, 2), (register...` | Direct function call |
| 1823 | `0x572464` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f8000003dcccccd, 8)` | Zero-extend integer to a larger bit-width |
| 1824 | `0x572464` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1825 | `0x572464` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x572464` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x572464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x572464` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x572464` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x572464` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x572464` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x572464` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1833 | `0x572464` | **CAST** | `(unique, 0x10000eb4, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 1834 | `0x572470` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 1835 | `0x572474` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x3d000000, 4)` | Direct copy/assignment of a value |
| 1836 | `0x572474` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x572474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x572474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x572474` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x572474` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x572474` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x572474` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x572474` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x572478` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 1845 | `0x572488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x57248c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000988, 8), (unique, 0x23700, 8)` | Direct function call |
| 1847 | `0x57248c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x57248c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x4050, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x57248c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x57248c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x57248c` | **INDIRECT** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff92, 2), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x57248c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x57248c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x57248c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x57248c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x57248c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x57248c` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x572490` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1859 | `0x572490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x572494` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 1861 | `0x572498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 1862 | `0x572498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x572498` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x572498` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x572498` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x572498` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x572498` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x57249c` | **BRANCH** | `` | `(ram, 0x572048, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar6 | (unique, 0x3c500, 2) | ? | — | 2117 | 13937 | 11820 |
| UVar6 | (unique, 0x3c500, 2) | ? | — | 13936 | 13937 | 1 |
| UVar6 | (unique, 0x59b00, 2) | ? | — | 13937 | 13944 | 7 |
| UVar6 | (register, 0x4008, 2) | ? | — | 1572 | 14179 | 12607 |
| UVar6 | (register, 0x4008, 2) | ? | — | 14177 | 14179 | 2 |
| UVar6 | (register, 0x4008, 2) | ? | — | 14178 | 14179 | 1 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13689 | 16954 | 3265 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13688 | 13689 | 1 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13688 | 13724 | 36 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13688 | 13721 | 33 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13688 | 13718 | 30 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13687 | 13688 | 1 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13688 | 13715 | 27 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13688 | 13712 | 24 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13688 | 13709 | 21 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13689 | 13696 | 7 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13696 | 13706 | 10 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13696 | 13703 | 7 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13696 | 13700 | 4 |
| UVar6 | (register, 0x40a8, 2) | ? | — | 13696 | 13697 | 1 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1538 | 16882 | 15344 |
| this_00 | (unique, 0x23700, 8) | ? | — | 1604 | 16910 | 15306 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1572 | 7748 | 6176 |
| tVar5 | (register, 0x40a0, 4) | ? | — | 14215 | 16926 | 2711 |
| tVar5 | (register, 0x40a0, 4) | ? | — | 14215 | 14219 | 4 |
| tVar5 | (register, 0x40a0, 4) | ? | — | 14215 | 14218 | 3 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 835 | 16054 | 15219 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 16052 | 16054 | 2 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 16053 | 16054 | 1 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 90 | 90 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 72 | 16957 | 16885 |
| Volume | (register, 0x5100, 4) | ? | — | 90 | 3681 | 3591 |
| fVar7 | (unique, 0x100007b1, 4) | ? | — | 2964 | 14253 | 11289 |
| fVar7 | (unique, 0x10000cf0, 4) | ? | — | 14253 | 16922 | 2669 |
| fVar7 | (unique, 0x10000cf4, 4) | ? | — | 14253 | 16923 | 2670 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 1371 | 14024 | 12653 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 1316 | 14024 | 12708 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 14024 | 14025 | 1 |
| RelativeFrequency | (unique, 0x10000ce8, 4) | ? | — | 13849 | 16920 | 3071 |
| RelativeFrequency | (unique, 0x10000cec, 4) | ? | — | 13849 | 16921 | 3072 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 2891 | 13849 | 10958 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 16927 | 16947 | 20 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 48 | 14479 | 14431 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14451 | 14479 | 28 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14452 | 14453 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14453 | 14477 | 24 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14448 | 14479 | 31 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14449 | 14450 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14450 | 14477 | 27 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14442 | 14479 | 37 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14443 | 14444 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14444 | 14477 | 33 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14438 | 14479 | 41 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14439 | 14440 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14440 | 14441 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14441 | 14486 | 45 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14445 | 14479 | 34 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14446 | 14447 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14447 | 14477 | 30 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14468 | 14479 | 11 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14469 | 14470 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14470 | 14477 | 7 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14465 | 14479 | 14 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14466 | 14467 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14467 | 14482 | 15 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14462 | 14479 | 17 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14463 | 14464 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14464 | 14482 | 18 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14459 | 14479 | 20 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14460 | 14461 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14461 | 14482 | 21 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14456 | 14479 | 23 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14457 | 14458 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14458 | 14482 | 24 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14482 | 14488 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14454 | 14479 | 25 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14455 | 14483 | 28 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14432 | 14479 | 47 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14433 | 14434 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14434 | 14435 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14435 | 14436 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14436 | 14437 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14437 | 14479 | 42 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14426 | 14489 | 63 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14429 | 14430 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14430 | 14474 | 44 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14423 | 14489 | 66 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14424 | 14425 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14425 | 14474 | 49 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14420 | 14489 | 69 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14421 | 14422 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14422 | 14474 | 52 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14417 | 14489 | 72 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14427 | 14489 | 62 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14427 | 14479 | 52 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14428 | 14479 | 51 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14414 | 14479 | 65 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14415 | 14416 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14416 | 14479 | 63 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14408 | 14480 | 72 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14409 | 14479 | 70 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14410 | 14411 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14411 | 14412 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14412 | 14413 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14413 | 14480 | 67 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14479 | 14480 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14404 | 14479 | 75 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14406 | 14475 | 69 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14403 | 14479 | 76 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14400 | 14490 | 90 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14399 | 14490 | 91 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14401 | 14490 | 89 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14401 | 14483 | 82 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14483 | 14486 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14397 | 14491 | 94 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14396 | 14491 | 95 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14398 | 14491 | 93 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14398 | 14486 | 88 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14393 | 14479 | 86 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14394 | 14395 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14395 | 14477 | 82 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14390 | 14479 | 89 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14391 | 14392 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14392 | 14477 | 85 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14477 | 14488 | 11 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14471 | 14488 | 17 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14471 | 14486 | 15 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14472 | 14479 | 7 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14472 | 14486 | 14 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14473 | 14479 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14473 | 14473 | 0 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14388 | 14479 | 91 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14389 | 14486 | 97 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14385 | 14479 | 94 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14386 | 14485 | 99 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14382 | 14479 | 97 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14383 | 14485 | 102 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14387 | 14485 | 98 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14387 | 14486 | 99 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14376 | 14479 | 103 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14377 | 14479 | 102 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14378 | 14479 | 101 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14379 | 14380 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14380 | 14381 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14381 | 14486 | 105 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14384 | 14479 | 95 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14373 | 14479 | 106 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14374 | 14479 | 105 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14375 | 14486 | 111 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14402 | 14479 | 77 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14405 | 14475 | 70 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14407 | 14475 | 68 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14407 | 14479 | 72 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14418 | 14419 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14419 | 14474 | 55 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14431 | 14474 | 43 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | ? | — | 14431 | 14479 | 48 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1996 | 2010 | 14 |
| IVar3 | (register, 0x4000, 4) | ? | — | 2133 | 6360 | 4227 |
| IVar3 | (register, 0x4000, 4) | ? | — | 2289 | 6362 | 4073 |
| IVar3 | (register, 0x4000, 4) | ? | — | 2413 | 6364 | 3951 |
| IVar3 | (register, 0x4000, 4) | ? | — | 2537 | 6367 | 3830 |
| IVar2 | (register, 0x4000, 2) | ? | — | 167 | 170 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 311 | 314 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 505 | 508 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 594 | 597 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 1629 | 1632 | 3 |
| IVar2 | (register, 0x4000, 2) | ? | — | 2075 | 2078 | 3 |
| IVar2 | (register, 0x4008, 2) | ? | — | 254 | 14146 | 13892 |
| IVar2 | (register, 0x4008, 2) | ? | — | 14144 | 14146 | 2 |
| IVar2 | (register, 0x4008, 2) | ? | — | 14145 | 14146 | 1 |
| IVar2 | (register, 0x4010, 2) | ? | — | 565 | 16060 | 15495 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16058 | 16060 | 2 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16059 | 16060 | 1 |
| IVar2 | (register, 0x4010, 2) | ? | — | 835 | 16067 | 15232 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16067 | 16068 | 1 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16066 | 16067 | 1 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16066 | 16079 | 13 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16066 | 16078 | 12 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16066 | 16077 | 11 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16066 | 16076 | 10 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16068 | 16075 | 7 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16068 | 16074 | 6 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16068 | 16073 | 5 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16068 | 16072 | 4 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16068 | 16071 | 3 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16068 | 16070 | 2 |
| IVar2 | (register, 0x4010, 2) | ? | — | 16068 | 16069 | 1 |
| IVar2 | (register, 0x4010, 2) | ? | — | 1137 | 14048 | 12911 |
| IVar2 | (register, 0x4010, 2) | ? | — | 14046 | 14048 | 2 |
| IVar2 | (register, 0x4010, 2) | ? | — | 14047 | 14048 | 1 |
| BVar1 | (register, 0x4000, 1) | ? | — | 155 | 158 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 267 | 270 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 299 | 302 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 493 | 496 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 582 | 585 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 622 | 625 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 699 | 702 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 848 | 851 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 1079 | 1082 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 1153 | 1156 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 1309 | 1312 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 1381 | 1384 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 1485 | 1488 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 1641 | 1644 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 1920 | 1923 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 2023 | 2026 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 2236 | 2239 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 2360 | 2363 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 2484 | 2487 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 2785 | 2788 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 2796 | 2806 | 10 |
| BVar1 | (register, 0x4000, 1) | ? | — | 2607 | 2610 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 951 | 954 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 1812 | 1815 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 2996 | 2999 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 1179 | 1182 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 3125 | 3128 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 3194 | 3197 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 3314 | 3317 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 3414 | 3417 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 3515 | 3518 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 3618 | 3621 | 3 |
| this | (register, 0x4000, 8) | ? | — | 16814 | 17028 | 214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVolumeOffsetdB | float | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| fFrequencyScaling | float | 1 |
| this | CAEFrontendAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar6 | (unique, 0x3c500, 2) | 0x571b10 | STORE@0x571b14, CALL@0x571b1c |
| UVar6 | (register, 0x4008, 2) | 0x5723f8 | CALL@0x57240c |
| UVar6 | (register, 0x40a8, 2) | 0x57200c | COPY@0x572034 |
| UVar6 | (register, 0x40a8, 2) | 0x571ffc | MULTIEQUAL@0x57200c |
| UVar6 | (register, 0x40a8, 2) | 0x571728 | MULTIEQUAL@0x57200c |
| this_00 | (register, 0x40a0, 8) | 0x5723f8 | CALL@0x57240c |
| tVar5 | (register, 0x40a0, 4) | 0x572184 | COPY@0x5721c0 |
| BankSlotID | (register, 0x4008, 2) | 0x57200c | CALL@0x572030 |
| fVar7 | (unique, 0x100007b1, 4) | 0x5717dc | CALL@0x571874 |
| fVar7 | (register, 0x50a0, 4) | 0x571e28 | CALL@0x571e38 |
| RelativeFrequency | (register, 0x50a0, 4) | 0x5717dc | CALL@0x571810 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x571728 | MULTIEQUAL@0x57200c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x571adc | INDIRECT@0x571ae8 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x571cb8 | MULTIEQUAL@0x572048 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x571e28 | INDIRECT@0x571e38 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x571e3c | MULTIEQUAL@0x572044 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x571e98 | INDIRECT@0x571ec8 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x571ffc | MULTIEQUAL@0x57200c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x57200c | INDIRECT@0x572030 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572044 | INDIRECT@0x572044 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572048 | INDIRECT@0x57204c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572184 | INDIRECT@0x5721b4 |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x5723f8 | INDIRECT@0x57240c |
| CStack_d0 | (stack, 0xffffffffffffff40, 8) | 0x572474 | INDIRECT@0x57248c |
| IVar2 | (register, 0x4008, 2) | 0x572300 | CALL@0x572304 |
| IVar2 | (register, 0x4010, 2) | 0x572184 | CALL@0x5721b4 |
| IVar2 | (register, 0x4010, 2) | 0x57200c | CALL@0x572030 |
| IVar2 | (register, 0x4010, 2) | 0x571ffc | MULTIEQUAL@0x57200c |
| IVar2 | (register, 0x4010, 2) | 0x571728 | MULTIEQUAL@0x57200c |
| IVar2 | (register, 0x4010, 2) | 0x571e98 | CALL@0x571ec8 |

### SSA Def-Use Graph

Nodes: 224 | Edges: 673

## Decompiler AST

Nodes: 3850 | Edges: 3849

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x571088 | — |
| block_1 | BlockNode | B1 | 0x5710b8 | — |
| block_2 | BlockNode | B2 | 0x57230c | — |
| block_3 | BlockNode | B3 | 0x572328 | — |
| block_4 | BlockNode | B4 | 0x572348 | — |
| block_5 | BlockNode | B5 | 0x5722f4 | — |
| block_6 | BlockNode | B6 | 0x5721c4 | — |
| block_7 | BlockNode | B7 | 0x5721e8 | — |
| block_8 | BlockNode | B8 | 0x572210 | — |
| block_9 | BlockNode | B9 | 0x572230 | — |
| block_10 | BlockNode | B10 | 0x57213c | — |
| block_11 | BlockNode | B11 | 0x572158 | — |
| block_12 | BlockNode | B12 | 0x572178 | — |
| block_13 | BlockNode | B13 | 0x57212c | — |
| block_14 | BlockNode | B14 | 0x572300 | — |
| block_15 | BlockNode | B15 | 0x5720e0 | — |
| block_16 | BlockNode | B16 | 0x5720fc | — |
| block_17 | BlockNode | B17 | 0x57211c | — |
| block_18 | BlockNode | B18 | 0x572184 | — |
| block_19 | BlockNode | B19 | 0x57206c | — |
| block_20 | BlockNode | B20 | 0x572088 | — |
| block_21 | BlockNode | B21 | 0x571f74 | — |
| block_22 | BlockNode | B22 | 0x571f90 | — |
| block_23 | BlockNode | B23 | 0x571ee8 | — |
| block_24 | BlockNode | B24 | 0x571f04 | — |
| block_25 | BlockNode | B25 | 0x571e70 | — |
| block_26 | BlockNode | B26 | 0x571e8c | — |
| block_27 | BlockNode | B27 | 0x571e44 | — |
| block_28 | BlockNode | B28 | 0x571e60 | — |
| block_29 | BlockNode | B29 | 0x571e98 | — |
| block_30 | BlockNode | B30 | 0x571ddc | — |
| block_31 | BlockNode | B31 | 0x571df8 | — |
| block_32 | BlockNode | B32 | 0x571d90 | — |
| block_33 | BlockNode | B33 | 0x571dac | — |
| block_34 | BlockNode | B34 | 0x571e28 | — |
| block_35 | BlockNode | B35 | 0x571d58 | — |
| block_36 | BlockNode | B36 | 0x57239c | — |
| block_37 | BlockNode | B37 | 0x5723a4 | — |
| block_38 | BlockNode | B38 | 0x571d7c | — |
| block_39 | BlockNode | B39 | 0x571d84 | — |
| block_40 | BlockNode | B40 | 0x571ccc | — |
| block_41 | BlockNode | B41 | 0x571ce8 | — |
| block_42 | BlockNode | B42 | 0x5723b0 | — |
| block_43 | BlockNode | B43 | 0x5723b8 | — |
| block_44 | BlockNode | B44 | 0x571d0c | — |
| block_45 | BlockNode | B45 | 0x571d14 | — |
| block_46 | BlockNode | B46 | 0x5723f8 | — |
| block_47 | BlockNode | B47 | 0x571bbc | — |
| block_48 | BlockNode | B48 | 0x571bd8 | — |
| block_49 | BlockNode | B49 | 0x571bf4 | — |
| block_50 | BlockNode | B50 | 0x571cb8 | — |
| block_51 | BlockNode | B51 | 0x571b28 | — |
| block_52 | BlockNode | B52 | 0x571b30 | — |
| block_53 | BlockNode | B53 | 0x571b4c | — |
| block_54 | BlockNode | B54 | 0x571a98 | — |
| block_55 | BlockNode | B55 | 0x571ab4 | — |
| block_56 | BlockNode | B56 | 0x571ad0 | — |
| block_57 | BlockNode | B57 | 0x572414 | — |
| block_58 | BlockNode | B58 | 0x5719f0 | — |
| block_59 | BlockNode | B59 | 0x571a0c | — |
| block_60 | BlockNode | B60 | 0x571a28 | — |
| block_61 | BlockNode | B61 | 0x571a34 | — |
| block_62 | BlockNode | B62 | 0x571948 | — |
| block_63 | BlockNode | B63 | 0x571964 | — |
| block_64 | BlockNode | B64 | 0x571980 | — |
| block_65 | BlockNode | B65 | 0x57198c | — |
| block_66 | BlockNode | B66 | 0x5718a0 | — |
| block_67 | BlockNode | B67 | 0x5718bc | — |
| block_68 | BlockNode | B68 | 0x5718d8 | — |
| block_69 | BlockNode | B69 | 0x571adc | — |
| block_70 | BlockNode | B70 | 0x571af4 | — |
| block_71 | BlockNode | B71 | 0x571b10 | — |
| block_72 | BlockNode | B72 | 0x571b10 | — |
| block_73 | BlockNode | B73 | 0x5718e4 | — |
| block_74 | BlockNode | B74 | 0x572474 | — |
| block_75 | BlockNode | B75 | 0x57179c | — |
| block_76 | BlockNode | B76 | 0x5717b8 | — |
| block_77 | BlockNode | B77 | 0x5717d4 | — |
| block_78 | BlockNode | B78 | 0x5717dc | — |
| block_79 | BlockNode | B79 | 0x5712ec | — |
| block_80 | BlockNode | B80 | 0x571308 | — |
| block_81 | BlockNode | B81 | 0x571324 | — |
| block_82 | BlockNode | B82 | 0x571240 | — |
| block_83 | BlockNode | B83 | 0x57125c | — |
| block_84 | BlockNode | B84 | 0x571278 | — |
| block_85 | BlockNode | B85 | 0x5713d4 | — |
| block_86 | BlockNode | B86 | 0x5713f0 | — |
| block_87 | BlockNode | B87 | 0x571194 | — |
| block_88 | BlockNode | B88 | 0x5711b0 | — |
| block_89 | BlockNode | B89 | 0x5711cc | — |
| block_90 | BlockNode | B90 | 0x5710e8 | — |
| block_91 | BlockNode | B91 | 0x571104 | — |
| block_92 | BlockNode | B92 | 0x571120 | — |
| block_93 | BlockNode | B93 | 0x571738 | — |
| block_94 | BlockNode | B94 | 0x571754 | — |
| block_95 | BlockNode | B95 | 0x571e3c | — |
| block_96 | BlockNode | B96 | 0x57169c | — |
| block_97 | BlockNode | B97 | 0x5716b8 | — |
| block_98 | BlockNode | B98 | 0x57160c | — |
| block_99 | BlockNode | B99 | 0x571628 | — |
| block_100 | BlockNode | B100 | 0x57157c | — |
| block_101 | BlockNode | B101 | 0x571598 | — |
| block_102 | BlockNode | B102 | 0x5714ec | — |
| block_103 | BlockNode | B103 | 0x571508 | — |
| block_104 | BlockNode | B104 | 0x571728 | — |
| block_105 | BlockNode | B105 | 0x571460 | — |
| block_106 | BlockNode | B106 | 0x57147c | — |
| block_107 | BlockNode | B107 | 0x571ffc | — |
| block_108 | BlockNode | B108 | 0x57200c | — |
| block_109 | BlockNode | B109 | 0x572044 | — |
| block_110 | BlockNode | B110 | 0x572048 | — |
| stmt_0 | StmtNode | assignment | 0x5710b0 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff40, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5710b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (const, 0x65, 4), (unique, 0x10000d6c, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5710b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x572048, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5710b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000d6c, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5710d4 | 4 |
| expr_9 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5710d4 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5710d4 | 6 |
| expr_13 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5710d8 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5710d8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5710e0 | 9 |
| expr_19 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5710e4 | 10 |
| expr_21 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5710f8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100007c0, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x5710f8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x49b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5710f8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x49b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5710f8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x49b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5710f8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x49b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5710f8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x49b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5710f8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5710f8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x49b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5710f8 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x49b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5710f8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x49b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5710f8 | 21 |
| expr_43 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x49b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5710f8 | 22 |
| expr_45 | ExprNode | (unique, 0x100007c0, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x571100 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x571100 | 24 |
| expr_49 | ExprNode | None (ram, 0x572048, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x57110c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57110c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x571114 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x571118 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (ram, 0xcdc590, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x57111c | 29 |
| expr_59 | ExprNode | None (ram, 0x572048, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x571128 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_62 | StmtNode | store | 0x571160 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x571160 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x571160 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4f5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x571160 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x4f5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x571160 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x4f5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x571160 | 36 |
| expr_73 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4f5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x571160 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_76 | StmtNode | call | 0x571164 | 38 |
| expr_77 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x1b,... | — | — |
| stmt_78 | StmtNode | assignment | 0x571164 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x0, 12) (const, 0xbf800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x571164 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x4f7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x571164 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4f7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x571164 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x4f7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x571164 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x571164 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x4f7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x571164 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x4f7, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x571164 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x4f7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x571164 | 47 |
| expr_95 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4f7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x571164 | 48 |
| expr_97 | ExprNode | (unique, 0x10000f8a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x571164 | 49 |
| expr_99 | ExprNode | (unique, 0x10000f92, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_100 | StmtNode | assignment | 0x571168 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 2) (const, 0x111b, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x571170 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff92, 2) (const, 0x111b, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x57117c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_106 | StmtNode | call | 0x571184 | 53 |
| expr_107 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100008c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x571184 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x50a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x571184 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x50a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x571184 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000d28, 4), (const, 0x50a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x571184 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x50a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x571184 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x50a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x571184 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x571184 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x50a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x571184 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x50a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x571184 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x50a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x571184 | 63 |
| expr_127 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x50a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x571184 | 64 |
| expr_129 | ExprNode | (unique, 0x100008c0, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x571184 | 65 |
| expr_131 | ExprNode | (unique, 0x10000d28, 4) (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57118c | 66 |
| expr_133 | ExprNode | (register, 0x4010, 2) (const, 0x1c, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x571190 | 67 |
| expr_135 | ExprNode | None (ram, 0x571ffc, 1) | — | — |
| stmt_136 | StmtNode | call | 0x5711a4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100007c8, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x5711a4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xbb4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5711a4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xbb4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5711a4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xbb4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5711a4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xbb4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5711a4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xbb4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5711a4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5711a4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xbb4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5711a4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xbb4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5711a4 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xbb4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5711a4 | 78 |
| expr_157 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbb4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5711a4 | 79 |
| expr_159 | ExprNode | (unique, 0x100007c8, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5711ac | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x5711ac | 81 |
| expr_163 | ExprNode | None (ram, 0x572048, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x5711b8 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5711b8 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5711c0 | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5711c4 | 85 |
| expr_171 | ExprNode | (register, 0x105, 1) (ram, 0xcdc590, 4), (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5711c8 | 86 |
| expr_173 | ExprNode | None (ram, 0x572048, 1), (register, 0x105, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5711d4 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_176 | StmtNode | store | 0x57120c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57120c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x57120c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc0e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57120c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xc0e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x57120c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xc0e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x57120c | 93 |
| expr_187 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc0e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x57120c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_190 | StmtNode | call | 0x571210 | 95 |
| expr_191 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x10,... | — | — |
| stmt_192 | StmtNode | assignment | 0x571210 | 96 |
| expr_193 | ExprNode | (VARIABLE, 0x0, 12) (const, 0xbf800000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x571210 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xc10, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x571210 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc10, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x571210 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc10, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x571210 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc10, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x571210 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc10, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x571210 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xc10, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x571210 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xc10, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x571210 | 104 |
| expr_209 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc10, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x571210 | 105 |
| expr_211 | ExprNode | (unique, 0x10000f76, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x571210 | 106 |
| expr_213 | ExprNode | (unique, 0x10000f7e, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_214 | StmtNode | assignment | 0x571214 | 107 |
| expr_215 | ExprNode | (register, 0x40a8, 2) (const, 0x111b, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x57121c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff92, 2) (const, 0x111b, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x571228 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_220 | StmtNode | call | 0x571230 | 110 |
| expr_221 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100008c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x571230 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xc23, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x571230 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc23, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x571230 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000d24, 4), (const, 0xc23, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x571230 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc23, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x571230 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xc23, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x571230 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc23, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x571230 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xc23, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x571230 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xc23, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x571230 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xc23, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x571230 | 120 |
| expr_241 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc23, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x571230 | 121 |
| expr_243 | ExprNode | (unique, 0x100008c8, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x571230 | 122 |
| expr_245 | ExprNode | (unique, 0x10000d24, 4) (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x571238 | 123 |
| expr_247 | ExprNode | (register, 0x4010, 2) (const, 0x11, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x57123c | 124 |
| expr_249 | ExprNode | None (ram, 0x571ffc, 1) | — | — |
| stmt_250 | StmtNode | call | 0x571250 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100007d0, 8), (const, 0x... | — | — |
| stmt_252 | StmtNode | assignment | 0x571250 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3b7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x571250 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3b7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x571250 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3b7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x571250 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x3b7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x571250 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x3b7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x571250 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x571250 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x3b7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x571250 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x3b7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x571250 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x3b7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x571250 | 135 |
| expr_271 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x3b7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x571250 | 136 |
| expr_273 | ExprNode | (unique, 0x100007d0, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x571258 | 137 |
| expr_275 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x571258 | 138 |
| expr_277 | ExprNode | None (ram, 0x572048, 1), (unique, 0x31500, 1) | — | — |
| stmt_278 | StmtNode | load | 0x571264 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x571264 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x57126c | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x571270 | 142 |
| expr_285 | ExprNode | (register, 0x105, 1) (ram, 0xcdc590, 4), (unique, 0x22f00, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x571274 | 143 |
| expr_287 | ExprNode | None (ram, 0x572048, 1), (register, 0x105, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x571280 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_290 | StmtNode | store | 0x5712b8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5712b8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x411, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5712b8 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x411, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5712b8 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x411, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5712b8 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x411, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5712b8 | 150 |
| expr_301 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x411, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5712b8 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_304 | StmtNode | call | 0x5712bc | 152 |
| expr_305 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x12,... | — | — |
| stmt_306 | StmtNode | assignment | 0x5712bc | 153 |
| expr_307 | ExprNode | (VARIABLE, 0x0, 12) (const, 0xbf800000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5712bc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x413, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5712bc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x413, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5712bc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x413, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5712bc | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x413, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5712bc | 158 |
| expr_317 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x413, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5712bc | 159 |
| expr_319 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x413, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5712bc | 160 |
| expr_321 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x413, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5712bc | 161 |
| expr_323 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x413, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5712bc | 162 |
| expr_325 | ExprNode | (unique, 0x10000f4e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5712bc | 163 |
| expr_327 | ExprNode | (unique, 0x10000f56, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_328 | StmtNode | assignment | 0x5712c0 | 164 |
| expr_329 | ExprNode | (register, 0x40a8, 2) (const, 0x151b, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x5712c8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff92, 2) (const, 0x151b, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x5712d4 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_334 | StmtNode | call | 0x5712dc | 167 |
| expr_335 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100008d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5712dc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x426, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5712dc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x426, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5712dc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000d1c, 4), (const, 0x426, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5712dc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x426, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5712dc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0x426, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5712dc | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x426, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5712dc | 174 |
| expr_349 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x426, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5712dc | 175 |
| expr_351 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x426, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5712dc | 176 |
| expr_353 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x426, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5712dc | 177 |
| expr_355 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x426, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5712dc | 178 |
| expr_357 | ExprNode | (unique, 0x100008d0, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5712dc | 179 |
| expr_359 | ExprNode | (unique, 0x10000d1c, 4) (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5712e4 | 180 |
| expr_361 | ExprNode | (register, 0x4010, 2) (const, 0x13, 2) | — | — |
| stmt_362 | StmtNode | branch | 0x5712e8 | 181 |
| expr_363 | ExprNode | None (ram, 0x571ffc, 1) | — | — |
| stmt_364 | StmtNode | call | 0x5712fc | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100007d8, 8), (const, 0x... | — | — |
| stmt_366 | StmtNode | assignment | 0x5712fc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xa2f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5712fc | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa2f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5712fc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa2f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5712fc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xa2f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5712fc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff92, 2), (const, 0xa2f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5712fc | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5712fc | 189 |
| expr_379 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xa2f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5712fc | 190 |
| expr_381 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xa2f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5712fc | 191 |
| expr_383 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xa2f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5712fc | 192 |
| expr_385 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa2f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5712fc | 193 |
| expr_387 | ExprNode | (unique, 0x100007d8, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5710b0 | (stack, 0xffffffffffffff40, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff40, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5710b4 | (unique, 0x1d00, 1) = int_less((const, 0x65, 4), (unique, 0x10000d6c, 4)) | (unique, 0x1d00, 1) | (const, 0x65, 4), (unique, 0x10000d6c, 4) | inferred |
| 2 | 0x5710b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x5710b4 | (unique, 0x10000d6c, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000d6c, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x5710d4 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x5710d4 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5710d4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x5710d8 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 8 | 0x5710d8 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x5710e0 | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x5710e4 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 11 | 0x5710f8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100007c0, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100007c0, 8), (const, 0x3b, 2), (con... | inferred |
| 12 | 0x5710f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x49b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x49b, 4) | inferred |
| 13 | 0x5710f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x49b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x49b, 4) | inferred |
| 14 | 0x5710f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x49b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x49b, 4) | inferred |
| 15 | 0x5710f8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x49b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x49b, 4) | inferred |
| 16 | 0x5710f8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x49b, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x49b, 4) | inferred |
| 17 | 0x5710f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49b, 4) | inferred |
| 18 | 0x5710f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x49b, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x49b, 4) | inferred |
| 19 | 0x5710f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x49b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x49b, 4) | inferred |
| 20 | 0x5710f8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x49b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x49b, 4) | inferred |
| 21 | 0x5710f8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x49b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x49b, 4) | inferred |
| 22 | 0x5710f8 | (unique, 0x100007c0, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100007c0, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 23 | 0x571100 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 24 | 0x571100 | if ((unique, 0x31500, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x57110c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x57110c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 27 | 0x571114 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 28 | 0x571118 | (register, 0x105, 1) = int_less((ram, 0xcdc590, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0xcdc590, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x57111c | if ((register, 0x105, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (register, 0x105, 1) | inferred |
| 30 | 0x571128 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 31 | 0x571160 | *((unique, 0xc000, 8)) = (ram, 0xcdc590, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | exact |
| 32 | 0x571160 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f5, 4) | inferred |
| 33 | 0x571160 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4f5, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4f5, 4) | inferred |
| 34 | 0x571160 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x4f5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x4f5, 4) | inferred |
| 35 | 0x571160 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x4f5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x4f5, 4) | inferred |
| 36 | 0x571160 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4f5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4f5, 4) | inferred |
| 37 | 0x571160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 38 | 0x571164 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x1b, 2), (unique, 0x10000f8a, 8), (unique, 0x10000f92, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 39 | 0x571164 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 40 | 0x571164 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x4f7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x4f7, 4) | inferred |
| 41 | 0x571164 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4f7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4f7, 4) | inferred |
| 42 | 0x571164 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x4f7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x4f7, 4) | inferred |
| 43 | 0x571164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f7, 4) | inferred |
| 44 | 0x571164 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x4f7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x4f7, 4) | inferred |
| 45 | 0x571164 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x4f7, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x4f7, 4) | inferred |
| 46 | 0x571164 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x4f7, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x4f7, 4) | inferred |
| 47 | 0x571164 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4f7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4f7, 4) | inferred |
| 48 | 0x571164 | (unique, 0x10000f8a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000f8a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x571164 | (unique, 0x10000f92, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000f92, 12) | (VARIABLE, 0x0, 12) | inferred |
| 50 | 0x571168 | (register, 0x40a8, 2) = copy((const, 0x111b, 2)) | (register, 0x40a8, 2) | (const, 0x111b, 2) | inferred |
| 51 | 0x571170 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x111b, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x111b, 2) | inferred |
| 52 | 0x57117c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 53 | 0x571184 | (ram, 0x32f950, 8)((unique, 0x100008c0, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100008c0, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x571184 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x50a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x50a, 4) | inferred |
| 55 | 0x571184 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x50a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x50a, 4) | inferred |
| 56 | 0x571184 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000d28, 4), (const, 0x50a, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000d28, 4), (const, 0x50a, 4) | inferred |
| 57 | 0x571184 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x50a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x50a, 4) | inferred |
| 58 | 0x571184 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x50a, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x50a, 4) | inferred |
| 59 | 0x571184 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50a, 4) | inferred |
| 60 | 0x571184 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x50a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x50a, 4) | inferred |
| 61 | 0x571184 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x50a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x50a, 4) | inferred |
| 62 | 0x571184 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x50a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x50a, 4) | inferred |
| 63 | 0x571184 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x50a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x50a, 4) | inferred |
| 64 | 0x571184 | (unique, 0x100008c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100008c0, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 65 | 0x571184 | (unique, 0x10000d28, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d28, 4) | (register, 0x5020, 4) | inferred |
| 66 | 0x57118c | (register, 0x4010, 2) = copy((const, 0x1c, 2)) | (register, 0x4010, 2) | (const, 0x1c, 2) | inferred |
| 67 | 0x571190 | branch((ram, 0x571ffc, 1)) |  | (ram, 0x571ffc, 1) | inferred |
| 68 | 0x5711a4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100007c8, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100007c8, 8), (const, 0x3b, 2), (con... | inferred |
| 69 | 0x5711a4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xbb4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xbb4, 4) | inferred |
| 70 | 0x5711a4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xbb4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbb4, 4) | inferred |
| 71 | 0x5711a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xbb4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xbb4, 4) | inferred |
| 72 | 0x5711a4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xbb4, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xbb4, 4) | inferred |
| 73 | 0x5711a4 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xbb4, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xbb4, 4) | inferred |
| 74 | 0x5711a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb4, 4) | inferred |
| 75 | 0x5711a4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xbb4, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xbb4, 4) | inferred |
| 76 | 0x5711a4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xbb4, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xbb4, 4) | inferred |
| 77 | 0x5711a4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xbb4, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xbb4, 4) | inferred |
| 78 | 0x5711a4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbb4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbb4, 4) | inferred |
| 79 | 0x5711a4 | (unique, 0x100007c8, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100007c8, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 80 | 0x5711ac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 81 | 0x5711ac | if ((unique, 0x31500, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x5711b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x5711b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 84 | 0x5711c0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 85 | 0x5711c4 | (register, 0x105, 1) = int_less((ram, 0xcdc590, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0xcdc590, 4), (unique, 0x22f00, 4) | inferred |
| 86 | 0x5711c8 | if ((register, 0x105, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (register, 0x105, 1) | inferred |
| 87 | 0x5711d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 88 | 0x57120c | *((unique, 0xc000, 8)) = (ram, 0xcdc590, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | exact |
| 89 | 0x57120c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0e, 4) | inferred |
| 90 | 0x57120c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc0e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc0e, 4) | inferred |
| 91 | 0x57120c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc0e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc0e, 4) | inferred |
| 92 | 0x57120c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xc0e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xc0e, 4) | inferred |
| 93 | 0x57120c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc0e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc0e, 4) | inferred |
| 94 | 0x57120c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 95 | 0x571210 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x10, 2), (unique, 0x10000f76, 8), (unique, 0x10000f7e, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 96 | 0x571210 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 97 | 0x571210 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc10, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc10, 4) | inferred |
| 98 | 0x571210 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc10, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc10, 4) | inferred |
| 99 | 0x571210 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc10, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc10, 4) | inferred |
| 100 | 0x571210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc10, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc10, 4) | inferred |
| 101 | 0x571210 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc10, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc10, 4) | inferred |
| 102 | 0x571210 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc10, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc10, 4) | inferred |
| 103 | 0x571210 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xc10, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xc10, 4) | inferred |
| 104 | 0x571210 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc10, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc10, 4) | inferred |
| 105 | 0x571210 | (unique, 0x10000f76, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000f76, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x571210 | (unique, 0x10000f7e, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000f7e, 12) | (VARIABLE, 0x0, 12) | inferred |
| 107 | 0x571214 | (register, 0x40a8, 2) = copy((const, 0x111b, 2)) | (register, 0x40a8, 2) | (const, 0x111b, 2) | inferred |
| 108 | 0x57121c | (stack, 0xffffffffffffff92, 2) = copy((const, 0x111b, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x111b, 2) | inferred |
| 109 | 0x571228 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 110 | 0x571230 | (ram, 0x32f950, 8)((unique, 0x100008c8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100008c8, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x571230 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc23, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc23, 4) | inferred |
| 112 | 0x571230 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc23, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc23, 4) | inferred |
| 113 | 0x571230 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000d24, 4), (const, 0xc23, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000d24, 4), (const, 0xc23, 4) | inferred |
| 114 | 0x571230 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc23, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc23, 4) | inferred |
| 115 | 0x571230 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xc23, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xc23, 4) | inferred |
| 116 | 0x571230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc23, 4) | inferred |
| 117 | 0x571230 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc23, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc23, 4) | inferred |
| 118 | 0x571230 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc23, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc23, 4) | inferred |
| 119 | 0x571230 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xc23, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xc23, 4) | inferred |
| 120 | 0x571230 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc23, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc23, 4) | inferred |
| 121 | 0x571230 | (unique, 0x100008c8, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100008c8, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 122 | 0x571230 | (unique, 0x10000d24, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d24, 4) | (register, 0x5020, 4) | inferred |
| 123 | 0x571238 | (register, 0x4010, 2) = copy((const, 0x11, 2)) | (register, 0x4010, 2) | (const, 0x11, 2) | inferred |
| 124 | 0x57123c | branch((ram, 0x571ffc, 1)) |  | (ram, 0x571ffc, 1) | inferred |
| 125 | 0x571250 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100007d0, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100007d0, 8), (const, 0x3b, 2), (con... | inferred |
| 126 | 0x571250 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3b7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3b7, 4) | inferred |
| 127 | 0x571250 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3b7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3b7, 4) | inferred |
| 128 | 0x571250 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3b7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3b7, 4) | inferred |
| 129 | 0x571250 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3b7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3b7, 4) | inferred |
| 130 | 0x571250 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x3b7, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x3b7, 4) | inferred |
| 131 | 0x571250 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b7, 4) | inferred |
| 132 | 0x571250 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x3b7, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x3b7, 4) | inferred |
| 133 | 0x571250 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x3b7, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x3b7, 4) | inferred |
| 134 | 0x571250 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x3b7, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x3b7, 4) | inferred |
| 135 | 0x571250 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x3b7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x3b7, 4) | inferred |
| 136 | 0x571250 | (unique, 0x100007d0, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100007d0, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 137 | 0x571258 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 138 | 0x571258 | if ((unique, 0x31500, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x31500, 1) | inferred |
| 139 | 0x571264 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x571264 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 141 | 0x57126c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 142 | 0x571270 | (register, 0x105, 1) = int_less((ram, 0xcdc590, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0xcdc590, 4), (unique, 0x22f00, 4) | inferred |
| 143 | 0x571274 | if ((register, 0x105, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (register, 0x105, 1) | inferred |
| 144 | 0x571280 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 145 | 0x5712b8 | *((unique, 0xc000, 8)) = (ram, 0xcdc590, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | exact |
| 146 | 0x5712b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x411, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x411, 4) | inferred |
| 147 | 0x5712b8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x411, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x411, 4) | inferred |
| 148 | 0x5712b8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x411, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x411, 4) | inferred |
| 149 | 0x5712b8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x411, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x411, 4) | inferred |
| 150 | 0x5712b8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x411, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x411, 4) | inferred |
| 151 | 0x5712b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 152 | 0x5712bc | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x12, 2), (unique, 0x10000f4e, 8), (unique, 0x10000f56, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 153 | 0x5712bc | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 154 | 0x5712bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x413, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x413, 4) | inferred |
| 155 | 0x5712bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x413, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x413, 4) | inferred |
| 156 | 0x5712bc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x413, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x413, 4) | inferred |
| 157 | 0x5712bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x413, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x413, 4) | inferred |
| 158 | 0x5712bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x413, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x413, 4) | inferred |
| 159 | 0x5712bc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x413, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x413, 4) | inferred |
| 160 | 0x5712bc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x413, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x413, 4) | inferred |
| 161 | 0x5712bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x413, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x413, 4) | inferred |
| 162 | 0x5712bc | (unique, 0x10000f4e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000f4e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 163 | 0x5712bc | (unique, 0x10000f56, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000f56, 12) | (VARIABLE, 0x0, 12) | inferred |
| 164 | 0x5712c0 | (register, 0x40a8, 2) = copy((const, 0x151b, 2)) | (register, 0x40a8, 2) | (const, 0x151b, 2) | inferred |
| 165 | 0x5712c8 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x151b, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x151b, 2) | inferred |
| 166 | 0x5712d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 167 | 0x5712dc | (ram, 0x32f950, 8)((unique, 0x100008d0, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100008d0, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x5712dc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x426, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x426, 4) | inferred |
| 169 | 0x5712dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x426, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x426, 4) | inferred |
| 170 | 0x5712dc | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000d1c, 4), (const, 0x426, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000d1c, 4), (const, 0x426, 4) | inferred |
| 171 | 0x5712dc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x426, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x426, 4) | inferred |
| 172 | 0x5712dc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x426, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x426, 4) | inferred |
| 173 | 0x5712dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x426, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x426, 4) | inferred |
| 174 | 0x5712dc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x426, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x426, 4) | inferred |
| 175 | 0x5712dc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x426, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x426, 4) | inferred |
| 176 | 0x5712dc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x426, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x426, 4) | inferred |
| 177 | 0x5712dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x426, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x426, 4) | inferred |
| 178 | 0x5712dc | (unique, 0x100008d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100008d0, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 179 | 0x5712dc | (unique, 0x10000d1c, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d1c, 4) | (register, 0x5020, 4) | inferred |
| 180 | 0x5712e4 | (register, 0x4010, 2) = copy((const, 0x13, 2)) | (register, 0x4010, 2) | (const, 0x13, 2) | inferred |
| 181 | 0x5712e8 | branch((ram, 0x571ffc, 1)) |  | (ram, 0x571ffc, 1) | inferred |
| 182 | 0x5712fc | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100007d8, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100007d8, 8), (const, 0x3b, 2), (con... | inferred |
| 183 | 0x5712fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa2f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa2f, 4) | inferred |
| 184 | 0x5712fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa2f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa2f, 4) | inferred |
| 185 | 0x5712fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa2f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa2f, 4) | inferred |
| 186 | 0x5712fc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa2f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa2f, 4) | inferred |
| 187 | 0x5712fc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xa2f, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xa2f, 4) | inferred |
| 188 | 0x5712fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2f, 4) | inferred |
| 189 | 0x5712fc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa2f, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa2f, 4) | inferred |
| 190 | 0x5712fc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa2f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa2f, 4) | inferred |
| 191 | 0x5712fc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa2f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa2f, 4) | inferred |
| 192 | 0x5712fc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa2f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa2f, 4) | inferred |
| 193 | 0x5712fc | (unique, 0x100007d8, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100007d8, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 194 | 0x571304 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 195 | 0x571304 | if ((unique, 0x31500, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x571310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x571310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 198 | 0x571318 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 199 | 0x57131c | (register, 0x105, 1) = int_less((ram, 0xcdc590, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0xcdc590, 4), (unique, 0x22f00, 4) | inferred |
| 200 | 0x571320 | if ((register, 0x105, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (register, 0x105, 1) | inferred |
| 201 | 0x571324 | *((unique, 0xc000, 8)) = (ram, 0xcdc590, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc590, 4) | exact |
| 202 | 0x571324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa50, 4) | inferred |
| 203 | 0x571324 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa50, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa50, 4) | inferred |
| 204 | 0x571324 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa50, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa50, 4) | inferred |
| 205 | 0x571324 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa50, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa50, 4) | inferred |
| 206 | 0x571324 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa50, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa50, 4) | inferred |
| 207 | 0x571324 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 208 | 0x571338 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 209 | 0x571370 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x1b, 2), (unique, 0x10000f26, 8), (unique, 0x10000f2e, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f574bc7, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 210 | 0x571370 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 211 | 0x571370 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa92, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa92, 4) | inferred |
| 212 | 0x571370 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa92, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa92, 4) | inferred |
| 213 | 0x571370 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa92, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa92, 4) | inferred |
| 214 | 0x571370 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa92, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa92, 4) | inferred |
| 215 | 0x571370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa92, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa92, 4) | inferred |
| 216 | 0x571370 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xa92, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xa92, 4) | inferred |
| 217 | 0x571370 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa92, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa92, 4) | inferred |
| 218 | 0x571370 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa92, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa92, 4) | inferred |
| 219 | 0x571370 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa92, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa92, 4) | inferred |
| 220 | 0x571370 | (unique, 0x10000f26, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000f26, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 221 | 0x571370 | (unique, 0x10000f2e, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000f2e, 12) | (VARIABLE, 0x0, 12) | inferred |
| 222 | 0x571374 | (register, 0x40a8, 2) = copy((const, 0x111b, 2)) | (register, 0x40a8, 2) | (const, 0x111b, 2) | inferred |
| 223 | 0x571378 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x111b, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x111b, 2) | inferred |
| 224 | 0x571384 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 225 | 0x57138c | (ram, 0x32f950, 8)((unique, 0x100008d8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100008d8, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x57138c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xaa3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xaa3, 4) | inferred |
| 227 | 0x57138c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xaa3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xaa3, 4) | inferred |
| 228 | 0x57138c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xaa3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xaa3, 4) | inferred |
| 229 | 0x57138c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xaa3, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xaa3, 4) | inferred |
| 230 | 0x57138c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xaa3, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xaa3, 4) | inferred |
| 231 | 0x57138c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa3, 4) | inferred |
| 232 | 0x57138c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xaa3, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xaa3, 4) | inferred |
| 233 | 0x57138c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xaa3, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xaa3, 4) | inferred |
| 234 | 0x57138c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xaa3, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xaa3, 4) | inferred |
| 235 | 0x57138c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xaa3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xaa3, 4) | inferred |
| 236 | 0x57138c | (unique, 0x100008d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100008d8, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 237 | 0x571390 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 238 | 0x5713cc | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x1c, 2), (unique, 0x10000f3a, 8), (unique, 0x10000f42, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f574bc7, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 239 | 0x5713cc | (VARIABLE, 0x0, 12) = int_zext((const, 0x3f800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0x3f800000, 4) | inferred |
| 240 | 0x5713cc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xad9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xad9, 4) | inferred |
| 241 | 0x5713cc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xad9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xad9, 4) | inferred |
| 242 | 0x5713cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xad9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xad9, 4) | inferred |
| 243 | 0x5713cc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xad9, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xad9, 4) | inferred |
| 244 | 0x5713cc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xad9, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xad9, 4) | inferred |
| 245 | 0x5713cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad9, 4) | inferred |
| 246 | 0x5713cc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xad9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xad9, 4) | inferred |
| 247 | 0x5713cc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xad9, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xad9, 4) | inferred |
| 248 | 0x5713cc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xad9, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xad9, 4) | inferred |
| 249 | 0x5713cc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xad9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xad9, 4) | inferred |
| 250 | 0x5713cc | (unique, 0x10000f3a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000f3a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 251 | 0x5713cc | (unique, 0x10000f42, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000f42, 12) | (VARIABLE, 0x0, 12) | inferred |
| 252 | 0x5713d0 | branch((ram, 0x572038, 1)) |  | (ram, 0x572038, 1) | inferred |
| 253 | 0x5713d0 | (unique, 0x10000d66, 2) = copy((register, 0x40a8, 2)) | (unique, 0x10000d66, 2) | (register, 0x40a8, 2) | inferred |
| 254 | 0x5713e4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100007e0, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100007e0, 8), (const, 0x3b, 2), (con... | inferred |
| 255 | 0x5713e4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x714, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x714, 4) | inferred |
| 256 | 0x5713e4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x714, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x714, 4) | inferred |
| 257 | 0x5713e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x714, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x714, 4) | inferred |
| 258 | 0x5713e4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x714, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x714, 4) | inferred |
| 259 | 0x5713e4 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x714, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x714, 4) | inferred |
| 260 | 0x5713e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x714, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x714, 4) | inferred |
| 261 | 0x5713e4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x714, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x714, 4) | inferred |
| 262 | 0x5713e4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x714, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x714, 4) | inferred |
| 263 | 0x5713e4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x714, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x714, 4) | inferred |
| 264 | 0x5713e4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x714, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x714, 4) | inferred |
| 265 | 0x5713e4 | (unique, 0x100007e0, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100007e0, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 266 | 0x5713ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 267 | 0x5713ec | if ((unique, 0x31500, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x31500, 1) | inferred |
| 268 | 0x5713f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 269 | 0x571430 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0xe, 2), (unique, 0x10000f62, 8), (unique, 0x10000f6a, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 270 | 0x571430 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 271 | 0x571430 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x755, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x755, 4) | inferred |
| 272 | 0x571430 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x755, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x755, 4) | inferred |
| 273 | 0x571430 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x755, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x755, 4) | inferred |
| 274 | 0x571430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x755, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x755, 4) | inferred |
| 275 | 0x571430 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x755, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x755, 4) | inferred |
| 276 | 0x571430 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x755, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x755, 4) | inferred |
| 277 | 0x571430 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x755, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x755, 4) | inferred |
| 278 | 0x571430 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x755, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x755, 4) | inferred |
| 279 | 0x571430 | (unique, 0x10000f62, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000f62, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 280 | 0x571430 | (unique, 0x10000f6a, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000f6a, 12) | (VARIABLE, 0x0, 12) | inferred |
| 281 | 0x571434 | (register, 0x40a8, 2) = copy((const, 0x151b, 2)) | (register, 0x40a8, 2) | (const, 0x151b, 2) | inferred |
| 282 | 0x57143c | (stack, 0xffffffffffffff92, 2) = copy((const, 0x151b, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x151b, 2) | inferred |
| 283 | 0x571448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 284 | 0x571450 | (ram, 0x32f950, 8)((unique, 0x100008e0, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100008e0, 8), (unique, 0x23700, 8) | inferred |
| 285 | 0x571450 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x768, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x768, 4) | inferred |
| 286 | 0x571450 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x768, 4) | inferred |
| 287 | 0x571450 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000d20, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000d20, 4), (const, 0x768, 4) | inferred |
| 288 | 0x571450 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x768, 4) | inferred |
| 289 | 0x571450 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0x768, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0x768, 4) | inferred |
| 290 | 0x571450 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x768, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x768, 4) | inferred |
| 291 | 0x571450 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x768, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x768, 4) | inferred |
| 292 | 0x571450 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x768, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x768, 4) | inferred |
| 293 | 0x571450 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x768, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x768, 4) | inferred |
| 294 | 0x571450 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x768, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x768, 4) | inferred |
| 295 | 0x571450 | (unique, 0x100008e0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100008e0, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 296 | 0x571450 | (unique, 0x10000d20, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d20, 4) | (register, 0x5020, 4) | inferred |
| 297 | 0x571458 | (register, 0x4010, 2) = copy((const, 0xf, 2)) | (register, 0x4010, 2) | (const, 0xf, 2) | inferred |
| 298 | 0x57145c | branch((ram, 0x571ffc, 1)) |  | (ram, 0x571ffc, 1) | inferred |
| 299 | 0x571470 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100007e8, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100007e8, 8), (const, 0x3b, 2), (con... | inferred |
| 300 | 0x571470 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe22, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe22, 4) | inferred |
| 301 | 0x571470 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe22, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe22, 4) | inferred |
| 302 | 0x571470 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe22, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe22, 4) | inferred |
| 303 | 0x571470 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xe22, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xe22, 4) | inferred |
| 304 | 0x571470 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xe22, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xe22, 4) | inferred |
| 305 | 0x571470 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe22, 4) | inferred |
| 306 | 0x571470 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe22, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe22, 4) | inferred |
| 307 | 0x571470 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe22, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe22, 4) | inferred |
| 308 | 0x571470 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe22, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe22, 4) | inferred |
| 309 | 0x571470 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe22, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe22, 4) | inferred |
| 310 | 0x571470 | (unique, 0x100007e8, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100007e8, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 311 | 0x571478 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 312 | 0x571478 | if ((unique, 0x31500, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x31500, 1) | inferred |
| 313 | 0x571484 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 314 | 0x5714bc | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x19, 2), (unique, 0x10001002, 8), (unique, 0x1000100a, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 315 | 0x5714bc | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 316 | 0x5714bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe61, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe61, 4) | inferred |
| 317 | 0x5714bc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe61, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe61, 4) | inferred |
| 318 | 0x5714bc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xe61, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xe61, 4) | inferred |
| 319 | 0x5714bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe61, 4) | inferred |
| 320 | 0x5714bc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe61, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe61, 4) | inferred |
| 321 | 0x5714bc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe61, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe61, 4) | inferred |
| 322 | 0x5714bc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe61, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe61, 4) | inferred |
| 323 | 0x5714bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe61, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe61, 4) | inferred |
| 324 | 0x5714bc | (unique, 0x10001002, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001002, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 325 | 0x5714bc | (unique, 0x1000100a, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000100a, 12) | (VARIABLE, 0x0, 12) | inferred |
| 326 | 0x5714c0 | (register, 0x40a8, 2) = copy((const, 0x151b, 2)) | (register, 0x40a8, 2) | (const, 0x151b, 2) | inferred |
| 327 | 0x5714c8 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x151b, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x151b, 2) | inferred |
| 328 | 0x5714d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 329 | 0x5714dc | (ram, 0x32f950, 8)((unique, 0x100008e8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100008e8, 8), (unique, 0x23700, 8) | inferred |
| 330 | 0x5714dc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe74, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe74, 4) | inferred |
| 331 | 0x5714dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe74, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe74, 4) | inferred |
| 332 | 0x5714dc | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000d3c, 4), (const, 0xe74, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000d3c, 4), (const, 0xe74, 4) | inferred |
| 333 | 0x5714dc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xe74, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xe74, 4) | inferred |
| 334 | 0x5714dc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xe74, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xe74, 4) | inferred |
| 335 | 0x5714dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe74, 4) | inferred |
| 336 | 0x5714dc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe74, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe74, 4) | inferred |
| 337 | 0x5714dc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe74, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe74, 4) | inferred |
| 338 | 0x5714dc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe74, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe74, 4) | inferred |
| 339 | 0x5714dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe74, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe74, 4) | inferred |
| 340 | 0x5714dc | (unique, 0x100008e8, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100008e8, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 341 | 0x5714dc | (unique, 0x10000d3c, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d3c, 4) | (register, 0x5020, 4) | inferred |
| 342 | 0x5714e4 | (register, 0x4010, 2) = copy((const, 0x1a, 2)) | (register, 0x4010, 2) | (const, 0x1a, 2) | inferred |
| 343 | 0x5714e8 | branch((ram, 0x571ffc, 1)) |  | (ram, 0x571ffc, 1) | inferred |
| 344 | 0x5714fc | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100007f0, 8), (const, 0x3c, 2), (const, 0x1, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100007f0, 8), (const, 0x3c, 2), (con... | inferred |
| 345 | 0x5714fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xdbb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xdbb, 4) | inferred |
| 346 | 0x5714fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xdbb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xdbb, 4) | inferred |
| 347 | 0x5714fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xdbb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xdbb, 4) | inferred |
| 348 | 0x5714fc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xdbb, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xdbb, 4) | inferred |
| 349 | 0x5714fc | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xdbb, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xdbb, 4) | inferred |
| 350 | 0x5714fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdbb, 4) | inferred |
| 351 | 0x5714fc | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xdbb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xdbb, 4) | inferred |
| 352 | 0x5714fc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xdbb, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xdbb, 4) | inferred |
| 353 | 0x5714fc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xdbb, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xdbb, 4) | inferred |
| 354 | 0x5714fc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xdbb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xdbb, 4) | inferred |
| 355 | 0x5714fc | (unique, 0x100007f0, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100007f0, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 356 | 0x571504 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 357 | 0x571504 | if ((unique, 0x31500, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x31500, 1) | inferred |
| 358 | 0x571510 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 359 | 0x571548 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x1, 2), (const, 0x6, 2), (unique, 0x10000fee, 8), (unique, 0x10000ff6, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (const, ... | inferred |
| 360 | 0x571548 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 361 | 0x571548 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xdfb, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xdfb, 4) | inferred |
| 362 | 0x571548 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xdfb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xdfb, 4) | inferred |
| 363 | 0x571548 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xdfb, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xdfb, 4) | inferred |
| 364 | 0x571548 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdfb, 4) | inferred |
| 365 | 0x571548 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xdfb, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xdfb, 4) | inferred |
| 366 | 0x571548 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xdfb, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xdfb, 4) | inferred |
| 367 | 0x571548 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xdfb, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xdfb, 4) | inferred |
| 368 | 0x571548 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xdfb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xdfb, 4) | inferred |
| 369 | 0x571548 | (unique, 0x10000fee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000fee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 370 | 0x571548 | (unique, 0x10000ff6, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000ff6, 12) | (VARIABLE, 0x0, 12) | inferred |
| 371 | 0x57154c | (register, 0x40a8, 2) = copy((const, 0x151b, 2)) | (register, 0x40a8, 2) | (const, 0x151b, 2) | inferred |
| 372 | 0x571554 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x151b, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x151b, 2) | inferred |
| 373 | 0x571560 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 374 | 0x571568 | (ram, 0x32f950, 8)((unique, 0x100008f0, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100008f0, 8), (unique, 0x23700, 8) | inferred |
| 375 | 0x571568 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe0e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe0e, 4) | inferred |
| 376 | 0x571568 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe0e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe0e, 4) | inferred |
| 377 | 0x571568 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000d38, 4), (const, 0xe0e, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000d38, 4), (const, 0xe0e, 4) | inferred |
| 378 | 0x571568 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xe0e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xe0e, 4) | inferred |
| 379 | 0x571568 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xe0e, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xe0e, 4) | inferred |
| 380 | 0x571568 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0e, 4) | inferred |
| 381 | 0x571568 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xe0e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xe0e, 4) | inferred |
| 382 | 0x571568 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xe0e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xe0e, 4) | inferred |
| 383 | 0x571568 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xe0e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xe0e, 4) | inferred |
| 384 | 0x571568 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe0e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe0e, 4) | inferred |
| 385 | 0x571568 | (unique, 0x100008f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100008f0, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 386 | 0x571568 | (unique, 0x10000d38, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d38, 4) | (register, 0x5020, 4) | inferred |
| 387 | 0x571574 | (register, 0x4010, 2) = copy((const, 0x7, 2)) | (register, 0x4010, 2) | (const, 0x7, 2) | inferred |
| 388 | 0x571578 | branch((ram, 0x571728, 1)) |  | (ram, 0x571728, 1) | inferred |
| 389 | 0x57158c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100007f8, 8), (const, 0x3c, 2), (const, 0x1, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100007f8, 8), (const, 0x3c, 2), (con... | inferred |
| 390 | 0x57158c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd56, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd56, 4) | inferred |
| 391 | 0x57158c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd56, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd56, 4) | inferred |
| 392 | 0x57158c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd56, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd56, 4) | inferred |
| 393 | 0x57158c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd56, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd56, 4) | inferred |
| 394 | 0x57158c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xd56, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xd56, 4) | inferred |
| 395 | 0x57158c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd56, 4) | inferred |
| 396 | 0x57158c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd56, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd56, 4) | inferred |
| 397 | 0x57158c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd56, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd56, 4) | inferred |
| 398 | 0x57158c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd56, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd56, 4) | inferred |
| 399 | 0x57158c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd56, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd56, 4) | inferred |
| 400 | 0x57158c | (unique, 0x100007f8, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100007f8, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 401 | 0x571594 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 402 | 0x571594 | if ((unique, 0x31500, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x31500, 1) | inferred |
| 403 | 0x5715a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 404 | 0x5715d8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x1, 2), (const, 0x0, 2), (unique, 0x10000fda, 8), (unique, 0x10000fe2, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (const, ... | inferred |
| 405 | 0x5715d8 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 406 | 0x5715d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd95, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd95, 4) | inferred |
| 407 | 0x5715d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd95, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd95, 4) | inferred |
| 408 | 0x5715d8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd95, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd95, 4) | inferred |
| 409 | 0x5715d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd95, 4) | inferred |
| 410 | 0x5715d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd95, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd95, 4) | inferred |
| 411 | 0x5715d8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd95, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd95, 4) | inferred |
| 412 | 0x5715d8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd95, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd95, 4) | inferred |
| 413 | 0x5715d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd95, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd95, 4) | inferred |
| 414 | 0x5715d8 | (unique, 0x10000fda, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000fda, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 415 | 0x5715d8 | (unique, 0x10000fe2, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000fe2, 12) | (VARIABLE, 0x0, 12) | inferred |
| 416 | 0x5715dc | (register, 0x40a8, 2) = copy((const, 0x151b, 2)) | (register, 0x40a8, 2) | (const, 0x151b, 2) | inferred |
| 417 | 0x5715e4 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x151b, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x151b, 2) | inferred |
| 418 | 0x5715f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 419 | 0x5715f8 | (ram, 0x32f950, 8)((unique, 0x100008f8, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100008f8, 8), (unique, 0x23700, 8) | inferred |
| 420 | 0x5715f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xda8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xda8, 4) | inferred |
| 421 | 0x5715f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xda8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xda8, 4) | inferred |
| 422 | 0x5715f8 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000d34, 4), (const, 0xda8, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000d34, 4), (const, 0xda8, 4) | inferred |
| 423 | 0x5715f8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xda8, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xda8, 4) | inferred |
| 424 | 0x5715f8 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xda8, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xda8, 4) | inferred |
| 425 | 0x5715f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda8, 4) | inferred |
| 426 | 0x5715f8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xda8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xda8, 4) | inferred |
| 427 | 0x5715f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xda8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xda8, 4) | inferred |
| 428 | 0x5715f8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xda8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xda8, 4) | inferred |
| 429 | 0x5715f8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xda8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xda8, 4) | inferred |
| 430 | 0x5715f8 | (unique, 0x100008f8, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100008f8, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 431 | 0x5715f8 | (unique, 0x10000d34, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d34, 4) | (register, 0x5020, 4) | inferred |
| 432 | 0x571604 | (register, 0x4010, 2) = copy((const, 0x1, 2)) | (register, 0x4010, 2) | (const, 0x1, 2) | inferred |
| 433 | 0x571608 | branch((ram, 0x571728, 1)) |  | (ram, 0x571728, 1) | inferred |
| 434 | 0x57161c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000800, 8), (const, 0x3c, 2), (const, 0x1, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000800, 8), (const, 0x3c, 2), (con... | inferred |
| 435 | 0x57161c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcf2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcf2, 4) | inferred |
| 436 | 0x57161c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xcf2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xcf2, 4) | inferred |
| 437 | 0x57161c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xcf2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xcf2, 4) | inferred |
| 438 | 0x57161c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xcf2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xcf2, 4) | inferred |
| 439 | 0x57161c | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xcf2, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xcf2, 4) | inferred |
| 440 | 0x57161c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf2, 4) | inferred |
| 441 | 0x57161c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xcf2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xcf2, 4) | inferred |
| 442 | 0x57161c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xcf2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xcf2, 4) | inferred |
| 443 | 0x57161c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xcf2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xcf2, 4) | inferred |
| 444 | 0x57161c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xcf2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xcf2, 4) | inferred |
| 445 | 0x57161c | (unique, 0x10000800, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000800, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 446 | 0x571624 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 447 | 0x571624 | if ((unique, 0x31500, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x31500, 1) | inferred |
| 448 | 0x571630 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 449 | 0x571668 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x1, 2), (const, 0x4, 2), (unique, 0x10000fc6, 8), (unique, 0x10000fce, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (const, ... | inferred |
| 450 | 0x571668 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 451 | 0x571668 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd30, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd30, 4) | inferred |
| 452 | 0x571668 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd30, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd30, 4) | inferred |
| 453 | 0x571668 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd30, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd30, 4) | inferred |
| 454 | 0x571668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd30, 4) | inferred |
| 455 | 0x571668 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd30, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd30, 4) | inferred |
| 456 | 0x571668 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd30, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd30, 4) | inferred |
| 457 | 0x571668 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd30, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd30, 4) | inferred |
| 458 | 0x571668 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd30, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd30, 4) | inferred |
| 459 | 0x571668 | (unique, 0x10000fc6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000fc6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 460 | 0x571668 | (unique, 0x10000fce, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000fce, 12) | (VARIABLE, 0x0, 12) | inferred |
| 461 | 0x57166c | (register, 0x40a8, 2) = copy((const, 0x111b, 2)) | (register, 0x40a8, 2) | (const, 0x111b, 2) | inferred |
| 462 | 0x571674 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x111b, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x111b, 2) | inferred |
| 463 | 0x571680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 464 | 0x571688 | (ram, 0x32f950, 8)((unique, 0x10000900, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000900, 8), (unique, 0x23700, 8) | inferred |
| 465 | 0x571688 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd43, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd43, 4) | inferred |
| 466 | 0x571688 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd43, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd43, 4) | inferred |
| 467 | 0x571688 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000d30, 4), (const, 0xd43, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000d30, 4), (const, 0xd43, 4) | inferred |
| 468 | 0x571688 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xd43, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xd43, 4) | inferred |
| 469 | 0x571688 | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xd43, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xd43, 4) | inferred |
| 470 | 0x571688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd43, 4) | inferred |
| 471 | 0x571688 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd43, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd43, 4) | inferred |
| 472 | 0x571688 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd43, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd43, 4) | inferred |
| 473 | 0x571688 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd43, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd43, 4) | inferred |
| 474 | 0x571688 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd43, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd43, 4) | inferred |
| 475 | 0x571688 | (unique, 0x10000900, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000900, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 476 | 0x571688 | (unique, 0x10000d30, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000d30, 4) | (register, 0x5020, 4) | inferred |
| 477 | 0x571694 | (register, 0x4010, 2) = copy((const, 0x5, 2)) | (register, 0x4010, 2) | (const, 0x5, 2) | inferred |
| 478 | 0x571698 | branch((ram, 0x571728, 1)) |  | (ram, 0x571728, 1) | inferred |
| 479 | 0x5716ac | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000808, 8), (const, 0x3c, 2), (const, 0x1, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000808, 8), (const, 0x3c, 2), (con... | inferred |
| 480 | 0x5716ac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc7a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc7a, 4) | inferred |
| 481 | 0x5716ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc7a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc7a, 4) | inferred |
| 482 | 0x5716ac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc7a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc7a, 4) | inferred |
| 483 | 0x5716ac | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc7a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc7a, 4) | inferred |
| 484 | 0x5716ac | (stack, 0xffffffffffffff92, 2) = indirect((stack, 0xffffffffffffff92, 2), (const, 0xc7a, 4)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff92, 2), (const, 0xc7a, 4) | inferred |
| 485 | 0x5716ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7a, 4) | inferred |
| 486 | 0x5716ac | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xc7a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xc7a, 4) | inferred |
| 487 | 0x5716ac | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc7a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc7a, 4) | inferred |
| 488 | 0x5716ac | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xc7a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xc7a, 4) | inferred |
| 489 | 0x5716ac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc7a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc7a, 4) | inferred |
| 490 | 0x5716ac | (unique, 0x10000808, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000808, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 491 | 0x5716b4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 492 | 0x5716b4 | if ((unique, 0x31500, 1)) goto (ram, 0x572048, 1) |  | (ram, 0x572048, 1), (unique, 0x31500, 1) | inferred |
| 493 | 0x5716c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 494 | 0x5716f8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x1, 2), (const, 0x2, 2), (unique, 0x10000fb2, 8), (unique, 0x10000fba, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (const, ... | inferred |
| 495 | 0x5716f8 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 496 | 0x5716f8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xcb8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xcb8, 4) | inferred |
| 497 | 0x5716f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xcb8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xcb8, 4) | inferred |
| 498 | 0x5716f8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xcb8, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xcb8, 4) | inferred |
| 499 | 0x5716f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined2 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -110 | local_6e | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 111 | **Edges:** 203

```mermaid
flowchart TD
    BB0["Block 0\n0x571088\n0x5710b4"]
    BB1["Block 1\n0x5710b8\n0x5710e4"]
    BB2["Block 2\n0x57230c\n0x572324"]
    BB3["Block 3\n0x572328\n0x572344"]
    BB4["Block 4\n0x572348\n0x57238c"]
    BB5["Block 5\n0x5722f4\n0x5722fc"]
    BB6["Block 6\n0x5721c4\n0x5721e4"]
    BB7["Block 7\n0x5721e8\n0x57220c"]
    BB8["Block 8\n0x572210\n0x57222c"]
    BB9["Block 9\n0x572230\n0x5722f0"]
    BB10["Block 10\n0x57213c\n0x572154"]
    BB11["Block 11\n0x572158\n0x572174"]
    BB12["Block 12\n0x572178\n0x572180"]
    BB13["Block 13\n0x57212c\n0x572138"]
    BB14["Block 14\n0x572300\n0x572308"]
    BB15["Block 15\n0x5720e0\n0x5720f8"]
    BB16["Block 16\n0x5720fc\n0x572118"]
    BB17["Block 17\n0x57211c\n0x572128"]
    BB18["Block 18\n0x572184\n0x5721c0"]
    BB19["Block 19\n0x57206c\n0x572084"]
    BB20["Block 20\n0x572088\n0x5720dc"]
    BB21["Block 21\n0x571f74\n0x571f8c"]
    BB22["Block 22\n0x571f90\n0x571ff8"]
    BB23["Block 23\n0x571ee8\n0x571f00"]
    BB24["Block 24\n0x571f04\n0x571f70"]
    BB25["Block 25\n0x571e70\n0x571e88"]
    BB26["Block 26\n0x571e8c\n0x571e94"]
    BB27["Block 27\n0x571e44\n0x571e5c"]
    BB28["Block 28\n0x571e60\n0x571e6c"]
    BB29["Block 29\n0x571e98\n0x571ed0"]
    BB30["Block 30\n0x571ddc\n0x571df4"]
    BB31["Block 31\n0x571df8\n0x571e24"]
    BB32["Block 32\n0x571d90\n0x571da8"]
    BB33["Block 33\n0x571dac\n0x571dd8"]
    BB34["Block 34\n0x571e28\n0x571e38"]
    BB35["Block 35\n0x571d58\n0x571d78"]
    BB36["Block 36\n0x57239c\n0x5723a0"]
    BB37["Block 37\n0x5723a4\n0x5723ac"]
    BB38["Block 38\n0x571d7c\n0x571d80"]
    BB39["Block 39\n0x571d84\n0x571d8c"]
    BB40["Block 40\n0x571ccc\n0x571ce4"]
    BB41["Block 41\n0x571ce8\n0x571d08"]
    BB42["Block 42\n0x5723b0\n0x5723b4"]
    BB43["Block 43\n0x5723b8\n0x5723f4"]
    BB44["Block 44\n0x571d0c\n0x571d10"]
    BB45["Block 45\n0x571d14\n0x571d54"]
    BB46["Block 46\n0x5723f8\n0x572410"]
    BB47["Block 47\n0x571bbc\n0x571bd4"]
    BB48["Block 48\n0x571bd8\n0x571bf0"]
    BB49["Block 49\n0x571bf4\n0x571cb4"]
    BB50["Block 50\n0x571cb8\n0x571cc8"]
    BB51["Block 51\n0x571b28\n0x571b2c"]
    BB52["Block 52\n0x571b30\n0x571b48"]
    BB53["Block 53\n0x571b4c\n0x571bb8"]
    BB54["Block 54\n0x571a98\n0x571ab0"]
    BB55["Block 55\n0x571ab4\n0x571acc"]
    BB56["Block 56\n0x571ad0\n0x571ad8"]
    BB57["Block 57\n0x572414\n0x572470"]
    BB58["Block 58\n0x5719f0\n0x571a08"]
    BB59["Block 59\n0x571a0c\n0x571a24"]
    BB60["Block 60\n0x571a28\n0x571a30"]
    BB61["Block 61\n0x571a34\n0x571a94"]
    BB62["Block 62\n0x571948\n0x571960"]
    BB63["Block 63\n0x571964\n0x57197c"]
    BB64["Block 64\n0x571980\n0x571988"]
    BB65["Block 65\n0x57198c\n0x5719ec"]
    BB66["Block 66\n0x5718a0\n0x5718b8"]
    BB67["Block 67\n0x5718bc\n0x5718d4"]
    BB68["Block 68\n0x5718d8\n0x5718e0"]
    BB69["Block 69\n0x571adc\n0x571af0"]
    BB70["Block 70\n0x571af4\n0x571b10"]
    BB71["Block 71\n0x571b10\n0x571b10"]
    BB72["Block 72\n0x571b10\n0x571b24"]
    BB73["Block 73\n0x5718e4\n0x571944"]
    BB74["Block 74\n0x572474\n0x57249c"]
    BB75["Block 75\n0x57179c\n0x5717b4"]
    BB76["Block 76\n0x5717b8\n0x5717d4"]
    BB77["Block 77\n0x5717d4\n0x5717d8"]
    BB78["Block 78\n0x5717dc\n0x57189c"]
    BB79["Block 79\n0x5712ec\n0x571304"]
    BB80["Block 80\n0x571308\n0x571320"]
    BB81["Block 81\n0x571324\n0x5713d0"]
    BB82["Block 82\n0x571240\n0x571258"]
    BB83["Block 83\n0x57125c\n0x571274"]
    BB84["Block 84\n0x571278\n0x5712e8"]
    BB85["Block 85\n0x5713d4\n0x5713ec"]
    BB86["Block 86\n0x5713f0\n0x57145c"]
    BB87["Block 87\n0x571194\n0x5711ac"]
    BB88["Block 88\n0x5711b0\n0x5711c8"]
    BB89["Block 89\n0x5711cc\n0x57123c"]
    BB90["Block 90\n0x5710e8\n0x571100"]
    BB91["Block 91\n0x571104\n0x57111c"]
    BB92["Block 92\n0x571120\n0x571190"]
    BB93["Block 93\n0x571738\n0x571750"]
    BB94["Block 94\n0x571754\n0x571798"]
    BB95["Block 95\n0x571e3c\n0x571e40"]
    BB96["Block 96\n0x57169c\n0x5716b4"]
    BB97["Block 97\n0x5716b8\n0x571724"]
    BB98["Block 98\n0x57160c\n0x571624"]
    BB99["Block 99\n0x571628\n0x571698"]
    BB100["Block 100\n0x57157c\n0x571594"]
    BB101["Block 101\n0x571598\n0x571608"]
    BB102["Block 102\n0x5714ec\n0x571504"]
    BB103["Block 103\n0x571508\n0x571578"]
    BB104["Block 104\n0x571728\n0x571734"]
    BB105["Block 105\n0x571460\n0x571478"]
    BB106["Block 106\n0x57147c\n0x5714e8"]
    BB107["Block 107\n0x571ffc\n0x572008"]
    BB108["Block 108\n0x57200c\n0x572034"]
    BB109["Block 109\n0x572044\n0x572044"]
    BB110["Block 110\n0x572048\n0x572068"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB110
    BB1 -->|"switch case"| BB105
    BB1 -->|"switch case"| BB102
    BB1 -->|"switch case"| BB100
    BB1 -->|"switch case"| BB98
    BB1 -->|"switch case"| BB96
    BB1 -->|"switch case"| BB93
    BB1 -->|"switch case"| BB90
    BB1 -->|"switch case"| BB87
    BB1 -->|"switch case"| BB85
    BB1 -->|"switch case"| BB82
    BB1 -->|"switch case"| BB79
    BB1 -->|"switch case"| BB75
    BB1 -->|"switch case"| BB110
    BB1 -->|"switch case"| BB66
    BB1 -->|"switch case"| BB62
    BB1 -->|"switch case"| BB58
    BB1 -->|"switch case"| BB54
    BB1 -->|"switch case"| BB51
    BB1 -->|"switch case"| BB47
    BB1 -->|"switch case"| BB40
    BB1 -->|"switch case"| BB35
    BB1 -->|"switch case"| BB38
    BB1 -->|"switch case"| BB32
    BB1 -->|"switch case"| BB30
    BB1 -->|"switch case"| BB27
    BB1 -->|"switch case"| BB25
    BB1 -->|"switch case"| BB23
    BB1 -->|"switch case"| BB21
    BB1 -->|"switch case"| BB19
    BB1 -->|"switch case"| BB15
    BB1 -->|"switch case"| BB13
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB110
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB110
    BB4 -->|"fallthrough"| BB109
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB110
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB110
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB110
    BB9 -->|"fallthrough"| BB109
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB110
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB110
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB110
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB110
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB110
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB109
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB110
    BB20 -->|"fallthrough"| BB109
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB110
    BB22 -->|"fallthrough"| BB107
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB110
    BB24 -->|"fallthrough"| BB107
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB110
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB110
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB109
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB110
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB110
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB95
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB110
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB110
    BB38 -->|"branch false"| BB110
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB110
    BB40 -->|"branch false"| BB110
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB110
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB110
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB110
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB110
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB110
    BB51 -->|"branch false"| BB110
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB110
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB110
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB110
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB110
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB69
    BB57 -->|"fallthrough"| BB74
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB110
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB110
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB69
    BB61 -->|"fallthrough"| BB74
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB110
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB110
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB69
    BB65 -->|"fallthrough"| BB74
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB110
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB110
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB110
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB110
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB110
    BB75 -->|"branch false"| BB110
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB110
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB110
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB110
    BB81 -->|"fallthrough"| BB109
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB110
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB110
    BB84 -->|"fallthrough"| BB107
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB110
    BB86 -->|"fallthrough"| BB107
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB110
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB110
    BB89 -->|"fallthrough"| BB107
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB110
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB110
    BB92 -->|"fallthrough"| BB107
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB110
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB109
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB110
    BB97 -->|"fallthrough"| BB104
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB110
    BB99 -->|"fallthrough"| BB104
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB110
    BB101 -->|"fallthrough"| BB104
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB110
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"fallthrough"| BB108
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB110
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"fallthrough"| BB110
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571088 | 0x5710b4 | 0 | 2 |
| 1 | 0x5710b8 | 0x5710e4 | 1 | 35 |
| 2 | 0x57230c | 0x572324 | 1 | 2 |
| 3 | 0x572328 | 0x572344 | 1 | 2 |
| 4 | 0x572348 | 0x57238c | 1 | 1 |
| 5 | 0x5722f4 | 0x5722fc | 1 | 1 |
| 6 | 0x5721c4 | 0x5721e4 | 1 | 2 |
| 7 | 0x5721e8 | 0x57220c | 1 | 2 |
| 8 | 0x572210 | 0x57222c | 1 | 2 |
| 9 | 0x572230 | 0x5722f0 | 1 | 1 |
| 10 | 0x57213c | 0x572154 | 1 | 2 |
| 11 | 0x572158 | 0x572174 | 1 | 2 |
| 12 | 0x572178 | 0x572180 | 1 | 1 |
| 13 | 0x57212c | 0x572138 | 1 | 1 |
| 14 | 0x572300 | 0x572308 | 2 | 1 |
| 15 | 0x5720e0 | 0x5720f8 | 1 | 2 |
| 16 | 0x5720fc | 0x572118 | 1 | 2 |
| 17 | 0x57211c | 0x572128 | 1 | 1 |
| 18 | 0x572184 | 0x5721c0 | 2 | 1 |
| 19 | 0x57206c | 0x572084 | 1 | 2 |
| 20 | 0x572088 | 0x5720dc | 1 | 1 |
| 21 | 0x571f74 | 0x571f8c | 1 | 2 |
| 22 | 0x571f90 | 0x571ff8 | 1 | 1 |
| 23 | 0x571ee8 | 0x571f00 | 1 | 2 |
| 24 | 0x571f04 | 0x571f70 | 1 | 1 |
| 25 | 0x571e70 | 0x571e88 | 1 | 2 |
| 26 | 0x571e8c | 0x571e94 | 1 | 1 |
| 27 | 0x571e44 | 0x571e5c | 1 | 2 |
| 28 | 0x571e60 | 0x571e6c | 1 | 1 |
| 29 | 0x571e98 | 0x571ed0 | 2 | 1 |
| 30 | 0x571ddc | 0x571df4 | 1 | 2 |
| 31 | 0x571df8 | 0x571e24 | 1 | 1 |
| 32 | 0x571d90 | 0x571da8 | 1 | 2 |
| 33 | 0x571dac | 0x571dd8 | 1 | 1 |
| 34 | 0x571e28 | 0x571e38 | 2 | 1 |
| 35 | 0x571d58 | 0x571d78 | 1 | 2 |
| 36 | 0x57239c | 0x5723a0 | 1 | 2 |
| 37 | 0x5723a4 | 0x5723ac | 1 | 1 |
| 38 | 0x571d7c | 0x571d80 | 2 | 2 |
| 39 | 0x571d84 | 0x571d8c | 1 | 1 |
| 40 | 0x571ccc | 0x571ce4 | 1 | 2 |
| 41 | 0x571ce8 | 0x571d08 | 1 | 2 |
| 42 | 0x5723b0 | 0x5723b4 | 1 | 2 |
| 43 | 0x5723b8 | 0x5723f4 | 1 | 1 |
| 44 | 0x571d0c | 0x571d10 | 1 | 2 |
| 45 | 0x571d14 | 0x571d54 | 1 | 1 |
| 46 | 0x5723f8 | 0x572410 | 2 | 1 |
| 47 | 0x571bbc | 0x571bd4 | 1 | 2 |
| 48 | 0x571bd8 | 0x571bf0 | 1 | 2 |
| 49 | 0x571bf4 | 0x571cb4 | 1 | 1 |
| 50 | 0x571cb8 | 0x571cc8 | 2 | 1 |
| 51 | 0x571b28 | 0x571b2c | 1 | 2 |
| 52 | 0x571b30 | 0x571b48 | 1 | 2 |
| 53 | 0x571b4c | 0x571bb8 | 1 | 1 |
| 54 | 0x571a98 | 0x571ab0 | 1 | 2 |
| 55 | 0x571ab4 | 0x571acc | 1 | 2 |
| 56 | 0x571ad0 | 0x571ad8 | 1 | 2 |
| 57 | 0x572414 | 0x572470 | 1 | 1 |
| 58 | 0x5719f0 | 0x571a08 | 1 | 2 |
| 59 | 0x571a0c | 0x571a24 | 1 | 2 |
| 60 | 0x571a28 | 0x571a30 | 1 | 2 |
| 61 | 0x571a34 | 0x571a94 | 1 | 1 |
| 62 | 0x571948 | 0x571960 | 1 | 2 |
| 63 | 0x571964 | 0x57197c | 1 | 2 |
| 64 | 0x571980 | 0x571988 | 1 | 2 |
| 65 | 0x57198c | 0x5719ec | 1 | 1 |
| 66 | 0x5718a0 | 0x5718b8 | 1 | 2 |
| 67 | 0x5718bc | 0x5718d4 | 1 | 2 |
| 68 | 0x5718d8 | 0x5718e0 | 1 | 2 |
| 69 | 0x571adc | 0x571af0 | 4 | 2 |
| 70 | 0x571af4 | 0x571b10 | 1 | 2 |
| 71 | 0x571b10 | 0x571b10 | 1 | 1 |
| 72 | 0x571b10 | 0x571b24 | 2 | 1 |
| 73 | 0x5718e4 | 0x571944 | 1 | 1 |
| 74 | 0x572474 | 0x57249c | 4 | 1 |
| 75 | 0x57179c | 0x5717b4 | 1 | 2 |
| 76 | 0x5717b8 | 0x5717d4 | 1 | 2 |
| 77 | 0x5717d4 | 0x5717d8 | 1 | 1 |
| 78 | 0x5717dc | 0x57189c | 2 | 1 |
| 79 | 0x5712ec | 0x571304 | 1 | 2 |
| 80 | 0x571308 | 0x571320 | 1 | 2 |
| 81 | 0x571324 | 0x5713d0 | 1 | 1 |
| 82 | 0x571240 | 0x571258 | 1 | 2 |
| 83 | 0x57125c | 0x571274 | 1 | 2 |
| 84 | 0x571278 | 0x5712e8 | 1 | 1 |
| 85 | 0x5713d4 | 0x5713ec | 1 | 2 |
| 86 | 0x5713f0 | 0x57145c | 1 | 1 |
| 87 | 0x571194 | 0x5711ac | 1 | 2 |
| 88 | 0x5711b0 | 0x5711c8 | 1 | 2 |
| 89 | 0x5711cc | 0x57123c | 1 | 1 |
| 90 | 0x5710e8 | 0x571100 | 1 | 2 |
| 91 | 0x571104 | 0x57111c | 1 | 2 |
| 92 | 0x571120 | 0x571190 | 1 | 1 |
| 93 | 0x571738 | 0x571750 | 1 | 2 |
| 94 | 0x571754 | 0x571798 | 1 | 1 |
| 95 | 0x571e3c | 0x571e40 | 2 | 1 |
| 96 | 0x57169c | 0x5716b4 | 1 | 2 |
| 97 | 0x5716b8 | 0x571724 | 1 | 1 |
| 98 | 0x57160c | 0x571624 | 1 | 2 |
| 99 | 0x571628 | 0x571698 | 1 | 1 |
| 100 | 0x57157c | 0x571594 | 1 | 2 |
| 101 | 0x571598 | 0x571608 | 1 | 1 |
| 102 | 0x5714ec | 0x571504 | 1 | 2 |
| 103 | 0x571508 | 0x571578 | 1 | 1 |
| 104 | 0x571728 | 0x571734 | 4 | 1 |
| 105 | 0x571460 | 0x571478 | 1 | 2 |
| 106 | 0x57147c | 0x5714e8 | 1 | 1 |
| 107 | 0x571ffc | 0x572008 | 7 | 1 |
| 108 | 0x57200c | 0x572034 | 2 | 1 |
| 109 | 0x572044 | 0x572044 | 8 | 1 |
| 110 | 0x572048 | 0x572068 | 61 | 0 |

## Assembly CFG

**Basic Blocks:** 113 | **Edges:** 203

```mermaid
flowchart TD
    BB0["Block 0\n0x571088\n0x5710b7"]
    BB1["Block 1\n0x5710b8\n0x5710e3"]
    BB2["Block 2\n0x5710e4\n0x5710e7"]
    BB3["Block 3\n0x5710e8\n0x571103"]
    BB4["Block 4\n0x571104\n0x57111f"]
    BB5["Block 5\n0x571120\n0x571193"]
    BB6["Block 6\n0x571194\n0x5711af"]
    BB7["Block 7\n0x5711b0\n0x5711cb"]
    BB8["Block 8\n0x5711cc\n0x57123f"]
    BB9["Block 9\n0x571240\n0x57125b"]
    BB10["Block 10\n0x57125c\n0x571277"]
    BB11["Block 11\n0x571278\n0x5712eb"]
    BB12["Block 12\n0x5712ec\n0x571307"]
    BB13["Block 13\n0x571308\n0x571323"]
    BB14["Block 14\n0x571324\n0x5713d3"]
    BB15["Block 15\n0x5713d4\n0x5713ef"]
    BB16["Block 16\n0x5713f0\n0x57145f"]
    BB17["Block 17\n0x571460\n0x57147b"]
    BB18["Block 18\n0x57147c\n0x5714eb"]
    BB19["Block 19\n0x5714ec\n0x571507"]
    BB20["Block 20\n0x571508\n0x57157b"]
    BB21["Block 21\n0x57157c\n0x571597"]
    BB22["Block 22\n0x571598\n0x57160b"]
    BB23["Block 23\n0x57160c\n0x571627"]
    BB24["Block 24\n0x571628\n0x57169b"]
    BB25["Block 25\n0x57169c\n0x5716b7"]
    BB26["Block 26\n0x5716b8\n0x571727"]
    BB27["Block 27\n0x571728\n0x571737"]
    BB28["Block 28\n0x571738\n0x571753"]
    BB29["Block 29\n0x571754\n0x57179b"]
    BB30["Block 30\n0x57179c\n0x5717b7"]
    BB31["Block 31\n0x5717b8\n0x57189f"]
    BB32["Block 32\n0x5718a0\n0x5718bb"]
    BB33["Block 33\n0x5718bc\n0x5718d7"]
    BB34["Block 34\n0x5718d8\n0x5718e3"]
    BB35["Block 35\n0x5718e4\n0x571947"]
    BB36["Block 36\n0x571948\n0x571963"]
    BB37["Block 37\n0x571964\n0x57197f"]
    BB38["Block 38\n0x571980\n0x57198b"]
    BB39["Block 39\n0x57198c\n0x5719ef"]
    BB40["Block 40\n0x5719f0\n0x571a0b"]
    BB41["Block 41\n0x571a0c\n0x571a27"]
    BB42["Block 42\n0x571a28\n0x571a33"]
    BB43["Block 43\n0x571a34\n0x571a97"]
    BB44["Block 44\n0x571a98\n0x571ab3"]
    BB45["Block 45\n0x571ab4\n0x571acf"]
    BB46["Block 46\n0x571ad0\n0x571adb"]
    BB47["Block 47\n0x571adc\n0x571af3"]
    BB48["Block 48\n0x571af4\n0x571b27"]
    BB49["Block 49\n0x571b28\n0x571b2f"]
    BB50["Block 50\n0x571b30\n0x571b4b"]
    BB51["Block 51\n0x571b4c\n0x571bbb"]
    BB52["Block 52\n0x571bbc\n0x571bd7"]
    BB53["Block 53\n0x571bd8\n0x571bf3"]
    BB54["Block 54\n0x571bf4\n0x571cb7"]
    BB55["Block 55\n0x571cb8\n0x571ccb"]
    BB56["Block 56\n0x571ccc\n0x571ce7"]
    BB57["Block 57\n0x571ce8\n0x571d0b"]
    BB58["Block 58\n0x571d0c\n0x571d13"]
    BB59["Block 59\n0x571d14\n0x571d57"]
    BB60["Block 60\n0x571d58\n0x571d7b"]
    BB61["Block 61\n0x571d7c\n0x571d83"]
    BB62["Block 62\n0x571d84\n0x571d8f"]
    BB63["Block 63\n0x571d90\n0x571dab"]
    BB64["Block 64\n0x571dac\n0x571ddb"]
    BB65["Block 65\n0x571ddc\n0x571df7"]
    BB66["Block 66\n0x571df8\n0x571e27"]
    BB67["Block 67\n0x571e28\n0x571e3b"]
    BB68["Block 68\n0x571e3c\n0x571e43"]
    BB69["Block 69\n0x571e44\n0x571e5f"]
    BB70["Block 70\n0x571e60\n0x571e6f"]
    BB71["Block 71\n0x571e70\n0x571e8b"]
    BB72["Block 72\n0x571e8c\n0x571e97"]
    BB73["Block 73\n0x571e98\n0x571ed3"]
    BB74["Block 74\n0x571ed4\n0x571ed7"]
    BB75["Block 75\n0x571ed8\n0x571ee7"]
    BB76["Block 76\n0x571ee8\n0x571f03"]
    BB77["Block 77\n0x571f04\n0x571f73"]
    BB78["Block 78\n0x571f74\n0x571f8f"]
    BB79["Block 79\n0x571f90\n0x571ffb"]
    BB80["Block 80\n0x571ffc\n0x57200b"]
    BB81["Block 81\n0x57200c\n0x572037"]
    BB82["Block 82\n0x572038\n0x57203b"]
    BB83["Block 83\n0x57203c\n0x572043"]
    BB84["Block 84\n0x572044\n0x572047"]
    BB85["Block 85\n0x572048\n0x57206b"]
    BB86["Block 86\n0x57206c\n0x572087"]
    BB87["Block 87\n0x572088\n0x5720df"]
    BB88["Block 88\n0x5720e0\n0x5720fb"]
    BB89["Block 89\n0x5720fc\n0x57211b"]
    BB90["Block 90\n0x57211c\n0x57212b"]
    BB91["Block 91\n0x57212c\n0x57213b"]
    BB92["Block 92\n0x57213c\n0x572157"]
    BB93["Block 93\n0x572158\n0x572177"]
    BB94["Block 94\n0x572178\n0x572183"]
    BB95["Block 95\n0x572184\n0x5721c3"]
    BB96["Block 96\n0x5721c4\n0x5721e7"]
    BB97["Block 97\n0x5721e8\n0x57220f"]
    BB98["Block 98\n0x572210\n0x57222f"]
    BB99["Block 99\n0x572230\n0x5722f3"]
    BB100["Block 100\n0x5722f4\n0x5722ff"]
    BB101["Block 101\n0x572300\n0x57230b"]
    BB102["Block 102\n0x57230c\n0x572327"]
    BB103["Block 103\n0x572328\n0x572347"]
    BB104["Block 104\n0x572348\n0x57238f"]
    BB105["Block 105\n0x572390\n0x57239b"]
    BB106["Block 106\n0x57239c\n0x5723a3"]
    BB107["Block 107\n0x5723a4\n0x5723af"]
    BB108["Block 108\n0x5723b0\n0x5723b7"]
    BB109["Block 109\n0x5723b8\n0x5723f7"]
    BB110["Block 110\n0x5723f8\n0x572413"]
    BB111["Block 111\n0x572414\n0x572473"]
    BB112["Block 112\n0x572474\n0x57249f"]
    BB0 -->|"CONDITIONAL JUMP"| BB85
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB28
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB30
    BB2 -->|"COMPUTED JUMP"| BB85
    BB2 -->|"COMPUTED JUMP"| BB32
    BB2 -->|"COMPUTED JUMP"| BB36
    BB2 -->|"COMPUTED JUMP"| BB40
    BB2 -->|"COMPUTED JUMP"| BB44
    BB2 -->|"COMPUTED JUMP"| BB49
    BB2 -->|"COMPUTED JUMP"| BB52
    BB2 -->|"COMPUTED JUMP"| BB56
    BB2 -->|"COMPUTED JUMP"| BB60
    BB2 -->|"COMPUTED JUMP"| BB61
    BB2 -->|"COMPUTED JUMP"| BB63
    BB2 -->|"COMPUTED JUMP"| BB65
    BB2 -->|"COMPUTED JUMP"| BB69
    BB2 -->|"COMPUTED JUMP"| BB71
    BB2 -->|"COMPUTED JUMP"| BB76
    BB2 -->|"COMPUTED JUMP"| BB78
    BB2 -->|"COMPUTED JUMP"| BB86
    BB2 -->|"COMPUTED JUMP"| BB88
    BB2 -->|"COMPUTED JUMP"| BB91
    BB2 -->|"COMPUTED JUMP"| BB92
    BB2 -->|"COMPUTED JUMP"| BB96
    BB2 -->|"COMPUTED JUMP"| BB100
    BB2 -->|"COMPUTED JUMP"| BB102
    BB3 -->|"CONDITIONAL JUMP"| BB85
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB85
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB80
    BB6 -->|"CONDITIONAL JUMP"| BB85
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB85
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB80
    BB9 -->|"CONDITIONAL JUMP"| BB85
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB85
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB80
    BB12 -->|"CONDITIONAL JUMP"| BB85
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB85
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB82
    BB15 -->|"CONDITIONAL JUMP"| BB85
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB80
    BB17 -->|"CONDITIONAL JUMP"| BB85
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB80
    BB19 -->|"CONDITIONAL JUMP"| BB85
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB27
    BB21 -->|"CONDITIONAL JUMP"| BB85
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"CONDITIONAL JUMP"| BB85
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"CONDITIONAL JUMP"| BB85
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB81
    BB28 -->|"CONDITIONAL JUMP"| BB85
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB68
    BB30 -->|"CONDITIONAL JUMP"| BB85
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB85
    BB32 -->|"CONDITIONAL JUMP"| BB85
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB85
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB47
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB112
    BB36 -->|"CONDITIONAL JUMP"| BB85
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB85
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB112
    BB40 -->|"CONDITIONAL JUMP"| BB85
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB85
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB112
    BB44 -->|"CONDITIONAL JUMP"| BB85
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB85
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB111
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB85
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB85
    BB49 -->|"CONDITIONAL JUMP"| BB85
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB85
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB85
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB85
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB85
    BB56 -->|"CONDITIONAL JUMP"| BB85
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB108
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB85
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB110
    BB60 -->|"CONDITIONAL JUMP"| BB106
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB85
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB85
    BB63 -->|"CONDITIONAL JUMP"| BB85
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB67
    BB65 -->|"CONDITIONAL JUMP"| BB85
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB74
    BB69 -->|"CONDITIONAL JUMP"| BB85
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB73
    BB71 -->|"CONDITIONAL JUMP"| BB85
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB84
    BB76 -->|"CONDITIONAL JUMP"| BB85
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB80
    BB78 -->|"CONDITIONAL JUMP"| BB85
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB86 -->|"CONDITIONAL JUMP"| BB85
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB75
    BB88 -->|"CONDITIONAL JUMP"| BB85
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB85
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB95
    BB91 -->|"UNCONDITIONAL JUMP"| BB101
    BB92 -->|"CONDITIONAL JUMP"| BB85
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB85
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB105
    BB96 -->|"CONDITIONAL JUMP"| BB85
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB85
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB85
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB83
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB85
    BB102 -->|"CONDITIONAL JUMP"| BB85
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB85
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB75
    BB106 -->|"CONDITIONAL JUMP"| BB85
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB85
    BB108 -->|"CONDITIONAL JUMP"| BB85
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB85
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"UNCONDITIONAL JUMP"| BB85
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x571088 | 0x5710b7 | 12 |
| 1 | 0x5710b8 | 0x5710e3 | 11 |
| 2 | 0x5710e4 | 0x5710e7 | 1 |
| 3 | 0x5710e8 | 0x571103 | 7 |
| 4 | 0x571104 | 0x57111f | 7 |
| 5 | 0x571120 | 0x571193 | 29 |
| 6 | 0x571194 | 0x5711af | 7 |
| 7 | 0x5711b0 | 0x5711cb | 7 |
| 8 | 0x5711cc | 0x57123f | 29 |
| 9 | 0x571240 | 0x57125b | 7 |
| 10 | 0x57125c | 0x571277 | 7 |
| 11 | 0x571278 | 0x5712eb | 29 |
| 12 | 0x5712ec | 0x571307 | 7 |
| 13 | 0x571308 | 0x571323 | 7 |
| 14 | 0x571324 | 0x5713d3 | 44 |
| 15 | 0x5713d4 | 0x5713ef | 7 |
| 16 | 0x5713f0 | 0x57145f | 28 |
| 17 | 0x571460 | 0x57147b | 7 |
| 18 | 0x57147c | 0x5714eb | 28 |
| 19 | 0x5714ec | 0x571507 | 7 |
| 20 | 0x571508 | 0x57157b | 29 |
| 21 | 0x57157c | 0x571597 | 7 |
| 22 | 0x571598 | 0x57160b | 29 |
| 23 | 0x57160c | 0x571627 | 7 |
| 24 | 0x571628 | 0x57169b | 29 |
| 25 | 0x57169c | 0x5716b7 | 7 |
| 26 | 0x5716b8 | 0x571727 | 28 |
| 27 | 0x571728 | 0x571737 | 4 |
| 28 | 0x571738 | 0x571753 | 7 |
| 29 | 0x571754 | 0x57179b | 18 |
| 30 | 0x57179c | 0x5717b7 | 7 |
| 31 | 0x5717b8 | 0x57189f | 58 |
| 32 | 0x5718a0 | 0x5718bb | 7 |
| 33 | 0x5718bc | 0x5718d7 | 7 |
| 34 | 0x5718d8 | 0x5718e3 | 3 |
| 35 | 0x5718e4 | 0x571947 | 25 |
| 36 | 0x571948 | 0x571963 | 7 |
| 37 | 0x571964 | 0x57197f | 7 |
| 38 | 0x571980 | 0x57198b | 3 |
| 39 | 0x57198c | 0x5719ef | 25 |
| 40 | 0x5719f0 | 0x571a0b | 7 |
| 41 | 0x571a0c | 0x571a27 | 7 |
| 42 | 0x571a28 | 0x571a33 | 3 |
| 43 | 0x571a34 | 0x571a97 | 25 |
| 44 | 0x571a98 | 0x571ab3 | 7 |
| 45 | 0x571ab4 | 0x571acf | 7 |
| 46 | 0x571ad0 | 0x571adb | 3 |
| 47 | 0x571adc | 0x571af3 | 6 |
| 48 | 0x571af4 | 0x571b27 | 13 |
| 49 | 0x571b28 | 0x571b2f | 2 |
| 50 | 0x571b30 | 0x571b4b | 7 |
| 51 | 0x571b4c | 0x571bbb | 28 |
| 52 | 0x571bbc | 0x571bd7 | 7 |
| 53 | 0x571bd8 | 0x571bf3 | 7 |
| 54 | 0x571bf4 | 0x571cb7 | 49 |
| 55 | 0x571cb8 | 0x571ccb | 5 |
| 56 | 0x571ccc | 0x571ce7 | 7 |
| 57 | 0x571ce8 | 0x571d0b | 9 |
| 58 | 0x571d0c | 0x571d13 | 2 |
| 59 | 0x571d14 | 0x571d57 | 17 |
| 60 | 0x571d58 | 0x571d7b | 9 |
| 61 | 0x571d7c | 0x571d83 | 2 |
| 62 | 0x571d84 | 0x571d8f | 3 |
| 63 | 0x571d90 | 0x571dab | 7 |
| 64 | 0x571dac | 0x571ddb | 12 |
| 65 | 0x571ddc | 0x571df7 | 7 |
| 66 | 0x571df8 | 0x571e27 | 12 |
| 67 | 0x571e28 | 0x571e3b | 5 |
| 68 | 0x571e3c | 0x571e43 | 2 |
| 69 | 0x571e44 | 0x571e5f | 7 |
| 70 | 0x571e60 | 0x571e6f | 4 |
| 71 | 0x571e70 | 0x571e8b | 7 |
| 72 | 0x571e8c | 0x571e97 | 3 |
| 73 | 0x571e98 | 0x571ed3 | 15 |
| 74 | 0x571ed4 | 0x571ed7 | 1 |
| 75 | 0x571ed8 | 0x571ee7 | 4 |
| 76 | 0x571ee8 | 0x571f03 | 7 |
| 77 | 0x571f04 | 0x571f73 | 28 |
| 78 | 0x571f74 | 0x571f8f | 7 |
| 79 | 0x571f90 | 0x571ffb | 27 |
| 80 | 0x571ffc | 0x57200b | 4 |
| 81 | 0x57200c | 0x572037 | 11 |
| 82 | 0x572038 | 0x57203b | 1 |
| 83 | 0x57203c | 0x572043 | 2 |
| 84 | 0x572044 | 0x572047 | 1 |
| 85 | 0x572048 | 0x57206b | 9 |
| 86 | 0x57206c | 0x572087 | 7 |
| 87 | 0x572088 | 0x5720df | 22 |
| 88 | 0x5720e0 | 0x5720fb | 7 |
| 89 | 0x5720fc | 0x57211b | 8 |
| 90 | 0x57211c | 0x57212b | 4 |
| 91 | 0x57212c | 0x57213b | 4 |
| 92 | 0x57213c | 0x572157 | 7 |
| 93 | 0x572158 | 0x572177 | 8 |
| 94 | 0x572178 | 0x572183 | 3 |
| 95 | 0x572184 | 0x5721c3 | 16 |
| 96 | 0x5721c4 | 0x5721e7 | 9 |
| 97 | 0x5721e8 | 0x57220f | 10 |
| 98 | 0x572210 | 0x57222f | 8 |
| 99 | 0x572230 | 0x5722f3 | 49 |
| 100 | 0x5722f4 | 0x5722ff | 3 |
| 101 | 0x572300 | 0x57230b | 3 |
| 102 | 0x57230c | 0x572327 | 7 |
| 103 | 0x572328 | 0x572347 | 8 |
| 104 | 0x572348 | 0x57238f | 18 |
| 105 | 0x572390 | 0x57239b | 3 |
| 106 | 0x57239c | 0x5723a3 | 2 |
| 107 | 0x5723a4 | 0x5723af | 3 |
| 108 | 0x5723b0 | 0x5723b7 | 2 |
| 109 | 0x5723b8 | 0x5723f7 | 16 |
| 110 | 0x5723f8 | 0x572413 | 7 |
| 111 | 0x572414 | 0x572473 | 24 |
| 112 | 0x572474 | 0x57249f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 1 | 10 |
| 10 | 11 |
| 11 | 12 |
| 1 | 13 |
| 1 | 14 |
| 1 | 15 |
| 15 | 16 |
| 16 | 17 |
| 1 | 18 |
| 1 | 19 |
| 19 | 20 |
| 1 | 21 |
| 21 | 22 |
| 1 | 23 |
| 23 | 24 |
| 1 | 25 |
| 25 | 26 |
| 1 | 27 |
| 27 | 28 |
| 1 | 29 |
| 1 | 30 |
| 30 | 31 |
| 1 | 32 |
| 32 | 33 |
| 1 | 34 |
| 1 | 35 |
| 35 | 36 |
| 36 | 37 |
| 1 | 38 |
| 38 | 39 |
| 1 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 41 | 46 |
| 1 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 1 | 51 |
| 51 | 52 |
| 52 | 53 |
| 1 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 1 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 1 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 1 | 66 |
| 66 | 67 |
| 67 | 68 |
| 1 | 69 |
| 69 | 70 |
| 68 | 73 |
| 1 | 74 |
| 1 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 1 | 79 |
| 79 | 80 |
| 80 | 81 |
| 1 | 82 |
| 82 | 83 |
| 83 | 84 |
| 1 | 85 |
| 85 | 86 |
| 1 | 87 |
| 87 | 88 |
| 88 | 89 |
| 1 | 90 |
| 90 | 91 |
| 91 | 92 |
| 1 | 93 |
| 93 | 94 |
| 1 | 95 |
| 1 | 96 |
| 96 | 97 |
| 1 | 98 |
| 98 | 99 |
| 1 | 100 |
| 100 | 101 |
| 1 | 102 |
| 102 | 103 |
| 1 | 104 |
| 1 | 105 |
| 105 | 106 |
| 1 | 107 |
| 1 | 108 |
| 1 | 109 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 35 | 0..34 | 105, 102, 100, 98, 96, 93, 90, 87, 85, 82, 79, 75, 110, 66, 62, 58, 54, 51, 4... | out_edges=35 |
| jump_table_candidate | 1 | 0x5710e4 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVolumeOffsetdB | float |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fFrequencyScaling | float |
| parameter | this | CAEFrontendAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    ResolveProbability_callee["ResolveProbability"]
    AddAudioEvent -->|"call"| ResolveProbability_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddAudioEvent -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddAudioEvent -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddAudioEvent -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    AddAudioEvent -->|"call"| AreSoundsPlayingInBankSlot_callee
    LoadSoundBank_callee["LoadSoundBank"]
    AddAudioEvent -->|"call"| LoadSoundBank_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    AddAudioEvent -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    AddAudioEvent -->|"call"| StopSoundAndForget_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5710f8` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571164` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571184` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5711a4` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571210` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571230` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571250` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5712bc` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5712dc` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5712fc` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571370` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x57138c` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5713cc` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5713e4` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571430` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571450` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571470` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5714bc` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5714dc` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5714fc` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571548` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571568` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x57158c` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5715d8` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5715f8` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x57161c` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571668` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571688` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5716ac` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5716f8` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571718` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571748` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571790` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5717ac` | No | Yes | IsSoundBankLoaded |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x5717bc` | No | Yes | ResolveProbability |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571810` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571834` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571874` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571888` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5718b0` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5718f0` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571934` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571958` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x571998` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5719dc` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571a00` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x571a40` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571a84` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571aa8` | No | Yes | IsSoundBankLoaded |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x571ae8` | No | Yes | AreSoundsPlayingInBankSlot |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x571b1c` | No | Yes | LoadSoundBank |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571b40` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571b88` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571ba4` | No | Yes | RequestNewSound |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x571bcc` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571be8` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571c34` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571c5c` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571c9c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571cb4` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571cdc` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAETwinLoopSoundEntity` | `0x32e960` | `0x571d40` | No | Yes | Initialise |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x571d88` | No | Yes | StopSoundAndForget |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571da0` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571dec` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571e38` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571e54` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571e80` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571ec8` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571ef8` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571f44` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571f64` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x571f84` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x571fd0` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x571ff0` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x572030` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x572044` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x57204c` | No | Yes | ~CAESound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x57207c` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5720c4` | No | Yes | Initialise |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5720f0` | No | Yes | IsSoundBankLoaded |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x572110` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x57214c` | No | Yes | IsSoundBankLoaded |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x57216c` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5721b4` | No | Yes | Initialise |
| `IsSoundLoaded` | `CAEAudioHardware` | `0x32ff90` | `0x5721dc` | No | Yes | IsSoundLoaded |
| `IsSoundLoaded` | `CAEAudioHardware` | `0x32ff90` | `0x572204` | No | Yes | IsSoundLoaded |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x572224` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x572274` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x572298` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5722e0` | No | Yes | Initialise |
| `CancelSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x320c10` | `0x572304` | No | Yes | CancelSoundsOfThisEventPlayingForThisEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x57231c` | No | Yes | IsSoundBankLoaded |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x57233c` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x572384` | No | Yes | Initialise |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x5723a8` | No | Yes | StopSoundAndForget |
| `Initialise` | `CAETwinLoopSoundEntity` | `0x32e960` | `0x5723e4` | No | Yes | Initialise |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x325220` | `0x57240c` | No | Yes | PlayTwinLoopSound |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x572420` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x572464` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x57248c` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944af8` | — | — | DATA | No | Yes |
| `0x32749c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876690` | — | — | INDIRECTION | No | Yes |
| `0x8c76d0` | — | — | DATA | No | Yes |

## Class Context: `CAEFrontendAudioEntity`

```mermaid
classDiagram
    class CAEFrontendAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsLoadingTuneActive()
        Reset()
        AddAudioEvent()
        IsRadioTuneSoundActive()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5f8`
