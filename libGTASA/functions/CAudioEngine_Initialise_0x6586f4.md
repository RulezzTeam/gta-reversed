# Function: `Initialise`

> **Qualified Name:** `CAudioEngine::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6586f4` |
| **Signature** | `Bool8 Initialise(CAudioEngine * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 287 |
| **Body Range** | `0x6586f4` .. `0x658b6f` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:65
DWARF DIE: c2078a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 Initialise(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6586f4
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Bool8 Initialise(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Pause @ 0x31be50 | CLoadingScreen
 * CALLEE: Initialise @ 0x31a350 | CAEAudioHardware
 * CALLEE: Initialise @ 0x658bcc | CAERadioTrackManager
 * CALLEE: Initialise @ 0x658f70 | CAESoundManager
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: LoadSound @ 0x322b20 | CAEAudioHardware
 * CALLEE: SetEffectsFaderScalingFactor @ 0x31fc50 | CAudioEngine
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: StaticInitialise @ 0x659264 | CAEPedSpeechAudioEntity
 * CALLEE: Initialise @ 0x32c9c0 | CAEPedlessSpeechAudioEntity
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: Continue @ 0x320920 | CLoadingScreen
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: uint | uint
 * TYPE: tCollisionSound * | tCollisionSound
 * TYPE: int | int
 * TYPE: tMissionSlotSettings * | tMissionSlotSettings
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float[2] * | float[2
 * TYPE: long | long
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AudioEngineInit_overlay.cpp:65
   DWARF DIE: c2078a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 Initialise(CAudioEngine * this) */

Bool8 __thiscall CAudioEngine::Initialise(CAudioEngine *this)

{
  tMissionSlotSettings *ptVar1;
  Bool8 BVar2;
  int32 iVar3;
  uint uVar4;
  u_native id;
  int iVar5;
  tCollisionSound *ptVar6;
  long lVar7;
  float (*pafVar8) [2];
  float fVar9;
  
                    /* Unresolved local var: int BytesRead@[???]
                       Unresolved local var: u_native hFile@[???] */
  CLoadingScreen::Pause();
  BVar2 = CAEAudioHardware::Initialise(&AEAudioHardware);
  if (BVar2 != '\0') {
                    /* Begin: inline Int16 AllocateChannels(CAEAudioHardware * this, UInt16
                       NumChannels) */
    if (AEAudioHardware.m_nAvailableChannels != 0) {
      iVar5 = 0;
      do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int Channel@[???] */
        uVar4 = (uint)AEAudioHardware.m_ClientChannelAllocationList[iVar5];
        if (uVar4 == 0) {
          AEAudioHardware.m_nAvailableChannels = AEAudioHardware.m_nAvailableChannels - 1;
          AEAudioHardware.m_ClientChannelAllocationList[iVar5] = 1;
          goto LAB_00658768;
        }
        iVar5 = iVar5 + uVar4;
      } while (iVar5 < 0x1e);
    }
    iVar5 = -1;
LAB_00658768:
    this->m_nAudioStreamClientHandle = (int)(short)iVar5;
    CAERadioTrackManager::Initialise(&AERadioTrackManager,(int)(short)iVar5);
                    /* Begin: inline Bool8 Initialise(CAECutsceneTrackManager * this, int
                       HardwareClientHandle) */
    AECutsceneTrackManager.m_nHardwareClientHandle = this->m_nAudioStreamClientHandle;
    AECutsceneTrackManager.m_bStartCutscenePlayback = '\0';
    AECutsceneTrackManager.m_bManuallyPauseTrack = '\0';
                    /* Begin: inline Bool8 Initialise(CAEAmbienceTrackManager * this, int
                       HardwareClientHandle) */
    AECutsceneTrackManager.m_RequestedSettings.TrackFlags = '\0';
    AECutsceneTrackManager.m_RequestedSettings.TrackLengthMs = 0;
    AECutsceneTrackManager.m_RequestedSettings.PlayingTrackID = -1;
    AECutsceneTrackManager.m_RequestedSettings.PlayTime = 0;
    AECutsceneTrackManager.m_nCutsceneStatus = 8;
    AECutsceneTrackManager.m_RequestedSettings.TrackID = -1;
    AEAmbienceTrackManager.m_nHardwareClientHandle = this->m_nAudioStreamClientHandle;
    AEAmbienceTrackManager.m_RequestedSettings.TrackFlags = '\x03';
    AEAmbienceTrackManager.m_nAmbienceStatus = 8;
    AEAmbienceTrackManager.m_fAmbienceVolume = -100.0;
    AEAmbienceTrackManager.m_fAmbienceFrequencyScalingFactor = 1.0;
    AEAmbienceTrackManager.m_RequestedSettings.TrackID = -1;
    AEAmbienceTrackManager.m_RequestedSettings.PlayingTrackID = -1;
    BVar2 = CAESoundManager::Initialise(&AESoundManager);
    if (BVar2 != '\0') {
      CAEAudioEntity::m_pAudioEventVolumes = operator_new__(0xb159);
      id = CFileMgr::OpenFile("AUDIO\\CONFIG\\EVENTVOL.DAT","r");
      if (id == 0) {
        return '\0';
      }
      iVar3 = CFileMgr::ReadBytes(id,CAEAudioEntity::m_pAudioEventVolumes,0xb159);
      CFileMgr::CloseFile(id);
      if (iVar3 == 0xb159) {
                    /* Begin: inline void Initialise(CAEFrontendAudioEntity * this) */
        (this->m_FrontendAudioEntity).m_BulletPassBank = 0x1c;
        (this->m_FrontendAudioEntity).m_nLastRetuneSoundID = -1;
        (this->m_FrontendAudioEntity).m_BulletPassCount = 0;
        (this->m_FrontendAudioEntity).m_LastPickupEventFrame = 0;
        (this->m_FrontendAudioEntity).m_LastPartMissionCompleteEventFrame = 0;
        (this->m_FrontendAudioEntity).m_LastBulletPassEventFrame = 0;
        (this->m_FrontendAudioEntity).m_nResprayStartTimeMs = 0;
        (this->m_FrontendAudioEntity).m_nLastFrontendTimerCountTimeMs = 0;
        (this->m_FrontendAudioEntity).m_bWakeupAmplifierEventTriggered = '\0';
        (this->m_FrontendAudioEntity).m_pWakeupAmplifierSound = (CAESound *)0x0;
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x3c,1);
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x3b,0);
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x1c,0x2a);
        uVar4 = CAEAudioUtility::GetRandomNumberInRange(0,3);
        (this->m_FrontendAudioEntity).m_nLoadingTrackIndex = (Int8)uVar4;
        CAEAudioHardware::LoadSound
                  (&AEAudioHardware,0x52,
                   -((ushort)(uVar4 >> 7) & 1) & 0xfe00 | (ushort)((uVar4 & 0xff) << 1),2);
        CAEAudioHardware::LoadSound
                  (&AEAudioHardware,0x52,
                   (short)(this->m_FrontendAudioEntity).m_nLoadingTrackIndex << 1 | 1,5);
        SetEffectsFaderScalingFactor(this,0.0);
                    /* Begin: inline void StaticInitialise(void)
                       Unresolved local var: Int16 i@[???] */
        lVar7 = 0x30;
        CAEAudioUtility::m_sfLogLookup[1][0] = 1e-05;
        CAEAudioUtility::m_sfLogLookup[1][1] = -100.0;
        CAEAudioUtility::m_sfLogLookup[0][0] = 0.0;
        CAEAudioUtility::m_sfLogLookup[0][1] = -100.0;
        pafVar8 = CAEAudioUtility::m_sfLogLookup + 2;
        do {
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: float fRatio@[???] */
          lVar7 = lVar7 + -1;
                    /* Begin: inline float Pow(float x, float y) */
          fVar9 = powf(1.2,(float)(int)lVar7);
          (*pafVar8)[0] = 10.0 / fVar9;
          pafVar8 = pafVar8 + 1;
        } while (lVar7 != 0);
        fVar9 = log10f(10.0 / fVar9);
        CAEAudioUtility::m_sfLogLookup[1][1] = fVar9;
                    /* Begin: inline void StaticInitialise(void) */
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0,0x29);
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x80,0x20);
        CAEPedSpeechAudioEntity::StaticInitialise();
        CAEVehicleAudioEntity::s_DummyEngineSlots[2].BankId = -1;
        CAEVehicleAudioEntity::s_DummyEngineSlots[2].NumberOfUsers = 0;
        CAEVehicleAudioEntity::s_DummyEngineSlots[3].BankId = -1;
        CAEVehicleAudioEntity::s_DummyEngineSlots[3].NumberOfUsers = 0;
                    /* Begin: inline void StaticInitialise(void) */
        CAEVehicleAudioEntity::s_DummyEngineSlots[0].BankId = -1;
        CAEVehicleAudioEntity::s_DummyEngineSlots[0].NumberOfUsers = 0;
        CAEVehicleAudioEntity::s_DummyEngineSlots[1].BankId = -1;
        CAEVehicleAudioEntity::s_DummyEngineSlots[1].NumberOfUsers = 0;
        CAEVehicleAudioEntity::s_DummyEngineSlots[6].BankId = -1;
        CAEVehicleAudioEntity::s_DummyEngineSlots[6].NumberOfUsers = 0;
        CAEVehicleAudioEntity::s_DummyEngineSlots[7].BankId = -1;
        CAEVehicleAudioEntity::s_DummyEngineSlots[7].NumberOfUsers = 0;
        CAEVehicleAudioEntity::s_DummyEngineSlots[4].BankId = -1;
        CAEVehicleAudioEntity::s_DummyEngineSlots[4].NumberOfUsers = 0;
        CAEVehicleAudioEntity::s_DummyEngineSlots[5].BankId = -1;
        CAEVehicleAudioEntity::s_DummyEngineSlots[5].NumberOfUsers = 0;
        CAEVehicleAudioEntity::s_DummyEngineSlots[8].BankId = -1;
        CAEVehicleAudioEntity::s_DummyEngineSlots[8].NumberOfUsers = 0;
        CAEVehicleAudioEntity::s_DummyEngineSlots[9].BankId = -1;
        CAEVehicleAudioEntity::s_DummyEngineSlots[9].NumberOfUsers = 0;
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8a,0x13);
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0xd,0x12);
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x4a,0x11);
                    /* Begin: inline void StaticInitialise(void) */
        CAEVehicleAudioEntity::s_pVehicleAudioSettingsForRadio = (tVehicleAudioSettings *)0x0;
        CAEVehicleAudioEntity::s_pPlayerAttachedForRadio = (CPlayerPed *)0x0;
        CAEVehicleAudioEntity::s_pPlayerDriver = (CPlayerPed *)0x0;
        CAEVehicleAudioEntity::s_NextDummyEngineSlot = 0;
        CAEVehicleAudioEntity::s_HelicoptorsDisabled = '\0';
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x34,4);
                    /* Begin: inline void StaticInitialise(void) */
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x69,6);
                    /* Begin: inline void StaticInitialise(void) */
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x33,0x1f);
                    /* Begin: inline void StaticInitialise(void) */
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x34,4);
                    /* Begin: inline void StaticInitialise(void) */
        CAEPoliceScannerAudioEntity::s_NextNewScannerDialogueTime = 0;
        CAEPoliceScannerAudioEntity::s_bScannerDisabled = '\0';
                    /* Begin: inline void Initialise(CAEScriptAudioEntity * this) */
        CAEPoliceScannerAudioEntity::s_nScannerPlaybackState = 0;
        CAEPoliceScannerAudioEntity::s_fVolumeOffset = 0.0;
        CAEPoliceScannerAudioEntity::s_pPSControlling = (CAEPoliceScannerAudioEntity *)0x0;
        CAEPoliceScannerAudioEntity::s_pCurrentSlots = (tScannerSlot *)0x0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[0].AudioEvent = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[0].BankID = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[0].SoundID = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.x = -1000.0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.y = -1000.0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[0].vAudioPosition.super_RwV3d.z = -1000.0;
        ptVar1 = (this->m_ScriptAudioEntity).m_MissionSlotSettings;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[0].pAttachedPhysical = (CPhysical *)0x0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[0].pSound = (CAESound *)0x0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[1].AudioEvent = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[1].BankID = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[1].SoundID = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[1].vAudioPosition.super_RwV3d.x = -1000.0;
        ptVar1[1].vAudioPosition.super_RwV3d.y = -1000.0;
        ptVar1[1].vAudioPosition.super_RwV3d.z = -1000.0;
        ptVar1 = (this->m_ScriptAudioEntity).m_MissionSlotSettings;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[1].pAttachedPhysical = (CPhysical *)0x0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[1].pSound = (CAESound *)0x0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[2].AudioEvent = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[2].BankID = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[2].SoundID = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[2].vAudioPosition.super_RwV3d.x = -1000.0;
        ptVar1[2].vAudioPosition.super_RwV3d.y = -1000.0;
        ptVar1[2].vAudioPosition.super_RwV3d.z = -1000.0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[3].AudioEvent = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[3].BankID = -1;
        ptVar1 = (this->m_ScriptAudioEntity).m_MissionSlotSettings;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[2].pAttachedPhysical = (CPhysical *)0x0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[2].pSound = (CAESound *)0x0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[3].SoundID = -1;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[3].vAudioPosition.super_RwV3d.x = -1000.0;
        ptVar1[3].vAudioPosition.super_RwV3d.y = -1000.0;
        ptVar1[3].vAudioPosition.super_RwV3d.z = -1000.0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[3].pSound = (CAESound *)0x0;
        (this->m_ScriptAudioEntity).m_MissionSlotSettings[3].pAttachedPhysical = (CPhysical *)0x0;
        CAEPedlessSpeechAudioEntity::Initialise(&this->m_PedlessSpeechAudioEntity);
                    /* Begin: inline void Initialise(CAECollisionAudioEntity * this)
                       Unresolved local var: int i@[???] */
        ptVar6 = (this->m_CollisionAudioEntity).m_CollisionSoundList;
        lVar7 = 300;
        (this->m_CollisionAudioEntity).m_nActiveCollisionSounds = 0;
        do {
          ptVar6->pEntityA = (CEntity *)0x0;
          ptVar6->pEntityB = (CEntity *)0x0;
          ptVar6->SurfaceB = 0xc3;
          ptVar6->pSound = (CAESound *)0x0;
          ptVar6->SoundStatus = '\0';
          ptVar6->SurfaceA = 0xc3;
          ptVar6->LoopStopTimeMs = 0;
          lVar7 = lVar7 + -1;
          ptVar6 = ptVar6 + 1;
        } while (lVar7 != 0);
        memset((this->m_CollisionAudioEntity).m_CollisionSoundIDHistory,0xff,0x188);
        this->m_nActiveRadioStationBeforeCutscene = -1;
        this->m_bPlayingMissionCompleteTrack = '\0';
        this->m_bStoppingMissionCompleteTrack = '\0';
        CLoadingScreen::Continue();
        return '\x01';
      }
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65870c` | **CALL** | `` | `(ram, 0x31be50, 8)` | Direct function call |
| 1 | `0x65870c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65870c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65870c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65870c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65870c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65870c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65870c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65870c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65870c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65870c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65870c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65870c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65870c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65870c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65870c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65870c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65870c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65870c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65870c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65870c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x65870c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65870c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65870c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65870c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65870c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65870c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65870c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65870c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65870c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65870c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65870c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65871c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a350, 8), (unique, 0x100001be, 8)` | Direct function call |
| 33 | `0x65871c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65871c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65871c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65871c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65871c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65871c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65871c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65871c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65871c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65871c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65871c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65871c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65871c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65871c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65871c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65871c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65871c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65871c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65871c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65871c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65871c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x65871c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65871c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65871c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65871c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65871c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65871c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65871c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65871c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65871c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x65871c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x65871c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x658724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x658724` | **CBRANCH** | `` | `(ram, 0x658b58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x65872c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca9688, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 68 | `0x65872c` | **CBRANCH** | `` | `(ram, 0x65874c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x658730` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x658734` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x658734` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x658738` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 73 | `0x658738` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x658738` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x10000236, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x658738` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000536, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x65873c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x65873c` | **CBRANCH** | `` | `(ram, 0x658754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x65873c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x658740` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4058, 4)` | Integer addition |
| 80 | `0x658748` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 81 | `0x658748` | **CBRANCH** | `` | `(ram, 0x658734, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x65874c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 83 | `0x658750` | **BRANCH** | `` | `(ram, 0x658768, 1)` | Unconditional jump to target address |
| 84 | `0x65875c` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xca9688, 2), (const, 0x1, 2)` | Integer subtraction |
| 85 | `0x658760` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 2)` | Store value to memory address |
| 86 | `0x658760` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x658760` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x658760` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x658760` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x658760` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x658760` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x658760` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x658760` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x658760` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x658760` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x658760` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x658760` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x658760` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x658760` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x658760` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x658760` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x658760` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x658760` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x658760` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x658760` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x658760` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x658760` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x658760` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x658760` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x658760` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x658760` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x658760` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x658760` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x658760` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x658760` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x658768` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x658768` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x658768` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x658768` | **MULTIEQUAL** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (ram, 0x967980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x658768` | **MULTIEQUAL** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (ram, 0x967984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x658768` | **MULTIEQUAL** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (ram, 0x967994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x658768` | **MULTIEQUAL** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (ram, 0x96799c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x658768` | **MULTIEQUAL** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (ram, 0x9679a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x658768` | **MULTIEQUAL** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (ram, 0x968898, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x658768` | **MULTIEQUAL** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (ram, 0x96889c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x658768` | **MULTIEQUAL** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (ram, 0x9688a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x658768` | **MULTIEQUAL** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (ram, 0x9688a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x658768` | **MULTIEQUAL** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (ram, 0x9688b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x658768` | **MULTIEQUAL** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (ram, 0x9688b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x658768` | **MULTIEQUAL** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (ram, 0xcaae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (ram, 0xcb63f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (ram, 0xcb63f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (ram, 0xcb6400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (ram, 0xcb6408, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (ram, 0xcb6410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (ram, 0xcb6420, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (ram, 0xcb6422, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x658768` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x658768` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x65876c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7cb00, 4)` | Store value to memory address |
| 151 | `0x65876c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65876c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x65876c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x65876c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x65876c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x65876c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x65876c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65876c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65876c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x65876c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x65876c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x65876c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x65876c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65876c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x65876c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x65876c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x65876c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x65876c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x65876c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x65876c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x65876c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65876c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x65876c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x65876c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x65876c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x65876c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x65876c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x65876c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x65876c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x65876c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x65876c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x65876c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x658778` | **CALL** | `` | `(ram, 0x658bcc, 8), (unique, 0x100001b6, 8), (unique, 0x7cb00, 4)` | Direct function call |
| 184 | `0x658778` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x658778` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x658778` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x658778` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x658778` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x658778` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x658778` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x658778` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x658778` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x658778` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x658778` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x658778` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x658778` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x658778` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x658778` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x658778` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x658778` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x658778` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x658778` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x658778` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x658778` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x658778` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x658778` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x658778` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x658778` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x658778` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x658778` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x658778` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x658778` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x658778` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x658778` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x658778` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x658784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x658784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x658798` | **PIECE** | `(ram, 0x968898, 2)` | `(ram, 0x968899, 1), (ram, 0x968898, 1)` | Concatenate two values into a larger one |
| 219 | `0x658798` | **COPY** | `(ram, 0x968898, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 220 | `0x658798` | **COPY** | `(ram, 0x968899, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 221 | `0x65879c` | **COPY** | `(ram, 0x9688b4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 222 | `0x6587a0` | **COPY** | `(ram, 0x9688b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 223 | `0x6587a8` | **PIECE** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688ac, 4), (ram, 0x9688a8, 4)` | Concatenate two values into a larger one |
| 224 | `0x6587a8` | **COPY** | `(ram, 0x9688a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 225 | `0x6587a8` | **COPY** | `(ram, 0x9688ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 226 | `0x6587a8` | **PIECE** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a4, 4), (ram, 0x9688a0, 4)` | Concatenate two values into a larger one |
| 227 | `0x6587a8` | **COPY** | `(ram, 0x9688a0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 228 | `0x6587a8` | **COPY** | `(ram, 0x9688a4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 229 | `0x6587ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x6587ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6587b8` | **COPY** | `(ram, 0x9679a4, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 232 | `0x6587c4` | **COPY** | `(ram, 0x967984, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 233 | `0x6587cc` | **PIECE** | `(ram, 0x967994, 8)` | `(ram, 0x967998, 4), (ram, 0x967994, 4)` | Concatenate two values into a larger one |
| 234 | `0x6587cc` | **COPY** | `(ram, 0x967994, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 235 | `0x6587cc` | **COPY** | `(ram, 0x967998, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 236 | `0x6587cc` | **PIECE** | `(ram, 0x96799c, 8)` | `(ram, 0x9679a0, 4), (ram, 0x96799c, 4)` | Concatenate two values into a larger one |
| 237 | `0x6587cc` | **COPY** | `(ram, 0x96799c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 238 | `0x6587cc` | **COPY** | `(ram, 0x9679a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 239 | `0x6587d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x658f70, 8), (unique, 0x1000024e, 8)` | Direct function call |
| 240 | `0x6587d8` | **INDIRECT** | `(ram, 0x967980, 4)` | `(unique, 0x48f00, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6587d8` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6587d8` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6587d8` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6587d8` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6587d8` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6587d8` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(unique, 0x48f00, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6587d8` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6587d8` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6587d8` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6587d8` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6587d8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6587d8` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6587d8` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6587d8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6587d8` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6587d8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6587d8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6587d8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6587d8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6587d8` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6587d8` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6587d8` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6587d8` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6587d8` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6587d8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6587d8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6587d8` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6587d8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6587d8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6587d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6587d8` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6587e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 273 | `0x6587e0` | **CBRANCH** | `` | `(ram, 0x658b58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x6587ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xb159, 8)` | Direct function call |
| 275 | `0x6587ec` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6587ec` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6587ec` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6587ec` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6587ec` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6587ec` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6587ec` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6587ec` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6587ec` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6587ec` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6587ec` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6587ec` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6587ec` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6587ec` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6587ec` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6587ec` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6587ec` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6587ec` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6587ec` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6587ec` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6587ec` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6587ec` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6587ec` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6587ec` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6587ec` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6587ec` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6587ec` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6587ec` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6587ec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6587ec` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6587ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x65880c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100001ae, 8), (unique, 0x100001a6, 8)` | Direct function call |
| 307 | `0x65880c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x65880c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x65880c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x65880c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x65880c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x65880c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x65880c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x65880c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x65880c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x65880c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x65880c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x65880c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x65880c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x65880c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x65880c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x65880c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x65880c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x65880c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x65880c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x65880c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x65880c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x65880c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x65880c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x65880c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x65880c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x65880c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x65880c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x65880c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x65880c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x65880c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x65880c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(register, 0x4000, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x65880c` | **COPY** | `(unique, 0x100001a6, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 339 | `0x65880c` | **COPY** | `(unique, 0x100001ae, 8)` | `(const, 0x8592d0, 8)` | Direct copy/assignment of a value |
| 340 | `0x658814` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 341 | `0x658814` | **CBRANCH** | `` | `(ram, 0x658b5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 342 | `0x658824` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (ram, 0xd55b70, 8), (const...` | Direct function call |
| 343 | `0x658824` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x658824` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x658824` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x658824` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x658824` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x658824` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x658824` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x658824` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x658824` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x658824` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x658824` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x658824` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x658824` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x658824` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x658824` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x658824` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x658824` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x658824` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x658824` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x658824` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x658824` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x658824` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x658824` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x658824` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x658824` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x658824` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x658824` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x658824` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x658824` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x658824` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x658824` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x658830` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 375 | `0x658830` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x658830` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x658830` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x658830` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x658830` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x658830` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x658830` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x658830` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x658830` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x658830` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x658830` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x658830` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x658830` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x658830` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x658830` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x658830` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x658830` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x658830` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x658830` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x658830` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x658830` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x658830` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x658830` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x658830` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x658830` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x658830` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x658830` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x658830` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x658830` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x658830` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x658830` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x658834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb159, 4)` | Integer equality comparison (==) |
| 407 | `0x658838` | **CBRANCH** | `` | `(ram, 0x658b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 408 | `0x658848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1c, 2)` | Store value to memory address |
| 409 | `0x658848` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x658848` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x658848` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x658848` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x658848` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x658848` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x658848` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x658848` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x658848` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x658848` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x658848` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x658848` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x658848` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x658848` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x658848` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x658848` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x658848` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x658848` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x658848` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x658848` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x658848` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x658848` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x658848` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x658848` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x658848` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x658848` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x658848` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x658848` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x658848` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x658848` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x658848` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x658848` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x658848` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000286, 8), (const, 0x96, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x65884c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 443 | `0x65884c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x65884c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x65884c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x65884c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x65884c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x65884c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x65884c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x65884c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x65884c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x65884c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x65884c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x65884c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x65884c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x65884c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x65884c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x65884c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x65884c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x65884c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x65884c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x65884c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x65884c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x65884c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x65884c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x65884c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x65884c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x65884c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x65884c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x65884c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x65884c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x65884c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x65884c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x65884c` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x65884c` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000926, 8), (const, 0x92, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x65884c` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x65884c` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000936, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x65884c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093e, 8), (const, 0x0, 2)` | Store value to memory address |
| 479 | `0x658850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094e, 8), (const, 0x0, 4)` | Store value to memory address |
| 480 | `0x658850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096e, 8), (const, 0x0, 4)` | Store value to memory address |
| 481 | `0x658850` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x658850` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x658850` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x658850` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x658850` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x658850` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x658850` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x658850` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x658850` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x658850` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x658850` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x658850` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x658850` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x658850` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x658850` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x658850` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x658850` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x658850` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x658850` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x658850` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x658850` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x658850` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x658850` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x658850` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x658850` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x658850` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x658850` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x658850` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x658850` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x658850` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x658850` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x658850` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x658850` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x658850` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x658850` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x658850` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x658850` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x658850` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x658850` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x658850` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x658850` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x658850` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x658850` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x658850` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x658850` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x658850` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x658850` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x658850` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x658850` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x658850` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x658850` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x658850` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x658850` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x658850` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x658850` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x658850` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x658850` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x658850` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x658850` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x658850` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x658850` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x658850` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x658850` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x658850` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x10000946, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x658850` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x658850` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000956, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x658850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095e, 8), (const, 0x0, 4)` | Store value to memory address |
| 548 | `0x658850` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x658850` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x10000966, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x658850` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x658850` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x10000976, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x658850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097e, 8), (const, 0x0, 4)` | Store value to memory address |
| 553 | `0x658854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 554 | `0x658854` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x658854` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x658854` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x658854` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x658854` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x658854` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x658854` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x658854` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x658854` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x658854` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x658854` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x658854` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x658854` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x658854` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x658854` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x658854` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x658854` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x658854` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x658854` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x658854` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x658854` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x658854` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x658854` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x658854` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x658854` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x658854` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x658854` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x658854` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x658854` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x658854` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x658854` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x658854` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x658854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b6, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x658858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 588 | `0x658858` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x658858` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x658858` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x658858` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x658858` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x658858` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x658858` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x658858` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x658858` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x658858` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x658858` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x658858` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x658858` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x658858` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x658858` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x658858` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x658858` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x658858` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x658858` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x658858` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x658858` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x658858` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x658858` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x658858` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x658858` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x658858` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x658858` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x658858` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x658858` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x658858` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x658858` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x658858` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x658858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c6, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x65885c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 622 | `0x65885c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x65885c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x65885c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x65885c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x65885c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x65885c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x65885c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x65885c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x65885c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x65885c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x65885c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x65885c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x65885c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x65885c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x65885c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x65885c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x65885c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x65885c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x65885c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x65885c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x65885c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x65885c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x65885c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x65885c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x65885c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x65885c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x65885c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x65885c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x65885c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x65885c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x65885c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x65885c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x65885c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d6, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x658878` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100001c6, 8), (const, 0x3c, 2), (const...` | Direct function call |
| 656 | `0x658878` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x658878` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x658878` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x658878` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x658878` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x658878` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x658878` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x658878` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x658878` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x658878` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x658878` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x658878` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x658878` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x658878` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x658878` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x658878` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x658878` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x658878` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x658878` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x658878` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x658878` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x658878` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x658878` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x658878` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x658878` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x658878` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x658878` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x658878` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x658878` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x658878` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x658878` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x658878` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x658888` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100001ce, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 689 | `0x658888` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x658888` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x658888` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x658888` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x658888` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x658888` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x658888` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x658888` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x658888` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x658888` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x658888` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x658888` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x658888` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x658888` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x658888` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x658888` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x658888` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x658888` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x658888` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x658888` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x658888` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x658888` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x658888` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x658888` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x658888` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x658888` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x658888` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x658888` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x658888` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x658888` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x658888` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x658888` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x658898` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100001d6, 8), (const, 0x1c, 2), (const...` | Direct function call |
| 722 | `0x658898` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x658898` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x658898` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x658898` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x658898` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x658898` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x658898` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x658898` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x658898` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x658898` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x658898` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x658898` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x658898` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x658898` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x658898` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x658898` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x658898` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x658898` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x658898` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x658898` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x658898` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x658898` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x658898` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x658898` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x658898` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x658898` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x658898` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x658898` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x658898` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x658898` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x658898` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x658898` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x6588a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 755 | `0x6588a4` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6588a4` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6588a4` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6588a4` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6588a4` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6588a4` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6588a4` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6588a4` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6588a4` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6588a4` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6588a4` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6588a4` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6588a4` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6588a4` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6588a4` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6588a4` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6588a4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6588a4` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6588a4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6588a4` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6588a4` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6588a4` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x6588a4` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x6588a4` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x6588a4` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6588a4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6588a4` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6588a4` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6588a4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6588a4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6588a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6588a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 787 | `0x6588a8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 788 | `0x6588a8` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x6588a8` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x6588a8` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6588a8` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6588a8` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6588a8` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6588a8` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6588a8` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6588a8` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6588a8` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6588a8` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6588a8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6588a8` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6588a8` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6588a8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6588a8` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6588a8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6588a8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6588a8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6588a8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6588a8` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6588a8` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6588a8` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6588a8` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6588a8` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6588a8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6588a8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6588a8` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6588a8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6588a8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6588a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6588a8` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x6588a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e6, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x6588ac` | **INT_LEFT** | `(unique, 0x66100, 4)` | `(unique, 0x1000018a, 4), (const, 0x1, 4)` | Left bit shift |
| 822 | `0x6588ac` | **INT_RIGHT** | `(unique, 0x66200, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 823 | `0x6588ac` | **INT_AND** | `(unique, 0x1000017a, 2)` | `(unique, 0x1000017e, 2), (const, 0x1, 2)` | Bitwise AND |
| 824 | `0x6588ac` | **INT_2COMP** | `(unique, 0x10000176, 2)` | `(unique, 0x1000017a, 2)` | Two's complement negation (unary minus) |
| 825 | `0x6588ac` | **INT_AND** | `(unique, 0x10000172, 2)` | `(unique, 0x10000176, 2), (const, 0xfe00, 2)` | Bitwise AND |
| 826 | `0x6588ac` | **INT_OR** | `(register, 0x4010, 2)` | `(unique, 0x10000172, 2), (unique, 0x10000174, 2)` | Bitwise OR |
| 827 | `0x6588ac` | **INT_AND** | `(unique, 0x1000018a, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 828 | `0x6588bc` | **CALL** | `` | `(ram, 0x322b20, 8), (unique, 0x100001de, 8), (const, 0x52, 2), (regis...` | Direct function call |
| 829 | `0x6588bc` | **SUBPIECE** | `(unique, 0x10000174, 2)` | `(unique, 0x66100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 830 | `0x6588bc` | **SUBPIECE** | `(unique, 0x1000017e, 2)` | `(unique, 0x66200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 831 | `0x6588bc` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6588bc` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x6588bc` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x6588bc` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x6588bc` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6588bc` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6588bc` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6588bc` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6588bc` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6588bc` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6588bc` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6588bc` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6588bc` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6588bc` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6588bc` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6588bc` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6588bc` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6588bc` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6588bc` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6588bc` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6588bc` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6588bc` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6588bc` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6588bc` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6588bc` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6588bc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6588bc` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6588bc` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6588bc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6588bc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6588bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6588bc` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6588c0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 864 | `0x6588c0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x6588c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f6, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x6588d0` | **INT_OR** | `(register, 0x4010, 2)` | `(unique, 0x10000152, 2), (const, 0x1, 2)` | Bitwise OR |
| 867 | `0x6588d0` | **INT_SEXT** | `(register, 0x4040, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 868 | `0x6588d0` | **INT_LEFT** | `(unique, 0x10000152, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Left bit shift |
| 869 | `0x6588d8` | **CALL** | `` | `(ram, 0x322b20, 8), (unique, 0x100001e6, 8), (const, 0x52, 2), (regis...` | Direct function call |
| 870 | `0x6588d8` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6588d8` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6588d8` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6588d8` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6588d8` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6588d8` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6588d8` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6588d8` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6588d8` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6588d8` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6588d8` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6588d8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6588d8` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6588d8` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6588d8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6588d8` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6588d8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6588d8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6588d8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6588d8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6588d8` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6588d8` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6588d8` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6588d8` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6588d8` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6588d8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6588d8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6588d8` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6588d8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6588d8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x6588d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x6588d8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x6588e4` | **CALL** | `` | `(ram, 0x31fc50, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 903 | `0x6588e4` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6588e4` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x6588e4` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6588e4` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6588e4` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6588e4` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6588e4` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6588e4` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6588e4` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6588e4` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6588e4` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6588e4` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6588e4` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6588e4` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6588e4` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6588e4` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6588e4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6588e4` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6588e4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6588e4` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6588e4` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6588e4` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6588e4` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6588e4` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6588e4` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6588e4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6588e4` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6588e4` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6588e4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6588e4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6588e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x658904` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 935 | `0x658908` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(const, 0x0, 8), (const, 0xcaadf8, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x658908` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000246, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 937 | `0x658908` | **PIECE** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae04, 4), (ram, 0xcaae00, 4)` | Concatenate two values into a larger one |
| 938 | `0x658908` | **COPY** | `(ram, 0xcaae00, 4)` | `(const, 0x3727c5ac, 4)` | Direct copy/assignment of a value |
| 939 | `0x658908` | **COPY** | `(ram, 0xcaae04, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 940 | `0x658908` | **PIECE** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadfc, 4), (ram, 0xcaadf8, 4)` | Concatenate two values into a larger one |
| 941 | `0x658908` | **COPY** | `(ram, 0xcaadf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 942 | `0x658908` | **COPY** | `(ram, 0xcaadfc, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 943 | `0x65890c` | **COPY** | `(unique, 0x10000bb6, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 944 | `0x658910` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 945 | `0x658910` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x658910` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000bb6, 8), (unique, 0x10000bbe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x658910` | **MULTIEQUAL** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (ram, 0x967980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x658910` | **MULTIEQUAL** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (ram, 0x967984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x658910` | **MULTIEQUAL** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (ram, 0x967994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x658910` | **MULTIEQUAL** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (ram, 0x96799c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x658910` | **MULTIEQUAL** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (ram, 0x9679a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x658910` | **MULTIEQUAL** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (ram, 0x968898, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x658910` | **MULTIEQUAL** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (ram, 0x96889c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x658910` | **MULTIEQUAL** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (ram, 0x9688a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x658910` | **MULTIEQUAL** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (ram, 0x9688a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x658910` | **MULTIEQUAL** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (ram, 0x9688b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x658910` | **MULTIEQUAL** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (ram, 0x9688b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x658910` | **MULTIEQUAL** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (ram, 0xca9688, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (ram, 0xcaae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (ram, 0xcb63f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (ram, 0xcb63f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (ram, 0xcb6400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (ram, 0xcb6408, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (ram, 0xcb6410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (ram, 0xcb6420, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (ram, 0xcb6422, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x658910` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x658910` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x658914` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 979 | `0x658914` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 980 | `0x65891c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f99999a, 4), (register, 0x5020, 4)` | Direct function call |
| 981 | `0x65891c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x65891c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x65891c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x65891c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x65891c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x65891c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x65891c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x65891c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x65891c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x65891c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x65891c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x65891c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x65891c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x65891c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x65891c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x65891c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x65891c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x65891c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x65891c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x65891c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x65891c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x65891c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x65891c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x65891c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x65891c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x65891c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x65891c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x65891c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x65891c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x65891c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x65891c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x658920` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1013 | `0x658924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000596, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1014 | `0x658924` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x658924` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x658924` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x658924` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x658924` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x658924` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x658924` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x658924` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x658924` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x658924` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x658924` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x658924` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x658924` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x658924` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x658924` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x658924` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x658924` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x658924` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x658924` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x658924` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x658924` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x658924` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x658924` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x658924` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x658924` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x658924` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x658924` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x658924` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x658924` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x658924` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x658924` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x658924` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x658924` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x658928` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1048 | `0x658928` | **CBRANCH** | `` | `(ram, 0x658910, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1049 | `0x658928` | **COPY** | `(unique, 0x10000bbe, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1050 | `0x65892c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 1051 | `0x65892c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x65892c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x65892c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x65892c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x65892c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x65892c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x65892c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x65892c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x65892c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x65892c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x65892c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x65892c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x65892c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x65892c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x65892c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x65892c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x65892c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x65892c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x65892c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x65892c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x65892c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x65892c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x65892c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x65892c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x65892c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x65892c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x65892c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x65892c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x65892c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x65892c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x65892c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x658930` | **SUBPIECE** | `(ram, 0xcaae00, 4)` | `(ram, 0xcaae00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1083 | `0x658930` | **PIECE** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae04, 4), (ram, 0xcaae00, 4)` | Concatenate two values into a larger one |
| 1084 | `0x658930` | **COPY** | `(ram, 0xcaae04, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1085 | `0x658948` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100001ee, 8), (const, 0x0, 2), (const,...` | Direct function call |
| 1086 | `0x658948` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x658948` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x658948` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x658948` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x658948` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x658948` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x658948` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x658948` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x658948` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x658948` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x658948` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x658948` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x658948` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x658948` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x658948` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x658948` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x658948` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x658948` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x658948` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x658948` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x658948` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x658948` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x658948` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x658948` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x658948` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x658948` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x658948` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x658948` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x658948` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x658948` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x658948` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x658948` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x658958` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100001f6, 8), (const, 0x80, 2), (const...` | Direct function call |
| 1119 | `0x658958` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x658958` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x658958` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x658958` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x658958` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x658958` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x658958` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x658958` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x658958` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x658958` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x658958` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x658958` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x658958` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x658958` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x658958` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x658958` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x658958` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x658958` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x658958` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x658958` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x658958` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x658958` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x658958` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x658958` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x658958` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x658958` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x658958` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x658958` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x658958` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x658958` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x658958` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x658958` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x65895c` | **CALL** | `` | `(ram, 0x659264, 8)` | Direct function call |
| 1152 | `0x65895c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x65895c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x65895c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x65895c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x65895c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x65895c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x65895c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x65895c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x65895c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x65895c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x65895c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x65895c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x65895c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x65895c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x65895c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x65895c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x65895c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x65895c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x65895c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x65895c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x65895c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x65895c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x65895c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x65895c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x65895c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x65895c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x65895c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x65895c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x65895c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x65895c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x65895c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x65897c` | **PIECE** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63fc, 4), (ram, 0xcb63f8, 4)` | Concatenate two values into a larger one |
| 1184 | `0x65897c` | **PIECE** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f4, 4), (ram, 0xcb63f0, 4)` | Concatenate two values into a larger one |
| 1185 | `0x65897c` | **PIECE** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb640c, 4), (ram, 0xcb6408, 4)` | Concatenate two values into a larger one |
| 1186 | `0x65897c` | **PIECE** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6404, 4), (ram, 0xcb6400, 4)` | Concatenate two values into a larger one |
| 1187 | `0x65897c` | **PIECE** | `(ram, 0xcb63f8, 4)` | `(ram, 0xcb63fa, 2), (ram, 0xcb63f8, 2)` | Concatenate two values into a larger one |
| 1188 | `0x65897c` | **COPY** | `(ram, 0xcb63f8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1189 | `0x65897c` | **COPY** | `(ram, 0xcb63fa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1190 | `0x65897c` | **PIECE** | `(ram, 0xcb63fc, 4)` | `(ram, 0xcb63fe, 2), (ram, 0xcb63fc, 2)` | Concatenate two values into a larger one |
| 1191 | `0x65897c` | **COPY** | `(ram, 0xcb63fc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1192 | `0x65897c` | **COPY** | `(ram, 0xcb63fe, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1193 | `0x65897c` | **PIECE** | `(ram, 0xcb63f0, 4)` | `(ram, 0xcb63f2, 2), (ram, 0xcb63f0, 2)` | Concatenate two values into a larger one |
| 1194 | `0x65897c` | **COPY** | `(ram, 0xcb63f0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1195 | `0x65897c` | **COPY** | `(ram, 0xcb63f2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1196 | `0x65897c` | **PIECE** | `(ram, 0xcb63f4, 4)` | `(ram, 0xcb63f6, 2), (ram, 0xcb63f4, 2)` | Concatenate two values into a larger one |
| 1197 | `0x65897c` | **COPY** | `(ram, 0xcb63f4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1198 | `0x65897c` | **COPY** | `(ram, 0xcb63f6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1199 | `0x65897c` | **PIECE** | `(ram, 0xcb6408, 4)` | `(ram, 0xcb640a, 2), (ram, 0xcb6408, 2)` | Concatenate two values into a larger one |
| 1200 | `0x65897c` | **COPY** | `(ram, 0xcb6408, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1201 | `0x65897c` | **COPY** | `(ram, 0xcb640a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1202 | `0x65897c` | **PIECE** | `(ram, 0xcb640c, 4)` | `(ram, 0xcb640e, 2), (ram, 0xcb640c, 2)` | Concatenate two values into a larger one |
| 1203 | `0x65897c` | **COPY** | `(ram, 0xcb640c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1204 | `0x65897c` | **COPY** | `(ram, 0xcb640e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1205 | `0x65897c` | **PIECE** | `(ram, 0xcb6400, 4)` | `(ram, 0xcb6402, 2), (ram, 0xcb6400, 2)` | Concatenate two values into a larger one |
| 1206 | `0x65897c` | **COPY** | `(ram, 0xcb6400, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1207 | `0x65897c` | **COPY** | `(ram, 0xcb6402, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1208 | `0x65897c` | **PIECE** | `(ram, 0xcb6404, 4)` | `(ram, 0xcb6406, 2), (ram, 0xcb6404, 2)` | Concatenate two values into a larger one |
| 1209 | `0x65897c` | **COPY** | `(ram, 0xcb6404, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1210 | `0x65897c` | **COPY** | `(ram, 0xcb6406, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1211 | `0x658980` | **PIECE** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6414, 4), (ram, 0xcb6410, 4)` | Concatenate two values into a larger one |
| 1212 | `0x658980` | **PIECE** | `(ram, 0xcb6410, 4)` | `(ram, 0xcb6412, 2), (ram, 0xcb6410, 2)` | Concatenate two values into a larger one |
| 1213 | `0x658980` | **COPY** | `(ram, 0xcb6410, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1214 | `0x658980` | **COPY** | `(ram, 0xcb6412, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1215 | `0x658980` | **PIECE** | `(ram, 0xcb6414, 4)` | `(ram, 0xcb6416, 2), (ram, 0xcb6414, 2)` | Concatenate two values into a larger one |
| 1216 | `0x658980` | **COPY** | `(ram, 0xcb6414, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1217 | `0x658980` | **COPY** | `(ram, 0xcb6416, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1218 | `0x658984` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100001fe, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 1219 | `0x658984` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x658984` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x658984` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x658984` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x658984` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x658984` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x658984` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x658984` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x658984` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x658984` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x658984` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x658984` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x658984` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x658984` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x658984` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x658984` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x658984` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x658984` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x658984` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x658984` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x658984` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x658984` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x658984` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x658984` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x658984` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x658984` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x658984` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x658984` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x658984` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x658984` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x658984` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x658984` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x658994` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000206, 8), (const, 0xd, 2), (const,...` | Direct function call |
| 1252 | `0x658994` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x658994` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x658994` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x658994` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x658994` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x658994` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x658994` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x658994` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x658994` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x658994` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x658994` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x658994` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x658994` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x658994` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x658994` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x658994` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x658994` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x658994` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x658994` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x658994` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x658994` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x658994` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x658994` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x658994` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x658994` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x658994` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x658994` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x658994` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x658994` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x658994` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x658994` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x658994` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x6589a4` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000020e, 8), (const, 0x4a, 2), (const...` | Direct function call |
| 1285 | `0x6589a4` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x6589a4` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x6589a4` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x6589a4` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x6589a4` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x6589a4` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x6589a4` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x6589a4` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x6589a4` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x6589a4` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6589a4` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6589a4` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x6589a4` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x6589a4` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x6589a4` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x6589a4` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x6589a4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x6589a4` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x6589a4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x6589a4` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x6589a4` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x6589a4` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x6589a4` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x6589a4` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x6589a4` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x6589a4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x6589a4` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x6589a4` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x6589a4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x6589a4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x6589a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x6589a4` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x6589dc` | **COPY** | `(ram, 0xcb6418, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1318 | `0x6589e0` | **COPY** | `(ram, 0xcb6430, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1319 | `0x6589e4` | **COPY** | `(ram, 0xcb6428, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1320 | `0x6589e8` | **COPY** | `(ram, 0xcb6420, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1321 | `0x6589ec` | **COPY** | `(ram, 0xcb6422, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1322 | `0x6589f0` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000216, 8), (const, 0x34, 2), (const...` | Direct function call |
| 1323 | `0x6589f0` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x6589f0` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x6589f0` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x6589f0` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x6589f0` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x6589f0` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x6589f0` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x6589f0` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x6589f0` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x6589f0` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x6589f0` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6589f0` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x6589f0` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x6589f0` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x6589f0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x6589f0` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x6589f0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x6589f0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x6589f0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x6589f0` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x6589f0` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x6589f0` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x6589f0` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x6589f0` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x6589f0` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6589f0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x6589f0` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x6589f0` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x6589f0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x6589f0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x6589f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x6589f0` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x658a00` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000021e, 8), (const, 0x69, 2), (const...` | Direct function call |
| 1356 | `0x658a00` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x658a00` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x658a00` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x658a00` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x658a00` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x658a00` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x658a00` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x658a00` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x658a00` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x658a00` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x658a00` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x658a00` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x658a00` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x658a00` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x658a00` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x658a00` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x658a00` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x658a00` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x658a00` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x658a00` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x658a00` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x658a00` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x658a00` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x658a00` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x658a00` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x658a00` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x658a00` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x658a00` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x658a00` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x658a00` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x658a00` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x658a00` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x658a10` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000226, 8), (const, 0x33, 2), (const...` | Direct function call |
| 1389 | `0x658a10` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x658a10` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x658a10` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x658a10` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x658a10` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x658a10` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x658a10` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x658a10` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x658a10` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x658a10` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x658a10` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x658a10` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x658a10` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x658a10` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x658a10` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x658a10` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x658a10` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x658a10` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x658a10` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x658a10` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x658a10` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x658a10` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x658a10` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x658a10` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x658a10` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x658a10` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x658a10` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x658a10` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x658a10` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x658a10` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x658a10` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x658a10` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x658a20` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000022e, 8), (const, 0x34, 2), (const...` | Direct function call |
| 1422 | `0x658a20` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x658a20` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x658a20` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x658a20` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x658a20` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x658a20` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x658a20` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x658a20` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x658a20` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x658a20` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x658a20` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x658a20` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x658a20` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x658a20` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x658a20` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x658a20` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x658a20` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x658a20` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x658a20` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x658a20` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x658a20` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x658a20` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x658a20` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x658a20` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x658a20` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x658a20` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x658a20` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x658a20` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x658a20` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x658a20` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x658a20` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x658a20` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x658a4c` | **COPY** | `(ram, 0xcab990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1455 | `0x658a58` | **COPY** | `(ram, 0xcab994, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1456 | `0x658a60` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1457 | `0x658a64` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1458 | `0x658a70` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1459 | `0x658a78` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1460 | `0x658a7c` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x658a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1462 | `0x658a84` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x658a84` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x658a84` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x658a84` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x658a84` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x658a84` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x658a84` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x658a84` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x658a84` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x658a84` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x658a84` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x658a84` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x658a84` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x658a84` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x658a84` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x658a84` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x658a84` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x658a84` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x658a84` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x658a84` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x658a84` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x658a84` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x658a84` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x658a84` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x658a84` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x658a84` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x658a84` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x658a84` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x658a84` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x658a84` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x658a84` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x658a84` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x658a84` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x10000986, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x658a84` | **PTRADD** | `(unique, 0x10000996, 8)` | `(unique, 0x1000098e, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x658a84` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x10000996, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x658a84` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x658a84` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x100009a6, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x658a84` | **PTRADD** | `(unique, 0x100009b6, 8)` | `(unique, 0x100009ae, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1500 | `0x658a84` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x100009b6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x658a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009be, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1502 | `0x658a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1503 | `0x658a88` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x658a88` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x658a88` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x658a88` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x658a88` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x658a88` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x658a88` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x658a88` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x658a88` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x658a88` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x658a88` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x658a88` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x658a88` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x658a88` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x658a88` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x658a88` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x658a88` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x658a88` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x658a88` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x658a88` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x658a88` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x658a88` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x658a88` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x658a88` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x658a88` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x658a88` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x658a88` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x658a88` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x658a88` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x658a88` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x658a88` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x658a88` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x658a88` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x10000336, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x658a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x658a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000776, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 1538 | `0x658a8c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x658a8c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x658a8c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x658a8c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x658a8c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x658a8c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x658a8c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x658a8c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x658a8c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x658a8c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x658a8c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x658a8c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x658a8c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x658a8c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x658a8c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x658a8c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x658a8c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x658a8c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x658a8c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x658a8c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x658a8c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x658a8c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x658a8c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x658a8c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x658a8c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x658a8c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x658a8c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x658a8c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x658a8c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x658a8c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x658a8c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x658a8c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x658a8c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x658a8c` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x658a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000346, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x658a8c` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x658a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e6, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 1575 | `0x658a90` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x658a90` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x658a90` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x658a90` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x658a90` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x658a90` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x658a90` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x658a90` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x658a90` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x658a90` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x658a90` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x658a90` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x658a90` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x658a90` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x658a90` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x658a90` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x658a90` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x658a90` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x658a90` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x658a90` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x658a90` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x658a90` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x658a90` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x658a90` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x658a90` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x658a90` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x658a90` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x658a90` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x658a90` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x658a90` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x658a90` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x658a90` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x10000316, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x658a90` | **PTRADD** | `(unique, 0x100009ce, 8)` | `(unique, 0x100009c6, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1608 | `0x658a90` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(unique, 0x100009ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x658a90` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x100009d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x658a90` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x100009de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x658a90` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x10000316, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x658a90` | **PTRADD** | `(unique, 0x100009f6, 8)` | `(unique, 0x100009ee, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1613 | `0x658a90` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x100009f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x658a90` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(unique, 0x100009fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x658a90` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(unique, 0x10000a06, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x658a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0e, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 1617 | `0x658a94` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x658a94` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x1000035e, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x658a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1620 | `0x658a98` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x658a98` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x658a98` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x658a98` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x658a98` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x658a98` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x658a98` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x658a98` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x658a98` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x658a98` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x658a98` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x658a98` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x658a98` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x658a98` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x658a98` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x658a98` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x658a98` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x658a98` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x658a98` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x658a98` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x658a98` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x658a98` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x658a98` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x658a98` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x658a98` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x658a98` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x658a98` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x658a98` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x658a98` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x658a98` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x658a98` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x658a98` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x658a98` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x1000036e, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x658a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x658a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1655 | `0x658a9c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x658a9c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x658a9c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x658a9c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x658a9c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x658a9c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x658a9c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x658a9c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x658a9c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x658a9c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x658a9c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x658a9c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x658a9c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x658a9c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x658a9c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x658a9c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x658a9c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x658a9c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x658a9c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x658a9c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x658a9c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x658a9c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x658a9c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x658a9c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x658a9c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x658a9c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x658a9c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x658a9c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x658a9c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x658a9c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x658a9c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x658a9c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x658a9c` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x1000037e, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x658a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000606, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x658aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1690 | `0x658aa0` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x658aa0` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x658aa0` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x658aa0` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x658aa0` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x658aa0` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x658aa0` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x658aa0` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x658aa0` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x658aa0` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x658aa0` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x658aa0` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x658aa0` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x658aa0` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x658aa0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x658aa0` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x658aa0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x658aa0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x658aa0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x658aa0` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x658aa0` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x658aa0` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x658aa0` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x658aa0` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x658aa0` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x658aa0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x658aa0` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x658aa0` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x658aa0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x658aa0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x658aa0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x658aa0` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x658aa0` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(unique, 0x10000a16, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x658aa0` | **PTRADD** | `(unique, 0x10000a26, 8)` | `(unique, 0x10000a1e, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1724 | `0x658aa0` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(unique, 0x10000a26, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x658aa0` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x658aa0` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(unique, 0x10000a36, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x658aa0` | **PTRADD** | `(unique, 0x10000a46, 8)` | `(unique, 0x10000a3e, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1728 | `0x658aa0` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(unique, 0x10000a46, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x658aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1730 | `0x658aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1731 | `0x658aa4` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x658aa4` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x658aa4` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x658aa4` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x658aa4` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x658aa4` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x658aa4` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x658aa4` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x658aa4` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x658aa4` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x658aa4` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x658aa4` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x658aa4` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x658aa4` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x658aa4` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x658aa4` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x658aa4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x658aa4` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x658aa4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x658aa4` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x658aa4` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x658aa4` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x658aa4` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x658aa4` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x658aa4` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x658aa4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x658aa4` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x658aa4` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x658aa4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x658aa4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x658aa4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x658aa4` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x658aa4` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x1000039e, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x658aa4` | **PTRADD** | `(unique, 0x100007b6, 8)` | `(unique, 0x10000626, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1765 | `0x658aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b6, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x658aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c6, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 1767 | `0x658aa8` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x658aa8` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x658aa8` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x658aa8` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x658aa8` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x658aa8` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x658aa8` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x658aa8` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x658aa8` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x658aa8` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x658aa8` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x658aa8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x658aa8` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x658aa8` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x658aa8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x658aa8` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x658aa8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x658aa8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x658aa8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x658aa8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x658aa8` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x658aa8` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x658aa8` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x658aa8` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x658aa8` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x658aa8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x658aa8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x658aa8` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x658aa8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x658aa8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x658aa8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x658aa8` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x658aa8` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x658aa8` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x658aa8` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x100003ae, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x658aa8` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x658aa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000063e, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1804 | `0x658aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a6e, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 1805 | `0x658aac` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x658aac` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x658aac` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x658aac` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x658aac` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x658aac` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x658aac` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x658aac` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x658aac` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x658aac` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x658aac` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x658aac` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x658aac` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x658aac` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x658aac` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x658aac` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x658aac` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x658aac` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x658aac` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x658aac` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x658aac` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x658aac` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x658aac` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x658aac` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x658aac` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x658aac` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x658aac` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x658aac` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x658aac` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x658aac` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x658aac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x658aac` | **PTRADD** | `(unique, 0x10000a56, 8)` | `(unique, 0x100005e6, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1837 | `0x658aac` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(unique, 0x10000a56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x658aac` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(unique, 0x10000a5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x658aac` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(unique, 0x10000a66, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x658aac` | **PTRADD** | `(unique, 0x10000a76, 8)` | `(unique, 0x100005e6, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1841 | `0x658aac` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000a76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x658aac` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(unique, 0x10000a7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x658aac` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000a86, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x658aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8e, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 1845 | `0x658ab0` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x658ab0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x100003c6, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x658ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1848 | `0x658ab4` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x658ab4` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x658ab4` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x658ab4` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x658ab4` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x658ab4` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x658ab4` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x658ab4` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x658ab4` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x658ab4` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x658ab4` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x658ab4` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x658ab4` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x658ab4` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x658ab4` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x658ab4` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x658ab4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x658ab4` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x658ab4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x658ab4` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x658ab4` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x658ab4` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x658ab4` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x658ab4` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x658ab4` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x658ab4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x658ab4` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x658ab4` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x658ab4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x658ab4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x658ab4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x658ab4` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x658ab4` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x100003d6, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x658ab4` | **PTRADD** | `(unique, 0x100007ee, 8)` | `(unique, 0x1000065e, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1882 | `0x658ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x658ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1884 | `0x658ab8` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x658ab8` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x658ab8` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x658ab8` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x658ab8` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x658ab8` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x658ab8` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x658ab8` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x658ab8` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x658ab8` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x658ab8` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x658ab8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x658ab8` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x658ab8` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x658ab8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x658ab8` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x658ab8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x658ab8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x658ab8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x658ab8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x658ab8` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x658ab8` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x658ab8` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x658ab8` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x658ab8` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x658ab8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x658ab8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x658ab8` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x658ab8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x658ab8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x658ab8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x658ab8` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x658ab8` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x100003e6, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x658ab8` | **PTRADD** | `(unique, 0x100007fe, 8)` | `(unique, 0x1000066e, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1918 | `0x658ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x658abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aae, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1920 | `0x658abc` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x658abc` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x658abc` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x658abc` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x658abc` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x658abc` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x658abc` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x658abc` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x658abc` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x658abc` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x658abc` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x658abc` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x658abc` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x658abc` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x658abc` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x658abc` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x658abc` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x658abc` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x658abc` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x658abc` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x658abc` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x658abc` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x658abc` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x658abc` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x658abc` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x658abc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x658abc` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x658abc` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x658abc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x658abc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x658abc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x658abc` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x658abc` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(unique, 0x10000a96, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x658abc` | **PTRADD** | `(unique, 0x10000aa6, 8)` | `(unique, 0x10000a9e, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1954 | `0x658abc` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(unique, 0x10000aa6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x658abc` | **PTRSUB** | `(unique, 0x10000ab6, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x658abc` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(unique, 0x10000ab6, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x658abc` | **PTRADD** | `(unique, 0x10000ac6, 8)` | `(unique, 0x10000abe, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1958 | `0x658abc` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(unique, 0x10000ac6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x658abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ace, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1960 | `0x658ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1961 | `0x658ac0` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x658ac0` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x658ac0` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x658ac0` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x658ac0` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x658ac0` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x658ac0` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x658ac0` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x658ac0` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x658ac0` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x658ac0` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x658ac0` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x658ac0` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x658ac0` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x658ac0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x658ac0` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x658ac0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x658ac0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x658ac0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x658ac0` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x658ac0` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x658ac0` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x658ac0` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x658ac0` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x658ac0` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x658ac0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x658ac0` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x658ac0` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x658ac0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x658ac0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x658ac0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x658ac0` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x658ac0` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000406, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x658ac0` | **PTRADD** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000068e, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1995 | `0x658ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1996 | `0x658ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 1997 | `0x658ac4` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x658ac4` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x658ac4` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x658ac4` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x658ac4` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x658ac4` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x658ac4` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x658ac4` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x658ac4` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x658ac4` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x658ac4` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x658ac4` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x658ac4` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x658ac4` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x658ac4` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x658ac4` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x658ac4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x658ac4` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x658ac4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x658ac4` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x658ac4` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x658ac4` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x658ac4` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x658ac4` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x658ac4` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x658ac4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x658ac4` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x658ac4` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x658ac4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x658ac4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x658ac4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x658ac4` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x658ac4` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x658ac4` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2031 | `0x658ac4` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x10000416, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x658ac4` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2033 | `0x658ac4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006a6, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2034 | `0x658ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aee, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 2035 | `0x658ac8` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x658ac8` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x658ac8` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x658ac8` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x658ac8` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x658ac8` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x658ac8` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x658ac8` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x658ac8` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x658ac8` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x658ac8` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x658ac8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x658ac8` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x658ac8` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x658ac8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x658ac8` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x658ac8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x658ac8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x658ac8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x658ac8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x658ac8` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x658ac8` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x658ac8` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x658ac8` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x658ac8` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x658ac8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x658ac8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x658ac8` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x658ac8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x658ac8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x658ac8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x658ac8` | **PTRADD** | `(unique, 0x10000ad6, 8)` | `(unique, 0x1000064e, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2067 | `0x658ac8` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(unique, 0x10000ad6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x658ac8` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(unique, 0x10000ade, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2069 | `0x658ac8` | **PTRSUB** | `(unique, 0x10000aee, 8)` | `(unique, 0x10000ae6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x658ac8` | **PTRADD** | `(unique, 0x10000af6, 8)` | `(unique, 0x1000064e, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2071 | `0x658ac8` | **PTRSUB** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000af6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2072 | `0x658ac8` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000afe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x658ac8` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(unique, 0x10000b06, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x658ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0e, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 2075 | `0x658acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2076 | `0x658acc` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x658acc` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x658acc` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x658acc` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x658acc` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x658acc` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x658acc` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x658acc` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x658acc` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x658acc` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x658acc` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x658acc` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x658acc` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x658acc` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x658acc` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x658acc` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x658acc` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x658acc` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x658acc` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x658acc` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x658acc` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x658acc` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x658acc` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x658acc` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x658acc` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x658acc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x658acc` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x658acc` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x658acc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x658acc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x658acc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x658acc` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2108 | `0x658acc` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000b16, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2109 | `0x658acc` | **PTRADD** | `(unique, 0x10000b26, 8)` | `(unique, 0x10000b1e, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2110 | `0x658acc` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(unique, 0x10000b26, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x658acc` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2112 | `0x658acc` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x10000b36, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x658acc` | **PTRADD** | `(unique, 0x10000b46, 8)` | `(unique, 0x10000b3e, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x658acc` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(unique, 0x10000b46, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x658acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b4e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2116 | `0x658ad4` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x658ad4` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x1000043e, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2118 | `0x658ad8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2d50, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x658adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2120 | `0x658adc` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x658adc` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x658adc` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x658adc` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x658adc` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x658adc` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x658adc` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x658adc` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x658adc` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x658adc` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x658adc` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x658adc` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x658adc` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x658adc` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x658adc` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x658adc` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x658adc` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x658adc` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x658adc` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x658adc` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x658adc` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x658adc` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x658adc` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x658adc` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x658adc` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x658adc` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x658adc` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x658adc` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x658adc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x658adc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x658adc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x658adc` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x658adc` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x10000456, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x658adc` | **PTRADD** | `(unique, 0x10000866, 8)` | `(unique, 0x100006d6, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2154 | `0x658adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000866, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x658ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2156 | `0x658ae0` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x658ae0` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x658ae0` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x658ae0` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x658ae0` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x658ae0` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x658ae0` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x658ae0` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x658ae0` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x658ae0` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x658ae0` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x658ae0` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x658ae0` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x658ae0` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x658ae0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x658ae0` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x658ae0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x658ae0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x658ae0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x658ae0` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x658ae0` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x658ae0` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x658ae0` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x658ae0` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x658ae0` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x658ae0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x658ae0` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x658ae0` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x658ae0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x658ae0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x658ae0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x658ae0` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2188 | `0x658ae0` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x10000466, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x658ae0` | **PTRADD** | `(unique, 0x10000876, 8)` | `(unique, 0x100006e6, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2190 | `0x658ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000876, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x658ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 2192 | `0x658ae4` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x658ae4` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x658ae4` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x658ae4` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x658ae4` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x658ae4` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x658ae4` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x658ae4` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x658ae4` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x658ae4` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x658ae4` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x658ae4` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x658ae4` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x658ae4` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x658ae4` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x658ae4` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x658ae4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x658ae4` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x658ae4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x658ae4` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x658ae4` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x658ae4` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x658ae4` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x658ae4` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x658ae4` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x658ae4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x658ae4` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x658ae4` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x658ae4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x658ae4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x658ae4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x658ae4` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x658ae4` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x10000476, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x658ae4` | **PTRADD** | `(unique, 0x10000886, 8)` | `(unique, 0x100006f6, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2226 | `0x658ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000886, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x658ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000896, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 2228 | `0x658ae8` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x658ae8` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x658ae8` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x658ae8` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x658ae8` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x658ae8` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x658ae8` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x658ae8` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x658ae8` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x658ae8` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x658ae8` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x658ae8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x658ae8` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x658ae8` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x658ae8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x658ae8` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x658ae8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x658ae8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x658ae8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x658ae8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x658ae8` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x658ae8` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x658ae8` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x658ae8` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x658ae8` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x658ae8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x658ae8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x658ae8` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x658ae8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x658ae8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x658ae8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x658ae8` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x658ae8` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2261 | `0x658ae8` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x658ae8` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x10000486, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x658ae8` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2264 | `0x658ae8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000070e, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2265 | `0x658aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6e, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 2266 | `0x658aec` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x658aec` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x658aec` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x658aec` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x658aec` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x658aec` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x658aec` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x658aec` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x658aec` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x658aec` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x658aec` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x658aec` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x658aec` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x658aec` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x658aec` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x658aec` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x658aec` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x658aec` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x658aec` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x658aec` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x658aec` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x658aec` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x658aec` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x658aec` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x658aec` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x658aec` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x658aec` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x658aec` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x658aec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x658aec` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x658aec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x658aec` | **PTRADD** | `(unique, 0x10000b56, 8)` | `(unique, 0x100006c6, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2298 | `0x658aec` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(unique, 0x10000b56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2299 | `0x658aec` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000b5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x658aec` | **PTRSUB** | `(unique, 0x10000b6e, 8)` | `(unique, 0x10000b66, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x658aec` | **PTRADD** | `(unique, 0x10000b76, 8)` | `(unique, 0x100006c6, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2302 | `0x658aec` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(unique, 0x10000b76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2303 | `0x658aec` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(unique, 0x10000b7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2304 | `0x658aec` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(unique, 0x10000b86, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x658aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b8e, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 2306 | `0x658af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2307 | `0x658af0` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x658af0` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x658af0` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x658af0` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x658af0` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x658af0` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x658af0` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x658af0` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x658af0` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x658af0` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x658af0` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x658af0` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x658af0` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x658af0` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x658af0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x658af0` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x658af0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x658af0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x658af0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x658af0` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x658af0` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x658af0` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x658af0` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x658af0` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x658af0` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x658af0` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x658af0` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x658af0` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x658af0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x658af0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x658af0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x658af0` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x658af0` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000049e, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2340 | `0x658af0` | **PTRADD** | `(unique, 0x100008a6, 8)` | `(unique, 0x1000071e, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2341 | `0x658af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x658af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2343 | `0x658af4` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x658af4` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x658af4` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x658af4` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x658af4` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x658af4` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x658af4` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x658af4` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x658af4` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x658af4` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x658af4` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x658af4` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x658af4` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x658af4` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x658af4` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x658af4` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x658af4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x658af4` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x658af4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x658af4` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x658af4` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x658af4` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x658af4` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x658af4` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x658af4` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x658af4` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x658af4` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x658af4` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x658af4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x658af4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x658af4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x658af4` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 2375 | `0x658af4` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(unique, 0x100004ae, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2376 | `0x658af4` | **PTRADD** | `(unique, 0x100008b6, 8)` | `(unique, 0x1000072e, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 2377 | `0x658af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2378 | `0x658af8` | **CALL** | `` | `(ram, 0x32c9c0, 8), (unique, 0x24100, 8)` | Direct function call |
| 2379 | `0x658af8` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x658af8` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x658af8` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x658af8` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x658af8` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x658af8` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x658af8` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x658af8` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x658af8` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x658af8` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x658af8` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x658af8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x658af8` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x658af8` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x658af8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x658af8` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x658af8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x658af8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x658af8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x658af8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x658af8` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x658af8` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x658af8` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x658af8` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x658af8` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x658af8` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x658af8` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x658af8` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x658af8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x658af8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x658af8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x658afc` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x658afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004be, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 2412 | `0x658b00` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 2413 | `0x658b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2414 | `0x658b0c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x658b0c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x658b0c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x658b0c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x658b0c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x658b0c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x658b0c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x658b0c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x658b0c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x658b0c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x658b0c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x658b0c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x658b0c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x658b0c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x658b0c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x658b0c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x658b0c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x658b0c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x658b0c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x658b0c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x658b0c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x658b0c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x658b0c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x658b0c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x658b0c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x658b0c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x658b0c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x658b0c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x658b0c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x658b0c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x658b0c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x658b0c` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 2446 | `0x658b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ce, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x658b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004de, 8), (const, 0x0, 8)` | Store value to memory address |
| 2448 | `0x658b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2449 | `0x658b10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x658b10` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x658b10` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x658b10` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (ram, 0x967980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x658b10` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x658b10` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (ram, 0x967984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x658b10` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x658b10` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (ram, 0x967994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x658b10` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x658b10` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (ram, 0x96799c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x658b10` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x658b10` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (ram, 0x9679a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x658b10` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x658b10` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (ram, 0x968898, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x658b10` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x658b10` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (ram, 0x96889c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x658b10` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x658b10` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (ram, 0x9688a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x658b10` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x658b10` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (ram, 0x9688a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x658b10` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x658b10` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (ram, 0x9688b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x658b10` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x658b10` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x658b10` | **MULTIEQUAL** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (ram, 0x9688b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x658b10` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x658b10` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (ram, 0xca9688, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x658b10` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x658b10` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x658b10` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x658b10` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (ram, 0xcaae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x658b10` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x658b10` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x658b10` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x658b10` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x658b10` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x658b10` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x658b10` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x658b10` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x658b10` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x658b10` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x658b10` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x658b10` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x658b10` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x658b10` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (ram, 0xcb63f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x658b10` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x658b10` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (ram, 0xcb63f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (ram, 0xcb6400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (ram, 0xcb6408, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (ram, 0xcb6410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (ram, 0xcb6420, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (ram, 0xcb6422, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x658b10` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x658b10` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x658b10` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x658b10` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x658b10` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2545 | `0x658b10` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x658b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xc3, 1)` | Store value to memory address |
| 2547 | `0x658b14` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x658b14` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x658b14` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x658b14` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x658b14` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x658b14` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x658b14` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x658b14` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x658b14` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x658b14` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x658b14` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x658b14` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x658b14` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x658b14` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x658b14` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x658b14` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x658b14` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x658b14` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x658b14` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x658b14` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x658b14` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x658b14` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x658b14` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x658b14` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x658b14` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x658b14` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x658b14` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x658b14` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x658b14` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x658b14` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x658b14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x658b14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2579 | `0x658b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2580 | `0x658b18` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x658b18` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x658b18` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x658b18` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x658b18` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x658b18` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x658b18` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x658b18` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x658b18` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x658b18` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x658b18` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x658b18` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x658b18` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x658b18` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x658b18` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x658b18` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x658b18` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x658b18` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x658b18` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x658b18` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x658b18` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x658b18` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x658b18` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x658b18` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x658b18` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x658b18` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x658b18` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x658b18` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x658b18` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x658b18` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x658b18` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x658b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2612 | `0x658b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b96, 8), (const, 0x0, 1)` | Store value to memory address |
| 2613 | `0x658b1c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x658b1c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x658b1c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x658b1c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x658b1c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x658b1c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x658b1c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x658b1c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x658b1c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x658b1c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x658b1c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x658b1c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x658b1c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x658b1c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x658b1c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x658b1c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x658b1c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x658b1c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x658b1c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x658b1c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x658b1c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x658b1c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x658b1c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x658b1c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x658b1c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x658b1c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x658b1c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x658b1c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x658b1c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x658b1c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x658b1c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x658b1c` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x658b1c` | **PTRSUB** | `(unique, 0x10000b9e, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x658b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b9e, 8), (const, 0xc3, 1)` | Store value to memory address |
| 2647 | `0x658b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2648 | `0x658b20` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x658b20` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x658b20` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x658b20` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x658b20` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x658b20` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x658b20` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x658b20` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x658b20` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x658b20` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x658b20` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x658b20` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x658b20` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x658b20` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x658b20` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x658b20` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x658b20` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x658b20` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x658b20` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x658b20` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x658b20` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x658b20` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x658b20` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x658b20` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x658b20` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x658b20` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x658b20` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x658b20` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x658b20` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x658b20` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x658b20` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x658b20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2680 | `0x658b24` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2681 | `0x658b28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2682 | `0x658b2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2683 | `0x658b2c` | **CBRANCH** | `` | `(ram, 0x658b10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2684 | `0x658b30` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 2685 | `0x658b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000516, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2686 | `0x658b40` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0xff, 4), (const, 0...` | Direct function call |
| 2687 | `0x658b40` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x658b40` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x658b40` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x658b40` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x658b40` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x658b40` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x658b40` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x658b40` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x658b40` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x658b40` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x658b40` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x658b40` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x658b40` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x658b40` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x658b40` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x658b40` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x658b40` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x658b40` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x658b40` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x658b40` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x658b40` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x658b40` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x658b40` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x658b40` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x658b40` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x658b40` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x658b40` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x658b40` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x658b40` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x658b40` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x658b40` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x658b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 2719 | `0x658b44` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x658b44` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x658b44` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x658b44` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x658b44` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x658b44` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x658b44` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x658b44` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x658b44` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x658b44` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x658b44` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x658b44` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x658b44` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x658b44` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x658b44` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x658b44` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x658b44` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x658b44` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x658b44` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x658b44` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x658b44` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x658b44` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x658b44` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x658b44` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x658b44` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x658b44` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x658b44` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x658b44` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x658b44` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x658b44` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x658b44` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x658b44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x658b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba6, 8), (const, 0x0, 1)` | Store value to memory address |
| 2752 | `0x658b48` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x658b48` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x658b48` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x658b48` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x658b48` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x658b48` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x658b48` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x658b48` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x658b48` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x658b48` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x658b48` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x658b48` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x658b48` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x658b48` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x658b48` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x658b48` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x658b48` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x658b48` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x658b48` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x658b48` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x658b48` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x658b48` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x658b48` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x658b48` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x658b48` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x658b48` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x658b48` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x658b48` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x658b48` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x658b48` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x658b48` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x658b48` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2784 | `0x658b48` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x658b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bae, 8), (const, 0x0, 1)` | Store value to memory address |
| 2786 | `0x658b4c` | **CALL** | `` | `(ram, 0x320920, 8)` | Direct function call |
| 2787 | `0x658b4c` | **INDIRECT** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x658b4c` | **INDIRECT** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x658b4c` | **INDIRECT** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x658b4c` | **INDIRECT** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x658b4c` | **INDIRECT** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x658b4c` | **INDIRECT** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x658b4c` | **INDIRECT** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x658b4c` | **INDIRECT** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x658b4c` | **INDIRECT** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x658b4c` | **INDIRECT** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x658b4c` | **INDIRECT** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x658b4c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x658b4c` | **INDIRECT** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x658b4c` | **INDIRECT** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x658b4c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x658b4c` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x658b4c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x658b4c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x658b4c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x658b4c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x658b4c` | **INDIRECT** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x658b4c` | **INDIRECT** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x658b4c` | **INDIRECT** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x658b4c` | **INDIRECT** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x658b4c` | **INDIRECT** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x658b4c` | **INDIRECT** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x658b4c` | **INDIRECT** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x658b4c` | **INDIRECT** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x658b4c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x658b4c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x658b4c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4), (ram, 0x967980, 4), (ram, 0x967980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4), (ram, 0x967984, 4), (ram, 0x967984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8), (ram, 0x967994, 8), (ram, 0x967994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8), (ram, 0x96799c, 8), (ram, 0x96799c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1), (ram, 0x9679a4, 1), (ram, 0x9679a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2), (ram, 0x968898, 2), (ram, 0x968898, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4), (ram, 0x96889c, 4), (ram, 0x96889c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8), (ram, 0x9688a0, 8), (ram, 0x9688a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8), (ram, 0x9688a8, 8), (ram, 0x9688a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4), (ram, 0x9688b0, 4), (ram, 0x9688b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x658b58` | **MULTIEQUAL** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1), (ram, 0x9688b4, 1), (ram, 0x9688b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (ram, 0xca9688, 2), (ram, 0xca9688, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8), (ram, 0xcaae00, 8), (ram, 0xcaae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8), (ram, 0xcb63f0, 8), (ram, 0xcb63f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8), (ram, 0xcb63f8, 8), (ram, 0xcb63f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8), (ram, 0xcb6400, 8), (ram, 0xcb6400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8), (ram, 0xcb6408, 8), (ram, 0xcb6408, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8), (ram, 0xcb6410, 8), (ram, 0xcb6410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8), (ram, 0xcb6418, 8), (ram, 0xcb6418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2), (ram, 0xcb6420, 2), (ram, 0xcb6420, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1), (ram, 0xcb6422, 1), (ram, 0xcb6422, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x658b58` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x658b5c` | **COPY** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4)` | Direct copy/assignment of a value |
| 2850 | `0x658b5c` | **COPY** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4)` | Direct copy/assignment of a value |
| 2851 | `0x658b5c` | **COPY** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8)` | Direct copy/assignment of a value |
| 2852 | `0x658b5c` | **COPY** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8)` | Direct copy/assignment of a value |
| 2853 | `0x658b5c` | **COPY** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1)` | Direct copy/assignment of a value |
| 2854 | `0x658b5c` | **COPY** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2)` | Direct copy/assignment of a value |
| 2855 | `0x658b5c` | **COPY** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4)` | Direct copy/assignment of a value |
| 2856 | `0x658b5c` | **COPY** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8)` | Direct copy/assignment of a value |
| 2857 | `0x658b5c` | **COPY** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8)` | Direct copy/assignment of a value |
| 2858 | `0x658b5c` | **COPY** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4)` | Direct copy/assignment of a value |
| 2859 | `0x658b5c` | **COPY** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1)` | Direct copy/assignment of a value |
| 2860 | `0x658b5c` | **COPY** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2)` | Direct copy/assignment of a value |
| 2861 | `0x658b5c` | **COPY** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8)` | Direct copy/assignment of a value |
| 2862 | `0x658b5c` | **COPY** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8)` | Direct copy/assignment of a value |
| 2863 | `0x658b5c` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 2864 | `0x658b5c` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 2865 | `0x658b5c` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 2866 | `0x658b5c` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 2867 | `0x658b5c` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 2868 | `0x658b5c` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 2869 | `0x658b5c` | **COPY** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8)` | Direct copy/assignment of a value |
| 2870 | `0x658b5c` | **COPY** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8)` | Direct copy/assignment of a value |
| 2871 | `0x658b5c` | **COPY** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8)` | Direct copy/assignment of a value |
| 2872 | `0x658b5c` | **COPY** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8)` | Direct copy/assignment of a value |
| 2873 | `0x658b5c` | **COPY** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8)` | Direct copy/assignment of a value |
| 2874 | `0x658b5c` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 2875 | `0x658b5c` | **COPY** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2)` | Direct copy/assignment of a value |
| 2876 | `0x658b5c` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 2877 | `0x658b5c` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 2878 | `0x658b5c` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 2879 | `0x658b5c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 2880 | `0x658b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2881 | `0x658b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2882 | `0x658b6c` | **COPY** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4)` | Direct copy/assignment of a value |
| 2883 | `0x658b6c` | **COPY** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4)` | Direct copy/assignment of a value |
| 2884 | `0x658b6c` | **COPY** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8)` | Direct copy/assignment of a value |
| 2885 | `0x658b6c` | **COPY** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8)` | Direct copy/assignment of a value |
| 2886 | `0x658b6c` | **COPY** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1)` | Direct copy/assignment of a value |
| 2887 | `0x658b6c` | **COPY** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2)` | Direct copy/assignment of a value |
| 2888 | `0x658b6c` | **COPY** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4)` | Direct copy/assignment of a value |
| 2889 | `0x658b6c` | **COPY** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8)` | Direct copy/assignment of a value |
| 2890 | `0x658b6c` | **COPY** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8)` | Direct copy/assignment of a value |
| 2891 | `0x658b6c` | **COPY** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4)` | Direct copy/assignment of a value |
| 2892 | `0x658b6c` | **COPY** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1)` | Direct copy/assignment of a value |
| 2893 | `0x658b6c` | **COPY** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2)` | Direct copy/assignment of a value |
| 2894 | `0x658b6c` | **COPY** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8)` | Direct copy/assignment of a value |
| 2895 | `0x658b6c` | **COPY** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8)` | Direct copy/assignment of a value |
| 2896 | `0x658b6c` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 2897 | `0x658b6c` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 2898 | `0x658b6c` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 2899 | `0x658b6c` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 2900 | `0x658b6c` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 2901 | `0x658b6c` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 2902 | `0x658b6c` | **COPY** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8)` | Direct copy/assignment of a value |
| 2903 | `0x658b6c` | **COPY** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8)` | Direct copy/assignment of a value |
| 2904 | `0x658b6c` | **COPY** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8)` | Direct copy/assignment of a value |
| 2905 | `0x658b6c` | **COPY** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8)` | Direct copy/assignment of a value |
| 2906 | `0x658b6c` | **COPY** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8)` | Direct copy/assignment of a value |
| 2907 | `0x658b6c` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 2908 | `0x658b6c` | **COPY** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2)` | Direct copy/assignment of a value |
| 2909 | `0x658b6c` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 2910 | `0x658b6c` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 2911 | `0x658b6c` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 2912 | `0x658b6c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 2913 | `0x658b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2914 | `0x658b6c` | **COPY** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4)` | Direct copy/assignment of a value |
| 2915 | `0x658b6c` | **COPY** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4)` | Direct copy/assignment of a value |
| 2916 | `0x658b6c` | **COPY** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8)` | Direct copy/assignment of a value |
| 2917 | `0x658b6c` | **COPY** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8)` | Direct copy/assignment of a value |
| 2918 | `0x658b6c` | **COPY** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1)` | Direct copy/assignment of a value |
| 2919 | `0x658b6c` | **COPY** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2)` | Direct copy/assignment of a value |
| 2920 | `0x658b6c` | **COPY** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4)` | Direct copy/assignment of a value |
| 2921 | `0x658b6c` | **COPY** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8)` | Direct copy/assignment of a value |
| 2922 | `0x658b6c` | **COPY** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8)` | Direct copy/assignment of a value |
| 2923 | `0x658b6c` | **COPY** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4)` | Direct copy/assignment of a value |
| 2924 | `0x658b6c` | **COPY** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1)` | Direct copy/assignment of a value |
| 2925 | `0x658b6c` | **COPY** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2)` | Direct copy/assignment of a value |
| 2926 | `0x658b6c` | **COPY** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8)` | Direct copy/assignment of a value |
| 2927 | `0x658b6c` | **COPY** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8)` | Direct copy/assignment of a value |
| 2928 | `0x658b6c` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 2929 | `0x658b6c` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 2930 | `0x658b6c` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 2931 | `0x658b6c` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 2932 | `0x658b6c` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 2933 | `0x658b6c` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 2934 | `0x658b6c` | **COPY** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8)` | Direct copy/assignment of a value |
| 2935 | `0x658b6c` | **COPY** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8)` | Direct copy/assignment of a value |
| 2936 | `0x658b6c` | **COPY** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8)` | Direct copy/assignment of a value |
| 2937 | `0x658b6c` | **COPY** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8)` | Direct copy/assignment of a value |
| 2938 | `0x658b6c` | **COPY** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8)` | Direct copy/assignment of a value |
| 2939 | `0x658b6c` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 2940 | `0x658b6c` | **COPY** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2)` | Direct copy/assignment of a value |
| 2941 | `0x658b6c` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 2942 | `0x658b6c` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 2943 | `0x658b6c` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 2944 | `0x658b6c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 2945 | `0x658b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2946 | `0x658b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2947 | `0x658b6c` | **COPY** | `(ram, 0x967980, 4)` | `(ram, 0x967980, 4)` | Direct copy/assignment of a value |
| 2948 | `0x658b6c` | **COPY** | `(ram, 0x967984, 4)` | `(ram, 0x967984, 4)` | Direct copy/assignment of a value |
| 2949 | `0x658b6c` | **COPY** | `(ram, 0x967994, 8)` | `(ram, 0x967994, 8)` | Direct copy/assignment of a value |
| 2950 | `0x658b6c` | **COPY** | `(ram, 0x96799c, 8)` | `(ram, 0x96799c, 8)` | Direct copy/assignment of a value |
| 2951 | `0x658b6c` | **COPY** | `(ram, 0x9679a4, 1)` | `(ram, 0x9679a4, 1)` | Direct copy/assignment of a value |
| 2952 | `0x658b6c` | **COPY** | `(ram, 0x968898, 2)` | `(ram, 0x968898, 2)` | Direct copy/assignment of a value |
| 2953 | `0x658b6c` | **COPY** | `(ram, 0x96889c, 4)` | `(ram, 0x96889c, 4)` | Direct copy/assignment of a value |
| 2954 | `0x658b6c` | **COPY** | `(ram, 0x9688a0, 8)` | `(ram, 0x9688a0, 8)` | Direct copy/assignment of a value |
| 2955 | `0x658b6c` | **COPY** | `(ram, 0x9688a8, 8)` | `(ram, 0x9688a8, 8)` | Direct copy/assignment of a value |
| 2956 | `0x658b6c` | **COPY** | `(ram, 0x9688b0, 4)` | `(ram, 0x9688b0, 4)` | Direct copy/assignment of a value |
| 2957 | `0x658b6c` | **COPY** | `(ram, 0x9688b4, 1)` | `(ram, 0x9688b4, 1)` | Direct copy/assignment of a value |
| 2958 | `0x658b6c` | **COPY** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2)` | Direct copy/assignment of a value |
| 2959 | `0x658b6c` | **COPY** | `(ram, 0xcaadf8, 8)` | `(ram, 0xcaadf8, 8)` | Direct copy/assignment of a value |
| 2960 | `0x658b6c` | **COPY** | `(ram, 0xcaae00, 8)` | `(ram, 0xcaae00, 8)` | Direct copy/assignment of a value |
| 2961 | `0x658b6c` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 2962 | `0x658b6c` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 2963 | `0x658b6c` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 2964 | `0x658b6c` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 2965 | `0x658b6c` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 2966 | `0x658b6c` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 2967 | `0x658b6c` | **COPY** | `(ram, 0xcb63f0, 8)` | `(ram, 0xcb63f0, 8)` | Direct copy/assignment of a value |
| 2968 | `0x658b6c` | **COPY** | `(ram, 0xcb63f8, 8)` | `(ram, 0xcb63f8, 8)` | Direct copy/assignment of a value |
| 2969 | `0x658b6c` | **COPY** | `(ram, 0xcb6400, 8)` | `(ram, 0xcb6400, 8)` | Direct copy/assignment of a value |
| 2970 | `0x658b6c` | **COPY** | `(ram, 0xcb6408, 8)` | `(ram, 0xcb6408, 8)` | Direct copy/assignment of a value |
| 2971 | `0x658b6c` | **COPY** | `(ram, 0xcb6410, 8)` | `(ram, 0xcb6410, 8)` | Direct copy/assignment of a value |
| 2972 | `0x658b6c` | **COPY** | `(ram, 0xcb6418, 8)` | `(ram, 0xcb6418, 8)` | Direct copy/assignment of a value |
| 2973 | `0x658b6c` | **COPY** | `(ram, 0xcb6420, 2)` | `(ram, 0xcb6420, 2)` | Direct copy/assignment of a value |
| 2974 | `0x658b6c` | **COPY** | `(ram, 0xcb6422, 1)` | `(ram, 0xcb6422, 1)` | Direct copy/assignment of a value |
| 2975 | `0x658b6c` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 2976 | `0x658b6c` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 2977 | `0x658b6c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 2978 | `0x658b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 187 | 200 | 13 |
| uVar4 | (register, 0x4000, 4) | ? | — | 278 | 2389 | 2111 |
| uVar4 | (register, 0x4058, 4) | ? | — | 62 | 1697 | 1635 |
| ptVar6 | (unique, 0x23700, 8) | ? | — | 1607 | 5460 | 3853 |
| ptVar6 | (unique, 0x23700, 8) | ? | — | 1607 | 5390 | 3783 |
| ptVar6 | (register, 0x4040, 8) | ? | — | 1607 | 5678 | 4071 |
| iVar5 | (unique, 0x23d00, 4) | ? | — | 67 | 2322 | 2255 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1041 | 2323 | 1282 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2323 | 2324 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 49 | 2323 | 2274 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2321 | 2322 | 1 |
| ptVar1 | (unique, 0x100005e6, 8) | ? | — | 5417 | 5636 | 219 |
| ptVar1 | (unique, 0x1000064e, 8) | ? | — | 5430 | 5654 | 224 |
| ptVar1 | (unique, 0x100006c6, 8) | ? | — | 5445 | 5672 | 227 |
| iVar3 | (register, 0x4000, 4) | ? | — | 196 | 205 | 9 |
| BVar2 | (register, 0x4000, 1) | ? | — | 37 | 40 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 156 | 159 | 3 |
| pafVar8 | (unique, 0x10000bb6, 8) | ? | — | 1791 | 5683 | 3892 |
| pafVar8 | (unique, 0x10000bbe, 8) | ? | — | 1791 | 5684 | 3893 |
| pafVar8 | (register, 0x40b0, 8) | ? | — | 1791 | 5408 | 3617 |
| lVar7 | (register, 0x4048, 8) | ? | — | 665 | 1650 | 985 |
| lVar7 | (register, 0x4048, 8) | ? | — | 639 | 1650 | 1011 |
| lVar7 | (register, 0x4048, 8) | ? | — | 665 | 1650 | 985 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 366 | 1785 | 1419 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 357 | 1785 | 1428 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 366 | 1785 | 1419 |
| this | (register, 0x4000, 8) | ? | — | 338 | 5681 | 5343 |
| fVar9 | (register, 0x5000, 4) | ? | — | 376 | 377 | 1 |
| fVar9 | (register, 0x5000, 4) | ? | — | 388 | 5557 | 5169 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ptVar6 | (register, 0x4040, 8) | 0x658b10 | PTRSUB@0x658b10, PTRSUB@0x658b10, PTRSUB@0x658b14, PTRSUB@0x658b18, PTRSUB@0x658b1c, PT... |
| iVar5 | (register, 0x4040, 4) | 0x658768 | SUBPIECE@0x658768 |
| iVar5 | (register, 0x4040, 4) | 0x658734 | INT_SEXT@0x658734, INT_ADD@0x658740, MULTIEQUAL@0x658768 |
| pafVar8 | (register, 0x40b0, 8) | 0x658910 | PTRADD@0x658924, PTRSUB@0x658924 |
| lVar7 | (register, 0x4048, 8) | 0x658b10 | INT_ADD@0x658b24 |
| lVar7 | (register, 0x40a8, 8) | 0x658910 | INT_ADD@0x658910 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 129

## Decompiler AST

Nodes: 5976 | Edges: 5975

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6586f4 | — |
| block_1 | BlockNode | B1 | 0x658728 | — |
| block_2 | BlockNode | B2 | 0x658730 | — |
| block_3 | BlockNode | B3 | 0x658734 | — |
| block_4 | BlockNode | B4 | 0x658754 | — |
| block_5 | BlockNode | B5 | 0x658740 | — |
| block_6 | BlockNode | B6 | 0x65874c | — |
| block_7 | BlockNode | B7 | 0x658768 | — |
| block_8 | BlockNode | B8 | 0x6587e4 | — |
| block_9 | BlockNode | B9 | 0x658b5c | — |
| block_10 | BlockNode | B10 | 0x658818 | — |
| block_11 | BlockNode | B11 | 0x65883c | — |
| block_12 | BlockNode | B12 | 0x658910 | — |
| block_13 | BlockNode | B13 | 0x65892c | — |
| block_14 | BlockNode | B14 | 0x658b10 | — |
| block_15 | BlockNode | B15 | 0x658b30 | — |
| block_16 | BlockNode | B16 | 0x658b58 | — |
| stmt_0 | StmtNode | call | 0x65870c | 0 |
| expr_1 | ExprNode | None (ram, 0x31be50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65870c | 1 |
| expr_3 | ExprNode | (ram, 0x967980, 4) (ram, 0x967980, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65870c | 2 |
| expr_5 | ExprNode | (ram, 0x967984, 4) (ram, 0x967984, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65870c | 3 |
| expr_7 | ExprNode | (ram, 0x967994, 8) (ram, 0x967994, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65870c | 4 |
| expr_9 | ExprNode | (ram, 0x96799c, 8) (ram, 0x96799c, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65870c | 5 |
| expr_11 | ExprNode | (ram, 0x9679a4, 1) (ram, 0x9679a4, 1), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65870c | 6 |
| expr_13 | ExprNode | (ram, 0x968898, 2) (ram, 0x968898, 2), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65870c | 7 |
| expr_15 | ExprNode | (ram, 0x96889c, 4) (ram, 0x96889c, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65870c | 8 |
| expr_17 | ExprNode | (ram, 0x9688a0, 8) (ram, 0x9688a0, 8), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65870c | 9 |
| expr_19 | ExprNode | (ram, 0x9688a8, 8) (ram, 0x9688a8, 8), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65870c | 10 |
| expr_21 | ExprNode | (ram, 0x9688b0, 4) (ram, 0x9688b0, 4), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65870c | 11 |
| expr_23 | ExprNode | (ram, 0x9688b4, 1) (ram, 0x9688b4, 1), (const, 0x1f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65870c | 12 |
| expr_25 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65870c | 13 |
| expr_27 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65870c | 14 |
| expr_29 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65870c | 15 |
| expr_31 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65870c | 16 |
| expr_33 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65870c | 17 |
| expr_35 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65870c | 18 |
| expr_37 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65870c | 19 |
| expr_39 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65870c | 20 |
| expr_41 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x1f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x65870c | 21 |
| expr_43 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f0, 8), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65870c | 22 |
| expr_45 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63f8, 8), (const, 0x1f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65870c | 23 |
| expr_47 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6400, 8), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65870c | 24 |
| expr_49 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb6408, 8), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65870c | 25 |
| expr_51 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6410, 8), (const, 0x1f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65870c | 26 |
| expr_53 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65870c | 27 |
| expr_55 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2), (const, 0x1f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65870c | 28 |
| expr_57 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65870c | 29 |
| expr_59 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65870c | 30 |
| expr_61 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x1f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65870c | 31 |
| expr_63 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | call | 0x65871c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x31a350, 8), (unique, 0x100001be, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x65871c | 33 |
| expr_67 | ExprNode | (ram, 0x967980, 4) (ram, 0x967980, 4), (const, 0x25, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65871c | 34 |
| expr_69 | ExprNode | (ram, 0x967984, 4) (ram, 0x967984, 4), (const, 0x25, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65871c | 35 |
| expr_71 | ExprNode | (ram, 0x967994, 8) (ram, 0x967994, 8), (const, 0x25, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65871c | 36 |
| expr_73 | ExprNode | (ram, 0x96799c, 8) (ram, 0x96799c, 8), (const, 0x25, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65871c | 37 |
| expr_75 | ExprNode | (ram, 0x9679a4, 1) (ram, 0x9679a4, 1), (const, 0x25, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65871c | 38 |
| expr_77 | ExprNode | (ram, 0x968898, 2) (ram, 0x968898, 2), (const, 0x25, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65871c | 39 |
| expr_79 | ExprNode | (ram, 0x96889c, 4) (ram, 0x96889c, 4), (const, 0x25, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65871c | 40 |
| expr_81 | ExprNode | (ram, 0x9688a0, 8) (ram, 0x9688a0, 8), (const, 0x25, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65871c | 41 |
| expr_83 | ExprNode | (ram, 0x9688a8, 8) (ram, 0x9688a8, 8), (const, 0x25, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65871c | 42 |
| expr_85 | ExprNode | (ram, 0x9688b0, 4) (ram, 0x9688b0, 4), (const, 0x25, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65871c | 43 |
| expr_87 | ExprNode | (ram, 0x9688b4, 1) (ram, 0x9688b4, 1), (const, 0x25, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65871c | 44 |
| expr_89 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x25, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65871c | 45 |
| expr_91 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8), (const, 0x25, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65871c | 46 |
| expr_93 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8), (const, 0x25, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65871c | 47 |
| expr_95 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x25, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65871c | 48 |
| expr_97 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x25, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65871c | 49 |
| expr_99 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x25, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65871c | 50 |
| expr_101 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x25, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65871c | 51 |
| expr_103 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x25, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65871c | 52 |
| expr_105 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x25, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65871c | 53 |
| expr_107 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f0, 8), (const, 0x25, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65871c | 54 |
| expr_109 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63f8, 8), (const, 0x25, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65871c | 55 |
| expr_111 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6400, 8), (const, 0x25, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65871c | 56 |
| expr_113 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb6408, 8), (const, 0x25, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65871c | 57 |
| expr_115 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6410, 8), (const, 0x25, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65871c | 58 |
| expr_117 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x25, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65871c | 59 |
| expr_119 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2), (const, 0x25, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65871c | 60 |
| expr_121 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x25, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65871c | 61 |
| expr_123 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x25, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65871c | 62 |
| expr_125 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x25, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x65871c | 63 |
| expr_127 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x25, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65871c | 64 |
| expr_129 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x658724 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x658724 | 66 |
| expr_133 | ExprNode | None (ram, 0x658b58, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x65872c | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (ram, 0xca9688, 2), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x65872c | 68 |
| expr_137 | ExprNode | None (ram, 0x65874c, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x658730 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x658734 | 70 |
| expr_141 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x658734 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_144 | StmtNode | load | 0x658738 | 72 |
| expr_145 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x658738 | 73 |
| expr_147 | ExprNode | (unique, 0x10000236, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x658738 | 74 |
| expr_149 | ExprNode | (unique, 0x10000536, 8) (unique, 0x10000236, 8), (const, 0x4c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x658738 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (unique, 0x10000536, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | assignment | 0x65873c | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x65873c | 77 |
| expr_155 | ExprNode | None (ram, 0x658754, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x65873c | 78 |
| expr_157 | ExprNode | (register, 0x4058, 4) (unique, 0x4a700, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x658740 | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4058, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x658748 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23d00, 4), (const, 0x1e, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x658748 | 81 |
| expr_163 | ExprNode | None (ram, 0x658734, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x65874c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x658750 | 83 |
| expr_167 | ExprNode | None (ram, 0x658768, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x65875c | 84 |
| expr_169 | ExprNode | (unique, 0x74a00, 2) (ram, 0xca9688, 2), (const, 0x1, 2) | — | — |
| stmt_170 | StmtNode | store | 0x658760 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x658760 | 86 |
| expr_173 | ExprNode | (ram, 0x967980, 4) (ram, 0x967980, 4), (const, 0x2ec, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x658760 | 87 |
| expr_175 | ExprNode | (ram, 0x967984, 4) (ram, 0x967984, 4), (const, 0x2ec, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x658760 | 88 |
| expr_177 | ExprNode | (ram, 0x967994, 8) (ram, 0x967994, 8), (const, 0x2ec, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x658760 | 89 |
| expr_179 | ExprNode | (ram, 0x96799c, 8) (ram, 0x96799c, 8), (const, 0x2ec, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x658760 | 90 |
| expr_181 | ExprNode | (ram, 0x9679a4, 1) (ram, 0x9679a4, 1), (const, 0x2ec, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x658760 | 91 |
| expr_183 | ExprNode | (ram, 0x968898, 2) (ram, 0x968898, 2), (const, 0x2ec, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x658760 | 92 |
| expr_185 | ExprNode | (ram, 0x96889c, 4) (ram, 0x96889c, 4), (const, 0x2ec, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x658760 | 93 |
| expr_187 | ExprNode | (ram, 0x9688a0, 8) (ram, 0x9688a0, 8), (const, 0x2ec, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x658760 | 94 |
| expr_189 | ExprNode | (ram, 0x9688a8, 8) (ram, 0x9688a8, 8), (const, 0x2ec, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x658760 | 95 |
| expr_191 | ExprNode | (ram, 0x9688b0, 4) (ram, 0x9688b0, 4), (const, 0x2ec, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x658760 | 96 |
| expr_193 | ExprNode | (ram, 0x9688b4, 1) (ram, 0x9688b4, 1), (const, 0x2ec, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x658760 | 97 |
| expr_195 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8), (const, 0x2ec, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x658760 | 98 |
| expr_197 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8), (const, 0x2ec, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x658760 | 99 |
| expr_199 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x2ec, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x658760 | 100 |
| expr_201 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x2ec, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x658760 | 101 |
| expr_203 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x2ec, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x658760 | 102 |
| expr_205 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x2ec, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x658760 | 103 |
| expr_207 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x2ec, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x658760 | 104 |
| expr_209 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x2ec, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x658760 | 105 |
| expr_211 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f0, 8), (const, 0x2ec, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x658760 | 106 |
| expr_213 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63f8, 8), (const, 0x2ec, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x658760 | 107 |
| expr_215 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6400, 8), (const, 0x2ec, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x658760 | 108 |
| expr_217 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb6408, 8), (const, 0x2ec, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x658760 | 109 |
| expr_219 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6410, 8), (const, 0x2ec, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x658760 | 110 |
| expr_221 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x2ec, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x658760 | 111 |
| expr_223 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2), (const, 0x2ec, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x658760 | 112 |
| expr_225 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x2ec, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x658760 | 113 |
| expr_227 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2ec, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x658760 | 114 |
| expr_229 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x2ec, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x658760 | 115 |
| expr_231 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2ec, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x658768 | 116 |
| expr_233 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x658768 | 117 |
| expr_235 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x658768 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x658768 | 119 |
| expr_239 | ExprNode | (ram, 0x967980, 4) (ram, 0x967980, 4), (ram, 0x967980, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x658768 | 120 |
| expr_241 | ExprNode | (ram, 0x967984, 4) (ram, 0x967984, 4), (ram, 0x967984, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x658768 | 121 |
| expr_243 | ExprNode | (ram, 0x967994, 8) (ram, 0x967994, 8), (ram, 0x967994, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x658768 | 122 |
| expr_245 | ExprNode | (ram, 0x96799c, 8) (ram, 0x96799c, 8), (ram, 0x96799c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x658768 | 123 |
| expr_247 | ExprNode | (ram, 0x9679a4, 1) (ram, 0x9679a4, 1), (ram, 0x9679a4, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x658768 | 124 |
| expr_249 | ExprNode | (ram, 0x968898, 2) (ram, 0x968898, 2), (ram, 0x968898, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x658768 | 125 |
| expr_251 | ExprNode | (ram, 0x96889c, 4) (ram, 0x96889c, 4), (ram, 0x96889c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x658768 | 126 |
| expr_253 | ExprNode | (ram, 0x9688a0, 8) (ram, 0x9688a0, 8), (ram, 0x9688a0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x658768 | 127 |
| expr_255 | ExprNode | (ram, 0x9688a8, 8) (ram, 0x9688a8, 8), (ram, 0x9688a8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x658768 | 128 |
| expr_257 | ExprNode | (ram, 0x9688b0, 4) (ram, 0x9688b0, 4), (ram, 0x9688b0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x658768 | 129 |
| expr_259 | ExprNode | (ram, 0x9688b4, 1) (ram, 0x9688b4, 1), (ram, 0x9688b4, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x658768 | 130 |
| expr_261 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (unique, 0x74a00, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x658768 | 131 |
| expr_263 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x658768 | 132 |
| expr_265 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8), (ram, 0xcaae00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x658768 | 133 |
| expr_267 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (ram, 0xcab990, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x658768 | 134 |
| expr_269 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (ram, 0xcab994, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x658768 | 135 |
| expr_271 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x658768 | 136 |
| expr_273 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x658768 | 137 |
| expr_275 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x658768 | 138 |
| expr_277 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x658768 | 139 |
| expr_279 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f0, 8), (ram, 0xcb63f0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x658768 | 140 |
| expr_281 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63f8, 8), (ram, 0xcb63f8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x658768 | 141 |
| expr_283 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6400, 8), (ram, 0xcb6400, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x658768 | 142 |
| expr_285 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb6408, 8), (ram, 0xcb6408, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x658768 | 143 |
| expr_287 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6410, 8), (ram, 0xcb6410, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x658768 | 144 |
| expr_289 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x658768 | 145 |
| expr_291 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2), (ram, 0xcb6420, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x658768 | 146 |
| expr_293 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (ram, 0xcb6422, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x658768 | 147 |
| expr_295 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x658768 | 148 |
| expr_297 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x658768 | 149 |
| expr_299 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_300 | StmtNode | store | 0x65876c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7cb00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65876c | 151 |
| expr_303 | ExprNode | (ram, 0x967980, 4) (ram, 0x967980, 4), (const, 0x5a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x65876c | 152 |
| expr_305 | ExprNode | (ram, 0x967984, 4) (ram, 0x967984, 4), (const, 0x5a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x65876c | 153 |
| expr_307 | ExprNode | (ram, 0x967994, 8) (ram, 0x967994, 8), (const, 0x5a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65876c | 154 |
| expr_309 | ExprNode | (ram, 0x96799c, 8) (ram, 0x96799c, 8), (const, 0x5a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x65876c | 155 |
| expr_311 | ExprNode | (ram, 0x9679a4, 1) (ram, 0x9679a4, 1), (const, 0x5a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x65876c | 156 |
| expr_313 | ExprNode | (ram, 0x968898, 2) (ram, 0x968898, 2), (const, 0x5a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x65876c | 157 |
| expr_315 | ExprNode | (ram, 0x96889c, 4) (ram, 0x96889c, 4), (const, 0x5a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65876c | 158 |
| expr_317 | ExprNode | (ram, 0x9688a0, 8) (ram, 0x9688a0, 8), (const, 0x5a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65876c | 159 |
| expr_319 | ExprNode | (ram, 0x9688a8, 8) (ram, 0x9688a8, 8), (const, 0x5a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x65876c | 160 |
| expr_321 | ExprNode | (ram, 0x9688b0, 4) (ram, 0x9688b0, 4), (const, 0x5a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x65876c | 161 |
| expr_323 | ExprNode | (ram, 0x9688b4, 1) (ram, 0x9688b4, 1), (const, 0x5a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65876c | 162 |
| expr_325 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x5a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x65876c | 163 |
| expr_327 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8), (const, 0x5a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x65876c | 164 |
| expr_329 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8), (const, 0x5a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x65876c | 165 |
| expr_331 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x5a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x65876c | 166 |
| expr_333 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x5a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x65876c | 167 |
| expr_335 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x5a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x65876c | 168 |
| expr_337 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x5a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x65876c | 169 |
| expr_339 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x5a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x65876c | 170 |
| expr_341 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x5a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x65876c | 171 |
| expr_343 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f0, 8), (const, 0x5a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65876c | 172 |
| expr_345 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63f8, 8), (const, 0x5a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x65876c | 173 |
| expr_347 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6400, 8), (const, 0x5a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x65876c | 174 |
| expr_349 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb6408, 8), (const, 0x5a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x65876c | 175 |
| expr_351 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6410, 8), (const, 0x5a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x65876c | 176 |
| expr_353 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x5a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x65876c | 177 |
| expr_355 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2), (const, 0x5a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x65876c | 178 |
| expr_357 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x5a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x65876c | 179 |
| expr_359 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x5a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x65876c | 180 |
| expr_361 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x5a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65876c | 181 |
| expr_363 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x5a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x65876c | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | call | 0x658778 | 183 |
| expr_367 | ExprNode | None (ram, 0x658bcc, 8), (unique, 0x100001b6, 8), (unique, 0x7cb00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x658778 | 184 |
| expr_369 | ExprNode | (ram, 0x967980, 4) (ram, 0x967980, 4), (const, 0x5f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x658778 | 185 |
| expr_371 | ExprNode | (ram, 0x967984, 4) (ram, 0x967984, 4), (const, 0x5f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x658778 | 186 |
| expr_373 | ExprNode | (ram, 0x967994, 8) (ram, 0x967994, 8), (const, 0x5f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x658778 | 187 |
| expr_375 | ExprNode | (ram, 0x96799c, 8) (ram, 0x96799c, 8), (const, 0x5f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x658778 | 188 |
| expr_377 | ExprNode | (ram, 0x9679a4, 1) (ram, 0x9679a4, 1), (const, 0x5f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x658778 | 189 |
| expr_379 | ExprNode | (ram, 0x968898, 2) (ram, 0x968898, 2), (const, 0x5f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x658778 | 190 |
| expr_381 | ExprNode | (ram, 0x96889c, 4) (ram, 0x96889c, 4), (const, 0x5f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x658778 | 191 |
| expr_383 | ExprNode | (ram, 0x9688a0, 8) (ram, 0x9688a0, 8), (const, 0x5f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x658778 | 192 |
| expr_385 | ExprNode | (ram, 0x9688a8, 8) (ram, 0x9688a8, 8), (const, 0x5f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x658778 | 193 |
| expr_387 | ExprNode | (ram, 0x9688b0, 4) (ram, 0x9688b0, 4), (const, 0x5f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x658778 | 194 |
| expr_389 | ExprNode | (ram, 0x9688b4, 1) (ram, 0x9688b4, 1), (const, 0x5f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x658778 | 195 |
| expr_391 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x5f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x658778 | 196 |
| expr_393 | ExprNode | (ram, 0xcaadf8, 8) (ram, 0xcaadf8, 8), (const, 0x5f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x658778 | 197 |
| expr_395 | ExprNode | (ram, 0xcaae00, 8) (ram, 0xcaae00, 8), (const, 0x5f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x658778 | 198 |
| expr_397 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x5f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x658778 | 199 |
| expr_399 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x5f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x658778 | 200 |
| expr_401 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x5f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x658778 | 201 |
| expr_403 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x5f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x658778 | 202 |
| expr_405 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x5f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x658778 | 203 |
| expr_407 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x5f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x658778 | 204 |
| expr_409 | ExprNode | (ram, 0xcb63f0, 8) (ram, 0xcb63f0, 8), (const, 0x5f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x658778 | 205 |
| expr_411 | ExprNode | (ram, 0xcb63f8, 8) (ram, 0xcb63f8, 8), (const, 0x5f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x658778 | 206 |
| expr_413 | ExprNode | (ram, 0xcb6400, 8) (ram, 0xcb6400, 8), (const, 0x5f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x658778 | 207 |
| expr_415 | ExprNode | (ram, 0xcb6408, 8) (ram, 0xcb6408, 8), (const, 0x5f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x658778 | 208 |
| expr_417 | ExprNode | (ram, 0xcb6410, 8) (ram, 0xcb6410, 8), (const, 0x5f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x658778 | 209 |
| expr_419 | ExprNode | (ram, 0xcb6418, 8) (ram, 0xcb6418, 8), (const, 0x5f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x658778 | 210 |
| expr_421 | ExprNode | (ram, 0xcb6420, 2) (ram, 0xcb6420, 2), (const, 0x5f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x658778 | 211 |
| expr_423 | ExprNode | (ram, 0xcb6422, 1) (ram, 0xcb6422, 1), (const, 0x5f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x658778 | 212 |
| expr_425 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x5f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x658778 | 213 |
| expr_427 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x5f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x658778 | 214 |
| expr_429 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x5f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x658778 | 215 |
| expr_431 | ExprNode | (unique, 0x100001b6, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_432 | StmtNode | load | 0x658784 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x658784 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x658798 | 218 |
| expr_437 | ExprNode | (ram, 0x968898, 2) (ram, 0x968899, 1), (ram, 0x968898, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x658798 | 219 |
| expr_439 | ExprNode | (ram, 0x968898, 1) (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x658798 | 220 |
| expr_441 | ExprNode | (ram, 0x968899, 1) (const, 0x0, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x65879c | 221 |
| expr_443 | ExprNode | (ram, 0x9688b4, 1) (const, 0x0, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x6587a0 | 222 |
| expr_445 | ExprNode | (ram, 0x9688b0, 4) (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6587a8 | 223 |
| expr_447 | ExprNode | (ram, 0x9688a8, 8) (ram, 0x9688ac, 4), (ram, 0x9688a8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6587a8 | 224 |
| expr_449 | ExprNode | (ram, 0x9688a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6587a8 | 225 |
| expr_451 | ExprNode | (ram, 0x9688ac, 4) (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6587a8 | 226 |
| expr_453 | ExprNode | (ram, 0x9688a0, 8) (ram, 0x9688a4, 4), (ram, 0x9688a0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6587a8 | 227 |
| expr_455 | ExprNode | (ram, 0x9688a0, 4) (const, 0x8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6587a8 | 228 |
| expr_457 | ExprNode | (ram, 0x9688a4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_458 | StmtNode | load | 0x6587ac | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6587ac | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6587b8 | 231 |
| expr_463 | ExprNode | (ram, 0x9679a4, 1) (const, 0x3, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x6587c4 | 232 |
| expr_465 | ExprNode | (ram, 0x967984, 4) (const, 0x8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6587cc | 233 |
| expr_467 | ExprNode | (ram, 0x967994, 8) (ram, 0x967998, 4), (ram, 0x967994, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6587cc | 234 |
| expr_469 | ExprNode | (ram, 0x967994, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6587cc | 235 |
| expr_471 | ExprNode | (ram, 0x967998, 4) (const, 0x3f800000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6587cc | 236 |
| expr_473 | ExprNode | (ram, 0x96799c, 8) (ram, 0x9679a0, 4), (ram, 0x96799c, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6587cc | 237 |
| expr_475 | ExprNode | (ram, 0x96799c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6587cc | 238 |
| expr_477 | ExprNode | (ram, 0x9679a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_478 | StmtNode | call | 0x6587d8 | 239 |
| expr_479 | ExprNode | (register, 0x4000, 1) (ram, 0x658f70, 8), (unique, 0x1000024e, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x6587d8 | 240 |
| expr_481 | ExprNode | (ram, 0x967980, 4) (unique, 0x48f00, 4), (const, 0x9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65870c | (ram, 0x31be50, 8)() |  | (ram, 0x31be50, 8) | inferred |
| 1 | 0x65870c | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0x1f, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x65870c | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0x1f, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x65870c | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0x1f, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x65870c | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0x1f, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x65870c | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0x1f, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0x1f, 4) | inferred |
| 6 | 0x65870c | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0x1f, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0x1f, 4) | inferred |
| 7 | 0x65870c | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0x1f, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x65870c | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0x1f, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0x1f, 4) | inferred |
| 9 | 0x65870c | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0x1f, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0x1f, 4) | inferred |
| 10 | 0x65870c | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0x1f, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0x1f, 4) | inferred |
| 11 | 0x65870c | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0x1f, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0x1f, 4) | inferred |
| 12 | 0x65870c | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x1f, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x1f, 4) | inferred |
| 13 | 0x65870c | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0x1f, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0x1f, 4) | inferred |
| 14 | 0x65870c | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0x1f, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0x1f, 4) | inferred |
| 15 | 0x65870c | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x1f, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x65870c | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x1f, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x1f, 4) | inferred |
| 17 | 0x65870c | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x1f, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x1f, 4) | inferred |
| 18 | 0x65870c | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x1f, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x1f, 4) | inferred |
| 19 | 0x65870c | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x1f, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x1f, 4) | inferred |
| 20 | 0x65870c | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x1f, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x1f, 4) | inferred |
| 21 | 0x65870c | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0x1f, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0x1f, 4) | inferred |
| 22 | 0x65870c | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0x1f, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0x1f, 4) | inferred |
| 23 | 0x65870c | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0x1f, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0x1f, 4) | inferred |
| 24 | 0x65870c | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0x1f, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0x1f, 4) | inferred |
| 25 | 0x65870c | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0x1f, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0x1f, 4) | inferred |
| 26 | 0x65870c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x1f, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x1f, 4) | inferred |
| 27 | 0x65870c | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x1f, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x1f, 4) | inferred |
| 28 | 0x65870c | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x1f, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x1f, 4) | inferred |
| 29 | 0x65870c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1f, 4) | inferred |
| 30 | 0x65870c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1f, 4) | inferred |
| 31 | 0x65870c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f, 4) | inferred |
| 32 | 0x65871c | (register, 0x4000, 1) = (ram, 0x31a350, 8)((unique, 0x100001be, 8)) | (register, 0x4000, 1) | (ram, 0x31a350, 8), (unique, 0x100001be, 8) | inferred |
| 33 | 0x65871c | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0x25, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0x25, 4) | inferred |
| 34 | 0x65871c | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0x25, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0x25, 4) | inferred |
| 35 | 0x65871c | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0x25, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0x25, 4) | inferred |
| 36 | 0x65871c | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0x25, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0x25, 4) | inferred |
| 37 | 0x65871c | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0x25, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0x25, 4) | inferred |
| 38 | 0x65871c | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0x25, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0x25, 4) | inferred |
| 39 | 0x65871c | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0x25, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0x25, 4) | inferred |
| 40 | 0x65871c | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0x25, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0x25, 4) | inferred |
| 41 | 0x65871c | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0x25, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0x25, 4) | inferred |
| 42 | 0x65871c | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0x25, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0x25, 4) | inferred |
| 43 | 0x65871c | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0x25, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0x25, 4) | inferred |
| 44 | 0x65871c | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x25, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x25, 4) | inferred |
| 45 | 0x65871c | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0x25, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0x25, 4) | inferred |
| 46 | 0x65871c | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0x25, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0x25, 4) | inferred |
| 47 | 0x65871c | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x25, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x25, 4) | inferred |
| 48 | 0x65871c | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x25, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x25, 4) | inferred |
| 49 | 0x65871c | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x25, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x25, 4) | inferred |
| 50 | 0x65871c | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x25, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x25, 4) | inferred |
| 51 | 0x65871c | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x25, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x25, 4) | inferred |
| 52 | 0x65871c | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x25, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x25, 4) | inferred |
| 53 | 0x65871c | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0x25, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0x25, 4) | inferred |
| 54 | 0x65871c | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0x25, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0x25, 4) | inferred |
| 55 | 0x65871c | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0x25, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0x25, 4) | inferred |
| 56 | 0x65871c | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0x25, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0x25, 4) | inferred |
| 57 | 0x65871c | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0x25, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0x25, 4) | inferred |
| 58 | 0x65871c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x25, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x25, 4) | inferred |
| 59 | 0x65871c | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x25, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x25, 4) | inferred |
| 60 | 0x65871c | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x25, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x25, 4) | inferred |
| 61 | 0x65871c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x25, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x25, 4) | inferred |
| 62 | 0x65871c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x25, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x25, 4) | inferred |
| 63 | 0x65871c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x25, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x25, 4) | inferred |
| 64 | 0x65871c | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 65 | 0x658724 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 66 | 0x658724 | if ((unique, 0x31500, 1)) goto (ram, 0x658b58, 1) |  | (ram, 0x658b58, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x65872c | (unique, 0x31500, 1) = int_notequal((ram, 0xca9688, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xca9688, 2), (const, 0x0, 2) | inferred |
| 68 | 0x65872c | if ((unique, 0x31500, 1)) goto (ram, 0x65874c, 1) |  | (ram, 0x65874c, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x658730 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x658734 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 71 | 0x658734 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 72 | 0x658738 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 73 | 0x658738 | (unique, 0x10000236, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000236, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 74 | 0x658738 | (unique, 0x10000536, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x4c, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000236, 8), (const, 0x4c, 8) | inferred |
| 75 | 0x658738 | (register, 0x4050, 8) = ptradd((unique, 0x10000536, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (unique, 0x10000536, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 76 | 0x65873c | (unique, 0x31500, 1) = int_equal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 77 | 0x65873c | if ((unique, 0x31500, 1)) goto (ram, 0x658754, 1) |  | (ram, 0x658754, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x65873c | (register, 0x4058, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4058, 4) | (unique, 0x4a700, 2) | inferred |
| 79 | 0x658740 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4058, 4) | exact |
| 80 | 0x658748 | (unique, 0x2b00, 1) = int_sless((unique, 0x23d00, 4), (const, 0x1e, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (const, 0x1e, 4) | inferred |
| 81 | 0x658748 | if ((unique, 0x2b00, 1)) goto (ram, 0x658734, 1) |  | (ram, 0x658734, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x65874c | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 83 | 0x658750 | branch((ram, 0x658768, 1)) |  | (ram, 0x658768, 1) | inferred |
| 84 | 0x65875c | (unique, 0x74a00, 2) = (ram, 0xca9688, 2) - (const, 0x1, 2) | (unique, 0x74a00, 2) | (ram, 0xca9688, 2), (const, 0x1, 2) | exact |
| 85 | 0x658760 | *((register, 0x4050, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 2) | exact |
| 86 | 0x658760 | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0x2ec, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0x2ec, 4) | inferred |
| 87 | 0x658760 | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0x2ec, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0x2ec, 4) | inferred |
| 88 | 0x658760 | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0x2ec, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0x2ec, 4) | inferred |
| 89 | 0x658760 | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0x2ec, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0x2ec, 4) | inferred |
| 90 | 0x658760 | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0x2ec, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0x2ec, 4) | inferred |
| 91 | 0x658760 | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0x2ec, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0x2ec, 4) | inferred |
| 92 | 0x658760 | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0x2ec, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0x2ec, 4) | inferred |
| 93 | 0x658760 | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0x2ec, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0x2ec, 4) | inferred |
| 94 | 0x658760 | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0x2ec, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0x2ec, 4) | inferred |
| 95 | 0x658760 | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0x2ec, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0x2ec, 4) | inferred |
| 96 | 0x658760 | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0x2ec, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0x2ec, 4) | inferred |
| 97 | 0x658760 | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0x2ec, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0x2ec, 4) | inferred |
| 98 | 0x658760 | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0x2ec, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0x2ec, 4) | inferred |
| 99 | 0x658760 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x2ec, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x2ec, 4) | inferred |
| 100 | 0x658760 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x2ec, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x2ec, 4) | inferred |
| 101 | 0x658760 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x2ec, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x2ec, 4) | inferred |
| 102 | 0x658760 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x2ec, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x2ec, 4) | inferred |
| 103 | 0x658760 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x2ec, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x2ec, 4) | inferred |
| 104 | 0x658760 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x2ec, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x2ec, 4) | inferred |
| 105 | 0x658760 | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0x2ec, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0x2ec, 4) | inferred |
| 106 | 0x658760 | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0x2ec, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0x2ec, 4) | inferred |
| 107 | 0x658760 | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0x2ec, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0x2ec, 4) | inferred |
| 108 | 0x658760 | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0x2ec, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0x2ec, 4) | inferred |
| 109 | 0x658760 | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0x2ec, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0x2ec, 4) | inferred |
| 110 | 0x658760 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x2ec, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x2ec, 4) | inferred |
| 111 | 0x658760 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x2ec, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x2ec, 4) | inferred |
| 112 | 0x658760 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x2ec, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x2ec, 4) | inferred |
| 113 | 0x658760 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2ec, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2ec, 4) | inferred |
| 114 | 0x658760 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x2ec, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x2ec, 4) | inferred |
| 115 | 0x658760 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ec, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ec, 4) | inferred |
| 116 | 0x658768 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 117 | 0x658768 | (unique, 0x7c800, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 118 | 0x658768 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 119 | 0x658768 | (ram, 0x967980, 4) = phi((ram, 0x967980, 4), (ram, 0x967980, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (ram, 0x967980, 4) | inferred |
| 120 | 0x658768 | (ram, 0x967984, 4) = phi((ram, 0x967984, 4), (ram, 0x967984, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (ram, 0x967984, 4) | inferred |
| 121 | 0x658768 | (ram, 0x967994, 8) = phi((ram, 0x967994, 8), (ram, 0x967994, 8)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (ram, 0x967994, 8) | inferred |
| 122 | 0x658768 | (ram, 0x96799c, 8) = phi((ram, 0x96799c, 8), (ram, 0x96799c, 8)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (ram, 0x96799c, 8) | inferred |
| 123 | 0x658768 | (ram, 0x9679a4, 1) = phi((ram, 0x9679a4, 1), (ram, 0x9679a4, 1)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (ram, 0x9679a4, 1) | inferred |
| 124 | 0x658768 | (ram, 0x968898, 2) = phi((ram, 0x968898, 2), (ram, 0x968898, 2)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (ram, 0x968898, 2) | inferred |
| 125 | 0x658768 | (ram, 0x96889c, 4) = phi((ram, 0x96889c, 4), (ram, 0x96889c, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (ram, 0x96889c, 4) | inferred |
| 126 | 0x658768 | (ram, 0x9688a0, 8) = phi((ram, 0x9688a0, 8), (ram, 0x9688a0, 8)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (ram, 0x9688a0, 8) | inferred |
| 127 | 0x658768 | (ram, 0x9688a8, 8) = phi((ram, 0x9688a8, 8), (ram, 0x9688a8, 8)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (ram, 0x9688a8, 8) | inferred |
| 128 | 0x658768 | (ram, 0x9688b0, 4) = phi((ram, 0x9688b0, 4), (ram, 0x9688b0, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (ram, 0x9688b0, 4) | inferred |
| 129 | 0x658768 | (ram, 0x9688b4, 1) = phi((ram, 0x9688b4, 1), (ram, 0x9688b4, 1)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (ram, 0x9688b4, 1) | inferred |
| 130 | 0x658768 | (ram, 0xca9688, 2) = phi((ram, 0xca9688, 2), (unique, 0x74a00, 2)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (unique, 0x74a00, 2) | inferred |
| 131 | 0x658768 | (ram, 0xcaadf8, 8) = phi((ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (ram, 0xcaadf8, 8) | inferred |
| 132 | 0x658768 | (ram, 0xcaae00, 8) = phi((ram, 0xcaae00, 8), (ram, 0xcaae00, 8)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (ram, 0xcaae00, 8) | inferred |
| 133 | 0x658768 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4) | inferred |
| 134 | 0x658768 | (ram, 0xcab994, 1) = phi((ram, 0xcab994, 1), (ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (ram, 0xcab994, 1) | inferred |
| 135 | 0x658768 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 136 | 0x658768 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 137 | 0x658768 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 138 | 0x658768 | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | inferred |
| 139 | 0x658768 | (ram, 0xcb63f0, 8) = phi((ram, 0xcb63f0, 8), (ram, 0xcb63f0, 8)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (ram, 0xcb63f0, 8) | inferred |
| 140 | 0x658768 | (ram, 0xcb63f8, 8) = phi((ram, 0xcb63f8, 8), (ram, 0xcb63f8, 8)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (ram, 0xcb63f8, 8) | inferred |
| 141 | 0x658768 | (ram, 0xcb6400, 8) = phi((ram, 0xcb6400, 8), (ram, 0xcb6400, 8)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (ram, 0xcb6400, 8) | inferred |
| 142 | 0x658768 | (ram, 0xcb6408, 8) = phi((ram, 0xcb6408, 8), (ram, 0xcb6408, 8)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (ram, 0xcb6408, 8) | inferred |
| 143 | 0x658768 | (ram, 0xcb6410, 8) = phi((ram, 0xcb6410, 8), (ram, 0xcb6410, 8)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (ram, 0xcb6410, 8) | inferred |
| 144 | 0x658768 | (ram, 0xcb6418, 8) = phi((ram, 0xcb6418, 8), (ram, 0xcb6418, 8)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (ram, 0xcb6418, 8) | inferred |
| 145 | 0x658768 | (ram, 0xcb6420, 2) = phi((ram, 0xcb6420, 2), (ram, 0xcb6420, 2)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (ram, 0xcb6420, 2) | inferred |
| 146 | 0x658768 | (ram, 0xcb6422, 1) = phi((ram, 0xcb6422, 1), (ram, 0xcb6422, 1)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (ram, 0xcb6422, 1) | inferred |
| 147 | 0x658768 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 148 | 0x658768 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 149 | 0x658768 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 150 | 0x65876c | *((unique, 0xc000, 8)) = (unique, 0x7cb00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7cb00, 4) | exact |
| 151 | 0x65876c | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0x5a, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0x5a, 4) | inferred |
| 152 | 0x65876c | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0x5a, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0x5a, 4) | inferred |
| 153 | 0x65876c | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0x5a, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0x5a, 4) | inferred |
| 154 | 0x65876c | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0x5a, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0x5a, 4) | inferred |
| 155 | 0x65876c | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0x5a, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0x5a, 4) | inferred |
| 156 | 0x65876c | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0x5a, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0x5a, 4) | inferred |
| 157 | 0x65876c | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0x5a, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0x5a, 4) | inferred |
| 158 | 0x65876c | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0x5a, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0x5a, 4) | inferred |
| 159 | 0x65876c | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0x5a, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0x5a, 4) | inferred |
| 160 | 0x65876c | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0x5a, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0x5a, 4) | inferred |
| 161 | 0x65876c | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0x5a, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0x5a, 4) | inferred |
| 162 | 0x65876c | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x5a, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x5a, 4) | inferred |
| 163 | 0x65876c | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0x5a, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0x5a, 4) | inferred |
| 164 | 0x65876c | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0x5a, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0x5a, 4) | inferred |
| 165 | 0x65876c | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x5a, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x5a, 4) | inferred |
| 166 | 0x65876c | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x5a, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x5a, 4) | inferred |
| 167 | 0x65876c | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x5a, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x5a, 4) | inferred |
| 168 | 0x65876c | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x5a, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x5a, 4) | inferred |
| 169 | 0x65876c | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x5a, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x5a, 4) | inferred |
| 170 | 0x65876c | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x5a, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x5a, 4) | inferred |
| 171 | 0x65876c | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0x5a, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0x5a, 4) | inferred |
| 172 | 0x65876c | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0x5a, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0x5a, 4) | inferred |
| 173 | 0x65876c | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0x5a, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0x5a, 4) | inferred |
| 174 | 0x65876c | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0x5a, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0x5a, 4) | inferred |
| 175 | 0x65876c | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0x5a, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0x5a, 4) | inferred |
| 176 | 0x65876c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x5a, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x5a, 4) | inferred |
| 177 | 0x65876c | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x5a, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x5a, 4) | inferred |
| 178 | 0x65876c | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x5a, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x5a, 4) | inferred |
| 179 | 0x65876c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x5a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x5a, 4) | inferred |
| 180 | 0x65876c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x5a, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x5a, 4) | inferred |
| 181 | 0x65876c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x5a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x5a, 4) | inferred |
| 182 | 0x65876c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 183 | 0x658778 | (ram, 0x658bcc, 8)((unique, 0x100001b6, 8), (unique, 0x7cb00, 4)) |  | (ram, 0x658bcc, 8), (unique, 0x100001b6, 8), (unique, 0x7cb00, 4) | inferred |
| 184 | 0x658778 | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0x5f, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0x5f, 4) | inferred |
| 185 | 0x658778 | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0x5f, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0x5f, 4) | inferred |
| 186 | 0x658778 | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0x5f, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0x5f, 4) | inferred |
| 187 | 0x658778 | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0x5f, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0x5f, 4) | inferred |
| 188 | 0x658778 | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0x5f, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0x5f, 4) | inferred |
| 189 | 0x658778 | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0x5f, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0x5f, 4) | inferred |
| 190 | 0x658778 | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0x5f, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0x5f, 4) | inferred |
| 191 | 0x658778 | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0x5f, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0x5f, 4) | inferred |
| 192 | 0x658778 | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0x5f, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0x5f, 4) | inferred |
| 193 | 0x658778 | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0x5f, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0x5f, 4) | inferred |
| 194 | 0x658778 | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0x5f, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0x5f, 4) | inferred |
| 195 | 0x658778 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x5f, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x5f, 4) | inferred |
| 196 | 0x658778 | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0x5f, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0x5f, 4) | inferred |
| 197 | 0x658778 | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0x5f, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0x5f, 4) | inferred |
| 198 | 0x658778 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x5f, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x5f, 4) | inferred |
| 199 | 0x658778 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x5f, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x5f, 4) | inferred |
| 200 | 0x658778 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x5f, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x5f, 4) | inferred |
| 201 | 0x658778 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x5f, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x5f, 4) | inferred |
| 202 | 0x658778 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x5f, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x5f, 4) | inferred |
| 203 | 0x658778 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x5f, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x5f, 4) | inferred |
| 204 | 0x658778 | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0x5f, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0x5f, 4) | inferred |
| 205 | 0x658778 | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0x5f, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0x5f, 4) | inferred |
| 206 | 0x658778 | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0x5f, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0x5f, 4) | inferred |
| 207 | 0x658778 | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0x5f, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0x5f, 4) | inferred |
| 208 | 0x658778 | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0x5f, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0x5f, 4) | inferred |
| 209 | 0x658778 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x5f, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x5f, 4) | inferred |
| 210 | 0x658778 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x5f, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x5f, 4) | inferred |
| 211 | 0x658778 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x5f, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x5f, 4) | inferred |
| 212 | 0x658778 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x5f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x5f, 4) | inferred |
| 213 | 0x658778 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x5f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x5f, 4) | inferred |
| 214 | 0x658778 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x5f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x5f, 4) | inferred |
| 215 | 0x658778 | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 216 | 0x658784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x658784 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 218 | 0x658798 | (ram, 0x968898, 2) = piece((ram, 0x968899, 1), (ram, 0x968898, 1)) | (ram, 0x968898, 2) | (ram, 0x968899, 1), (ram, 0x968898, 1) | inferred |
| 219 | 0x658798 | (ram, 0x968898, 1) = copy((const, 0x0, 1)) | (ram, 0x968898, 1) | (const, 0x0, 1) | inferred |
| 220 | 0x658798 | (ram, 0x968899, 1) = copy((const, 0x0, 1)) | (ram, 0x968899, 1) | (const, 0x0, 1) | inferred |
| 221 | 0x65879c | (ram, 0x9688b4, 1) = copy((const, 0x0, 1)) | (ram, 0x9688b4, 1) | (const, 0x0, 1) | inferred |
| 222 | 0x6587a0 | (ram, 0x9688b0, 4) = copy((const, 0x0, 4)) | (ram, 0x9688b0, 4) | (const, 0x0, 4) | inferred |
| 223 | 0x6587a8 | (ram, 0x9688a8, 8) = piece((ram, 0x9688ac, 4), (ram, 0x9688a8, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688ac, 4), (ram, 0x9688a8, 4) | inferred |
| 224 | 0x6587a8 | (ram, 0x9688a8, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x9688a8, 4) | (const, 0xffffffff, 4) | inferred |
| 225 | 0x6587a8 | (ram, 0x9688ac, 4) = copy((const, 0x0, 4)) | (ram, 0x9688ac, 4) | (const, 0x0, 4) | inferred |
| 226 | 0x6587a8 | (ram, 0x9688a0, 8) = piece((ram, 0x9688a4, 4), (ram, 0x9688a0, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a4, 4), (ram, 0x9688a0, 4) | inferred |
| 227 | 0x6587a8 | (ram, 0x9688a0, 4) = copy((const, 0x8, 4)) | (ram, 0x9688a0, 4) | (const, 0x8, 4) | inferred |
| 228 | 0x6587a8 | (ram, 0x9688a4, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x9688a4, 4) | (const, 0xffffffff, 4) | inferred |
| 229 | 0x6587ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x6587ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 231 | 0x6587b8 | (ram, 0x9679a4, 1) = copy((const, 0x3, 1)) | (ram, 0x9679a4, 1) | (const, 0x3, 1) | inferred |
| 232 | 0x6587c4 | (ram, 0x967984, 4) = copy((const, 0x8, 4)) | (ram, 0x967984, 4) | (const, 0x8, 4) | inferred |
| 233 | 0x6587cc | (ram, 0x967994, 8) = piece((ram, 0x967998, 4), (ram, 0x967994, 4)) | (ram, 0x967994, 8) | (ram, 0x967998, 4), (ram, 0x967994, 4) | inferred |
| 234 | 0x6587cc | (ram, 0x967994, 4) = copy((const, 0xc2c80000, 4)) | (ram, 0x967994, 4) | (const, 0xc2c80000, 4) | inferred |
| 235 | 0x6587cc | (ram, 0x967998, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x967998, 4) | (const, 0x3f800000, 4) | inferred |
| 236 | 0x6587cc | (ram, 0x96799c, 8) = piece((ram, 0x9679a0, 4), (ram, 0x96799c, 4)) | (ram, 0x96799c, 8) | (ram, 0x9679a0, 4), (ram, 0x96799c, 4) | inferred |
| 237 | 0x6587cc | (ram, 0x96799c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x96799c, 4) | (const, 0xffffffff, 4) | inferred |
| 238 | 0x6587cc | (ram, 0x9679a0, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x9679a0, 4) | (const, 0xffffffff, 4) | inferred |
| 239 | 0x6587d8 | (register, 0x4000, 1) = (ram, 0x658f70, 8)((unique, 0x1000024e, 8)) | (register, 0x4000, 1) | (ram, 0x658f70, 8), (unique, 0x1000024e, 8) | inferred |
| 240 | 0x6587d8 | (ram, 0x967980, 4) = indirect((unique, 0x48f00, 4), (const, 0x9c, 4)) | (ram, 0x967980, 4) | (unique, 0x48f00, 4), (const, 0x9c, 4) | inferred |
| 241 | 0x6587d8 | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0x9c, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0x9c, 4) | inferred |
| 242 | 0x6587d8 | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0x9c, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0x9c, 4) | inferred |
| 243 | 0x6587d8 | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0x9c, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0x9c, 4) | inferred |
| 244 | 0x6587d8 | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0x9c, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0x9c, 4) | inferred |
| 245 | 0x6587d8 | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0x9c, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0x9c, 4) | inferred |
| 246 | 0x6587d8 | (ram, 0x96889c, 4) = indirect((unique, 0x48f00, 4), (const, 0x9c, 4)) | (ram, 0x96889c, 4) | (unique, 0x48f00, 4), (const, 0x9c, 4) | inferred |
| 247 | 0x6587d8 | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0x9c, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0x9c, 4) | inferred |
| 248 | 0x6587d8 | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0x9c, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0x9c, 4) | inferred |
| 249 | 0x6587d8 | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0x9c, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0x9c, 4) | inferred |
| 250 | 0x6587d8 | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0x9c, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0x9c, 4) | inferred |
| 251 | 0x6587d8 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x9c, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x9c, 4) | inferred |
| 252 | 0x6587d8 | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0x9c, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0x9c, 4) | inferred |
| 253 | 0x6587d8 | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0x9c, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0x9c, 4) | inferred |
| 254 | 0x6587d8 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x9c, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x9c, 4) | inferred |
| 255 | 0x6587d8 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x9c, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x9c, 4) | inferred |
| 256 | 0x6587d8 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x9c, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x9c, 4) | inferred |
| 257 | 0x6587d8 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x9c, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x9c, 4) | inferred |
| 258 | 0x6587d8 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x9c, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x9c, 4) | inferred |
| 259 | 0x6587d8 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x9c, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x9c, 4) | inferred |
| 260 | 0x6587d8 | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0x9c, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0x9c, 4) | inferred |
| 261 | 0x6587d8 | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0x9c, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0x9c, 4) | inferred |
| 262 | 0x6587d8 | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0x9c, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0x9c, 4) | inferred |
| 263 | 0x6587d8 | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0x9c, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0x9c, 4) | inferred |
| 264 | 0x6587d8 | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0x9c, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0x9c, 4) | inferred |
| 265 | 0x6587d8 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0x9c, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0x9c, 4) | inferred |
| 266 | 0x6587d8 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0x9c, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0x9c, 4) | inferred |
| 267 | 0x6587d8 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0x9c, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0x9c, 4) | inferred |
| 268 | 0x6587d8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x9c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x9c, 4) | inferred |
| 269 | 0x6587d8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x9c, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x9c, 4) | inferred |
| 270 | 0x6587d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9c, 4) | inferred |
| 271 | 0x6587d8 | (unique, 0x1000024e, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000024e, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 272 | 0x6587e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 273 | 0x6587e0 | if ((unique, 0x31500, 1)) goto (ram, 0x658b58, 1) |  | (ram, 0x658b58, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x6587ec | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xb159, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xb159, 8) | inferred |
| 275 | 0x6587ec | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0xa4, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0xa4, 4) | inferred |
| 276 | 0x6587ec | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0xa4, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0xa4, 4) | inferred |
| 277 | 0x6587ec | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0xa4, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0xa4, 4) | inferred |
| 278 | 0x6587ec | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0xa4, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0xa4, 4) | inferred |
| 279 | 0x6587ec | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0xa4, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0xa4, 4) | inferred |
| 280 | 0x6587ec | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0xa4, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0xa4, 4) | inferred |
| 281 | 0x6587ec | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0xa4, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0xa4, 4) | inferred |
| 282 | 0x6587ec | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0xa4, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0xa4, 4) | inferred |
| 283 | 0x6587ec | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0xa4, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0xa4, 4) | inferred |
| 284 | 0x6587ec | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0xa4, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0xa4, 4) | inferred |
| 285 | 0x6587ec | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0xa4, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0xa4, 4) | inferred |
| 286 | 0x6587ec | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xa4, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xa4, 4) | inferred |
| 287 | 0x6587ec | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0xa4, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0xa4, 4) | inferred |
| 288 | 0x6587ec | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0xa4, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0xa4, 4) | inferred |
| 289 | 0x6587ec | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xa4, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xa4, 4) | inferred |
| 290 | 0x6587ec | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0xa4, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0xa4, 4) | inferred |
| 291 | 0x6587ec | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xa4, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xa4, 4) | inferred |
| 292 | 0x6587ec | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xa4, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xa4, 4) | inferred |
| 293 | 0x6587ec | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xa4, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xa4, 4) | inferred |
| 294 | 0x6587ec | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xa4, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xa4, 4) | inferred |
| 295 | 0x6587ec | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0xa4, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0xa4, 4) | inferred |
| 296 | 0x6587ec | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0xa4, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0xa4, 4) | inferred |
| 297 | 0x6587ec | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0xa4, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0xa4, 4) | inferred |
| 298 | 0x6587ec | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0xa4, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0xa4, 4) | inferred |
| 299 | 0x6587ec | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0xa4, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0xa4, 4) | inferred |
| 300 | 0x6587ec | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xa4, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xa4, 4) | inferred |
| 301 | 0x6587ec | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0xa4, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0xa4, 4) | inferred |
| 302 | 0x6587ec | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0xa4, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0xa4, 4) | inferred |
| 303 | 0x6587ec | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xa4, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xa4, 4) | inferred |
| 304 | 0x6587ec | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xa4, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xa4, 4) | inferred |
| 305 | 0x6587ec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa4, 4) | inferred |
| 306 | 0x65880c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100001ae, 8), (unique, 0x100001a6, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100001ae, 8), (unique, 0x100001a6, 8) | inferred |
| 307 | 0x65880c | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0xbb, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0xbb, 4) | inferred |
| 308 | 0x65880c | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0xbb, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0xbb, 4) | inferred |
| 309 | 0x65880c | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0xbb, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0xbb, 4) | inferred |
| 310 | 0x65880c | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0xbb, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0xbb, 4) | inferred |
| 311 | 0x65880c | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0xbb, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0xbb, 4) | inferred |
| 312 | 0x65880c | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0xbb, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0xbb, 4) | inferred |
| 313 | 0x65880c | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0xbb, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0xbb, 4) | inferred |
| 314 | 0x65880c | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0xbb, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0xbb, 4) | inferred |
| 315 | 0x65880c | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0xbb, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0xbb, 4) | inferred |
| 316 | 0x65880c | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0xbb, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0xbb, 4) | inferred |
| 317 | 0x65880c | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0xbb, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0xbb, 4) | inferred |
| 318 | 0x65880c | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xbb, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xbb, 4) | inferred |
| 319 | 0x65880c | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0xbb, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0xbb, 4) | inferred |
| 320 | 0x65880c | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0xbb, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0xbb, 4) | inferred |
| 321 | 0x65880c | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xbb, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xbb, 4) | inferred |
| 322 | 0x65880c | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0xbb, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0xbb, 4) | inferred |
| 323 | 0x65880c | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xbb, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xbb, 4) | inferred |
| 324 | 0x65880c | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xbb, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xbb, 4) | inferred |
| 325 | 0x65880c | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xbb, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xbb, 4) | inferred |
| 326 | 0x65880c | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xbb, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xbb, 4) | inferred |
| 327 | 0x65880c | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0xbb, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0xbb, 4) | inferred |
| 328 | 0x65880c | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0xbb, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0xbb, 4) | inferred |
| 329 | 0x65880c | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0xbb, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0xbb, 4) | inferred |
| 330 | 0x65880c | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0xbb, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0xbb, 4) | inferred |
| 331 | 0x65880c | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0xbb, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0xbb, 4) | inferred |
| 332 | 0x65880c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xbb, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xbb, 4) | inferred |
| 333 | 0x65880c | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0xbb, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0xbb, 4) | inferred |
| 334 | 0x65880c | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0xbb, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0xbb, 4) | inferred |
| 335 | 0x65880c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xbb, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xbb, 4) | inferred |
| 336 | 0x65880c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xbb, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xbb, 4) | inferred |
| 337 | 0x65880c | (ram, 0xd55b70, 8) = indirect((register, 0x4000, 8), (const, 0xbb, 4)) | (ram, 0xd55b70, 8) | (register, 0x4000, 8), (const, 0xbb, 4) | inferred |
| 338 | 0x65880c | (unique, 0x100001a6, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100001a6, 8) | (const, 0x845fd1, 8) | inferred |
| 339 | 0x65880c | (unique, 0x100001ae, 8) = copy((const, 0x8592d0, 8)) | (unique, 0x100001ae, 8) | (const, 0x8592d0, 8) | inferred |
| 340 | 0x658814 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x658814 | if ((unique, 0x31600, 1)) goto (ram, 0x658b5c, 1) |  | (ram, 0x658b5c, 1), (unique, 0x31600, 1) | inferred |
| 342 | 0x658824 | (register, 0x4000, 4) = (ram, 0x31d6f0, 8)((register, 0x4000, 8), (ram, 0xd55b70, 8), (const, 0xb159, 4)) | (register, 0x4000, 4) | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (ram, 0xd55b70, 8), (con... | inferred |
| 343 | 0x658824 | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0xc4, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0xc4, 4) | inferred |
| 344 | 0x658824 | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0xc4, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0xc4, 4) | inferred |
| 345 | 0x658824 | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0xc4, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0xc4, 4) | inferred |
| 346 | 0x658824 | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0xc4, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0xc4, 4) | inferred |
| 347 | 0x658824 | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0xc4, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0xc4, 4) | inferred |
| 348 | 0x658824 | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0xc4, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0xc4, 4) | inferred |
| 349 | 0x658824 | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0xc4, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0xc4, 4) | inferred |
| 350 | 0x658824 | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0xc4, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0xc4, 4) | inferred |
| 351 | 0x658824 | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0xc4, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0xc4, 4) | inferred |
| 352 | 0x658824 | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0xc4, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0xc4, 4) | inferred |
| 353 | 0x658824 | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0xc4, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0xc4, 4) | inferred |
| 354 | 0x658824 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xc4, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xc4, 4) | inferred |
| 355 | 0x658824 | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0xc4, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0xc4, 4) | inferred |
| 356 | 0x658824 | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0xc4, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0xc4, 4) | inferred |
| 357 | 0x658824 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xc4, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xc4, 4) | inferred |
| 358 | 0x658824 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0xc4, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0xc4, 4) | inferred |
| 359 | 0x658824 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xc4, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xc4, 4) | inferred |
| 360 | 0x658824 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xc4, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xc4, 4) | inferred |
| 361 | 0x658824 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xc4, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xc4, 4) | inferred |
| 362 | 0x658824 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xc4, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xc4, 4) | inferred |
| 363 | 0x658824 | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0xc4, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0xc4, 4) | inferred |
| 364 | 0x658824 | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0xc4, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0xc4, 4) | inferred |
| 365 | 0x658824 | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0xc4, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0xc4, 4) | inferred |
| 366 | 0x658824 | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0xc4, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0xc4, 4) | inferred |
| 367 | 0x658824 | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0xc4, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0xc4, 4) | inferred |
| 368 | 0x658824 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xc4, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xc4, 4) | inferred |
| 369 | 0x658824 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0xc4, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0xc4, 4) | inferred |
| 370 | 0x658824 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0xc4, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0xc4, 4) | inferred |
| 371 | 0x658824 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xc4, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xc4, 4) | inferred |
| 372 | 0x658824 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xc4, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xc4, 4) | inferred |
| 373 | 0x658824 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc4, 4) | inferred |
| 374 | 0x658830 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x658830 | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0xc8, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0xc8, 4) | inferred |
| 376 | 0x658830 | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0xc8, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0xc8, 4) | inferred |
| 377 | 0x658830 | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0xc8, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0xc8, 4) | inferred |
| 378 | 0x658830 | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0xc8, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0xc8, 4) | inferred |
| 379 | 0x658830 | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0xc8, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0xc8, 4) | inferred |
| 380 | 0x658830 | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0xc8, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0xc8, 4) | inferred |
| 381 | 0x658830 | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0xc8, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0xc8, 4) | inferred |
| 382 | 0x658830 | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0xc8, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0xc8, 4) | inferred |
| 383 | 0x658830 | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0xc8, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0xc8, 4) | inferred |
| 384 | 0x658830 | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0xc8, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0xc8, 4) | inferred |
| 385 | 0x658830 | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0xc8, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0xc8, 4) | inferred |
| 386 | 0x658830 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xc8, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xc8, 4) | inferred |
| 387 | 0x658830 | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0xc8, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0xc8, 4) | inferred |
| 388 | 0x658830 | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0xc8, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0xc8, 4) | inferred |
| 389 | 0x658830 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xc8, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xc8, 4) | inferred |
| 390 | 0x658830 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0xc8, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0xc8, 4) | inferred |
| 391 | 0x658830 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xc8, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xc8, 4) | inferred |
| 392 | 0x658830 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xc8, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xc8, 4) | inferred |
| 393 | 0x658830 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xc8, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xc8, 4) | inferred |
| 394 | 0x658830 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xc8, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xc8, 4) | inferred |
| 395 | 0x658830 | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0xc8, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0xc8, 4) | inferred |
| 396 | 0x658830 | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0xc8, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0xc8, 4) | inferred |
| 397 | 0x658830 | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0xc8, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0xc8, 4) | inferred |
| 398 | 0x658830 | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0xc8, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0xc8, 4) | inferred |
| 399 | 0x658830 | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0xc8, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0xc8, 4) | inferred |
| 400 | 0x658830 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xc8, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xc8, 4) | inferred |
| 401 | 0x658830 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0xc8, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0xc8, 4) | inferred |
| 402 | 0x658830 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0xc8, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0xc8, 4) | inferred |
| 403 | 0x658830 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xc8, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xc8, 4) | inferred |
| 404 | 0x658830 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xc8, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xc8, 4) | inferred |
| 405 | 0x658830 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc8, 4) | inferred |
| 406 | 0x658834 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb159, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb159, 4) | inferred |
| 407 | 0x658838 | if ((register, 0x108, 1)) goto (ram, 0x658b58, 1) |  | (ram, 0x658b58, 1), (register, 0x108, 1) | inferred |
| 408 | 0x658848 | *((unique, 0xbe00, 8)) = (const, 0x1c, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1c, 2) | exact |
| 409 | 0x658848 | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0xe3, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0xe3, 4) | inferred |
| 410 | 0x658848 | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0xe3, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0xe3, 4) | inferred |
| 411 | 0x658848 | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0xe3, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0xe3, 4) | inferred |
| 412 | 0x658848 | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0xe3, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0xe3, 4) | inferred |
| 413 | 0x658848 | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0xe3, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0xe3, 4) | inferred |
| 414 | 0x658848 | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0xe3, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0xe3, 4) | inferred |
| 415 | 0x658848 | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0xe3, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0xe3, 4) | inferred |
| 416 | 0x658848 | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0xe3, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0xe3, 4) | inferred |
| 417 | 0x658848 | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0xe3, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0xe3, 4) | inferred |
| 418 | 0x658848 | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0xe3, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0xe3, 4) | inferred |
| 419 | 0x658848 | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0xe3, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0xe3, 4) | inferred |
| 420 | 0x658848 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xe3, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xe3, 4) | inferred |
| 421 | 0x658848 | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0xe3, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0xe3, 4) | inferred |
| 422 | 0x658848 | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0xe3, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0xe3, 4) | inferred |
| 423 | 0x658848 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xe3, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xe3, 4) | inferred |
| 424 | 0x658848 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0xe3, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0xe3, 4) | inferred |
| 425 | 0x658848 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xe3, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xe3, 4) | inferred |
| 426 | 0x658848 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xe3, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xe3, 4) | inferred |
| 427 | 0x658848 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xe3, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xe3, 4) | inferred |
| 428 | 0x658848 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xe3, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xe3, 4) | inferred |
| 429 | 0x658848 | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0xe3, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0xe3, 4) | inferred |
| 430 | 0x658848 | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0xe3, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0xe3, 4) | inferred |
| 431 | 0x658848 | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0xe3, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0xe3, 4) | inferred |
| 432 | 0x658848 | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0xe3, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0xe3, 4) | inferred |
| 433 | 0x658848 | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0xe3, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0xe3, 4) | inferred |
| 434 | 0x658848 | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xe3, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xe3, 4) | inferred |
| 435 | 0x658848 | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0xe3, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0xe3, 4) | inferred |
| 436 | 0x658848 | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0xe3, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0xe3, 4) | inferred |
| 437 | 0x658848 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xe3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xe3, 4) | inferred |
| 438 | 0x658848 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xe3, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xe3, 4) | inferred |
| 439 | 0x658848 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe3, 4) | inferred |
| 440 | 0x658848 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 441 | 0x658848 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x96, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000286, 8), (const, 0x96, 8) | inferred |
| 442 | 0x65884c | *((unique, 0x1000092e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000092e, 8), (const, 0xffff, 2) | exact |
| 443 | 0x65884c | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0xe5, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0xe5, 4) | inferred |
| 444 | 0x65884c | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0xe5, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0xe5, 4) | inferred |
| 445 | 0x65884c | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0xe5, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0xe5, 4) | inferred |
| 446 | 0x65884c | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0xe5, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0xe5, 4) | inferred |
| 447 | 0x65884c | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0xe5, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0xe5, 4) | inferred |
| 448 | 0x65884c | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0xe5, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0xe5, 4) | inferred |
| 449 | 0x65884c | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0xe5, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0xe5, 4) | inferred |
| 450 | 0x65884c | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0xe5, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0xe5, 4) | inferred |
| 451 | 0x65884c | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0xe5, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0xe5, 4) | inferred |
| 452 | 0x65884c | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0xe5, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0xe5, 4) | inferred |
| 453 | 0x65884c | (ram, 0x9688b4, 1) = indirect((ram, 0x9688b4, 1), (const, 0xe5, 4)) | (ram, 0x9688b4, 1) | (ram, 0x9688b4, 1), (const, 0xe5, 4) | inferred |
| 454 | 0x65884c | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xe5, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xe5, 4) | inferred |
| 455 | 0x65884c | (ram, 0xcaadf8, 8) = indirect((ram, 0xcaadf8, 8), (const, 0xe5, 4)) | (ram, 0xcaadf8, 8) | (ram, 0xcaadf8, 8), (const, 0xe5, 4) | inferred |
| 456 | 0x65884c | (ram, 0xcaae00, 8) = indirect((ram, 0xcaae00, 8), (const, 0xe5, 4)) | (ram, 0xcaae00, 8) | (ram, 0xcaae00, 8), (const, 0xe5, 4) | inferred |
| 457 | 0x65884c | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xe5, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xe5, 4) | inferred |
| 458 | 0x65884c | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0xe5, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0xe5, 4) | inferred |
| 459 | 0x65884c | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xe5, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xe5, 4) | inferred |
| 460 | 0x65884c | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xe5, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xe5, 4) | inferred |
| 461 | 0x65884c | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xe5, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xe5, 4) | inferred |
| 462 | 0x65884c | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xe5, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xe5, 4) | inferred |
| 463 | 0x65884c | (ram, 0xcb63f0, 8) = indirect((ram, 0xcb63f0, 8), (const, 0xe5, 4)) | (ram, 0xcb63f0, 8) | (ram, 0xcb63f0, 8), (const, 0xe5, 4) | inferred |
| 464 | 0x65884c | (ram, 0xcb63f8, 8) = indirect((ram, 0xcb63f8, 8), (const, 0xe5, 4)) | (ram, 0xcb63f8, 8) | (ram, 0xcb63f8, 8), (const, 0xe5, 4) | inferred |
| 465 | 0x65884c | (ram, 0xcb6400, 8) = indirect((ram, 0xcb6400, 8), (const, 0xe5, 4)) | (ram, 0xcb6400, 8) | (ram, 0xcb6400, 8), (const, 0xe5, 4) | inferred |
| 466 | 0x65884c | (ram, 0xcb6408, 8) = indirect((ram, 0xcb6408, 8), (const, 0xe5, 4)) | (ram, 0xcb6408, 8) | (ram, 0xcb6408, 8), (const, 0xe5, 4) | inferred |
| 467 | 0x65884c | (ram, 0xcb6410, 8) = indirect((ram, 0xcb6410, 8), (const, 0xe5, 4)) | (ram, 0xcb6410, 8) | (ram, 0xcb6410, 8), (const, 0xe5, 4) | inferred |
| 468 | 0x65884c | (ram, 0xcb6418, 8) = indirect((ram, 0xcb6418, 8), (const, 0xe5, 4)) | (ram, 0xcb6418, 8) | (ram, 0xcb6418, 8), (const, 0xe5, 4) | inferred |
| 469 | 0x65884c | (ram, 0xcb6420, 2) = indirect((ram, 0xcb6420, 2), (const, 0xe5, 4)) | (ram, 0xcb6420, 2) | (ram, 0xcb6420, 2), (const, 0xe5, 4) | inferred |
| 470 | 0x65884c | (ram, 0xcb6422, 1) = indirect((ram, 0xcb6422, 1), (const, 0xe5, 4)) | (ram, 0xcb6422, 1) | (ram, 0xcb6422, 1), (const, 0xe5, 4) | inferred |
| 471 | 0x65884c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xe5, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xe5, 4) | inferred |
| 472 | 0x65884c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xe5, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xe5, 4) | inferred |
| 473 | 0x65884c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe5, 4) | inferred |
| 474 | 0x65884c | (unique, 0x10000926, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000926, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 475 | 0x65884c | (unique, 0x1000092e, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x92, 8)) | (unique, 0x1000092e, 8) | (unique, 0x10000926, 8), (const, 0x92, 8) | inferred |
| 476 | 0x65884c | (unique, 0x10000936, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000936, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 477 | 0x65884c | (unique, 0x1000093e, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x94, 8)) | (unique, 0x1000093e, 8) | (unique, 0x10000936, 8), (const, 0x94, 8) | inferred |
| 478 | 0x65884c | *((unique, 0x1000093e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000093e, 8), (const, 0x0, 2) | exact |
| 479 | 0x658850 | *((unique, 0x1000094e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094e, 8), (const, 0x0, 4) | exact |
| 480 | 0x658850 | *((unique, 0x1000096e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000096e, 8), (const, 0x0, 4) | exact |
| 481 | 0x658850 | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0xeb, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0xeb, 4) | inferred |
| 482 | 0x658850 | (ram, 0x967980, 4) = indirect((ram, 0x967980, 4), (const, 0xed, 4)) | (ram, 0x967980, 4) | (ram, 0x967980, 4), (const, 0xed, 4) | inferred |
| 483 | 0x658850 | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0xeb, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0xeb, 4) | inferred |
| 484 | 0x658850 | (ram, 0x967984, 4) = indirect((ram, 0x967984, 4), (const, 0xed, 4)) | (ram, 0x967984, 4) | (ram, 0x967984, 4), (const, 0xed, 4) | inferred |
| 485 | 0x658850 | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0xeb, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0xeb, 4) | inferred |
| 486 | 0x658850 | (ram, 0x967994, 8) = indirect((ram, 0x967994, 8), (const, 0xed, 4)) | (ram, 0x967994, 8) | (ram, 0x967994, 8), (const, 0xed, 4) | inferred |
| 487 | 0x658850 | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0xeb, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0xeb, 4) | inferred |
| 488 | 0x658850 | (ram, 0x96799c, 8) = indirect((ram, 0x96799c, 8), (const, 0xed, 4)) | (ram, 0x96799c, 8) | (ram, 0x96799c, 8), (const, 0xed, 4) | inferred |
| 489 | 0x658850 | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0xeb, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0xeb, 4) | inferred |
| 490 | 0x658850 | (ram, 0x9679a4, 1) = indirect((ram, 0x9679a4, 1), (const, 0xed, 4)) | (ram, 0x9679a4, 1) | (ram, 0x9679a4, 1), (const, 0xed, 4) | inferred |
| 491 | 0x658850 | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0xeb, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0xeb, 4) | inferred |
| 492 | 0x658850 | (ram, 0x968898, 2) = indirect((ram, 0x968898, 2), (const, 0xed, 4)) | (ram, 0x968898, 2) | (ram, 0x968898, 2), (const, 0xed, 4) | inferred |
| 493 | 0x658850 | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0xeb, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0xeb, 4) | inferred |
| 494 | 0x658850 | (ram, 0x96889c, 4) = indirect((ram, 0x96889c, 4), (const, 0xed, 4)) | (ram, 0x96889c, 4) | (ram, 0x96889c, 4), (const, 0xed, 4) | inferred |
| 495 | 0x658850 | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0xeb, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0xeb, 4) | inferred |
| 496 | 0x658850 | (ram, 0x9688a0, 8) = indirect((ram, 0x9688a0, 8), (const, 0xed, 4)) | (ram, 0x9688a0, 8) | (ram, 0x9688a0, 8), (const, 0xed, 4) | inferred |
| 497 | 0x658850 | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0xeb, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0xeb, 4) | inferred |
| 498 | 0x658850 | (ram, 0x9688a8, 8) = indirect((ram, 0x9688a8, 8), (const, 0xed, 4)) | (ram, 0x9688a8, 8) | (ram, 0x9688a8, 8), (const, 0xed, 4) | inferred |
| 499 | 0x658850 | (ram, 0x9688b0, 4) = indirect((ram, 0x9688b0, 4), (const, 0xeb, 4)) | (ram, 0x9688b0, 4) | (ram, 0x9688b0, 4), (const, 0xeb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6586f4\n0x658724"]
    BB1["Block 1\n0x658728\n0x65872c"]
    BB2["Block 2\n0x658730\n0x658730"]
    BB3["Block 3\n0x658734\n0x65873c"]
    BB4["Block 4\n0x658754\n0x658764"]
    BB5["Block 5\n0x658740\n0x658748"]
    BB6["Block 6\n0x65874c\n0x658750"]
    BB7["Block 7\n0x658768\n0x6587e0"]
    BB8["Block 8\n0x6587e4\n0x658814"]
    BB9["Block 9\n0x658b5c\n0x658b6c"]
    BB10["Block 10\n0x658818\n0x658838"]
    BB11["Block 11\n0x65883c\n0x65890c"]
    BB12["Block 12\n0x658910\n0x658928"]
    BB13["Block 13\n0x65892c\n0x658b0c"]
    BB14["Block 14\n0x658b10\n0x658b2c"]
    BB15["Block 15\n0x658b30\n0x658b6c"]
    BB16["Block 16\n0x658b58\n0x658b6c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6586f4 | 0x658724 | 0 | 2 |
| 1 | 0x658728 | 0x65872c | 1 | 2 |
| 2 | 0x658730 | 0x658730 | 1 | 1 |
| 3 | 0x658734 | 0x65873c | 2 | 2 |
| 4 | 0x658754 | 0x658764 | 1 | 1 |
| 5 | 0x658740 | 0x658748 | 1 | 2 |
| 6 | 0x65874c | 0x658750 | 2 | 1 |
| 7 | 0x658768 | 0x6587e0 | 2 | 2 |
| 8 | 0x6587e4 | 0x658814 | 1 | 2 |
| 9 | 0x658b5c | 0x658b6c | 1 | 0 |
| 10 | 0x658818 | 0x658838 | 1 | 2 |
| 11 | 0x65883c | 0x65890c | 1 | 1 |
| 12 | 0x658910 | 0x658928 | 2 | 2 |
| 13 | 0x65892c | 0x658b0c | 1 | 1 |
| 14 | 0x658b10 | 0x658b2c | 2 | 2 |
| 15 | 0x658b30 | 0x658b6c | 1 | 0 |
| 16 | 0x658b58 | 0x658b6c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6586f4\n0x658727"]
    BB1["Block 1\n0x658728\n0x65872f"]
    BB2["Block 2\n0x658730\n0x658733"]
    BB3["Block 3\n0x658734\n0x65873f"]
    BB4["Block 4\n0x658740\n0x65874b"]
    BB5["Block 5\n0x65874c\n0x658753"]
    BB6["Block 6\n0x658754\n0x658767"]
    BB7["Block 7\n0x658768\n0x6587e3"]
    BB8["Block 8\n0x6587e4\n0x658817"]
    BB9["Block 9\n0x658818\n0x65883b"]
    BB10["Block 10\n0x65883c\n0x65890f"]
    BB11["Block 11\n0x658910\n0x65892b"]
    BB12["Block 12\n0x65892c\n0x658b0f"]
    BB13["Block 13\n0x658b10\n0x658b2f"]
    BB14["Block 14\n0x658b30\n0x658b57"]
    BB15["Block 15\n0x658b58\n0x658b5b"]
    BB16["Block 16\n0x658b5c\n0x658b6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6586f4 | 0x658727 | 13 |
| 1 | 0x658728 | 0x65872f | 2 |
| 2 | 0x658730 | 0x658733 | 1 |
| 3 | 0x658734 | 0x65873f | 3 |
| 4 | 0x658740 | 0x65874b | 3 |
| 5 | 0x65874c | 0x658753 | 2 |
| 6 | 0x658754 | 0x658767 | 5 |
| 7 | 0x658768 | 0x6587e3 | 31 |
| 8 | 0x6587e4 | 0x658817 | 13 |
| 9 | 0x658818 | 0x65883b | 9 |
| 10 | 0x65883c | 0x65890f | 53 |
| 11 | 0x658910 | 0x65892b | 7 |
| 12 | 0x65892c | 0x658b0f | 121 |
| 13 | 0x658b10 | 0x658b2f | 8 |
| 14 | 0x658b30 | 0x658b57 | 10 |
| 15 | 0x658b58 | 0x658b5b | 1 |
| 16 | 0x658b5c | 0x658b6f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31be50, 8) |
| call_arg | callee: (ram, 0x31a350, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x658bcc, 8) |
| call_arg | callee: (ram, 0x658f70, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000092e, 8) |
| global_write | addr: (unique, 0x1000093e, 8) |
| global_write | addr: (unique, 0x1000094e, 8) |
| global_write | addr: (unique, 0x1000096e, 8) |
| global_write | addr: (unique, 0x1000095e, 8) |
| global_write | addr: (unique, 0x1000097e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322b20, 8) |
| call_arg | callee: (ram, 0x322b20, 8) |
| call_arg | callee: (ram, 0x31fc50, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10000596, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    Pause_callee["Pause"]
    Initialise -->|"call"| Pause_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    OpenFile_callee["OpenFile"]
    Initialise -->|"call"| OpenFile_callee
    ReadBytes_callee["ReadBytes"]
    Initialise -->|"call"| ReadBytes_callee
    CloseFile_callee["CloseFile"]
    Initialise -->|"call"| CloseFile_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    Initialise -->|"call"| GetRandomNumberInRange_callee
    LoadSound_callee["LoadSound"]
    Initialise -->|"call"| LoadSound_callee
    LoadSound_callee["LoadSound"]
    Initialise -->|"call"| LoadSound_callee
    SetEffectsFaderScalingFactor_callee["SetEffectsFaderScalingFactor"]
    Initialise -->|"call"| SetEffectsFaderScalingFactor_callee
    powf_callee["powf"]
    Initialise -->|"call"| powf_callee
    log10f_callee["log10f"]
    Initialise -->|"call"| log10f_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    StaticInitialise_callee["StaticInitialise"]
    Initialise -->|"call"| StaticInitialise_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    LoadSoundBank_callee["LoadSoundBank"]
    Initialise -->|"call"| LoadSoundBank_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    Continue_callee["Continue"]
    Initialise -->|"call"| Continue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAudioEngine` | `0x320120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Pause` | `CLoadingScreen` | `0x31be50` | `0x65870c` | No | Yes | Pause |
| `Initialise` | `CAEAudioHardware` | `0x31a350` | `0x65871c` | No | Yes | Initialise |
| `Initialise` | `CAERadioTrackManager` | `0x658bcc` | `0x658778` | No | No |  |
| `Initialise` | `CAESoundManager` | `0x658f70` | `0x6587d8` | No | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x6587ec` | No | Yes | operator.new[] |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x65880c` | No | Yes | OpenFile |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x658824` | No | Yes | ReadBytes |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x658830` | No | Yes | CloseFile |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x658878` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x658888` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x658898` | No | Yes | LoadSoundBank |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x6588a4` | No | Yes | GetRandomNumberInRange |
| `LoadSound` | `CAEAudioHardware` | `0x322b20` | `0x6588bc` | No | Yes | LoadSound |
| `LoadSound` | `CAEAudioHardware` | `0x322b20` | `0x6588d8` | No | Yes | LoadSound |
| `SetEffectsFaderScalingFactor` | `CAudioEngine` | `0x31fc50` | `0x6588e4` | No | Yes | SetEffectsFaderScalingFactor |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x65891c` | No | Yes | powf |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x65892c` | No | Yes | log10f |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x658948` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x658958` | No | Yes | LoadSoundBank |
| `StaticInitialise` | `CAEPedSpeechAudioEntity` | `0x659264` | `0x65895c` | No | No |  |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x658984` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x658994` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x6589a4` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x6589f0` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x658a00` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x658a10` | No | Yes | LoadSoundBank |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x658a20` | No | Yes | LoadSoundBank |
| `Initialise` | `CAEPedlessSpeechAudioEntity` | `0x32c9c0` | `0x658af8` | No | Yes | Initialise |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x658b40` | No | Yes | memset |
| `Continue` | `CLoadingScreen` | `0x320920` | `0x658b4c` | No | Yes | Continue |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941140` | — | — | DATA | No | Yes |
| `0x32012c` | CAudioEngine::Initialise | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x87b528` | — | — | INDIRECTION | No | Yes |
| `0x8dc300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAudioEngine::Initialise | CAudioEngine | WRITE | Yes | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

