# Struct `RwBBox`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babbox.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `struct_field` | [`RpWorldChunkInfo`](RpWorldChunkInfo.md) |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |
| `struct_field` | [`RwCamera`](RwCamera.md) |
| `param_type` | [`_rpWorldFindBBox`](../types_funcdefs/rpWorldFindBBox.md) |
| `param_type` | [`RpWorldCreate`](../types_funcdefs/RpWorldCreate.md) |
| `return_type` | [`RwBBoxAddPoint`](../types_funcdefs/RwBBoxAddPoint.md) |
| `param_type` | [`RwBBoxAddPoint`](../types_funcdefs/RwBBoxAddPoint.md) |
| `return_type` | [`RwBBoxCalculate`](../types_funcdefs/RwBBoxCalculate.md) |
| `param_type` | [`RwBBoxCalculate`](../types_funcdefs/RwBBoxCalculate.md) |
| `param_type` | [`RwBBoxContainsPoint`](../types_funcdefs/RwBBoxContainsPoint.md) |
| `return_type` | [`RwBBoxInitialize`](../types_funcdefs/RwBBoxInitialize.md) |
| `param_type` | [`RwBBoxInitialize`](../types_funcdefs/RwBBoxInitialize.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | sup | RwV3d | 12 |  |  |
| 0xc | inf | RwV3d | 12 |  |  |
