# Struct `CAutoPilot`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/autopilot.h` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAutoPilot::CAutoPilot` |

Related class-like documentation: [`CAutoPilot`](CAutoPilot.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | ← | [`CVehicle`](CVehicle.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ModifySpeed` | `0x31f970` | No | [`function doc`](../functions/CAutoPilot_ModifySpeed_0x31f970.md) |
| `RemoveOnePathNode` | `0x325ca0` | No | [`function doc`](../functions/CAutoPilot_RemoveOnePathNode_0x325ca0.md) |
| `ModifySpeed` | `0x4a68f0` | No | [`function doc`](../functions/CAutoPilot_ModifySpeed_0x4a68f0.md) |
| `RemoveOnePathNode` | `0x4a6b68` | No | [`function doc`](../functions/CAutoPilot_RemoveOnePathNode_0x4a6b68.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CNodeAddress`](CNodeAddress.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`CLinkAddress`](CLinkAddress.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CEntity`](CEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CVehicle`](CVehicle.md) |
| `param_type` | [`ModifySpeed`](../types_funcdefs/ModifySpeed.md) |
| `param_type` | [`RemoveOnePathNode`](../types_funcdefs/RemoveOnePathNode.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | OldNode | CNodeAddress | 4 |  |  |
| 0x4 | NewNode | CNodeAddress | 4 |  |  |
| 0x8 | VeryOldNode | CNodeAddress | 4 |  |  |
| 0xc | TimeToLeaveLink | Int32 | 4 |  |  |
| 0x10 | TimeToGetToNextLink | Int32 | 4 |  |  |
| 0x14 | OldLink | CLinkAddress | 2 |  |  |
| 0x16 | NewLink | CLinkAddress | 2 |  |  |
| 0x18 | VeryOldLink | CLinkAddress | 2 |  |  |
| 0x1c | LastTimeNotStuck | UInt32 | 4 |  |  |
| 0x20 | LastTimeMoving | UInt32 | 4 |  |  |
| 0x24 | InvertDirVeryOldLink | Int8 | 1 |  |  |
| 0x25 | InvertDirOldLink | Int8 | 1 |  |  |
| 0x26 | InvertDirNewLink | Int8 | 1 |  |  |
| 0x27 | OldLane | Int8 | 1 |  |  |
| 0x28 | NewLane | Int8 | 1 |  |  |
| 0x29 | DrivingMode | Int8 | 1 |  |  |
| 0x2a | Mission | Int8 | 1 |  |  |
| 0x2b | TempAction | Int8 | 1 |  |  |
| 0x2c | TempActionFinish | UInt32 | 4 |  |  |
| 0x30 | LastTimeWeStartedTempActReverse | UInt32 | 4 |  |  |
| 0x34 | WhatToTryForReverse | UInt8 | 1 |  |  |
| 0x35 | NumTimesWantingToChangeNodes | UInt8 | 1 |  |  |
| 0x38 | ActualSpeed | float | 4 |  |  |
| 0x3c | MaxSpeedBuffer | float | 4 |  |  |
| 0x40 | CruiseSpeed | UInt8 | 1 |  |  |
| 0x41 | SpeedFromNodes | Int8 | 1 |  |  |
| 0x44 | SpeedMultiplier | float | 4 |  |  |
| 0x48 | HooverDistFromTarget | UInt8 | 1 |  |  |
| 0x49 | SpeedCheat | Int8 | 1 |  |  |
| 0x4a | AimAheadOfTarget | Int8 | 1 |  |  |
| 0x4b | AvoidLevelTransitions | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4b | SlowingDownForCar | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4b | SlowingDownForPed | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4b | bAlwaysInFastLane | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4b | bAlwaysInSlowLane | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4b | bDontGoAgainstTraffic | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4b | bLeaveAfterAWhile | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4b | bWarnTargetEntity | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4c | bCarHasToReverseFirst | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4c | bWaitForValidNodes | UInt8:1 | 1 | bitfield[None+None] |  |
| 0x4d | AISwitchToStraightLineDistance | UInt8 | 1 |  |  |
| 0x4e | FollowCarDistance | UInt8 | 1 |  |  |
| 0x4f | TargetReachedDist | UInt8 | 1 |  |  |
| 0x50 | LaneChangeCounter | Int8 | 1 |  |  |
| 0x51 | FramesFloating | Int8 | 1 |  |  |
| 0x52 | ConstrainAreaMinX | Int16 | 2 |  |  |
| 0x54 | ConstrainAreaMaxX | Int16 | 2 |  |  |
| 0x56 | ConstrainAreaMinY | Int16 | 2 |  |  |
| 0x58 | ConstrainAreaMaxY | Int16 | 2 |  |  |
| 0x5c | TargetCoors | CVector | 12 |  |  |
| 0x68 | aPathNodeList | CNodeAddress[8] | 32 |  |  |
| 0x88 | NumPathNodes | Int16 | 2 |  |  |
| 0x90 | pTargetEntity | CEntity * | 8 |  |  |
| 0x98 | pObstructingEntity | CEntity * | 8 |  |  |
| 0xa0 | RecordingNumber | Int8 | 1 |  |  |
| 0xa1 | Diversion | Int8 | 1 |  |  |
