# Struct `CAEAudioEntity`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEAudioEntity.h` |
| **Size** | 144 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAEAudioEntity::CAEAudioEntity` |
| **Vtable address** | `0x92f580` |

Related class-like documentation: [`CAEAudioEntity`](CAEAudioEntity.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CAESound`](CAESound.md) |  |
| `composes` | ← | [`CAEVehicleAudioEntity`](CAEVehicleAudioEntity.md) |  |
| `composes` | ← | [`CAEPoliceScannerAudioEntity`](CAEPoliceScannerAudioEntity.md) |  |
| `composes` | ← | [`CAEWeaponAudioEntity`](CAEWeaponAudioEntity.md) |  |
| `composes` | ← | [`CAECollisionAudioEntity`](CAECollisionAudioEntity.md) |  |
| `composes` | ← | [`CAETwinLoopSoundEntity`](CAETwinLoopSoundEntity.md) |  |
| `composes` | ← | [`CAEPedAudioEntity`](CAEPedAudioEntity.md) |  |
| `composes` | ← | [`CAEFrontendAudioEntity`](CAEFrontendAudioEntity.md) |  |
| `composes` | ← | [`CAEExplosionAudioEntity`](CAEExplosionAudioEntity.md) |  |
| `composes` | ← | [`CAEFireAudioEntity`](CAEFireAudioEntity.md) |  |
| `composes` | ← | [`CAEDoorAudioEntity`](CAEDoorAudioEntity.md) |  |
| `composes` | ← | [`CAEScriptAudioEntity`](CAEScriptAudioEntity.md) |  |
| `composes` | ← | [`CAESound`](CAESound.md) |  |
| `composes` | ← | [`CAEWeatherAudioEntity`](CAEWeatherAudioEntity.md) |  |
| `composes` | ← | [`CAEWaterCannonAudioEntity`](CAEWaterCannonAudioEntity.md) |  |
| `composes` | ← | [`CAEPedSpeechAudioEntity`](CAEPedSpeechAudioEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `UpdateParameters` | `0x56c204` | Yes | [`function doc`](../functions/CAEAudioEntity_UpdateParameters_0x56c204.md) |
| `~CAEAudioEntity` | `0x7f2fa4` | No | [`function doc`](../functions/CAEAudioEntity_dtor_CAEAudioEntity_0x7f2fa4.md) |
| `0x0` | `0x0` | Yes | — |
| `UpdateParameters` | `0x56fad8` | Yes | [`function doc`](../functions/CAECollisionAudioEntity_UpdateParameters_0x56fad8.md) |
| `UpdateParameters` | `0x570704` | Yes | [`function doc`](../functions/CAEDoorAudioEntity_UpdateParameters_0x570704.md) |
| `UpdateParameters` | `0x570b40` | Yes | [`function doc`](../functions/CAEExplosionAudioEntity_UpdateParameters_0x570b40.md) |
| `UpdateParameters` | `0x570ecc` | Yes | [`function doc`](../functions/CAEFireAudioEntity_UpdateParameters_0x570ecc.md) |
| `UpdateParameters` | `0x5724a0` | Yes | [`function doc`](../functions/CAEFrontendAudioEntity_UpdateParameters_0x5724a0.md) |
| `UpdateParameters` | `0x5728a4` | Yes | [`function doc`](../functions/CAEGlobalWeaponAudioEntity_UpdateParameters_0x5728a4.md) |
| `UpdateParameters` | `0x574d0c` | Yes | [`function doc`](../functions/CAEPedAudioEntity_UpdateParameters_0x574d0c.md) |
| `UpdateParameters` | `0x576f88` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_UpdateParameters_0x576f88.md) |
| `AddScriptSayEvent` | `0x576af8` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_AddScriptSayEvent_0x576af8.md) |
| `Terminate` | `0x5788bc` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_Terminate_0x5788bc.md) |
| `PlayLoadedSound` | `0x578e2c` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_PlayLoadedSound_0x578e2c.md) |
| `GetAllocatedVoice` | `0x577890` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_GetAllocatedVoice_0x577890.md) |
| `WillPedChatAboutTopic` | `0x578b7c` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_WillPedChatAboutTopic_0x578b7c.md) |
| `GetPedType` | `0x578bf0` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_GetPedType_0x578bf0.md) |
| `IsPedFemaleForAudio` | `0x578c08` | Yes | [`function doc`](../functions/CAEPedSpeechAudioEntity_IsPedFemaleForAudio_0x578c08.md) |
| `UpdateParameters` | `0x5793c4` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_UpdateParameters_0x5793c4.md) |
| `AddScriptSayEvent` | `0x579894` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_AddScriptSayEvent_0x579894.md) |
| `Terminate` | `0x579504` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_Terminate_0x579504.md) |
| `PlayLoadedSound` | `0x57967c` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_PlayLoadedSound_0x57967c.md) |
| `GetAllocatedVoice` | `0x579898` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_GetAllocatedVoice_0x579898.md) |
| `WillPedChatAboutTopic` | `0x5798a0` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_WillPedChatAboutTopic_0x5798a0.md) |
| `GetPedType` | `0x5798a8` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_GetPedType_0x5798a8.md) |
| `IsPedFemaleForAudio` | `0x5798b0` | Yes | [`function doc`](../functions/CAEPedlessSpeechAudioEntity_IsPedFemaleForAudio_0x5798b0.md) |
| `UpdateParameters` | `0x57a490` | Yes | [`function doc`](../functions/CAEPoliceScannerAudioEntity_UpdateParameters_0x57a490.md) |
| `UpdateParameters` | `0x580c14` | Yes | [`function doc`](../functions/CAEScriptAudioEntity_UpdateParameters_0x580c14.md) |
| `~CAEStaticChannel` | `0x584f6c` | Yes | [`function doc`](../functions/CAEStaticChannel_dtor_CAEStaticChannel_0x584f6c.md) |
| `~CAEStaticChannel` | `0x584fc0` | Yes | [`function doc`](../functions/CAEStaticChannel_dtor_CAEStaticChannel_0x584fc0.md) |
| `Service` | `0x585558` | Yes | [`function doc`](../functions/CAEStaticChannel_Service_0x585558.md) |
| `IsSoundPlaying` | `0x5855ec` | Yes | [`function doc`](../functions/CAEStaticChannel_IsSoundPlaying_0x5855ec.md) |
| `GetPlayTime` | `0x585664` | Yes | [`function doc`](../functions/CAEStaticChannel_GetPlayTime_0x585664.md) |
| `GetLength` | `0x5856b4` | Yes | [`function doc`](../functions/CAEStaticChannel_GetLength_0x5856b4.md) |
| `Play` | `0x58501c` | Yes | [`function doc`](../functions/CAEStaticChannel_Play_0x58501c.md) |
| `SynchPlayback` | `0x585494` | Yes | [`function doc`](../functions/CAEStaticChannel_SynchPlayback_0x585494.md) |
| `Stop` | `0x5856d0` | Yes | [`function doc`](../functions/CAEStaticChannel_Stop_0x5856d0.md) |
| `SetFrequencyScalingFactor` | `0x56bffc` | Yes | [`function doc`](../functions/CAEAudioChannel_SetFrequencyScalingFactor_0x56bffc.md) |
| `~CAEStreamingChannel` | `0x585838` | Yes | [`function doc`](../functions/CAEStreamingChannel_dtor_CAEStreamingChannel_0x585838.md) |
| `~CAEStreamingChannel` | `0x585934` | Yes | [`function doc`](../functions/CAEStreamingChannel_dtor_CAEStreamingChannel_0x585934.md) |
| `Service` | `0x586240` | Yes | [`function doc`](../functions/CAEStreamingChannel_Service_0x586240.md) |
| `IsSoundPlaying` | `0x58675c` | Yes | [`function doc`](../functions/CAEStreamingChannel_IsSoundPlaying_0x58675c.md) |
| `GetPlayTime` | `0x585a1c` | Yes | [`function doc`](../functions/CAEStreamingChannel_GetPlayTime_0x585a1c.md) |
| `GetLength` | `0x585958` | Yes | [`function doc`](../functions/CAEStreamingChannel_GetLength_0x585958.md) |
| `Play` | `0x586104` | Yes | [`function doc`](../functions/CAEStreamingChannel_Play_0x586104.md) |
| `SynchPlayback` | `0x586954` | Yes | [`function doc`](../functions/CAEStreamingChannel_SynchPlayback_0x586954.md) |
| `Stop` | `0x586958` | Yes | [`function doc`](../functions/CAEStreamingChannel_Stop_0x586958.md) |
| `SetFrequencyScalingFactor` | `0x586798` | Yes | [`function doc`](../functions/CAEStreamingChannel_SetFrequencyScalingFactor_0x586798.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `~CAEStreamingDecoder` | `0x586a08` | Yes | [`function doc`](../functions/CAEStreamingDecoder_dtor_CAEStreamingDecoder_0x586a08.md) |
| `~CAEStreamingDecoder` | `0x586a50` | Yes | [`function doc`](../functions/CAEStreamingDecoder_dtor_CAEStreamingDecoder_0x586a50.md) |
| `GetHeader` | `0x4395d0` | Yes | [`function doc`](../functions/CAEStreamingDecoder_GetHeader_0x4395d0.md) |
| `UpdateParameters` | `0x587270` | Yes | [`function doc`](../functions/CAETwinLoopSoundEntity_UpdateParameters_0x587270.md) |
| `UpdateParameters` | `0x58887c` | Yes | [`function doc`](../functions/CAEVehicleAudioEntity_UpdateParameters_0x58887c.md) |
| `UpdateParameters` | `0x596f60` | Yes | [`function doc`](../functions/CAEWaterCannonAudioEntity_UpdateParameters_0x596f60.md) |
| `Initialise` | `0x5973a4` | Yes | [`function doc`](../functions/CAEWaveDecoder_Initialise_0x5973a4.md) |
| `FillBuffer` | `0x59739c` | Yes | [`function doc`](../functions/CAEWaveDecoder_FillBuffer_0x59739c.md) |
| `GetStreamLengthMs` | `0x597438` | Yes | [`function doc`](../functions/CAEWaveDecoder_GetStreamLengthMs_0x597438.md) |
| `GetStreamPlayTimeMs` | `0x597474` | Yes | [`function doc`](../functions/CAEWaveDecoder_GetStreamPlayTimeMs_0x597474.md) |
| `SetCursor` | `0x5974d0` | Yes | [`function doc`](../functions/CAEWaveDecoder_SetCursor_0x5974d0.md) |
| `GetSampleRate` | `0x597420` | Yes | [`function doc`](../functions/CAEWaveDecoder_GetSampleRate_0x597420.md) |
| `~CAEWaveDecoder` | `0x597374` | Yes | [`function doc`](../functions/CAEWaveDecoder_dtor_CAEWaveDecoder_0x597374.md) |
| `~CAEWaveDecoder` | `0x597378` | Yes | [`function doc`](../functions/CAEWaveDecoder_dtor_CAEWaveDecoder_0x597378.md) |
| `GetStreamID` | `0x597528` | Yes | [`function doc`](../functions/CAEWaveDecoder_GetStreamID_0x597528.md) |
| `UpdateParameters` | `0x597534` | Yes | [`function doc`](../functions/CAEWeaponAudioEntity_UpdateParameters_0x597534.md) |
| `UpdateParameters` | `0x599c20` | Yes | [`function doc`](../functions/CAEWeatherAudioEntity_UpdateParameters_0x599c20.md) |
| `~CBugstarInterface` | `0x59db90` | Yes | [`function doc`](../functions/CBugstarInterface_dtor_CBugstarInterface_0x59db90.md) |
| `~CBugstarInterface` | `0x59db94` | Yes | [`function doc`](../functions/CBugstarInterface_dtor_CBugstarInterface_0x59db94.md) |
| `Init` | `0x59e424` | Yes | [`function doc`](../functions/CBugstarInterface_Init_0x59e424.md) |
| `Term` | `0x59e428` | Yes | [`function doc`](../functions/CBugstarInterface_Term_0x59e428.md) |
| `ParseParameterLine` | `0x59e4f0` | Yes | [`function doc`](../functions/CBugstarInterface_ParseParameterLine_0x59e4f0.md) |
| `~CBugstarPC` | `0x59e8dc` | Yes | [`function doc`](../functions/CBugstarPC_dtor_CBugstarPC_0x59e8dc.md) |
| `Init` | `0x59e744` | Yes | [`function doc`](../functions/CBugstarPC_Init_0x59e744.md) |
| `ReadConfigData` | `0x59e758` | Yes | [`function doc`](../functions/CBugstarPC_ReadConfigData_0x59e758.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CAESound`](CAESound.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAECollisionAudioEntity`](CAECollisionAudioEntity.md) |
| `struct_field` | [`CAEDoorAudioEntity`](CAEDoorAudioEntity.md) |
| `struct_field` | [`CAEExplosionAudioEntity`](CAEExplosionAudioEntity.md) |
| `struct_field` | [`CAEFireAudioEntity`](CAEFireAudioEntity.md) |
| `struct_field` | [`CAEFrontendAudioEntity`](CAEFrontendAudioEntity.md) |
| `struct_field` | [`CAEPedAudioEntity`](CAEPedAudioEntity.md) |
| `struct_field` | [`CAEPedSpeechAudioEntity`](CAEPedSpeechAudioEntity.md) |
| `struct_field` | [`CAEPoliceScannerAudioEntity`](CAEPoliceScannerAudioEntity.md) |
| `struct_field` | [`CAEScriptAudioEntity`](CAEScriptAudioEntity.md) |
| `struct_field` | [`CAESound`](CAESound.md) |
| `struct_field` | [`CAETwinLoopSoundEntity`](CAETwinLoopSoundEntity.md) |
| `struct_field` | [`CAEVehicleAudioEntity`](CAEVehicleAudioEntity.md) |
| `struct_field` | [`CAEWaterCannonAudioEntity`](CAEWaterCannonAudioEntity.md) |
| `struct_field` | [`CAEWeaponAudioEntity`](CAEWeaponAudioEntity.md) |
| `struct_field` | [`CAEWeatherAudioEntity`](CAEWeatherAudioEntity.md) |
| `param_type` | [`AreSoundsOfThisEventPlayingForThisEntity`](../types_funcdefs/AreSoundsOfThisEventPlayingForThisEntity.md) |
| `param_type` | [`AreSoundsOfThisEventPlayingForThisEntityAndPhysical`](../types_funcdefs/AreSoundsOfThisEventPlayingForThisEntityAndPhysical.md) |
| `param_type` | [`CAESound`](CAESound.md) |
| `param_type` | [`CAETwinLoopSoundEntity`](CAETwinLoopSoundEntity.md) |
| `param_type` | [`CancelSoundsOfThisEventPlayingForThisEntity`](../types_funcdefs/CancelSoundsOfThisEventPlayingForThisEntity.md) |
| `param_type` | [`CancelSoundsOfThisEventPlayingForThisEntityAndPhysical`](../types_funcdefs/CancelSoundsOfThisEventPlayingForThisEntityAndPhysical.md) |
| `param_type` | [`CancelSoundsOwnedByAudioEntity`](../types_funcdefs/CancelSoundsOwnedByAudioEntity.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`UpdateParameters`](../types_funcdefs/UpdateParameters.md) |
| `param_type` | [`~CAEAudioEntity`](../types_funcdefs/dtor_CAEAudioEntity.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$CAEAudioEntity | _func_int * * | 8 |  |  |
| 0x8 | m_pGameEntity | CEntity * | 8 |  |  |
| 0x10 | ScratchSound | CAESound | 128 |  |  |

## References: `CAEAudioEntity`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fcf8` | — | — | DATA | Yes |
