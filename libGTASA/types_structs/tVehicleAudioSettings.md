# Struct `tVehicleAudioSettings`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AEVehicleAudioEntity.h` |
| **Size** | 36 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAEVehicleAudioEntity`](CAEVehicleAudioEntity.md) |
| `return_type` | [`GetVehicleAudioSettings`](../types_funcdefs/GetVehicleAudioSettings.md) |
| `param_type` | [`StartRadio.conflict`](../types_funcdefs/StartRadio.conflict.md) |
| `return_type` | [`StaticGetPlayerVehicleAudioSettingsForRadio`](../types_funcdefs/StaticGetPlayerVehicleAudioSettingsForRadio.md) |
| `param_type` | [`StopRadio`](../types_funcdefs/StopRadio.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | VehicleAudioType | Int8 | 1 |  |  |
| 0x2 | PlayerBank | short | 2 |  |  |
| 0x4 | DummyBank | short | 2 |  |  |
| 0x6 | BassSetting | Int8 | 1 |  |  |
| 0x8 | BassFactor | float | 4 |  |  |
| 0xc | EnginePitch | float | 4 |  |  |
| 0x10 | HornType | Int8 | 1 |  |  |
| 0x14 | HornPitch | float | 4 |  |  |
| 0x18 | DoorType | Int8 | 1 |  |  |
| 0x19 | EngineUpgrade | Int8 | 1 |  |  |
| 0x1a | RadioStation | Int8 | 1 |  |  |
| 0x1b | RadioType | Int8 | 1 |  |  |
| 0x1c | VehicleAudioTypeForName | Int8 | 1 |  |  |
| 0x20 | EngineVolumeOffset | float | 4 |  |  |
