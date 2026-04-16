# Struct `CAEStreamThread`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEStreamThread.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAEStreamThread::CAEStreamThread` |

Related class-like documentation: [`CAEStreamThread`](CAEStreamThread.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CAEStreamingChannel`](CAEStreamingChannel.md) |  |
| `composes` | → | [`CAEMP3TrackLoader`](CAEMP3TrackLoader.md) |  |
| `composes` | ← | [`CAEAudioHardware`](CAEAudioHardware.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Initialise` | `0x319690` | No | [`function doc`](../functions/CAEStreamThread_Initialise_0x319690.md) |
| `StopTrack` | `0x319f80` | No | [`function doc`](../functions/CAEStreamThread_StopTrack_0x319f80.md) |
| `WaitForExit` | `0x31a700` | No | [`function doc`](../functions/CAEStreamThread_WaitForExit_0x31a700.md) |
| `~CAEStreamThread` | `0x31cae0` | No | [`function doc`](../functions/CAEStreamThread_dtor_CAEStreamThread_0x31cae0.md) |
| `PlayTrack` | `0x321c20` | No | [`function doc`](../functions/CAEStreamThread_PlayTrack_0x321c20.md) |
| `GetActiveTrackID` | `0x3262b0` | No | [`function doc`](../functions/CAEStreamThread_GetActiveTrackID_0x3262b0.md) |
| `Check` | `0x326530` | No | [`function doc`](../functions/CAEStreamThread_Check_0x326530.md) |
| `Start` | `0x327e20` | No | [`function doc`](../functions/CAEStreamThread_Start_0x327e20.md) |
| `GetPlayingTrackID` | `0x328070` | No | [`function doc`](../functions/CAEStreamThread_GetPlayingTrackID_0x328070.md) |
| `GetTrackPlayTime` | `0x328250` | No | [`function doc`](../functions/CAEStreamThread_GetTrackPlayTime_0x328250.md) |
| `CAEStreamThread` | `0x32e4c0` | No | [`function doc`](../functions/CAEStreamThread_CAEStreamThread_0x32e4c0.md) |
| `GetTrackLengthMs` | `0x32ebc0` | No | [`function doc`](../functions/CAEStreamThread_GetTrackLengthMs_0x32ebc0.md) |
| `Stop` | `0x32f030` | No | [`function doc`](../functions/CAEStreamThread_Stop_0x32f030.md) |
| `CAEStreamThread` | `0x586a54` | No | [`function doc`](../functions/CAEStreamThread_CAEStreamThread_0x586a54.md) |
| `~CAEStreamThread` | `0x586a58` | No | [`function doc`](../functions/CAEStreamThread_dtor_CAEStreamThread_0x586a58.md) |
| `Initialise` | `0x586a98` | No | [`function doc`](../functions/CAEStreamThread_Initialise_0x586a98.md) |
| `MainLoop` | `0x586b9c` | No | [`function doc`](../functions/CAEStreamThread_MainLoop_0x586b9c.md) |
| `Start` | `0x586c38` | No | [`function doc`](../functions/CAEStreamThread_Start_0x586c38.md) |
| `Stop` | `0x586c4c` | No | [`function doc`](../functions/CAEStreamThread_Stop_0x586c4c.md) |
| `Pause` | `0x586c9c` | No | [`function doc`](../functions/CAEStreamThread_Pause_0x586c9c.md) |
| `Resume` | `0x586ca4` | No | [`function doc`](../functions/CAEStreamThread_Resume_0x586ca4.md) |
| `WaitForExit` | `0x586cac` | No | [`function doc`](../functions/CAEStreamThread_WaitForExit_0x586cac.md) |
| `Check` | `0x586cbc` | No | [`function doc`](../functions/CAEStreamThread_Check_0x586cbc.md) |
| `Service` | `0x586cfc` | No | [`function doc`](../functions/CAEStreamThread_Service_0x586cfc.md) |
| `PlayTrack` | `0x586fe0` | No | [`function doc`](../functions/CAEStreamThread_PlayTrack_0x586fe0.md) |
| `IsUserTrack` | `0x5870a8` | No | [`function doc`](../functions/CAEStreamThread_IsUserTrack_0x5870a8.md) |
| `GetTrackPlayTime` | `0x5870b0` | No | [`function doc`](../functions/CAEStreamThread_GetTrackPlayTime_0x5870b0.md) |
| `GetTrackLengthMs` | `0x5870d4` | No | [`function doc`](../functions/CAEStreamThread_GetTrackLengthMs_0x5870d4.md) |
| `GetActiveTrackID` | `0x5870dc` | No | [`function doc`](../functions/CAEStreamThread_GetActiveTrackID_0x5870dc.md) |
| `GetPlayingTrackID` | `0x5870e4` | No | [`function doc`](../functions/CAEStreamThread_GetPlayingTrackID_0x5870e4.md) |
| `StopTrack` | `0x5870ec` | No | [`function doc`](../functions/CAEStreamThread_StopTrack_0x5870ec.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSThreadHandle`](../types_typedefs/OSThreadHandle.md) |
| `struct_field` | [`OSMutex`](../types_typedefs/OSMutex.md) |
| `struct_field` | [`OSSemaphore`](../types_typedefs/OSSemaphore.md) |
| `struct_field` | [`CAEStreamingChannel`](CAEStreamingChannel.md) |
| `struct_field` | [`CAEMP3TrackLoader`](CAEMP3TrackLoader.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `param_type` | [`CAEStreamThread`](CAEStreamThread.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEAudioHardware`](CAEAudioHardware.md) |
| `param_type` | [`CAEStreamThread`](CAEStreamThread.md) |
| `param_type` | [`Check`](../types_funcdefs/Check.md) |
| `param_type` | [`GetActiveTrackID`](../types_funcdefs/GetActiveTrackID.md) |
| `param_type` | [`GetPlayingTrackID`](../types_funcdefs/GetPlayingTrackID.md) |
| `param_type` | [`GetTrackLengthMs`](../types_funcdefs/GetTrackLengthMs.md) |
| `param_type` | [`GetTrackPlayTime`](../types_funcdefs/GetTrackPlayTime.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`IsUserTrack`](../types_funcdefs/IsUserTrack.md) |
| `param_type` | [`Pause`](../types_funcdefs/Pause.md) |
| `param_type` | [`PlayTrack`](../types_funcdefs/PlayTrack.md) |
| `param_type` | [`Resume`](../types_funcdefs/Resume.md) |
| `param_type` | [`Service`](../types_funcdefs/Service.md) |
| `param_type` | [`Start`](../types_funcdefs/Start.md) |
| `param_type` | [`Stop`](../types_funcdefs/Stop.md) |
| `param_type` | [`StopTrack`](../types_funcdefs/StopTrack.md) |
| `param_type` | [`WaitForExit`](../types_funcdefs/WaitForExit.md) |
| `param_type` | [`~CAEStreamThread`](../types_funcdefs/dtor_CAEStreamThread.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_thread | OSThreadHandle | 8 |  |  |
| 0x8 | m_mutex | OSMutex | 8 |  |  |
| 0x10 | m_sem | OSSemaphore | 8 |  |  |
| 0x18 | m_pauseMutex | OSMutex | 8 |  |  |
| 0x20 | m_pStreamingChannel | CAEStreamingChannel * | 8 |  |  |
| 0x28 | m_pTrackLoader | CAEMP3TrackLoader * | 8 |  |  |
| 0x30 | m_bInitialised | bool | 1 |  |  |
| 0x31 | m_bActive | bool | 1 |  |  |
| 0x32 | m_bNeedService | bool | 1 |  |  |
| 0x33 | m_bUserTrack | bool | 1 |  |  |
| 0x34 | m_bUserNextTrack | bool | 1 |  |  |
| 0x35 | m_bInvalidTrack | bool | 1 |  |  |
| 0x36 | m_bShouldStop | bool | 1 |  |  |
| 0x38 | m_trackID | uint | 4 |  |  |
| 0x3c | m_startOffsetMs | uint | 4 |  |  |
| 0x40 | m_nextTrackID | int | 4 |  |  |
| 0x44 | m_trackFlags | char | 1 |  |  |
| 0x48 | m_playTime | int | 4 |  |  |
| 0x4c | m_trackLengthMs | int | 4 |  |  |
| 0x50 | m_activeTrackID | int | 4 |  |  |
| 0x54 | m_playingTrackID | int | 4 |  |  |

## References: `CAEStreamThread`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x948310` | — | — | DATA | Yes |
| `0x32e4cc` | CAEStreamThread::CAEStreamThread | CAEStreamThread | COMPUTED_CALL | Yes |
| `0x876f18` | — | — | INDIRECTION | Yes |
| `0x8c98e8` | — | — | DATA | Yes |
