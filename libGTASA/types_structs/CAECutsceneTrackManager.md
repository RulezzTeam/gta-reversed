# Struct `CAECutsceneTrackManager`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AECutsceneTrackManager.h` |
| **Size** | 52 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAECutsceneTrackManager::CAECutsceneTrackManager` |

Related class-like documentation: [`CAECutsceneTrackManager`](CAECutsceneTrackManager.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `StopCutsceneTrack` | `0x3198d0` | No | [`function doc`](../functions/CAECutsceneTrackManager_StopCutsceneTrack_0x3198d0.md) |
| `Service` | `0x31cad0` | No | [`function doc`](../functions/CAECutsceneTrackManager_Service_0x31cad0.md) |
| `PreloadCutsceneTrack` | `0x31cc60` | No | [`function doc`](../functions/CAECutsceneTrackManager_PreloadCutsceneTrack_0x31cc60.md) |
| `PauseTrack` | `0x320900` | No | [`function doc`](../functions/CAECutsceneTrackManager_PauseTrack_0x320900.md) |
| `PlayPreloadedCutsceneTrack` | `0x3228c0` | No | [`function doc`](../functions/CAECutsceneTrackManager_PlayPreloadedCutsceneTrack_0x3228c0.md) |
| `IsCutsceneTrackActive` | `0x3258a0` | No | [`function doc`](../functions/CAECutsceneTrackManager_IsCutsceneTrackActive_0x3258a0.md) |
| `PreloadBeatTrack` | `0x32b6c0` | No | [`function doc`](../functions/CAECutsceneTrackManager_PreloadBeatTrack_0x32b6c0.md) |
| `GetCutsceneTrackStatus` | `0x32d780` | No | [`function doc`](../functions/CAECutsceneTrackManager_GetCutsceneTrackStatus_0x32d780.md) |
| `Service` | `0x56fd30` | No | [`function doc`](../functions/CAECutsceneTrackManager_Service_0x56fd30.md) |
| `StartTrackPlayback` | `0x56fef4` | No | [`function doc`](../functions/CAECutsceneTrackManager_StartTrackPlayback_0x56fef4.md) |
| `CheckForPause` | `0x56ff50` | No | [`function doc`](../functions/CAECutsceneTrackManager_CheckForPause_0x56ff50.md) |
| `PreloadCutsceneTrack` | `0x56ffa0` | No | [`function doc`](../functions/CAECutsceneTrackManager_PreloadCutsceneTrack_0x56ffa0.md) |
| `PlayPreloadedCutsceneTrack` | `0x570040` | No | [`function doc`](../functions/CAECutsceneTrackManager_PlayPreloadedCutsceneTrack_0x570040.md) |
| `StopCutsceneTrack` | `0x57004c` | No | [`function doc`](../functions/CAECutsceneTrackManager_StopCutsceneTrack_0x57004c.md) |
| `IsCutsceneTrackActive` | `0x570068` | No | [`function doc`](../functions/CAECutsceneTrackManager_IsCutsceneTrackActive_0x570068.md) |
| `GetCutsceneTrackStatus` | `0x570078` | No | [`function doc`](../functions/CAECutsceneTrackManager_GetCutsceneTrackStatus_0x570078.md) |
| `PreloadBeatTrack` | `0x5700a4` | No | [`function doc`](../functions/CAECutsceneTrackManager_PreloadBeatTrack_0x5700a4.md) |
| `PauseTrack` | `0x5700b8` | No | [`function doc`](../functions/CAECutsceneTrackManager_PauseTrack_0x5700b8.md) |
| `Initialise` | `0x658f1c` | No | [`function doc`](../functions/CAECutsceneTrackManager_Initialise_0x658f1c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`tCutsceneSettings`](tCutsceneSettings.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CheckForPause`](../types_funcdefs/CheckForPause.md) |
| `param_type` | [`GetCutsceneTrackStatus`](../types_funcdefs/GetCutsceneTrackStatus.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`IsCutsceneTrackActive`](../types_funcdefs/IsCutsceneTrackActive.md) |
| `param_type` | [`PauseTrack`](../types_funcdefs/PauseTrack.md) |
| `param_type` | [`PlayPreloadedCutsceneTrack`](../types_funcdefs/PlayPreloadedCutsceneTrack.md) |
| `param_type` | [`PreloadBeatTrack`](../types_funcdefs/PreloadBeatTrack.md) |
| `param_type` | [`PreloadCutsceneTrack`](../types_funcdefs/PreloadCutsceneTrack.md) |
| `param_type` | [`Service`](../types_funcdefs/Service.md) |
| `param_type` | [`StartTrackPlayback`](../types_funcdefs/StartTrackPlayback.md) |
| `param_type` | [`StopCutsceneTrack`](../types_funcdefs/StopCutsceneTrack.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bStartCutscenePlayback | Bool8 | 1 |  |  |
| 0x1 | m_bManuallyPauseTrack | Bool8 | 1 |  |  |
| 0x4 | m_nHardwareClientHandle | int | 4 |  |  |
| 0x8 | m_nCutsceneStatus | int | 4 |  |  |
| 0xc | m_RequestedSettings | tCutsceneSettings | 20 |  |  |
| 0x20 | m_ActiveSettings | tCutsceneSettings | 20 |  |  |
