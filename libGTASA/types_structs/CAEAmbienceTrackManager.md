# Struct `CAEAmbienceTrackManager`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEAmbienceTrackManager.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAEAmbienceTrackManager::CAEAmbienceTrackManager` |

Related class-like documentation: [`CAEAmbienceTrackManager`](CAEAmbienceTrackManager.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Service` | `0x31bfc0` | No | [`function doc`](../functions/CAEAmbienceTrackManager_Service_0x31bfc0.md) |
| `Reset` | `0x31e980` | No | [`function doc`](../functions/CAEAmbienceTrackManager_Reset_0x31e980.md) |
| `StopSpecialMissionAmbienceTrack` | `0x321310` | No | [`function doc`](../functions/CAEAmbienceTrackManager_StopSpecialMissionAmbienceTrack_0x321310.md) |
| `IsAmbienceRadioActive` | `0x3227d0` | No | [`function doc`](../functions/CAEAmbienceTrackManager_IsAmbienceRadioActive_0x3227d0.md) |
| `PlaySpecialMissionAmbienceTrack` | `0x325b60` | No | [`function doc`](../functions/CAEAmbienceTrackManager_PlaySpecialMissionAmbienceTrack_0x325b60.md) |
| `StopAmbienceTrack` | `0x328920` | No | [`function doc`](../functions/CAEAmbienceTrackManager_StopAmbienceTrack_0x328920.md) |
| `IsAmbienceTrackActive` | `0x32ff50` | No | [`function doc`](../functions/CAEAmbienceTrackManager_IsAmbienceTrackActive_0x32ff50.md) |
| `Service` | `0x56b02c` | No | [`function doc`](../functions/CAEAmbienceTrackManager_Service_0x56b02c.md) |
| `UpdateAmbienceTrackAndVolume` | `0x56b2fc` | No | [`function doc`](../functions/CAEAmbienceTrackManager_UpdateAmbienceTrackAndVolume_0x56b2fc.md) |
| `StartTrackPlayback` | `0x56bb18` | No | [`function doc`](../functions/CAEAmbienceTrackManager_StartTrackPlayback_0x56bb18.md) |
| `CheckForPause` | `0x56bb74` | No | [`function doc`](../functions/CAEAmbienceTrackManager_CheckForPause_0x56bb74.md) |
| `Reset` | `0x56bc00` | No | [`function doc`](../functions/CAEAmbienceTrackManager_Reset_0x56bc00.md) |
| `StopAmbienceTrack` | `0x56bc18` | No | [`function doc`](../functions/CAEAmbienceTrackManager_StopAmbienceTrack_0x56bc18.md) |
| `IsAmbienceTrackActive` | `0x56bc38` | No | [`function doc`](../functions/CAEAmbienceTrackManager_IsAmbienceTrackActive_0x56bc38.md) |
| `GetAmbienceTrackStatus` | `0x56bc48` | No | [`function doc`](../functions/CAEAmbienceTrackManager_GetAmbienceTrackStatus_0x56bc48.md) |
| `IsAmbienceRadioActive` | `0x56bc74` | No | [`function doc`](../functions/CAEAmbienceTrackManager_IsAmbienceRadioActive_0x56bc74.md) |
| `PlaySpecialMissionAmbienceTrack` | `0x56bc84` | No | [`function doc`](../functions/CAEAmbienceTrackManager_PlaySpecialMissionAmbienceTrack_0x56bc84.md) |
| `StopSpecialMissionAmbienceTrack` | `0x56bc8c` | No | [`function doc`](../functions/CAEAmbienceTrackManager_StopSpecialMissionAmbienceTrack_0x56bc8c.md) |
| `Initialise` | `0x658f44` | No | [`function doc`](../functions/CAEAmbienceTrackManager_Initialise_0x658f44.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`tAmbienceSettings`](tAmbienceSettings.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CheckForPause`](../types_funcdefs/CheckForPause.md) |
| `param_type` | [`GetAmbienceTrackStatus`](../types_funcdefs/GetAmbienceTrackStatus.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`IsAmbienceRadioActive`](../types_funcdefs/IsAmbienceRadioActive.md) |
| `param_type` | [`IsAmbienceTrackActive`](../types_funcdefs/IsAmbienceTrackActive.md) |
| `param_type` | [`PlaySpecialMissionAmbienceTrack`](../types_funcdefs/PlaySpecialMissionAmbienceTrack.md) |
| `param_type` | [`Reset`](../types_funcdefs/Reset.md) |
| `param_type` | [`Service`](../types_funcdefs/Service.md) |
| `param_type` | [`StartTrackPlayback`](../types_funcdefs/StartTrackPlayback.md) |
| `param_type` | [`StopAmbienceTrack`](../types_funcdefs/StopAmbienceTrack.md) |
| `param_type` | [`StopSpecialMissionAmbienceTrack`](../types_funcdefs/StopSpecialMissionAmbienceTrack.md) |
| `param_type` | [`UpdateAmbienceTrackAndVolume`](../types_funcdefs/UpdateAmbienceTrackAndVolume.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bOverrideRadio | Bool8 | 1 |  |  |
| 0x1 | m_bLastAmbienceOverrodeRadio | Bool8 | 1 |  |  |
| 0x2 | m_bStartAmbienceAtBeginning | Bool8 | 1 |  |  |
| 0x3 | m_nAmbienceRadioStation | Int8 | 1 |  |  |
| 0x4 | m_nHardwareClientHandle | int | 4 |  |  |
| 0x8 | m_nAmbienceStatus | int | 4 |  |  |
| 0xc | m_nSpecialMissionAmbienceTrackID | int | 4 |  |  |
| 0x10 | m_nPreviousAmbiencePlayTimeMs | int | 4 |  |  |
| 0x14 | m_nPreviousAmbienceStopTimeMs | UInt32 | 4 |  |  |
| 0x18 | m_fAmbienceVolume | float | 4 |  |  |
| 0x1c | m_fAmbienceFrequencyScalingFactor | float | 4 |  |  |
| 0x20 | m_RequestedSettings | tAmbienceSettings | 12 |  |  |
| 0x2c | m_ActiveSettings | tAmbienceSettings | 12 |  |  |
