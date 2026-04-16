# Struct `EmissionInfo_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/fxInfo.h` |
| **Size** | 104 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwV2d`](RwV2d.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CreateParticle`](../types_funcdefs/CreateParticle.md) |
| `param_type` | [`ProcessEmissionInfo`](../types_funcdefs/ProcessEmissionInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | count | float | 4 |  |  |
| 0x4 | radius | float | 4 |  |  |
| 0x8 | sizeMin | RwV3d | 12 |  |  |
| 0x14 | sizeMax | RwV3d | 12 |  |  |
| 0x20 | speed | RwV2d | 8 |  |  |
| 0x28 | dir | RwV3d | 12 |  |  |
| 0x34 | angle | RwV2d | 8 |  |  |
| 0x3c | life | RwV2d | 8 |  |  |
| 0x44 | pos | RwV3d | 12 |  |  |
| 0x50 | rot | float[2] | 8 |  |  |
| 0x58 | weather | float[4] | 16 |  |  |
