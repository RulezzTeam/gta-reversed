# Struct `EmuLight`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/emulight.h` |
| **Size** | 108 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RQVector`](RQVector.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`GetLight`](../types_funcdefs/GetLight.md) |
| `return_type` | [`GetLightByType`](../types_funcdefs/GetLightByType.md) |
| `param_type` | [`SetLightToTypeIndex`](../types_funcdefs/SetLightToTypeIndex.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | active | bool | 1 |  |  |
| 0x1 | dirty | bool | 1 |  |  |
| 0x4 | ambientIntensity | RQVector | 16 |  |  |
| 0x14 | diffuseIntensity | RQVector | 16 |  |  |
| 0x24 | specularIntensity | RQVector | 16 |  |  |
| 0x34 | position | RQVector | 16 |  |  |
| 0x44 | spotDirection | RQVector | 16 |  |  |
| 0x54 | spotExponent | float | 4 |  |  |
| 0x58 | spotCutoff | float | 4 |  |  |
| 0x5c | attenuation | RQVector | 16 |  |  |
