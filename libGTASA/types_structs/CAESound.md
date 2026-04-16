# Struct `CAESound`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AESoundManager.h` |
| **Size** | 128 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAESound::CAESound` |

Related class-like documentation: [`CAESound`](CAESound.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAEAudioEntity`](CAEAudioEntity.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | ← | [`CAEVehicleAudioEntity`](CAEVehicleAudioEntity.md) |  |
| `composes` | ← | [`CAEWeaponAudioEntity`](CAEWeaponAudioEntity.md) |  |
| `composes` | ← | [`CAETwinLoopSoundEntity`](CAETwinLoopSoundEntity.md) |  |
| `composes` | ← | [`CAEPedAudioEntity`](CAEPedAudioEntity.md) |  |
| `composes` | ← | [`CAEFrontendAudioEntity`](CAEFrontendAudioEntity.md) |  |
| `composes` | ← | [`CAEFireAudioEntity`](CAEFireAudioEntity.md) |  |
| `composes` | ← | [`CAEAudioEntity`](CAEAudioEntity.md) |  |
| `composes` | ← | [`CAEPedSpeechAudioEntity`](CAEPedSpeechAudioEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `StopSound` | `0x31df80` | No | [`function doc`](../functions/CAESound_StopSound_0x31df80.md) |
| `StopSoundAndForget` | `0x324d80` | No | [`function doc`](../functions/CAESound_StopSoundAndForget_0x324d80.md) |
| `SetIndividualEnvironment` | `0x3264d0` | No | [`function doc`](../functions/CAESound_SetIndividualEnvironment_0x3264d0.md) |
| `SetPosition` | `0x3267f0` | No | [`function doc`](../functions/CAESound_SetPosition_0x3267f0.md) |
| `~CAESound` | `0x326db0` | No | [`function doc`](../functions/CAESound_dtor_CAESound_0x326db0.md) |
| `Initialise` | `0x32c6b0` | No | [`function doc`](../functions/CAESound_Initialise_0x32c6b0.md) |
| `RegisterWithPhysicalEntity` | `0x330080` | No | [`function doc`](../functions/CAESound_RegisterWithPhysicalEntity_0x330080.md) |
| `CAESound` | `0x5831fc` | No | [`function doc`](../functions/CAESound_CAESound_0x5831fc.md) |
| `SetPosition` | `0x5832b0` | No | [`function doc`](../functions/CAESound_SetPosition_0x5832b0.md) |
| `CAESound` | `0x583418` | No | [`function doc`](../functions/CAESound_CAESound_0x583418.md) |
| `~CAESound` | `0x583524` | No | [`function doc`](../functions/CAESound_dtor_CAESound_0x583524.md) |
| `UnregisterWithPhysicalEntity` | `0x583554` | No | [`function doc`](../functions/CAESound_UnregisterWithPhysicalEntity_0x583554.md) |
| `operator=` | `0x583584` | No | [`function doc`](../functions/CAESound_operator=_0x583584.md) |
| `Initialise` | `0x5836d4` | No | [`function doc`](../functions/CAESound_Initialise_0x5836d4.md) |
| `NewVPSLentry` | `0x5837d8` | No | [`function doc`](../functions/CAESound_NewVPSLentry_0x5837d8.md) |
| `CalculateFrequency` | `0x583848` | No | [`function doc`](../functions/CAESound_CalculateFrequency_0x583848.md) |
| `UpdateParameters` | `0x583890` | No | [`function doc`](../functions/CAESound_UpdateParameters_0x583890.md) |
| `GetLifespanTiedToPhysicalEntity` | `0x58392c` | No | [`function doc`](../functions/CAESound_GetLifespanTiedToPhysicalEntity_0x58392c.md) |
| `StopSound` | `0x583938` | No | [`function doc`](../functions/CAESound_StopSound_0x583938.md) |
| `GetRequestUpdates` | `0x583970` | No | [`function doc`](../functions/CAESound_GetRequestUpdates_0x583970.md) |
| `UpdateFrequency` | `0x58397c` | No | [`function doc`](../functions/CAESound_UpdateFrequency_0x58397c.md) |
| `RegisterWithPhysicalEntity` | `0x583994` | No | [`function doc`](../functions/CAESound_RegisterWithPhysicalEntity_0x583994.md) |
| `StopSoundAndForget` | `0x5839e4` | No | [`function doc`](../functions/CAESound_StopSoundAndForget_0x5839e4.md) |
| `SetIndividualEnvironment` | `0x583a30` | No | [`function doc`](../functions/CAESound_SetIndividualEnvironment_0x583a30.md) |
| `GetUncancellable` | `0x583a4c` | No | [`function doc`](../functions/CAESound_GetUncancellable_0x583a4c.md) |
| `GetFrontEnd` | `0x583a58` | No | [`function doc`](../functions/CAESound_GetFrontEnd_0x583a58.md) |
| `GetUnpausable` | `0x583a64` | No | [`function doc`](../functions/CAESound_GetUnpausable_0x583a64.md) |
| `GetPlayPhysically` | `0x583a70` | No | [`function doc`](../functions/CAESound_GetPlayPhysically_0x583a70.md) |
| `GetStartPercentage` | `0x583a7c` | No | [`function doc`](../functions/CAESound_GetStartPercentage_0x583a7c.md) |
| `GetMusicMastered` | `0x583a88` | No | [`function doc`](../functions/CAESound_GetMusicMastered_0x583a88.md) |
| `GetUnduckable` | `0x583a94` | No | [`function doc`](../functions/CAESound_GetUnduckable_0x583a94.md) |
| `GetUncompressable` | `0x583aa0` | No | [`function doc`](../functions/CAESound_GetUncompressable_0x583aa0.md) |
| `GetRolledOff` | `0x583aac` | No | [`function doc`](../functions/CAESound_GetRolledOff_0x583aac.md) |
| `GetSmoothDucking` | `0x583ab8` | No | [`function doc`](../functions/CAESound_GetSmoothDucking_0x583ab8.md) |
| `GetForcedFront` | `0x583ac4` | No | [`function doc`](../functions/CAESound_GetForcedFront_0x583ac4.md) |
| `SoundHasFinished` | `0x583ad0` | No | [`function doc`](../functions/CAESound_SoundHasFinished_0x583ad0.md) |
| `UpdatePlayTime` | `0x583b88` | No | [`function doc`](../functions/CAESound_UpdatePlayTime_0x583b88.md) |
| `CalculateVolume` | `0x583c08` | No | [`function doc`](../functions/CAESound_CalculateVolume_0x583c08.md) |
| `GetRelativePosition` | `0x583c90` | No | [`function doc`](../functions/CAESound_GetRelativePosition_0x583c90.md) |
| `GetRelativePlaybackFrequencyWithDoppler` | `0x583cbc` | No | [`function doc`](../functions/CAESound_GetRelativePlaybackFrequencyWithDoppler_0x583cbc.md) |
| `GetSlowMoFrequencyScalingFactor` | `0x583cfc` | No | [`function doc`](../functions/CAESound_GetSlowMoFrequencyScalingFactor_0x583cfc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CAEAudioEntity`](CAEAudioEntity.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`tAudioEvent`](../types_typedefs/tAudioEvent.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`Bool16`](../types_typedefs/Bool16.md) |
| `param_type` | [`CAESound`](CAESound.md) |
| `param_type` | [`Int16`](../types_typedefs/Int16.md) |
| `param_type` | [`CAEAudioEntity`](CAEAudioEntity.md) |
| `param_type` | [`CVector`](CVector.md) |
| `param_type` | [`UInt8`](../types_typedefs/UInt8.md) |
| `param_type` | [`UInt16`](../types_typedefs/UInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEAudioEntity`](CAEAudioEntity.md) |
| `struct_field` | [`CAEFireAudioEntity`](CAEFireAudioEntity.md) |
| `struct_field` | [`CAEFrontendAudioEntity`](CAEFrontendAudioEntity.md) |
| `struct_field` | [`CAEPedAudioEntity`](CAEPedAudioEntity.md) |
| `struct_field` | [`CAEPedSpeechAudioEntity`](CAEPedSpeechAudioEntity.md) |
| `struct_field` | [`CAEPedSpeechSlot`](CAEPedSpeechSlot.md) |
| `struct_field` | [`CAETwinLoopSoundEntity`](CAETwinLoopSoundEntity.md) |
| `struct_field` | [`CAEVehicleAudioEntity`](CAEVehicleAudioEntity.md) |
| `struct_field` | [`CAEWeaponAudioEntity`](CAEWeaponAudioEntity.md) |
| `struct_field` | [`tCollisionSound`](tCollisionSound.md) |
| `struct_field` | [`tEngineSound`](tEngineSound.md) |
| `struct_field` | [`tMissionSlotSettings`](tMissionSlotSettings.md) |
| `struct_field` | [`tWaterCannonSound`](tWaterCannonSound.md) |
| `param_type` | [`AddCollisionSoundToList`](../types_funcdefs/AddCollisionSoundToList.md) |
| `param_type` | [`CAESound`](CAESound.md) |
| `param_type` | [`CAESound.conflict`](../types_funcdefs/CAESound.conflict.md) |
| `param_type` | [`CalculateFrequency`](../types_funcdefs/CalculateFrequency.md) |
| `param_type` | [`CalculateVolume`](../types_funcdefs/CalculateVolume.md) |
| `param_type` | [`GetForcedFront`](../types_funcdefs/GetForcedFront.md) |
| `param_type` | [`GetFrontEnd`](../types_funcdefs/GetFrontEnd.md) |
| `param_type` | [`GetLifespanTiedToPhysicalEntity`](../types_funcdefs/GetLifespanTiedToPhysicalEntity.md) |
| `param_type` | [`GetMusicMastered`](../types_funcdefs/GetMusicMastered.md) |
| `param_type` | [`GetPlayPhysically`](../types_funcdefs/GetPlayPhysically.md) |
| `param_type` | [`GetRelativePlaybackFrequencyWithDoppler`](../types_funcdefs/GetRelativePlaybackFrequencyWithDoppler.md) |
| `param_type` | [`GetRelativePosition`](../types_funcdefs/GetRelativePosition.md) |
| `param_type` | [`GetRequestUpdates`](../types_funcdefs/GetRequestUpdates.md) |
| `param_type` | [`GetRolledOff`](../types_funcdefs/GetRolledOff.md) |
| `param_type` | [`GetSlowMoFrequencyScalingFactor`](../types_funcdefs/GetSlowMoFrequencyScalingFactor.md) |
| `param_type` | [`GetSmoothDucking`](../types_funcdefs/GetSmoothDucking.md) |
| `param_type` | [`GetStartPercentage`](../types_funcdefs/GetStartPercentage.md) |
| `param_type` | [`GetUncancellable`](../types_funcdefs/GetUncancellable.md) |
| `param_type` | [`GetUncompressable`](../types_funcdefs/GetUncompressable.md) |
| `param_type` | [`GetUnduckable`](../types_funcdefs/GetUnduckable.md) |
| `param_type` | [`GetUnpausable`](../types_funcdefs/GetUnpausable.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`NewVPSLentry`](../types_funcdefs/NewVPSLentry.md) |
| `return_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`operator=`](../types_funcdefs/operator=.md) |
| `param_type` | [`RegisterWithPhysicalEntity`](../types_funcdefs/RegisterWithPhysicalEntity.md) |
| `return_type` | [`RequestNewSound`](../types_funcdefs/RequestNewSound.md) |
| `param_type` | [`RequestNewSound`](../types_funcdefs/RequestNewSound.md) |
| `param_type` | [`SetIndividualEnvironment`](../types_funcdefs/SetIndividualEnvironment.md) |
| `param_type` | [`SetPosition`](../types_funcdefs/SetPosition.md) |
| `param_type` | [`SoundHasFinished`](../types_funcdefs/SoundHasFinished.md) |
| `param_type` | [`StopSound`](../types_funcdefs/StopSound.md) |
| `param_type` | [`StopSoundAndForget`](../types_funcdefs/StopSoundAndForget.md) |
| `param_type` | [`UnregisterWithPhysicalEntity`](../types_funcdefs/UnregisterWithPhysicalEntity.md) |
| `param_type` | [`UpdateFrequency`](../types_funcdefs/UpdateFrequency.md) |
| `param_type` | [`UpdateLoopingCollisionSound`](../types_funcdefs/UpdateLoopingCollisionSound.md) |
| `param_type` | [`UpdateParameters`](../types_funcdefs/UpdateParameters.md) |
| `param_type` | [`UpdatePlayTime`](../types_funcdefs/UpdatePlayTime.md) |
| `param_type` | [`~CAESound`](../types_funcdefs/dtor_CAESound.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_BankSlotID | Int16 | 2 |  |  |
| 0x2 | m_SoundID | Int16 | 2 |  |  |
| 0x8 | m_pAudioEntity | CAEAudioEntity * | 8 |  |  |
| 0x10 | m_pPhysicalEntity | CEntity * | 8 |  |  |
| 0x18 | m_AudioEvent | tAudioEvent | 4 |  |  |
| 0x1c | m_ClientVariable | float | 4 |  |  |
| 0x20 | m_EmittedVolume | float | 4 |  |  |
| 0x24 | m_RollOffFactor | float | 4 |  |  |
| 0x28 | m_RelativeFrequency | float | 4 |  |  |
| 0x2c | m_FrequencyVariance | float | 4 |  |  |
| 0x30 | m_Position | CVector | 12 |  |  |
| 0x3c | m_PositionLastFrame | CVector | 12 |  |  |
| 0x48 | m_FramePositionLastUpdated | UInt32 | 4 |  |  |
| 0x4c | m_TimePositionUpdated | UInt32 | 4 |  |  |
| 0x50 | m_TimeLastPositionUpdated | UInt32 | 4 |  |  |
| 0x54 | m_fDistanceFromCamera | float | 4 |  |  |
| 0x58 | m_fDistanceFromCameraLastFrame | float | 4 |  |  |
| 0x5c | m_Doppler | float | 4 |  |  |
| 0x60 | m_FrameDelay | UInt8 | 1 |  |  |
| 0x62 | m_Environment | UInt16 | 2 |  |  |
| 0x64 | m_bCurrentlyInUse | Bool16 | 2 |  |  |
| 0x66 | m_bAudioHardwareAware | Bool16 | 2 |  |  |
| 0x68 | m_nPlayTime | Int16 | 2 |  |  |
| 0x6a | m_bPhysicallyPlaying | Bool16 | 2 |  |  |
| 0x6c | m_ListenerVolume | float | 4 |  |  |
| 0x70 | m_RelativePlaybackFrequency | float | 4 |  |  |
| 0x74 | m_bRequestedStopped | Bool16 | 2 |  |  |
| 0x78 | m_fHeadroom | float | 4 |  |  |
| 0x7c | m_nLength | Int16 | 2 |  |  |

## References: `CAESound`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x876c78` | — | — | INDIRECTION | Yes |
| `0x8c8e98` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x876c68` | — | — | INDIRECTION | Yes |
| `0x8c8e50` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAESound::CAESound | CAESound | WRITE | Yes |
