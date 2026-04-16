# Struct `CIdleCam`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Camera.cpp` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CIdleCam::CIdleCam` |

Related class-like documentation: [`CIdleCam`](CIdleCam.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CCam`](CCam.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IdleCamGeneralProcess` | `0x59fc2c` | No | [`function doc`](../functions/CIdleCam_IdleCamGeneralProcess_0x59fc2c.md) |
| `Reset` | `0x5b0850` | No | [`function doc`](../functions/CIdleCam_Reset_0x5b0850.md) |
| `IsItTimeForIdleCam` | `0x5b1878` | No | [`function doc`](../functions/CIdleCam_IsItTimeForIdleCam_0x5b1878.md) |
| `Init` | `0x5b1880` | No | [`function doc`](../functions/CIdleCam_Init_0x5b1880.md) |
| `Process` | `0x5b1930` | No | [`function doc`](../functions/CIdleCam_Process_0x5b1930.md) |
| `ProcessIdleCamTicker` | `0x5b19c8` | No | [`function doc`](../functions/CIdleCam_ProcessIdleCamTicker_0x5b19c8.md) |
| `SetTargetPlayer` | `0x5b1a5c` | No | [`function doc`](../functions/CIdleCam_SetTargetPlayer_0x5b1a5c.md) |
| `Run` | `0x5b1a94` | No | [`function doc`](../functions/CIdleCam_Run_0x5b1a94.md) |
| `IsTargetValid` | `0x5b1b1c` | No | [`function doc`](../functions/CIdleCam_IsTargetValid_0x5b1b1c.md) |
| `GetLookAtPositionOnTarget` | `0x5b1c80` | No | [`function doc`](../functions/CIdleCam_GetLookAtPositionOnTarget_0x5b1c80.md) |
| `ProcessTargetSelection` | `0x5b1ce0` | No | [`function doc`](../functions/CIdleCam_ProcessTargetSelection_0x5b1ce0.md) |
| `SetTarget` | `0x5b1efc` | No | [`function doc`](../functions/CIdleCam_SetTarget_0x5b1efc.md) |
| `ProcessSlerp` | `0x5b1fc8` | No | [`function doc`](../functions/CIdleCam_ProcessSlerp_0x5b1fc8.md) |
| `ProcessFOVZoom` | `0x5b21e0` | No | [`function doc`](../functions/CIdleCam_ProcessFOVZoom_0x5b21e0.md) |
| `FinaliseIdleCamera` | `0x5b25d0` | No | [`function doc`](../functions/CIdleCam_FinaliseIdleCamera_0x5b25d0.md) |
| `VectorToAnglesRotXRotZ` | `0x5b2b6c` | No | [`function doc`](../functions/CIdleCam_VectorToAnglesRotXRotZ_0x5b2b6c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`CCam`](CCam.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`FinaliseIdleCamera`](../types_funcdefs/FinaliseIdleCamera.md) |
| `param_type` | [`GetLookAtPositionOnTarget`](../types_funcdefs/GetLookAtPositionOnTarget.md) |
| `param_type` | [`IdleCamGeneralProcess`](../types_funcdefs/IdleCamGeneralProcess.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`IsItTimeForIdleCam`](../types_funcdefs/IsItTimeForIdleCam.md) |
| `param_type` | [`IsTargetValid`](../types_funcdefs/IsTargetValid.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`ProcessFOVZoom`](../types_funcdefs/ProcessFOVZoom.md) |
| `param_type` | [`ProcessIdleCamTicker`](../types_funcdefs/ProcessIdleCamTicker.md) |
| `param_type` | [`ProcessSlerp`](../types_funcdefs/ProcessSlerp.md) |
| `param_type` | [`ProcessTargetSelection`](../types_funcdefs/ProcessTargetSelection.md) |
| `param_type` | [`Reset`](../types_funcdefs/Reset.md) |
| `param_type` | [`Run`](../types_funcdefs/Run.md) |
| `param_type` | [`SetTarget`](../types_funcdefs/SetTarget.md) |
| `param_type` | [`SetTargetPlayer`](../types_funcdefs/SetTargetPlayer.md) |
| `param_type` | [`VectorToAnglesRotXRotZ`](../types_funcdefs/VectorToAnglesRotXRotZ.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pTarget | CEntity * | 8 |  |  |
| 0x8 | positionToSlerpFrom | CVector | 12 |  |  |
| 0x14 | timeSlerpStarted | float | 4 |  |  |
| 0x18 | slerpDuration | float | 4 |  |  |
| 0x1c | lastIdlePos | CVector | 12 |  |  |
| 0x28 | slerpTime | float | 4 |  |  |
| 0x2c | timeControlsIdleForIdleToKickIn | float | 4 |  |  |
| 0x30 | timeIdleCamStarted | float | 4 |  |  |
| 0x34 | lastFrameProcessed | int32 | 4 |  |  |
| 0x38 | timeLastTargetSelected | float | 4 |  |  |
| 0x3c | timeMinimumToLookAtSomething | float | 4 |  |  |
| 0x40 | timeTargetEntityWasLastVisible | float | 4 |  |  |
| 0x44 | timeToConsiderNonVisibleEntityAsOccluded | float | 4 |  |  |
| 0x48 | distTooClose | float | 4 |  |  |
| 0x4c | distStartFOVZoom | float | 4 |  |  |
| 0x50 | distTooFar | float | 4 |  |  |
| 0x54 | targetLOSFramestoReject | int32 | 4 |  |  |
| 0x58 | targetLOSCounter | int32 | 4 |  |  |
| 0x5c | zoomState | int32 | 4 |  |  |
| 0x60 | zoomFrom | float | 4 |  |  |
| 0x64 | zoomTo | float | 4 |  |  |
| 0x68 | timeZoomStarted | float | 4 |  |  |
| 0x6c | zoomNearest | float | 4 |  |  |
| 0x70 | zoomFarthest | float | 4 |  |  |
| 0x74 | curFOV | float | 4 |  |  |
| 0x78 | durationFOVZoom | float | 4 |  |  |
| 0x7c | bForceAZoomOut | bool | 1 |  |  |
| 0x7d | bHasZoomedIn | bool | 1 |  |  |
| 0x80 | timeBeforeNewZoomIn | float | 4 |  |  |
| 0x84 | timeLastZoomIn | float | 4 |  |  |
| 0x88 | increaseMinimumTimeFactorforZoomedIn | float | 4 |  |  |
| 0x8c | degreeShakeIdleCam | float | 4 |  |  |
| 0x90 | shakeBuildUpTime | float | 4 |  |  |
| 0x94 | lastTimePadTouched | int32 | 4 |  |  |
| 0x98 | idleTickerFrames | int32 | 4 |  |  |
| 0xa0 | pCam | CCam * | 8 |  |  |
