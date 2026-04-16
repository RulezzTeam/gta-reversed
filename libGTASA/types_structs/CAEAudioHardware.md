# Struct `CAEAudioHardware`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEAudioHardware.h` |
| **Size** | 3480 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAEAudioHardware::CAEAudioHardware` |

Related class-like documentation: [`CAEAudioHardware`](CAEAudioHardware.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAEMP3BankLoader`](CAEMP3BankLoader.md) |  |
| `composes` | → | [`CAEMP3TrackLoader`](CAEMP3TrackLoader.md) |  |
| `composes` | → | [`CAEStreamingChannel`](CAEStreamingChannel.md) |  |
| `composes` | → | [`CAEStreamThread`](CAEStreamThread.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetMusicMasterScalingFactor` | `0x3199b0` | No | [`function doc`](../functions/CAEAudioHardware_SetMusicMasterScalingFactor_0x3199b0.md) |
| `SetMusicFaderScalingFactor` | `0x319a70` | No | [`function doc`](../functions/CAEAudioHardware_SetMusicFaderScalingFactor_0x319a70.md) |
| `Service` | `0x319fb0` | No | [`function doc`](../functions/CAEAudioHardware_Service_0x319fb0.md) |
| `IsSoundBankLoaded` | `0x31a0f0` | No | [`function doc`](../functions/CAEAudioHardware_IsSoundBankLoaded_0x31a0f0.md) |
| `PlaySound` | `0x31a240` | No | [`function doc`](../functions/CAEAudioHardware_PlaySound_0x31a240.md) |
| `LoadSoundBank` | `0x31a280` | No | [`function doc`](../functions/CAEAudioHardware_LoadSoundBank_0x31a280.md) |
| `Initialise` | `0x31a350` | No | [`function doc`](../functions/CAEAudioHardware_Initialise_0x31a350.md) |
| `GetVirtualChannelSoundLengths` | `0x31a3e0` | No | [`function doc`](../functions/CAEAudioHardware_GetVirtualChannelSoundLengths_0x31a3e0.md) |
| `SetNonStreamFaderScalingFactor` | `0x31a640` | No | [`function doc`](../functions/CAEAudioHardware_SetNonStreamFaderScalingFactor_0x31a640.md) |
| `SetChannelPosition` | `0x31b850` | No | [`function doc`](../functions/CAEAudioHardware_SetChannelPosition_0x31b850.md) |
| `SetChannelVolume` | `0x31b920` | No | [`function doc`](../functions/CAEAudioHardware_SetChannelVolume_0x31b920.md) |
| `GetEffectsFaderScalingFactor` | `0x31ba40` | No | [`function doc`](../functions/CAEAudioHardware_GetEffectsFaderScalingFactor_0x31ba40.md) |
| `GetChannelPlayTimes` | `0x31c400` | No | [`function doc`](../functions/CAEAudioHardware_GetChannelPlayTimes_0x31c400.md) |
| `SetBassSetting` | `0x31d950` | No | [`function doc`](../functions/CAEAudioHardware_SetBassSetting_0x31d950.md) |
| `StopSound` | `0x31eaf0` | No | [`function doc`](../functions/CAEAudioHardware_StopSound_0x31eaf0.md) |
| `SetEffectsFaderScalingFactor` | `0x31f880` | No | [`function doc`](../functions/CAEAudioHardware_SetEffectsFaderScalingFactor_0x31f880.md) |
| `Terminate` | `0x31fe30` | No | [`function doc`](../functions/CAEAudioHardware_Terminate_0x31fe30.md) |
| `GetTrackLengthMs` | `0x321730` | No | [`function doc`](../functions/CAEAudioHardware_GetTrackLengthMs_0x321730.md) |
| `GetBeatInfo` | `0x321a70` | No | [`function doc`](../functions/CAEAudioHardware_GetBeatInfo_0x321a70.md) |
| `GetActiveTrackID` | `0x322690` | No | [`function doc`](../functions/CAEAudioHardware_GetActiveTrackID_0x322690.md) |
| `GetPlayingTrackID` | `0x322810` | No | [`function doc`](../functions/CAEAudioHardware_GetPlayingTrackID_0x322810.md) |
| `LoadSound` | `0x322b20` | No | [`function doc`](../functions/CAEAudioHardware_LoadSound_0x322b20.md) |
| `GetNumAvailableChannels` | `0x322f30` | No | [`function doc`](../functions/CAEAudioHardware_GetNumAvailableChannels_0x322f30.md) |
| `PauseAllSounds` | `0x324770` | No | [`function doc`](../functions/CAEAudioHardware_PauseAllSounds_0x324770.md) |
| `StartTrackPlayback` | `0x324c20` | No | [`function doc`](../functions/CAEAudioHardware_StartTrackPlayback_0x324c20.md) |
| `DisableBassEq` | `0x325350` | No | [`function doc`](../functions/CAEAudioHardware_DisableBassEq_0x325350.md) |
| `PlayTrack` | `0x325de0` | No | [`function doc`](../functions/CAEAudioHardware_PlayTrack_0x325de0.md) |
| `GetEffectsMasterScalingFactor` | `0x326200` | No | [`function doc`](../functions/CAEAudioHardware_GetEffectsMasterScalingFactor_0x326200.md) |
| `SetHRTF` | `0x327b50` | No | [`function doc`](../functions/CAEAudioHardware_SetHRTF_0x327b50.md) |
| `GetMusicMasterScalingFactor` | `0x328550` | No | [`function doc`](../functions/CAEAudioHardware_GetMusicMasterScalingFactor_0x328550.md) |
| `SetStreamFaderScalingFactor` | `0x329740` | No | [`function doc`](../functions/CAEAudioHardware_SetStreamFaderScalingFactor_0x329740.md) |
| `GetSoundHeadroom` | `0x329c60` | No | [`function doc`](../functions/CAEAudioHardware_GetSoundHeadroom_0x329c60.md) |
| `GetVirtualChannelSoundLoopStartTimes` | `0x32a9e0` | No | [`function doc`](../functions/CAEAudioHardware_GetVirtualChannelSoundLoopStartTimes_0x32a9e0.md) |
| `RequestVirtualChannelSoundInfo` | `0x32b980` | No | [`function doc`](../functions/CAEAudioHardware_RequestVirtualChannelSoundInfo_0x32b980.md) |
| `GetTrackPlayTime` | `0x32b9c0` | No | [`function doc`](../functions/CAEAudioHardware_GetTrackPlayTime_0x32b9c0.md) |
| `ResumeAllSounds` | `0x32c2c0` | No | [`function doc`](../functions/CAEAudioHardware_ResumeAllSounds_0x32c2c0.md) |
| `StopTrack` | `0x32c5a0` | No | [`function doc`](../functions/CAEAudioHardware_StopTrack_0x32c5a0.md) |
| `DisableEffectsLoading` | `0x32cc90` | No | [`function doc`](../functions/CAEAudioHardware_DisableEffectsLoading_0x32cc90.md) |
| `PauseOpenAL` | `0x32dd00` | No | [`function doc`](../functions/CAEAudioHardware_PauseOpenAL_0x32dd00.md) |
| `SetChannelFlags` | `0x32dd30` | No | [`function doc`](../functions/CAEAudioHardware_SetChannelFlags_0x32dd30.md) |
| `SetChannelFrequencyScalingFactor` | `0x32e110` | No | [`function doc`](../functions/CAEAudioHardware_SetChannelFrequencyScalingFactor_0x32e110.md) |
| `GetSoundBankLoadingStatus` | `0x32e270` | No | [`function doc`](../functions/CAEAudioHardware_GetSoundBankLoadingStatus_0x32e270.md) |
| `EnableEffectsLoading` | `0x32f150` | No | [`function doc`](../functions/CAEAudioHardware_EnableEffectsLoading_0x32f150.md) |
| `GetSoundLoadingStatus` | `0x32f740` | No | [`function doc`](../functions/CAEAudioHardware_GetSoundLoadingStatus_0x32f740.md) |
| `SetEffectsMasterScalingFactor` | `0x32f9f0` | No | [`function doc`](../functions/CAEAudioHardware_SetEffectsMasterScalingFactor_0x32f9f0.md) |
| `IsSoundLoaded` | `0x32ff90` | No | [`function doc`](../functions/CAEAudioHardware_IsSoundLoaded_0x32ff90.md) |
| `CAEAudioHardware` | `0x56c680` | No | [`function doc`](../functions/CAEAudioHardware_CAEAudioHardware_0x56c680.md) |
| `GetActualNumberOfHardwareChannels` | `0x56c888` | No | [`function doc`](../functions/CAEAudioHardware_GetActualNumberOfHardwareChannels_0x56c888.md) |
| `Initialise` | `0x56c890` | No | [`function doc`](../functions/CAEAudioHardware_Initialise_0x56c890.md) |
| `InitOpenALListener` | `0x56c9f8` | No | [`function doc`](../functions/CAEAudioHardware_InitOpenALListener_0x56c9f8.md) |
| `SetHRTF` | `0x56cab4` | No | [`function doc`](../functions/CAEAudioHardware_SetHRTF_0x56cab4.md) |
| `PauseOpenAL` | `0x56cac4` | No | [`function doc`](../functions/CAEAudioHardware_PauseOpenAL_0x56cac4.md) |
| `Terminate` | `0x56cad4` | No | [`function doc`](../functions/CAEAudioHardware_Terminate_0x56cad4.md) |
| `Service` | `0x56cb9c` | No | [`function doc`](../functions/CAEAudioHardware_Service_0x56cb9c.md) |
| `RescaleChannelVolumes` | `0x56cc48` | No | [`function doc`](../functions/CAEAudioHardware_RescaleChannelVolumes_0x56cc48.md) |
| `PlaySound` | `0x56d040` | No | [`function doc`](../functions/CAEAudioHardware_PlaySound_0x56d040.md) |
| `GetNumAvailableChannels` | `0x56d190` | No | [`function doc`](../functions/CAEAudioHardware_GetNumAvailableChannels_0x56d190.md) |
| `GetChannelPlayTimes` | `0x56d198` | No | [`function doc`](../functions/CAEAudioHardware_GetChannelPlayTimes_0x56d198.md) |
| `SetChannelVolume` | `0x56d204` | No | [`function doc`](../functions/CAEAudioHardware_SetChannelVolume_0x56d204.md) |
| `LoadSoundBank` | `0x56d234` | No | [`function doc`](../functions/CAEAudioHardware_LoadSoundBank_0x56d234.md) |
| `IsSoundBankLoaded` | `0x56d248` | No | [`function doc`](../functions/CAEAudioHardware_IsSoundBankLoaded_0x56d248.md) |
| `GetSoundBankLoadingStatus` | `0x56d250` | No | [`function doc`](../functions/CAEAudioHardware_GetSoundBankLoadingStatus_0x56d250.md) |
| `StopSound` | `0x56d258` | No | [`function doc`](../functions/CAEAudioHardware_StopSound_0x56d258.md) |
| `SetChannelPosition` | `0x56d298` | No | [`function doc`](../functions/CAEAudioHardware_SetChannelPosition_0x56d298.md) |
| `SetChannelFrequencyScalingFactor` | `0x56d2d4` | No | [`function doc`](../functions/CAEAudioHardware_SetChannelFrequencyScalingFactor_0x56d2d4.md) |
| `UpdateReverbEnvironment` | `0x56d304` | No | [`function doc`](../functions/CAEAudioHardware_UpdateReverbEnvironment_0x56d304.md) |
| `GetSoundHeadroom` | `0x56d308` | No | [`function doc`](../functions/CAEAudioHardware_GetSoundHeadroom_0x56d308.md) |
| `EnableEffectsLoading` | `0x56d310` | No | [`function doc`](../functions/CAEAudioHardware_EnableEffectsLoading_0x56d310.md) |
| `DisableEffectsLoading` | `0x56d318` | No | [`function doc`](../functions/CAEAudioHardware_DisableEffectsLoading_0x56d318.md) |
| `RequestVirtualChannelSoundInfo` | `0x56d324` | No | [`function doc`](../functions/CAEAudioHardware_RequestVirtualChannelSoundInfo_0x56d324.md) |
| `GetVirtualChannelSoundLengths` | `0x56d340` | No | [`function doc`](../functions/CAEAudioHardware_GetVirtualChannelSoundLengths_0x56d340.md) |
| `GetVirtualChannelSoundLoopStartTimes` | `0x56d354` | No | [`function doc`](../functions/CAEAudioHardware_GetVirtualChannelSoundLoopStartTimes_0x56d354.md) |
| `LoadSound` | `0x56d368` | No | [`function doc`](../functions/CAEAudioHardware_LoadSound_0x56d368.md) |
| `IsSoundLoaded` | `0x56d37c` | No | [`function doc`](../functions/CAEAudioHardware_IsSoundLoaded_0x56d37c.md) |
| `GetSoundLoadingStatus` | `0x56d384` | No | [`function doc`](../functions/CAEAudioHardware_GetSoundLoadingStatus_0x56d384.md) |
| `PlayTrack` | `0x56d38c` | No | [`function doc`](../functions/CAEAudioHardware_PlayTrack_0x56d38c.md) |
| `StartTrackPlayback` | `0x56d3a4` | No | [`function doc`](../functions/CAEAudioHardware_StartTrackPlayback_0x56d3a4.md) |
| `StopTrack` | `0x56d3c4` | No | [`function doc`](../functions/CAEAudioHardware_StopTrack_0x56d3c4.md) |
| `GetTrackPlayTime` | `0x56d3cc` | No | [`function doc`](../functions/CAEAudioHardware_GetTrackPlayTime_0x56d3cc.md) |
| `GetTrackLengthMs` | `0x56d3d4` | No | [`function doc`](../functions/CAEAudioHardware_GetTrackLengthMs_0x56d3d4.md) |
| `GetActiveTrackID` | `0x56d3f0` | No | [`function doc`](../functions/CAEAudioHardware_GetActiveTrackID_0x56d3f0.md) |
| `GetPlayingTrackID` | `0x56d3f8` | No | [`function doc`](../functions/CAEAudioHardware_GetPlayingTrackID_0x56d3f8.md) |
| `GetBeatInfo` | `0x56d400` | No | [`function doc`](../functions/CAEAudioHardware_GetBeatInfo_0x56d400.md) |
| `SetBassSetting` | `0x56da8c` | No | [`function doc`](../functions/CAEAudioHardware_SetBassSetting_0x56da8c.md) |
| `DisableBassEq` | `0x56daa4` | No | [`function doc`](../functions/CAEAudioHardware_DisableBassEq_0x56daa4.md) |
| `EnableBassEq` | `0x56dab4` | No | [`function doc`](../functions/CAEAudioHardware_EnableBassEq_0x56dab4.md) |
| `SetChannelFlags` | `0x56dac8` | No | [`function doc`](../functions/CAEAudioHardware_SetChannelFlags_0x56dac8.md) |
| `SetMusicMasterScalingFactor` | `0x56daf8` | No | [`function doc`](../functions/CAEAudioHardware_SetMusicMasterScalingFactor_0x56daf8.md) |
| `SetEffectsMasterScalingFactor` | `0x56db00` | No | [`function doc`](../functions/CAEAudioHardware_SetEffectsMasterScalingFactor_0x56db00.md) |
| `SetMusicFaderScalingFactor` | `0x56db08` | No | [`function doc`](../functions/CAEAudioHardware_SetMusicFaderScalingFactor_0x56db08.md) |
| `SetEffectsFaderScalingFactor` | `0x56db10` | No | [`function doc`](../functions/CAEAudioHardware_SetEffectsFaderScalingFactor_0x56db10.md) |
| `GetEffectsMasterScalingFactor` | `0x56db18` | No | [`function doc`](../functions/CAEAudioHardware_GetEffectsMasterScalingFactor_0x56db18.md) |
| `GetMusicMasterScalingFactor` | `0x56db20` | No | [`function doc`](../functions/CAEAudioHardware_GetMusicMasterScalingFactor_0x56db20.md) |
| `GetEffectsFaderScalingFactor` | `0x56db28` | No | [`function doc`](../functions/CAEAudioHardware_GetEffectsFaderScalingFactor_0x56db28.md) |
| `SetStreamFaderScalingFactor` | `0x56db30` | No | [`function doc`](../functions/CAEAudioHardware_SetStreamFaderScalingFactor_0x56db30.md) |
| `SetNonStreamFaderScalingFactor` | `0x56db38` | No | [`function doc`](../functions/CAEAudioHardware_SetNonStreamFaderScalingFactor_0x56db38.md) |
| `IsStreamingFromDVD` | `0x56db40` | No | [`function doc`](../functions/CAEAudioHardware_IsStreamingFromDVD_0x56db40.md) |
| `GetDVDDriveLetter` | `0x56db48` | No | [`function doc`](../functions/CAEAudioHardware_GetDVDDriveLetter_0x56db48.md) |
| `CheckDVD` | `0x56db50` | No | [`function doc`](../functions/CAEAudioHardware_CheckDVD_0x56db50.md) |
| `PauseAllSounds` | `0x56db58` | No | [`function doc`](../functions/CAEAudioHardware_PauseAllSounds_0x56db58.md) |
| `ResumeAllSounds` | `0x56dbb8` | No | [`function doc`](../functions/CAEAudioHardware_ResumeAllSounds_0x56dbb8.md) |
| `~CAEAudioHardware` | `0x56dbc8` | No | [`function doc`](../functions/CAEAudioHardware_dtor_CAEAudioHardware_0x56dbc8.md) |
| `AllocateChannels` | `0x658b70` | No | [`function doc`](../functions/CAEAudioHardware_AllocateChannels_0x658b70.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`tVirtualChannelSettings`](tVirtualChannelSettings.md) |
| `struct_field` | [`CAEMP3BankLoader`](CAEMP3BankLoader.md) |
| `struct_field` | [`CAEMP3TrackLoader`](CAEMP3TrackLoader.md) |
| `struct_field` | [`ALCdevice`](../types_typedefs/ALCdevice.md) |
| `struct_field` | [`ALCcontext`](../types_typedefs/ALCcontext.md) |
| `struct_field` | [`CAEStreamingChannel`](CAEStreamingChannel.md) |
| `struct_field` | [`CAEStreamThread`](CAEStreamThread.md) |
| `struct_field` | [`tBeatInfo`](tBeatInfo.md) |
| `param_type` | [`CAEAudioHardware`](CAEAudioHardware.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AllocateChannels`](../types_funcdefs/AllocateChannels.md) |
| `param_type` | [`CAEAudioHardware`](CAEAudioHardware.md) |
| `param_type` | [`CheckDVD`](../types_funcdefs/CheckDVD.md) |
| `param_type` | [`DisableBassEq`](../types_funcdefs/DisableBassEq.md) |
| `param_type` | [`DisableEffectsLoading`](../types_funcdefs/DisableEffectsLoading.md) |
| `param_type` | [`EnableBassEq`](../types_funcdefs/EnableBassEq.md) |
| `param_type` | [`EnableEffectsLoading`](../types_funcdefs/EnableEffectsLoading.md) |
| `param_type` | [`GetActiveTrackID`](../types_funcdefs/GetActiveTrackID.md) |
| `param_type` | [`GetActualNumberOfHardwareChannels`](../types_funcdefs/GetActualNumberOfHardwareChannels.md) |
| `param_type` | [`GetBeatInfo`](../types_funcdefs/GetBeatInfo.md) |
| `param_type` | [`GetChannelPlayTimes`](../types_funcdefs/GetChannelPlayTimes.md) |
| `param_type` | [`GetDVDDriveLetter`](../types_funcdefs/GetDVDDriveLetter.md) |
| `param_type` | [`GetEffectsFaderScalingFactor`](../types_funcdefs/GetEffectsFaderScalingFactor.md) |
| `param_type` | [`GetEffectsMasterScalingFactor`](../types_funcdefs/GetEffectsMasterScalingFactor.md) |
| `param_type` | [`GetMusicMasterScalingFactor`](../types_funcdefs/GetMusicMasterScalingFactor.md) |
| `param_type` | [`GetNumAvailableChannels`](../types_funcdefs/GetNumAvailableChannels.md) |
| `param_type` | [`GetPlayingTrackID`](../types_funcdefs/GetPlayingTrackID.md) |
| `param_type` | [`GetSoundBankLoadingStatus`](../types_funcdefs/GetSoundBankLoadingStatus.md) |
| `param_type` | [`GetSoundHeadroom`](../types_funcdefs/GetSoundHeadroom.md) |
| `param_type` | [`GetSoundLoadingStatus`](../types_funcdefs/GetSoundLoadingStatus.md) |
| `param_type` | [`GetTrackLengthMs`](../types_funcdefs/GetTrackLengthMs.md) |
| `param_type` | [`GetTrackPlayTime`](../types_funcdefs/GetTrackPlayTime.md) |
| `param_type` | [`GetVirtualChannelSoundLengths`](../types_funcdefs/GetVirtualChannelSoundLengths.md) |
| `param_type` | [`GetVirtualChannelSoundLoopStartTimes`](../types_funcdefs/GetVirtualChannelSoundLoopStartTimes.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`InitOpenALListener`](../types_funcdefs/InitOpenALListener.md) |
| `param_type` | [`IsSoundBankLoaded`](../types_funcdefs/IsSoundBankLoaded.md) |
| `param_type` | [`IsSoundLoaded`](../types_funcdefs/IsSoundLoaded.md) |
| `param_type` | [`IsStreamingFromDVD`](../types_funcdefs/IsStreamingFromDVD.md) |
| `param_type` | [`LoadSound`](../types_funcdefs/LoadSound.md) |
| `param_type` | [`LoadSoundBank`](../types_funcdefs/LoadSoundBank.md) |
| `param_type` | [`PauseAllSounds`](../types_funcdefs/PauseAllSounds.md) |
| `param_type` | [`PauseOpenAL`](../types_funcdefs/PauseOpenAL.md) |
| `param_type` | [`PlaySound`](../types_funcdefs/PlaySound.md) |
| `param_type` | [`PlayTrack`](../types_funcdefs/PlayTrack.md) |
| `param_type` | [`RequestVirtualChannelSoundInfo`](../types_funcdefs/RequestVirtualChannelSoundInfo.md) |
| `param_type` | [`RescaleChannelVolumes`](../types_funcdefs/RescaleChannelVolumes.md) |
| `param_type` | [`ResumeAllSounds`](../types_funcdefs/ResumeAllSounds.md) |
| `param_type` | [`Service`](../types_funcdefs/Service.md) |
| `param_type` | [`SetBassSetting`](../types_funcdefs/SetBassSetting.md) |
| `param_type` | [`SetChannelFlags`](../types_funcdefs/SetChannelFlags.md) |
| `param_type` | [`SetChannelFrequencyScalingFactor`](../types_funcdefs/SetChannelFrequencyScalingFactor.md) |
| `param_type` | [`SetChannelPosition`](../types_funcdefs/SetChannelPosition.md) |
| `param_type` | [`SetChannelVolume`](../types_funcdefs/SetChannelVolume.md) |
| `param_type` | [`SetEffectsFaderScalingFactor`](../types_funcdefs/SetEffectsFaderScalingFactor.md) |
| `param_type` | [`SetEffectsMasterScalingFactor`](../types_funcdefs/SetEffectsMasterScalingFactor.md) |
| `param_type` | [`SetHRTF`](../types_funcdefs/SetHRTF.md) |
| `param_type` | [`SetMusicFaderScalingFactor`](../types_funcdefs/SetMusicFaderScalingFactor.md) |
| `param_type` | [`SetMusicMasterScalingFactor`](../types_funcdefs/SetMusicMasterScalingFactor.md) |
| `param_type` | [`SetNonStreamFaderScalingFactor`](../types_funcdefs/SetNonStreamFaderScalingFactor.md) |
| `param_type` | [`SetStreamFaderScalingFactor`](../types_funcdefs/SetStreamFaderScalingFactor.md) |
| `param_type` | [`StartTrackPlayback`](../types_funcdefs/StartTrackPlayback.md) |
| `param_type` | [`StopSound`](../types_funcdefs/StopSound.md) |
| `param_type` | [`StopTrack`](../types_funcdefs/StopTrack.md) |
| `param_type` | [`Terminate`](../types_funcdefs/Terminate.md) |
| `param_type` | [`UpdateReverbEnvironment`](../types_funcdefs/UpdateReverbEnvironment.md) |
| `param_type` | [`~CAEAudioHardware`](../types_funcdefs/dtor_CAEAudioHardware.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bInitialised | Bool8 | 1 |  |  |
| 0x1 | m_bEffectsLoadingDisabled | Bool8 | 1 |  |  |
| 0x2 | m_bLoudestFrontendSoundWasSmoothDucking | Bool8 | 1 |  |  |
| 0x3 | m_bLoudestOverallSoundWasSmoothDucking | Bool8 | 1 |  |  |
| 0x4 | m_bHardwareMixing | Bool8 | 1 |  |  |
| 0x5 | m_nReverbEnvironment | Int8 | 1 |  |  |
| 0x6 | m_nRequestedChannelSoundFlagsList | Int16[30] | 60 |  |  |
| 0x44 | m_nReverbDepth | Int32 | 4 |  |  |
| 0x48 | m_nAvailableChannels | UInt16 | 2 |  |  |
| 0x4a | m_nNumAudioChannels | UInt16 | 2 |  |  |
| 0x4c | m_ClientChannelAllocationList | UInt16[30] | 60 |  |  |
| 0x88 | m_fRequestedChannelVolumeList | float[30] | 120 |  |  |
| 0x100 | m_fLinearChannelVolumeList | float[30] | 120 |  |  |
| 0x178 | m_fRequestedChannelFrequencyScalingFactors | float[30] | 120 |  |  |
| 0x1f0 | m_fMusicMasterScalingFactor | float | 4 |  |  |
| 0x1f4 | m_fEffectsMasterScalingFactor | float | 4 |  |  |
| 0x1f8 | m_fMusicFaderScalingFactor | float | 4 |  |  |
| 0x1fc | m_fEffectsFaderScalingFactor | float | 4 |  |  |
| 0x200 | m_fStreamFaderScalingFactor | float | 4 |  |  |
| 0x204 | m_fNonStreamFaderScalingFactor | float | 4 |  |  |
| 0x208 | m_fLoudestFrontendSoundVolumeLastFrame | float | 4 |  |  |
| 0x20c | m_fLoudestOverallSoundVolumeLastFrame | float | 4 |  |  |
| 0x210 | m_VirtualChannelSettings | tVirtualChannelSettings | 1200 |  |  |
| 0x6c0 | m_VirtualChannelLoopTimes | Int16[300] | 600 |  |  |
| 0x918 | m_VirtualChannelSoundLengths | Int16[300] | 600 |  |  |
| 0xb70 | m_nBassSetting | int | 4 |  |  |
| 0xb74 | m_fBassFactor | float | 4 |  |  |
| 0xb78 | m_pBankLoader | CAEMP3BankLoader * | 8 |  |  |
| 0xb80 | m_pTrackLoader | CAEMP3TrackLoader * | 8 |  |  |
| 0xb88 | alDevice | ALCdevice * | 8 |  |  |
| 0xb90 | alContext | ALCcontext * | 8 |  |  |
| 0xb98 | m_pStreamingChannel | CAEStreamingChannel * | 8 |  |  |
| 0xba0 | m_streamThread | CAEStreamThread | 88 |  |  |
| 0xbf8 | m_pPhysicalAudioChannels | CAEAudioChannel *[30] | 240 |  |  |
| 0xce8 | gBeatInfo | tBeatInfo | 172 |  |  |
| 0xd94 | m_cTrackFlags | Int8 | 1 |  |  |

## References: `CAEAudioHardware`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8762e0` | — | — | INDIRECTION | Yes |
| `0x8c68b8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAudioHardware::CAEAudioHardware | CAEAudioHardware | WRITE | Yes |
