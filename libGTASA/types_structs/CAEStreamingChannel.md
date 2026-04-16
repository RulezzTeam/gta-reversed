# Struct `CAEStreamingChannel`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEStreamingChannel.h` |
| **Size** | 147600 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAEStreamingChannel::CAEStreamingChannel` |
| **Vtable address** | `0x92f770` |

Related class-like documentation: [`CAEStreamingChannel`](CAEStreamingChannel.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAEAudioChannel`](CAEAudioChannel.md) |  |
| `composes` | → | [`CAEStreamingDecoder`](CAEStreamingDecoder.md) |  |
| `composes` | ← | [`CAEStreamThread`](CAEStreamThread.md) |  |
| `composes` | ← | [`CAEAudioHardware`](CAEAudioHardware.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `UpdatePlayTime` | `0x31b0d0` | No | [`function doc`](../functions/CAEStreamingChannel_UpdatePlayTime_0x31b0d0.md) |
| `SetNextStream` | `0x31de70` | No | [`function doc`](../functions/CAEStreamingChannel_SetNextStream_0x31de70.md) |
| `SetBassEQ` | `0x31feb0` | No | [`function doc`](../functions/CAEStreamingChannel_SetBassEQ_0x31feb0.md) |
| `CAEStreamingChannel` | `0x3210b0` | No | [`function doc`](../functions/CAEStreamingChannel_CAEStreamingChannel_0x3210b0.md) |
| `PrepareStream` | `0x32b350` | No | [`function doc`](../functions/CAEStreamingChannel_PrepareStream_0x32b350.md) |
| `GetPlayingTrackID` | `0x32d230` | No | [`function doc`](../functions/CAEStreamingChannel_GetPlayingTrackID_0x32d230.md) |
| `GetActiveTrackID` | `0x32de70` | No | [`function doc`](../functions/CAEStreamingChannel_GetActiveTrackID_0x32de70.md) |
| `Initialise` | `0x32e630` | No | [`function doc`](../functions/CAEStreamingChannel_Initialise_0x32e630.md) |
| `SetReady` | `0x32f9b0` | No | [`function doc`](../functions/CAEStreamingChannel_SetReady_0x32f9b0.md) |
| `CAEStreamingChannel` | `0x5857ac` | No | [`function doc`](../functions/CAEStreamingChannel_CAEStreamingChannel_0x5857ac.md) |
| `~CAEStreamingChannel` | `0x585838` | Yes | [`function doc`](../functions/CAEStreamingChannel_dtor_CAEStreamingChannel_0x585838.md) |
| `~CAEStreamingChannel` | `0x585934` | Yes | [`function doc`](../functions/CAEStreamingChannel_dtor_CAEStreamingChannel_0x585934.md) |
| `GetLength` | `0x585958` | Yes | [`function doc`](../functions/CAEStreamingChannel_GetLength_0x585958.md) |
| `UpdatePlayTime` | `0x58597c` | No | [`function doc`](../functions/CAEStreamingChannel_UpdatePlayTime_0x58597c.md) |
| `GetPlayTime` | `0x585a1c` | Yes | [`function doc`](../functions/CAEStreamingChannel_GetPlayTime_0x585a1c.md) |
| `GetActiveTrackID` | `0x585aac` | No | [`function doc`](../functions/CAEStreamingChannel_GetActiveTrackID_0x585aac.md) |
| `GetPlayingTrackID` | `0x585ad0` | No | [`function doc`](../functions/CAEStreamingChannel_GetPlayingTrackID_0x585ad0.md) |
| `Stop` | `0x585b18` | No | [`function doc`](../functions/CAEStreamingChannel_Stop_0x585b18.md) |
| `Initialise` | `0x585bbc` | No | [`function doc`](../functions/CAEStreamingChannel_Initialise_0x585bbc.md) |
| `InitialiseSilence` | `0x585c0c` | No | [`function doc`](../functions/CAEStreamingChannel_InitialiseSilence_0x585c0c.md) |
| `PrepareStream` | `0x585c10` | No | [`function doc`](../functions/CAEStreamingChannel_PrepareStream_0x585c10.md) |
| `FillBuffer` | `0x585e58` | No | [`function doc`](../functions/CAEStreamingChannel_FillBuffer_0x585e58.md) |
| `Play` | `0x586104` | Yes | [`function doc`](../functions/CAEStreamingChannel_Play_0x586104.md) |
| `SetNextStream` | `0x5861f8` | No | [`function doc`](../functions/CAEStreamingChannel_SetNextStream_0x5861f8.md) |
| `Service` | `0x586240` | Yes | [`function doc`](../functions/CAEStreamingChannel_Service_0x586240.md) |
| `SetBassEQ` | `0x5866b0` | No | [`function doc`](../functions/CAEStreamingChannel_SetBassEQ_0x5866b0.md) |
| `SetReady` | `0x5866b4` | No | [`function doc`](../functions/CAEStreamingChannel_SetReady_0x5866b4.md) |
| `IsSoundPlaying` | `0x58675c` | Yes | [`function doc`](../functions/CAEStreamingChannel_IsSoundPlaying_0x58675c.md) |
| `SetFrequencyScalingFactor` | `0x586798` | Yes | [`function doc`](../functions/CAEStreamingChannel_SetFrequencyScalingFactor_0x586798.md) |
| `Pause` | `0x5868b8` | No | [`function doc`](../functions/CAEStreamingChannel_Pause_0x5868b8.md) |
| `SynchPlayback` | `0x586954` | Yes | [`function doc`](../functions/CAEStreamingChannel_SynchPlayback_0x586954.md) |
| `Stop` | `0x586958` | Yes | [`function doc`](../functions/CAEStreamingChannel_Stop_0x586958.md) |
| `0x0` | `0x0` | Yes | — |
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
| `~CCamera` | `0x5b4b78` | Yes | [`function doc`](../functions/CCamera_dtor_CCamera_0x5b4b78.md) |
| `~CCamera` | `0x5b4bdc` | Yes | [`function doc`](../functions/CCamera_dtor_CCamera_0x5b4bdc.md) |
| `0x9854ac` | `0x9854ac` | Yes | — |
| `0x9854c0` | `0x9854c0` | Yes | — |
| `0x9854d4` | `0x9854d4` | Yes | — |
| `0x985470` | `0x985470` | Yes | — |
| `0x985484` | `0x985484` | Yes | — |
| `0x985498` | `0x985498` | Yes | — |
| `0x83d2fc` | `0x83d2fc` | Yes | — |
| `0x83d30a` | `0x83d30a` | Yes | — |
| `0x83a010` | `0x83a010` | Yes | — |
| `0x83a025` | `0x83a025` | Yes | — |
| `0x83a070` | `0x83a070` | Yes | — |
| `0x83a083` | `0x83a083` | Yes | — |
| `0x83d31a` | `0x83d31a` | Yes | — |
| `0x83d32b` | `0x83d32b` | Yes | — |
| `0x83d338` | `0x83d338` | Yes | — |
| `0x83d34e` | `0x83d34e` | Yes | — |
| `0x83d366` | `0x83d366` | Yes | — |
| `0x83d373` | `0x83d373` | Yes | — |
| `0x83d37f` | `0x83d37f` | Yes | — |
| `0x83d38b` | `0x83d38b` | Yes | — |
| `0x83d399` | `0x83d399` | Yes | — |
| `0x83d3ad` | `0x83d3ad` | Yes | — |
| `0x83d3c0` | `0x83d3c0` | Yes | — |
| `0x83d3d3` | `0x83d3d3` | Yes | — |
| `0x83d3e4` | `0x83d3e4` | Yes | — |
| `0x83d3f6` | `0x83d3f6` | Yes | — |
| `0x83d40a` | `0x83d40a` | Yes | — |
| `0x83d41b` | `0x83d41b` | Yes | — |
| `0x83d42c` | `0x83d42c` | Yes | — |
| `0x83d43c` | `0x83d43c` | Yes | — |
| `0x83d452` | `0x83d452` | Yes | — |
| `0x83d46a` | `0x83d46a` | Yes | — |
| `0x83d483` | `0x83d483` | Yes | — |
| `0x83d49b` | `0x83d49b` | Yes | — |
| `0x83d4b0` | `0x83d4b0` | Yes | — |
| `0x83d4c6` | `0x83d4c6` | Yes | — |
| `0x83d4e5` | `0x83d4e5` | Yes | — |
| `0x83d505` | `0x83d505` | Yes | — |
| `0x83d51b` | `0x83d51b` | Yes | — |
| `0x83d532` | `0x83d532` | Yes | — |
| `0x83d547` | `0x83d547` | Yes | — |
| `0x83d560` | `0x83d560` | Yes | — |
| `0x83d575` | `0x83d575` | Yes | — |
| `0x83d58c` | `0x83d58c` | Yes | — |
| `0x83d59b` | `0x83d59b` | Yes | — |
| `0x83d5ab` | `0x83d5ab` | Yes | — |
| `0x83d5bb` | `0x83d5bb` | Yes | — |
| `0x83d5cd` | `0x83d5cd` | Yes | — |
| `0x83d5e9` | `0x83d5e9` | Yes | — |
| `0x83d607` | `0x83d607` | Yes | — |
| `0x83d617` | `0x83d617` | Yes | — |
| `0x83d6d1` | `0x83d6d1` | Yes | — |
| `0x83d6e5` | `0x83d6e5` | Yes | — |
| `0x83d6f9` | `0x83d6f9` | Yes | — |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CAEAudioChannel`](CAEAudioChannel.md) |
| `struct_field` | [`CAEStreamingDecoder`](CAEStreamingDecoder.md) |
| `struct_field` | [`uint64`](../types_typedefs/uint64.md) |
| `param_type` | [`CAEStreamingChannel`](CAEStreamingChannel.md) |
| `param_type` | [`UInt16`](../types_typedefs/UInt16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEAudioHardware`](CAEAudioHardware.md) |
| `struct_field` | [`CAEStreamThread`](CAEStreamThread.md) |
| `param_type` | [`CAEStreamingChannel`](CAEStreamingChannel.md) |
| `param_type` | [`FillBuffer`](../types_funcdefs/FillBuffer.md) |
| `param_type` | [`GetActiveTrackID`](../types_funcdefs/GetActiveTrackID.md) |
| `param_type` | [`GetLength`](../types_funcdefs/GetLength.md) |
| `param_type` | [`GetPlayingTrackID`](../types_funcdefs/GetPlayingTrackID.md) |
| `param_type` | [`GetPlayTime`](../types_funcdefs/GetPlayTime.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`InitialiseSilence`](../types_funcdefs/InitialiseSilence.md) |
| `param_type` | [`IsSoundPlaying`](../types_funcdefs/IsSoundPlaying.md) |
| `param_type` | [`Pause`](../types_funcdefs/Pause.md) |
| `param_type` | [`Play`](../types_funcdefs/Play.md) |
| `param_type` | [`PrepareStream`](../types_funcdefs/PrepareStream.md) |
| `param_type` | [`Service`](../types_funcdefs/Service.md) |
| `param_type` | [`SetBassEQ`](../types_funcdefs/SetBassEQ.md) |
| `param_type` | [`SetFrequencyScalingFactor`](../types_funcdefs/SetFrequencyScalingFactor.md) |
| `param_type` | [`SetNextStream`](../types_funcdefs/SetNextStream.md) |
| `param_type` | [`SetReady`](../types_funcdefs/SetReady.md) |
| `param_type` | [`Stop`](../types_funcdefs/Stop.md) |
| `param_type` | [`Stop.conflict`](../types_funcdefs/Stop.conflict.md) |
| `param_type` | [`SynchPlayback`](../types_funcdefs/SynchPlayback.md) |
| `param_type` | [`UpdatePlayTime`](../types_funcdefs/UpdatePlayTime.md) |
| `param_type` | [`~CAEStreamingChannel`](../types_funcdefs/dtor_CAEStreamingChannel.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CAEAudioChannel | CAEAudioChannel | 1 |  |  |
| 0x1 | [padding] | byte[50] | 50 |  | merged 50 filler slot(s) |
| 0x33 | m_bInitialised | bool | 1 |  |  |
| 0x34 | m_bLoopTrack | bool | 1 |  |  |
| 0x35 | m_bNeedSwitch | bool | 1 |  |  |
| 0x36 | m_bSilenced | bool | 1 |  |  |
| 0x37 | m_bNeedToFinish | bool | 1 |  |  |
| 0x38 | m_bEQEnabled | bool | 1 |  |  |
| 0x39 | m_lastSlot | char | 1 |  |  |
| 0x3a | m_lastWrittenSlot | char | 1 |  |  |
| 0x3b | numBuffered | char | 1 |  |  |
| 0x3c | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x40 | m_pReadBuffer | void * | 8 |  |  |
| 0x48 | m_ReadBuffer | char[147456] | 147456 |  |  |
| 0x24048 | m_pCurrentStream | CAEStreamingDecoder * | 8 |  |  |
| 0x24050 | m_pNextStream | CAEStreamingDecoder * | 8 |  |  |
| 0x24058 | m_trackStatus | int | 4 |  |  |
| 0x2405c | [padding] | byte[4] | 4 |  | merged 4 filler slot(s) |
| 0x24060 | m_lStreamTime | long | 8 |  |  |
| 0x24068 | m_lPlayTime | long | 8 |  |  |
| 0x24070 | m_lLastTimer | long | 8 |  |  |
| 0x24078 | m_lStoppingFrameCount | long | 8 |  |  |
| 0x24080 | m_timeLastUpdate | uint64 | 8 |  |  |
| 0x24088 | m_isSmallStream | bool | 1 |  |  |
| 0x24089 | [padding] | byte[3] | 3 |  | merged 3 filler slot(s) |
| 0x2408c | m_fEQScaleFactor | float | 4 |  |  |

## References: `CAEStreamingChannel`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x941908` | — | — | DATA | Yes |
| `0x3210bc` | CAEStreamingChannel::CAEStreamingChannel | CAEStreamingChannel | COMPUTED_CALL | Yes |
| `0x876e48` | — | — | INDIRECTION | Yes |
| `0x8c95b0` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c6f0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamingChannel::CAEStreamingChannel | CAEStreamingChannel | WRITE | Yes |
