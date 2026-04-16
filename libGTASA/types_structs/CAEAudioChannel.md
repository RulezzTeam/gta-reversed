# Struct `CAEAudioChannel`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEAudioChannel.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAEAudioChannel::CAEAudioChannel` |
| **Vtable address** | `0x92f520` |

Related class-like documentation: [`CAEAudioChannel`](CAEAudioChannel.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`OALSource`](OALSource.md) |  |
| `composes` | ← | [`CAEStreamingChannel`](CAEStreamingChannel.md) |  |
| `composes` | ← | [`CAEStaticChannel`](CAEStaticChannel.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `SetOriginalFrequency` | `0x319e10` | No | [`function doc`](../functions/CAEAudioChannel_SetOriginalFrequency_0x319e10.md) |
| `GetCurrentPlaybackPosition` | `0x321860` | No | [`function doc`](../functions/CAEAudioChannel_GetCurrentPlaybackPosition_0x321860.md) |
| `~CAEAudioChannel` | `0x321ff0` | No | [`function doc`](../functions/CAEAudioChannel_dtor_CAEAudioChannel_0x321ff0.md) |
| `IsBufferPlaying` | `0x322530` | No | [`function doc`](../functions/CAEAudioChannel_IsBufferPlaying_0x322530.md) |
| `ConvertFromBytesToMS` | `0x322fb0` | No | [`function doc`](../functions/CAEAudioChannel_ConvertFromBytesToMS_0x322fb0.md) |
| `SetVolume` | `0x3246f0` | No | [`function doc`](../functions/CAEAudioChannel_SetVolume_0x3246f0.md) |
| `SetFrequency` | `0x325cf0` | No | [`function doc`](../functions/CAEAudioChannel_SetFrequency_0x325cf0.md) |
| `UpdateStatus` | `0x3277d0` | No | [`function doc`](../functions/CAEAudioChannel_UpdateStatus_0x3277d0.md) |
| `ConvertFromMsToBytes` | `0x327820` | No | [`function doc`](../functions/CAEAudioChannel_ConvertFromMsToBytes_0x327820.md) |
| `CAEAudioChannel` | `0x327f00` | No | [`function doc`](../functions/CAEAudioChannel_CAEAudioChannel_0x327f00.md) |
| `SetPosition` | `0x329b50` | No | [`function doc`](../functions/CAEAudioChannel_SetPosition_0x329b50.md) |
| `CAEAudioChannel` | `0x56bcb8` | No | [`function doc`](../functions/CAEAudioChannel_CAEAudioChannel_0x56bcb8.md) |
| `~CAEAudioChannel` | `0x56bce8` | Yes | [`function doc`](../functions/CAEAudioChannel_dtor_CAEAudioChannel_0x56bce8.md) |
| `~CAEAudioChannel` | `0x56bdf4` | Yes | [`function doc`](../functions/CAEAudioChannel_dtor_CAEAudioChannel_0x56bdf4.md) |
| `SetVolume` | `0x56bdf8` | No | [`function doc`](../functions/CAEAudioChannel_SetVolume_0x56bdf8.md) |
| `IsBufferPlaying` | `0x56bed0` | No | [`function doc`](../functions/CAEAudioChannel_IsBufferPlaying_0x56bed0.md) |
| `SetPosition` | `0x56bf30` | No | [`function doc`](../functions/CAEAudioChannel_SetPosition_0x56bf30.md) |
| `GetVolume` | `0x56bf78` | No | [`function doc`](../functions/CAEAudioChannel_GetVolume_0x56bf78.md) |
| `GetCurrentPlaybackPosition` | `0x56bf80` | No | [`function doc`](../functions/CAEAudioChannel_GetCurrentPlaybackPosition_0x56bf80.md) |
| `ConvertFromBytesToMS` | `0x56bfc4` | No | [`function doc`](../functions/CAEAudioChannel_ConvertFromBytesToMS_0x56bfc4.md) |
| `ConvertFromMsToBytes` | `0x56bfe8` | No | [`function doc`](../functions/CAEAudioChannel_ConvertFromMsToBytes_0x56bfe8.md) |
| `SetFrequencyScalingFactor` | `0x56bffc` | Yes | [`function doc`](../functions/CAEAudioChannel_SetFrequencyScalingFactor_0x56bffc.md) |
| `SetFrequency` | `0x56c17c` | No | [`function doc`](../functions/CAEAudioChannel_SetFrequency_0x56c17c.md) |
| `SetOriginalFrequency` | `0x56c1e8` | No | [`function doc`](../functions/CAEAudioChannel_SetOriginalFrequency_0x56c1e8.md) |
| `UpdateStatus` | `0x56c200` | No | [`function doc`](../functions/CAEAudioChannel_UpdateStatus_0x56c200.md) |
| `0x0` | `0x0` | Yes | — |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `UpdateParameters` | `0x56c204` | Yes | [`function doc`](../functions/CAEAudioEntity_UpdateParameters_0x56c204.md) |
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

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`OALSource`](OALSource.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `param_type` | [`CAEAudioChannel`](CAEAudioChannel.md) |
| `param_type` | [`UInt16`](../types_typedefs/UInt16.md) |
| `param_type` | [`UInt32`](../types_typedefs/UInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEStaticChannel`](CAEStaticChannel.md) |
| `struct_field` | [`CAEStreamingChannel`](CAEStreamingChannel.md) |
| `param_type` | [`CAEAudioChannel`](CAEAudioChannel.md) |
| `param_type` | [`ConvertFromBytesToMS`](../types_funcdefs/ConvertFromBytesToMS.md) |
| `param_type` | [`ConvertFromMsToBytes`](../types_funcdefs/ConvertFromMsToBytes.md) |
| `param_type` | [`GetCurrentPlaybackPosition`](../types_funcdefs/GetCurrentPlaybackPosition.md) |
| `param_type` | [`GetVolume`](../types_funcdefs/GetVolume.md) |
| `param_type` | [`IsBufferPlaying`](../types_funcdefs/IsBufferPlaying.md) |
| `param_type` | [`SetFrequency`](../types_funcdefs/SetFrequency.md) |
| `param_type` | [`SetFrequencyScalingFactor`](../types_funcdefs/SetFrequencyScalingFactor.md) |
| `param_type` | [`SetOriginalFrequency`](../types_funcdefs/SetOriginalFrequency.md) |
| `param_type` | [`SetPosition`](../types_funcdefs/SetPosition.md) |
| `param_type` | [`SetVolume`](../types_funcdefs/SetVolume.md) |
| `param_type` | [`UpdateStatus`](../types_funcdefs/UpdateStatus.md) |
| `param_type` | [`~CAEAudioChannel`](../types_funcdefs/dtor_CAEAudioChannel.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$CAEAudioChannel | _func_int * * | 8 |  |  |
| 0x8 | oalSource | OALSource * | 8 |  |  |
| 0x10 | m_dwTotalBufferBytes | UInt32 | 4 |  |  |
| 0x14 | m_dwFlags | UInt32 | 4 |  |  |
| 0x18 | m_dwBufSize | UInt32 | 4 |  |  |
| 0x1c | m_dwStopTime | UInt32 | 4 |  |  |
| 0x20 | m_fVol | float | 4 |  |  |
| 0x24 | m_bPaused | Bool8 | 1 |  |  |
| 0x26 | m_channelID | UInt16 | 2 |  |  |
| 0x28 | m_frequency | UInt32 | 4 |  |  |
| 0x2c | m_originalFrequency | UInt32 | 4 |  |  |
| 0x30 | m_bLooping | Bool8 | 1 |  |  |
| 0x31 | m_bShouldStop | Bool8 | 1 |  |  |
| 0x32 | m_bShouldPlay | Bool8 | 1 |  |  |

## References: `CAEAudioChannel`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x945030` | — | — | DATA | Yes |
| `0x327f0c` | CAEAudioChannel::CAEAudioChannel | CAEAudioChannel | COMPUTED_CALL | Yes |
| `0x876238` | — | — | INDIRECTION | Yes |
| `0x8c6628` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x9504e8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAEAudioChannel::CAEAudioChannel | CAEAudioChannel | DATA | Yes |
