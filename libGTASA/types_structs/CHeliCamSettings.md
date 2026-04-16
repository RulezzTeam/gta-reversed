# Struct `CHeliCamSettings`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Camera.cpp` |
| **Size** | 156 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CHeliCamSettings::CHeliCamSettings` |

Related class-like documentation: [`CHeliCamSettings`](CHeliCamSettings.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `RandomiseABit` | `0x5c09fc` | No | [`function doc`](../functions/CHeliCamSettings_RandomiseABit_0x5c09fc.md) |
| `Reset` | `0x5c0acc` | No | [`function doc`](../functions/CHeliCamSettings_Reset_0x5c0acc.md) |
| `SetDefault` | `0x5c0afc` | No | [`function doc`](../functions/CHeliCamSettings_SetDefault_0x5c0afc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`RandomiseABit`](../types_funcdefs/RandomiseABit.md) |
| `param_type` | [`Reset`](../types_funcdefs/Reset.md) |
| `param_type` | [`SetDefault`](../types_funcdefs/SetDefault.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | heliMoveTo | CVector | 12 |  |  |
| 0xc | heliMoveFrom | CVector | 12 |  |  |
| 0x18 | heliSpeed | float | 4 |  |  |
| 0x1c | behindStart | float | 4 |  |  |
| 0x20 | heliHeight | float | 4 |  |  |
| 0x24 | heliOutSideOfVehicle | float | 4 |  |  |
| 0x28 | zoomInTime | float | 4 |  |  |
| 0x2c | zoomFOVStart | float | 4 |  |  |
| 0x30 | zoomFOVEnd | float | 4 |  |  |
| 0x34 | heliSpeedLookInFrontMul | float | 4 |  |  |
| 0x38 | heliRollScale | float | 4 |  |  |
| 0x3c | heliClip | float | 4 |  |  |
| 0x40 | gbLockDest | bool | 1 |  |  |
| 0x44 | gLockDestTimeOut | int32 | 4 |  |  |
| 0x48 | gLockDestHeliTimeoutDefault | int32 | 4 |  |  |
| 0x4c | gLockedDest | CVector | 12 |  |  |
| 0x58 | numAttemptsToFindAValidOne | int32 | 4 |  |  |
| 0x5c | gbHeliCollided | bool | 1 |  |  |
| 0x60 | gDefaultFramesOutOfSightBeforeWeLoseTheCar | int32 | 4 |  |  |
| 0x64 | gFramesBeenOutOfSight | int32 | 4 |  |  |
| 0x68 | gHeliDistFOVZoomMore | float | 4 |  |  |
| 0x6c | gHeliDistFOVZoomMoreMax | float | 4 |  |  |
| 0x70 | gLessFOV | float | 4 |  |  |
| 0x74 | gLenToCarToPushCameraOut | float | 4 |  |  |
| 0x78 | gRadiusOfSphereAroundHeli | float | 4 |  |  |
| 0x7c | gZoomOutFOV | float | 4 |  |  |
| 0x80 | gbWeLostTheCar | bool | 1 |  |  |
| 0x81 | gbNoZoom | bool | 1 |  |  |
| 0x84 | gFOVZoomBackOutFrom | float | 4 |  |  |
| 0x88 | gZoomBackOut | bool | 1 |  |  |
| 0x8c | gZoomBackOutTimeStart | int32 | 4 |  |  |
| 0x90 | gZoomBackOutTimeEnd | int32 | 4 |  |  |
| 0x94 | timeToZoomOut | float | 4 |  |  |
| 0x98 | gZoomBackOutSpeed | int32 | 4 |  |  |
