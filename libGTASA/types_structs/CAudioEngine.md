# Struct `CAudioEngine`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AudioEngine.h` |
| **Size** | 12112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAudioEngine::CAudioEngine` |

Related class-like documentation: [`CAudioEngine`](CAudioEngine.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAEFrontendAudioEntity`](CAEFrontendAudioEntity.md) |  |
| `composes` | → | [`CAEScriptAudioEntity`](CAEScriptAudioEntity.md) |  |
| `composes` | → | [`CAECollisionAudioEntity`](CAECollisionAudioEntity.md) |  |
| `composes` | → | [`CAEGlobalWeaponAudioEntity`](CAEGlobalWeaponAudioEntity.md) |  |
| `composes` | → | [`CAEPedlessSpeechAudioEntity`](CAEPedlessSpeechAudioEntity.md) |  |
| `composes` | → | [`CAEDoorAudioEntity`](CAEDoorAudioEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetMusicFaderScalingFactor` | `0x319170` | No | [`function doc`](../functions/CAudioEngine_SetMusicFaderScalingFactor_0x319170.md) |
| `ReportMissionAudioEvent` | `0x319d10` | No | [`function doc`](../functions/CAudioEngine_ReportMissionAudioEvent_0x319d10.md) |
| `ReportWeaponEvent` | `0x31a270` | No | [`function doc`](../functions/CAudioEngine_ReportWeaponEvent_0x31a270.md) |
| `ServiceLoadingTune` | `0x31af00` | No | [`function doc`](../functions/CAudioEngine_ServiceLoadingTune_0x31af00.md) |
| `IsAmbienceRadioActive` | `0x31af40` | No | [`function doc`](../functions/CAudioEngine_IsAmbienceRadioActive_0x31af40.md) |
| `IsCutsceneTrackActive` | `0x31b620` | No | [`function doc`](../functions/CAudioEngine_IsCutsceneTrackActive_0x31b620.md) |
| `StopRadio` | `0x31c370` | No | [`function doc`](../functions/CAudioEngine_StopRadio_0x31c370.md) |
| `PlayPreloadedBeatTrack` | `0x31c4b0` | No | [`function doc`](../functions/CAudioEngine_PlayPreloadedBeatTrack_0x31c4b0.md) |
| `GetMissionAudioEvent` | `0x31c960` | No | [`function doc`](../functions/CAudioEngine_GetMissionAudioEvent_0x31c960.md) |
| `ReportObjectDestruction` | `0x31cc90` | No | [`function doc`](../functions/CAudioEngine_ReportObjectDestruction_0x31cc90.md) |
| `IsLoadingTuneActive` | `0x31cf80` | No | [`function doc`](../functions/CAudioEngine_IsLoadingTuneActive_0x31cf80.md) |
| `IsRadioOn` | `0x31d3e0` | No | [`function doc`](../functions/CAudioEngine_IsRadioOn_0x31d3e0.md) |
| `ReportWaterSplash` | `0x31dc20` | No | [`function doc`](../functions/CAudioEngine_ReportWaterSplash_0x31dc20.md) |
| `GetBeatTrackStatus` | `0x31e3d0` | No | [`function doc`](../functions/CAudioEngine_GetBeatTrackStatus_0x31e3d0.md) |
| `StopCutsceneTrack` | `0x31e5d0` | No | [`function doc`](../functions/CAudioEngine_StopCutsceneTrack_0x31e5d0.md) |
| `StopAmbienceTrack` | `0x31e680` | No | [`function doc`](../functions/CAudioEngine_StopAmbienceTrack_0x31e680.md) |
| `SetBassEnhanceOnOff` | `0x31eac0` | No | [`function doc`](../functions/CAudioEngine_SetBassEnhanceOnOff_0x31eac0.md) |
| `StopPoliceScanner` | `0x31f0f0` | No | [`function doc`](../functions/CAudioEngine_StopPoliceScanner_0x31f0f0.md) |
| `SetRadioAutoRetuneOnOff` | `0x31f1f0` | No | [`function doc`](../functions/CAudioEngine_SetRadioAutoRetuneOnOff_0x31f1f0.md) |
| `ReportFrontendAudioEvent` | `0x31f390` | No | [`function doc`](../functions/CAudioEngine_ReportFrontendAudioEvent_0x31f390.md) |
| `GetCutsceneTrackStatus` | `0x31f870` | No | [`function doc`](../functions/CAudioEngine_GetCutsceneTrackStatus_0x31f870.md) |
| `ReportWaterSplash` | `0x31f9c0` | No | [`function doc`](../functions/CAudioEngine_ReportWaterSplash_0x31f9c0.md) |
| `SetEffectsFaderScalingFactor` | `0x31fc50` | No | [`function doc`](../functions/CAudioEngine_SetEffectsFaderScalingFactor_0x31fc50.md) |
| `Initialise` | `0x320120` | No | [`function doc`](../functions/CAudioEngine_Initialise_0x320120.md) |
| `ReportMissionAudioEvent` | `0x321410` | No | [`function doc`](../functions/CAudioEngine_ReportMissionAudioEvent_0x321410.md) |
| `SetMissionAudioPosition` | `0x3218c0` | No | [`function doc`](../functions/CAudioEngine_SetMissionAudioPosition_0x3218c0.md) |
| `IsRadioRetuneInProgress` | `0x321da0` | No | [`function doc`](../functions/CAudioEngine_IsRadioRetuneInProgress_0x321da0.md) |
| `Shutdown` | `0x321ef0` | No | [`function doc`](../functions/CAudioEngine_Shutdown_0x321ef0.md) |
| `PauseBeatTrack` | `0x322120` | No | [`function doc`](../functions/CAudioEngine_PauseBeatTrack_0x322120.md) |
| `ReportMissionAudioEvent` | `0x322510` | No | [`function doc`](../functions/CAudioEngine_ReportMissionAudioEvent_0x322510.md) |
| `GetMissionAudioLoadingStatus` | `0x322550` | No | [`function doc`](../functions/CAudioEngine_GetMissionAudioLoadingStatus_0x322550.md) |
| `HasRadioRetuneJustStarted` | `0x322bd0` | No | [`function doc`](../functions/CAudioEngine_HasRadioRetuneJustStarted_0x322bd0.md) |
| `InitialisePostLoading` | `0x322d60` | No | [`function doc`](../functions/CAudioEngine_InitialisePostLoading_0x322d60.md) |
| `ReportGlassCollisionEvent` | `0x322e50` | No | [`function doc`](../functions/CAudioEngine_ReportGlassCollisionEvent_0x322e50.md) |
| `ReportCollision` | `0x3234a0` | No | [`function doc`](../functions/CAudioEngine_ReportCollision_0x3234a0.md) |
| `DisplayRadioStationName` | `0x323600` | No | [`function doc`](../functions/CAudioEngine_DisplayRadioStationName_0x323600.md) |
| `GetRadioStationListenTimes` | `0x323720` | No | [`function doc`](../functions/CAudioEngine_GetRadioStationListenTimes_0x323720.md) |
| `ReportMissionAudioEvent` | `0x324580` | No | [`function doc`](../functions/CAudioEngine_ReportMissionAudioEvent_0x324580.md) |
| `PreloadCutsceneTrack` | `0x324850` | No | [`function doc`](../functions/CAudioEngine_PreloadCutsceneTrack_0x324850.md) |
| `GetBeatInfo` | `0x324bf0` | No | [`function doc`](../functions/CAudioEngine_GetBeatInfo_0x324bf0.md) |
| `Restart` | `0x325b10` | No | [`function doc`](../functions/CAudioEngine_Restart_0x325b10.md) |
| `SetRadioBassSetting` | `0x3266d0` | No | [`function doc`](../functions/CAudioEngine_SetRadioBassSetting_0x3266d0.md) |
| `DisableEffectsLoading` | `0x3269a0` | No | [`function doc`](../functions/CAudioEngine_DisableEffectsLoading_0x3269a0.md) |
| `ClearMissionAudio` | `0x3269e0` | No | [`function doc`](../functions/CAudioEngine_ClearMissionAudio_0x3269e0.md) |
| `StartRadio` | `0x327290` | No | [`function doc`](../functions/CAudioEngine_StartRadio_0x327290.md) |
| `StartRadio` | `0x3277f0` | No | [`function doc`](../functions/CAudioEngine_StartRadio_0x3277f0.md) |
| `IsMissionAudioSampleFinished` | `0x327900` | No | [`function doc`](../functions/CAudioEngine_IsMissionAudioSampleFinished_0x327900.md) |
| `GetRadioStationNameKey` | `0x3279e0` | No | [`function doc`](../functions/CAudioEngine_GetRadioStationNameKey_0x3279e0.md) |
| `AttachMissionAudioToPed` | `0x3280e0` | No | [`function doc`](../functions/CAudioEngine_AttachMissionAudioToPed_0x3280e0.md) |
| `AttachMissionAudioToObject` | `0x3289a0` | No | [`function doc`](../functions/CAudioEngine_AttachMissionAudioToObject_0x3289a0.md) |
| `IsAmbienceTrackActive` | `0x328b60` | No | [`function doc`](../functions/CAudioEngine_IsAmbienceTrackActive_0x328b60.md) |
| `ReportMissionAudioEvent` | `0x3298b0` | No | [`function doc`](../functions/CAudioEngine_ReportMissionAudioEvent_0x3298b0.md) |
| `AttachMissionAudioToPhysical` | `0x329b00` | No | [`function doc`](../functions/CAudioEngine_AttachMissionAudioToPhysical_0x329b00.md) |
| `DoesAmbienceTrackOverrideRadio` | `0x329b80` | No | [`function doc`](../functions/CAudioEngine_DoesAmbienceTrackOverrideRadio_0x329b80.md) |
| `SetMusicMasterVolume` | `0x329be0` | No | [`function doc`](../functions/CAudioEngine_SetMusicMasterVolume_0x329be0.md) |
| `ResetSoundEffects` | `0x329e30` | No | [`function doc`](../functions/CAudioEngine_ResetSoundEffects_0x329e30.md) |
| `IsVehicleRadioActive` | `0x329e80` | No | [`function doc`](../functions/CAudioEngine_IsVehicleRadioActive_0x329e80.md) |
| `ResetStatistics` | `0x32a160` | No | [`function doc`](../functions/CAudioEngine_ResetStatistics_0x32a160.md) |
| `StartLoadingTune` | `0x32a4d0` | No | [`function doc`](../functions/CAudioEngine_StartLoadingTune_0x32a4d0.md) |
| `SayPedless` | `0x32ab30` | No | [`function doc`](../functions/CAudioEngine_SayPedless_0x32ab30.md) |
| `RetuneRadio` | `0x32c0d0` | No | [`function doc`](../functions/CAudioEngine_RetuneRadio_0x32c0d0.md) |
| `ReportDoorMovement` | `0x32c4f0` | No | [`function doc`](../functions/CAudioEngine_ReportDoorMovement_0x32c4f0.md) |
| `StopBeatTrack` | `0x32cf70` | No | [`function doc`](../functions/CAudioEngine_StopBeatTrack_0x32cf70.md) |
| `SetEffectsMasterVolume` | `0x32d070` | No | [`function doc`](../functions/CAudioEngine_SetEffectsMasterVolume_0x32d070.md) |
| `PlayLoadedMissionAudio` | `0x32d5a0` | No | [`function doc`](../functions/CAudioEngine_PlayLoadedMissionAudio_0x32d5a0.md) |
| `PreloadBeatTrack` | `0x32d8b0` | No | [`function doc`](../functions/CAudioEngine_PreloadBeatTrack_0x32d8b0.md) |
| `PreloadMissionAudio` | `0x32da30` | No | [`function doc`](../functions/CAudioEngine_PreloadMissionAudio_0x32da30.md) |
| `Reset` | `0x32e340` | No | [`function doc`](../functions/CAudioEngine_Reset_0x32e340.md) |
| `GetCurrentRadioStationID` | `0x32e3d0` | No | [`function doc`](../functions/CAudioEngine_GetCurrentRadioStationID_0x32e3d0.md) |
| `Service` | `0x32ed30` | No | [`function doc`](../functions/CAudioEngine_Service_0x32ed30.md) |
| `EnableEffectsLoading` | `0x32f1c0` | No | [`function doc`](../functions/CAudioEngine_EnableEffectsLoading_0x32f1c0.md) |
| `GetMissionAudioPosition` | `0x32f340` | No | [`function doc`](../functions/CAudioEngine_GetMissionAudioPosition_0x32f340.md) |
| `ReportBulletHit` | `0x32f610` | No | [`function doc`](../functions/CAudioEngine_ReportBulletHit_0x32f610.md) |
| `PlayPreloadedCutsceneTrack` | `0x330070` | No | [`function doc`](../functions/CAudioEngine_PlayPreloadedCutsceneTrack_0x330070.md) |
| `Service` | `0x59a900` | No | [`function doc`](../functions/CAudioEngine_Service_0x59a900.md) |
| `ReportFrontendAudioEvent` | `0x59aadc` | No | [`function doc`](../functions/CAudioEngine_ReportFrontendAudioEvent_0x59aadc.md) |
| `IsVehicleRadioActive` | `0x59aae4` | No | [`function doc`](../functions/CAudioEngine_IsVehicleRadioActive_0x59aae4.md) |
| `SetMusicFaderScalingFactor` | `0x59aaf0` | No | [`function doc`](../functions/CAudioEngine_SetMusicFaderScalingFactor_0x59aaf0.md) |
| `SetEffectsFaderScalingFactor` | `0x59aafc` | No | [`function doc`](../functions/CAudioEngine_SetEffectsFaderScalingFactor_0x59aafc.md) |
| `SetNonStreamFaderScalingFactor` | `0x59ab08` | No | [`function doc`](../functions/CAudioEngine_SetNonStreamFaderScalingFactor_0x59ab08.md) |
| `ServiceLoadingTune` | `0x59ab14` | No | [`function doc`](../functions/CAudioEngine_ServiceLoadingTune_0x59ab14.md) |
| `IsLoadingTuneActive` | `0x59ab6c` | No | [`function doc`](../functions/CAudioEngine_IsLoadingTuneActive_0x59ab6c.md) |
| `InitialisePostLoading` | `0x59ac38` | No | [`function doc`](../functions/CAudioEngine_InitialisePostLoading_0x59ac38.md) |
| `Reset` | `0x59ae1c` | No | [`function doc`](../functions/CAudioEngine_Reset_0x59ae1c.md) |
| `IsRadioOn` | `0x59b024` | No | [`function doc`](../functions/CAudioEngine_IsRadioOn_0x59b024.md) |
| `IsAmbienceTrackActive` | `0x59b030` | No | [`function doc`](../functions/CAudioEngine_IsAmbienceTrackActive_0x59b030.md) |
| `StopAmbienceTrack` | `0x59b03c` | No | [`function doc`](../functions/CAudioEngine_StopAmbienceTrack_0x59b03c.md) |
| `ResetSoundEffects` | `0x59b0c0` | No | [`function doc`](../functions/CAudioEngine_ResetSoundEffects_0x59b0c0.md) |
| `ResetStatistics` | `0x59b164` | No | [`function doc`](../functions/CAudioEngine_ResetStatistics_0x59b164.md) |
| `Restart` | `0x59b170` | No | [`function doc`](../functions/CAudioEngine_Restart_0x59b170.md) |
| `Shutdown` | `0x59b180` | No | [`function doc`](../functions/CAudioEngine_Shutdown_0x59b180.md) |
| `SetMusicMasterVolume` | `0x59b2f4` | No | [`function doc`](../functions/CAudioEngine_SetMusicMasterVolume_0x59b2f4.md) |
| `SetEffectsMasterVolume` | `0x59b314` | No | [`function doc`](../functions/CAudioEngine_SetEffectsMasterVolume_0x59b314.md) |
| `SetStreamFaderScalingFactor` | `0x59b334` | No | [`function doc`](../functions/CAudioEngine_SetStreamFaderScalingFactor_0x59b334.md) |
| `DisableEffectsLoading` | `0x59b340` | No | [`function doc`](../functions/CAudioEngine_DisableEffectsLoading_0x59b340.md) |
| `EnableEffectsLoading` | `0x59b34c` | No | [`function doc`](../functions/CAudioEngine_EnableEffectsLoading_0x59b34c.md) |
| `ReportCollision` | `0x59b358` | No | [`function doc`](../functions/CAudioEngine_ReportCollision_0x59b358.md) |
| `ReportBulletHit` | `0x59b368` | No | [`function doc`](../functions/CAudioEngine_ReportBulletHit_0x59b368.md) |
| `ReportObjectDestruction` | `0x59b370` | No | [`function doc`](../functions/CAudioEngine_ReportObjectDestruction_0x59b370.md) |
| `ReportGlassCollisionEvent` | `0x59b378` | No | [`function doc`](../functions/CAudioEngine_ReportGlassCollisionEvent_0x59b378.md) |
| `ReportWaterSplash` | `0x59b384` | No | [`function doc`](../functions/CAudioEngine_ReportWaterSplash_0x59b384.md) |
| `ReportWaterSplash` | `0x59b38c` | No | [`function doc`](../functions/CAudioEngine_ReportWaterSplash_0x59b38c.md) |
| `ReportWeaponEvent` | `0x59b394` | No | [`function doc`](../functions/CAudioEngine_ReportWeaponEvent_0x59b394.md) |
| `ReportDoorMovement` | `0x59b39c` | No | [`function doc`](../functions/CAudioEngine_ReportDoorMovement_0x59b39c.md) |
| `StartRadio` | `0x59b3b4` | No | [`function doc`](../functions/CAudioEngine_StartRadio_0x59b3b4.md) |
| `GetBeatTrackStatus` | `0x59b40c` | No | [`function doc`](../functions/CAudioEngine_GetBeatTrackStatus_0x59b40c.md) |
| `StartRadio` | `0x59b418` | No | [`function doc`](../functions/CAudioEngine_StartRadio_0x59b418.md) |
| `StopRadio` | `0x59b46c` | No | [`function doc`](../functions/CAudioEngine_StopRadio_0x59b46c.md) |
| `RetuneRadio` | `0x59b478` | No | [`function doc`](../functions/CAudioEngine_RetuneRadio_0x59b478.md) |
| `SetRadioAutoRetuneOnOff` | `0x59b4c0` | No | [`function doc`](../functions/CAudioEngine_SetRadioAutoRetuneOnOff_0x59b4c0.md) |
| `SetBassEnhanceOnOff` | `0x59b4cc` | No | [`function doc`](../functions/CAudioEngine_SetBassEnhanceOnOff_0x59b4cc.md) |
| `SetRadioBassSetting` | `0x59b4d8` | No | [`function doc`](../functions/CAudioEngine_SetRadioBassSetting_0x59b4d8.md) |
| `InitialiseRadioStationID` | `0x59b4e8` | No | [`function doc`](../functions/CAudioEngine_InitialiseRadioStationID_0x59b4e8.md) |
| `HasRadioRetuneJustStarted` | `0x59b4f4` | No | [`function doc`](../functions/CAudioEngine_HasRadioRetuneJustStarted_0x59b4f4.md) |
| `IsRadioRetuneInProgress` | `0x59b500` | No | [`function doc`](../functions/CAudioEngine_IsRadioRetuneInProgress_0x59b500.md) |
| `GetRadioStationName` | `0x59b508` | No | [`function doc`](../functions/CAudioEngine_GetRadioStationName_0x59b508.md) |
| `GetRadioStationNameKey` | `0x59b514` | No | [`function doc`](../functions/CAudioEngine_GetRadioStationNameKey_0x59b514.md) |
| `GetRadioStationListenTimes` | `0x59b520` | No | [`function doc`](../functions/CAudioEngine_GetRadioStationListenTimes_0x59b520.md) |
| `DisplayRadioStationName` | `0x59b52c` | No | [`function doc`](../functions/CAudioEngine_DisplayRadioStationName_0x59b52c.md) |
| `GetCurrentRadioStationID` | `0x59b538` | No | [`function doc`](../functions/CAudioEngine_GetCurrentRadioStationID_0x59b538.md) |
| `PlayRadioAnnouncement` | `0x59b544` | No | [`function doc`](../functions/CAudioEngine_PlayRadioAnnouncement_0x59b544.md) |
| `PreloadCutsceneTrack` | `0x59b548` | No | [`function doc`](../functions/CAudioEngine_PreloadCutsceneTrack_0x59b548.md) |
| `PlayPreloadedCutsceneTrack` | `0x59b6c4` | No | [`function doc`](../functions/CAudioEngine_PlayPreloadedCutsceneTrack_0x59b6c4.md) |
| `StopCutsceneTrack` | `0x59b6d0` | No | [`function doc`](../functions/CAudioEngine_StopCutsceneTrack_0x59b6d0.md) |
| `IsCutsceneTrackActive` | `0x59b7d4` | No | [`function doc`](../functions/CAudioEngine_IsCutsceneTrackActive_0x59b7d4.md) |
| `GetCutsceneTrackStatus` | `0x59b7e0` | No | [`function doc`](../functions/CAudioEngine_GetCutsceneTrackStatus_0x59b7e0.md) |
| `PreloadBeatTrack` | `0x59b7ec` | No | [`function doc`](../functions/CAudioEngine_PreloadBeatTrack_0x59b7ec.md) |
| `PlayPreloadedBeatTrack` | `0x59b964` | No | [`function doc`](../functions/CAudioEngine_PlayPreloadedBeatTrack_0x59b964.md) |
| `StopBeatTrack` | `0x59b994` | No | [`function doc`](../functions/CAudioEngine_StopBeatTrack_0x59b994.md) |
| `GetBeatInfo` | `0x59b99c` | No | [`function doc`](../functions/CAudioEngine_GetBeatInfo_0x59b99c.md) |
| `IsBeatInfoPresent` | `0x59b9cc` | No | [`function doc`](../functions/CAudioEngine_IsBeatInfoPresent_0x59b9cc.md) |
| `PauseBeatTrack` | `0x59ba04` | No | [`function doc`](../functions/CAudioEngine_PauseBeatTrack_0x59ba04.md) |
| `DoesAmbienceTrackOverrideRadio` | `0x59ba10` | No | [`function doc`](../functions/CAudioEngine_DoesAmbienceTrackOverrideRadio_0x59ba10.md) |
| `IsAmbienceRadioActive` | `0x59ba20` | No | [`function doc`](../functions/CAudioEngine_IsAmbienceRadioActive_0x59ba20.md) |
| `PreloadMissionAudio` | `0x59ba2c` | No | [`function doc`](../functions/CAudioEngine_PreloadMissionAudio_0x59ba2c.md) |
| `GetMissionAudioLoadingStatus` | `0x59ba34` | No | [`function doc`](../functions/CAudioEngine_GetMissionAudioLoadingStatus_0x59ba34.md) |
| `PlayLoadedMissionAudio` | `0x59ba3c` | No | [`function doc`](../functions/CAudioEngine_PlayLoadedMissionAudio_0x59ba3c.md) |
| `IsMissionAudioSampleFinished` | `0x59ba44` | No | [`function doc`](../functions/CAudioEngine_IsMissionAudioSampleFinished_0x59ba44.md) |
| `GetMissionAudioEvent` | `0x59ba4c` | No | [`function doc`](../functions/CAudioEngine_GetMissionAudioEvent_0x59ba4c.md) |
| `GetMissionAudioPosition` | `0x59ba54` | No | [`function doc`](../functions/CAudioEngine_GetMissionAudioPosition_0x59ba54.md) |
| `ClearMissionAudio` | `0x59ba5c` | No | [`function doc`](../functions/CAudioEngine_ClearMissionAudio_0x59ba5c.md) |
| `SetMissionAudioPosition` | `0x59ba64` | No | [`function doc`](../functions/CAudioEngine_SetMissionAudioPosition_0x59ba64.md) |
| `AttachMissionAudioToPed` | `0x59ba6c` | No | [`function doc`](../functions/CAudioEngine_AttachMissionAudioToPed_0x59ba6c.md) |
| `AttachMissionAudioToObject` | `0x59ba74` | No | [`function doc`](../functions/CAudioEngine_AttachMissionAudioToObject_0x59ba74.md) |
| `AttachMissionAudioToPhysical` | `0x59ba7c` | No | [`function doc`](../functions/CAudioEngine_AttachMissionAudioToPhysical_0x59ba7c.md) |
| `ReportMissionAudioEvent` | `0x59ba84` | No | [`function doc`](../functions/CAudioEngine_ReportMissionAudioEvent_0x59ba84.md) |
| `ReportMissionAudioEvent` | `0x59ba8c` | No | [`function doc`](../functions/CAudioEngine_ReportMissionAudioEvent_0x59ba8c.md) |
| `ReportMissionAudioEvent` | `0x59ba9c` | No | [`function doc`](../functions/CAudioEngine_ReportMissionAudioEvent_0x59ba9c.md) |
| `ReportMissionAudioEvent` | `0x59baac` | No | [`function doc`](../functions/CAudioEngine_ReportMissionAudioEvent_0x59baac.md) |
| `ReportMissionAudioEvent` | `0x59babc` | No | [`function doc`](../functions/CAudioEngine_ReportMissionAudioEvent_0x59babc.md) |
| `SayPedless` | `0x59bac4` | No | [`function doc`](../functions/CAudioEngine_SayPedless_0x59bac4.md) |
| `DisablePoliceScanner` | `0x59bad0` | No | [`function doc`](../functions/CAudioEngine_DisablePoliceScanner_0x59bad0.md) |
| `EnablePoliceScanner` | `0x59badc` | No | [`function doc`](../functions/CAudioEngine_EnablePoliceScanner_0x59badc.md) |
| `StopPoliceScanner` | `0x59bae0` | No | [`function doc`](../functions/CAudioEngine_StopPoliceScanner_0x59bae0.md) |
| `StartLoadingTune` | `0x59bae8` | No | [`function doc`](../functions/CAudioEngine_StartLoadingTune_0x59bae8.md) |
| `PauseAllSounds` | `0x59bb14` | No | [`function doc`](../functions/CAudioEngine_PauseAllSounds_0x59bb14.md) |
| `ResumeAllSounds` | `0x59bb20` | No | [`function doc`](../functions/CAudioEngine_ResumeAllSounds_0x59bb20.md) |
| `~CAudioEngine` | `0x59bb2c` | No | [`function doc`](../functions/CAudioEngine_dtor_CAudioEngine_0x59bb2c.md) |
| `Initialise` | `0x6586f4` | No | [`function doc`](../functions/CAudioEngine_Initialise_0x6586f4.md) |
| `Save` | `0x67b868` | No | [`function doc`](../functions/CAudioEngine_Save_0x67b868.md) |
| `Load` | `0x67c634` | No | [`function doc`](../functions/CAudioEngine_Load_0x67c634.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`tBeatInfo`](tBeatInfo.md) |
| `struct_field` | [`CAEFrontendAudioEntity`](CAEFrontendAudioEntity.md) |
| `struct_field` | [`CAEScriptAudioEntity`](CAEScriptAudioEntity.md) |
| `struct_field` | [`CAECollisionAudioEntity`](CAECollisionAudioEntity.md) |
| `struct_field` | [`CAEGlobalWeaponAudioEntity`](CAEGlobalWeaponAudioEntity.md) |
| `struct_field` | [`CAEPedlessSpeechAudioEntity`](CAEPedlessSpeechAudioEntity.md) |
| `struct_field` | [`CAEDoorAudioEntity`](CAEDoorAudioEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AttachMissionAudioToObject`](../types_funcdefs/AttachMissionAudioToObject.md) |
| `param_type` | [`AttachMissionAudioToPed`](../types_funcdefs/AttachMissionAudioToPed.md) |
| `param_type` | [`AttachMissionAudioToPhysical`](../types_funcdefs/AttachMissionAudioToPhysical.md) |
| `param_type` | [`ClearMissionAudio`](../types_funcdefs/ClearMissionAudio.md) |
| `param_type` | [`DisableEffectsLoading`](../types_funcdefs/DisableEffectsLoading.md) |
| `param_type` | [`DisablePoliceScanner`](../types_funcdefs/DisablePoliceScanner.md) |
| `param_type` | [`DisplayRadioStationName`](../types_funcdefs/DisplayRadioStationName.md) |
| `param_type` | [`DoesAmbienceTrackOverrideRadio`](../types_funcdefs/DoesAmbienceTrackOverrideRadio.md) |
| `param_type` | [`EnableEffectsLoading`](../types_funcdefs/EnableEffectsLoading.md) |
| `param_type` | [`EnablePoliceScanner`](../types_funcdefs/EnablePoliceScanner.md) |
| `param_type` | [`GetBeatInfo`](../types_funcdefs/GetBeatInfo.md) |
| `param_type` | [`GetBeatTrackStatus`](../types_funcdefs/GetBeatTrackStatus.md) |
| `param_type` | [`GetCurrentRadioStationID`](../types_funcdefs/GetCurrentRadioStationID.md) |
| `param_type` | [`GetCutsceneTrackStatus`](../types_funcdefs/GetCutsceneTrackStatus.md) |
| `param_type` | [`GetMissionAudioEvent`](../types_funcdefs/GetMissionAudioEvent.md) |
| `param_type` | [`GetMissionAudioLoadingStatus`](../types_funcdefs/GetMissionAudioLoadingStatus.md) |
| `param_type` | [`GetMissionAudioPosition`](../types_funcdefs/GetMissionAudioPosition.md) |
| `param_type` | [`GetRadioStationListenTimes`](../types_funcdefs/GetRadioStationListenTimes.md) |
| `param_type` | [`GetRadioStationName`](../types_funcdefs/GetRadioStationName.md) |
| `param_type` | [`GetRadioStationNameKey`](../types_funcdefs/GetRadioStationNameKey.md) |
| `param_type` | [`HasRadioRetuneJustStarted`](../types_funcdefs/HasRadioRetuneJustStarted.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`InitialisePostLoading`](../types_funcdefs/InitialisePostLoading.md) |
| `param_type` | [`InitialiseRadioStationID`](../types_funcdefs/InitialiseRadioStationID.md) |
| `param_type` | [`IsAmbienceRadioActive`](../types_funcdefs/IsAmbienceRadioActive.md) |
| `param_type` | [`IsAmbienceTrackActive`](../types_funcdefs/IsAmbienceTrackActive.md) |
| `param_type` | [`IsBeatInfoPresent`](../types_funcdefs/IsBeatInfoPresent.md) |
| `param_type` | [`IsCutsceneTrackActive`](../types_funcdefs/IsCutsceneTrackActive.md) |
| `param_type` | [`IsLoadingTuneActive`](../types_funcdefs/IsLoadingTuneActive.md) |
| `param_type` | [`IsMissionAudioSampleFinished`](../types_funcdefs/IsMissionAudioSampleFinished.md) |
| `param_type` | [`IsRadioOn`](../types_funcdefs/IsRadioOn.md) |
| `param_type` | [`IsRadioRetuneInProgress`](../types_funcdefs/IsRadioRetuneInProgress.md) |
| `param_type` | [`IsVehicleRadioActive`](../types_funcdefs/IsVehicleRadioActive.md) |
| `param_type` | [`Load`](../types_funcdefs/Load.md) |
| `param_type` | [`PauseAllSounds`](../types_funcdefs/PauseAllSounds.md) |
| `param_type` | [`PauseBeatTrack`](../types_funcdefs/PauseBeatTrack.md) |
| `param_type` | [`PlayLoadedMissionAudio`](../types_funcdefs/PlayLoadedMissionAudio.md) |
| `param_type` | [`PlayPreloadedBeatTrack`](../types_funcdefs/PlayPreloadedBeatTrack.md) |
| `param_type` | [`PlayPreloadedCutsceneTrack`](../types_funcdefs/PlayPreloadedCutsceneTrack.md) |
| `param_type` | [`PlayRadioAnnouncement`](../types_funcdefs/PlayRadioAnnouncement.md) |
| `param_type` | [`PreloadBeatTrack`](../types_funcdefs/PreloadBeatTrack.md) |
| `param_type` | [`PreloadCutsceneTrack`](../types_funcdefs/PreloadCutsceneTrack.md) |
| `param_type` | [`PreloadMissionAudio`](../types_funcdefs/PreloadMissionAudio.md) |
| `param_type` | [`ReportBulletHit`](../types_funcdefs/ReportBulletHit.md) |
| `param_type` | [`ReportCollision`](../types_funcdefs/ReportCollision.md) |
| `param_type` | [`ReportDoorMovement`](../types_funcdefs/ReportDoorMovement.md) |
| `param_type` | [`ReportFrontendAudioEvent`](../types_funcdefs/ReportFrontendAudioEvent.md) |
| `param_type` | [`ReportGlassCollisionEvent`](../types_funcdefs/ReportGlassCollisionEvent.md) |
| `param_type` | [`ReportMissionAudioEvent`](../types_funcdefs/ReportMissionAudioEvent.md) |
| `param_type` | [`ReportMissionAudioEvent.conflict`](../types_funcdefs/ReportMissionAudioEvent.conflict.md) |
| `param_type` | [`ReportMissionAudioEvent.conflict1`](../types_funcdefs/ReportMissionAudioEvent.conflict1.md) |
| `param_type` | [`ReportMissionAudioEvent.conflict2`](../types_funcdefs/ReportMissionAudioEvent.conflict2.md) |
| `param_type` | [`ReportMissionAudioEvent.conflict3`](../types_funcdefs/ReportMissionAudioEvent.conflict3.md) |
| `param_type` | [`ReportObjectDestruction`](../types_funcdefs/ReportObjectDestruction.md) |
| `param_type` | [`ReportWaterSplash`](../types_funcdefs/ReportWaterSplash.md) |
| `param_type` | [`ReportWaterSplash.conflict`](../types_funcdefs/ReportWaterSplash.conflict.md) |
| `param_type` | [`ReportWeaponEvent`](../types_funcdefs/ReportWeaponEvent.md) |
| `param_type` | [`Reset`](../types_funcdefs/Reset.md) |
| `param_type` | [`ResetSoundEffects`](../types_funcdefs/ResetSoundEffects.md) |
| `param_type` | [`ResetStatistics`](../types_funcdefs/ResetStatistics.md) |
| `param_type` | [`Restart`](../types_funcdefs/Restart.md) |
| `param_type` | [`ResumeAllSounds`](../types_funcdefs/ResumeAllSounds.md) |
| `param_type` | [`RetuneRadio`](../types_funcdefs/RetuneRadio.md) |
| `param_type` | [`Save`](../types_funcdefs/Save.md) |
| `param_type` | [`SayPedless`](../types_funcdefs/SayPedless.md) |
| `param_type` | [`Service`](../types_funcdefs/Service.md) |
| `param_type` | [`ServiceLoadingTune`](../types_funcdefs/ServiceLoadingTune.md) |
| `param_type` | [`SetBassEnhanceOnOff`](../types_funcdefs/SetBassEnhanceOnOff.md) |
| `param_type` | [`SetEffectsFaderScalingFactor`](../types_funcdefs/SetEffectsFaderScalingFactor.md) |
| `param_type` | [`SetEffectsMasterVolume`](../types_funcdefs/SetEffectsMasterVolume.md) |
| `param_type` | [`SetMissionAudioPosition`](../types_funcdefs/SetMissionAudioPosition.md) |
| `param_type` | [`SetMusicFaderScalingFactor`](../types_funcdefs/SetMusicFaderScalingFactor.md) |
| `param_type` | [`SetMusicMasterVolume`](../types_funcdefs/SetMusicMasterVolume.md) |
| `param_type` | [`SetNonStreamFaderScalingFactor`](../types_funcdefs/SetNonStreamFaderScalingFactor.md) |
| `param_type` | [`SetRadioAutoRetuneOnOff`](../types_funcdefs/SetRadioAutoRetuneOnOff.md) |
| `param_type` | [`SetRadioBassSetting`](../types_funcdefs/SetRadioBassSetting.md) |
| `param_type` | [`SetStreamFaderScalingFactor`](../types_funcdefs/SetStreamFaderScalingFactor.md) |
| `param_type` | [`Shutdown`](../types_funcdefs/Shutdown.md) |
| `param_type` | [`StartLoadingTune`](../types_funcdefs/StartLoadingTune.md) |
| `param_type` | [`StartRadio`](../types_funcdefs/StartRadio.md) |
| `param_type` | [`StartRadio.conflict`](../types_funcdefs/StartRadio.conflict.md) |
| `param_type` | [`StopAmbienceTrack`](../types_funcdefs/StopAmbienceTrack.md) |
| `param_type` | [`StopBeatTrack`](../types_funcdefs/StopBeatTrack.md) |
| `param_type` | [`StopCutsceneTrack`](../types_funcdefs/StopCutsceneTrack.md) |
| `param_type` | [`StopPoliceScanner`](../types_funcdefs/StopPoliceScanner.md) |
| `param_type` | [`StopRadio`](../types_funcdefs/StopRadio.md) |
| `param_type` | [`~CAudioEngine`](../types_funcdefs/dtor_CAudioEngine.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bPlayingMissionCompleteTrack | Bool8 | 1 |  |  |
| 0x1 | m_bStoppingMissionCompleteTrack | Bool8 | 1 |  |  |
| 0x2 | m_nActiveRadioStationBeforeCutscene | Int8 | 1 |  |  |
| 0x3 | [padding] | byte[1] | 1 |  | merged 1 filler slot(s) |
| 0x4 | m_nAudioStreamClientHandle | int | 4 |  |  |
| 0x8 | m_BeatInfo | tBeatInfo | 172 |  |  |
| 0xb4 | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0xb8 | m_FrontendAudioEntity | CAEFrontendAudioEntity | 584 |  | merged filler bytes into base subobject (size from type `CAEFrontendAudioEntity`) |
| 0x300 | m_ScriptAudioEntity | CAEScriptAudioEntity | 680 |  | merged filler bytes into base subobject (size from type `CAEScriptAudioEntity`) |
| 0x5a8 | m_CollisionAudioEntity | CAECollisionAudioEntity | 10144 |  | merged filler bytes into base subobject (size from type `CAECollisionAudioEntity`) |
| 0x2d48 | m_pGlobalWeaponAudioEntity | CAEGlobalWeaponAudioEntity * | 8 |  |  |
| 0x2d50 | m_PedlessSpeechAudioEntity | CAEPedlessSpeechAudioEntity | 352 |  | merged filler bytes into base subobject (size from type `CAEPedlessSpeechAudioEntity`) |
| 0x2eb0 | m_GlobalDoorAudioEntity | CAEDoorAudioEntity | 160 |  | merged filler bytes into base subobject (size from type `CAEDoorAudioEntity`) |
