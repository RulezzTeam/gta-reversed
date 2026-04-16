# Struct `rwStreamCamera`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babincam.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV2d`](RwV2d.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`RwCameraChunkInfo`](../types_typedefs/RwCameraChunkInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | viewWindow | RwV2d | 8 |  |  |
| 0x8 | viewOffset | RwV2d | 8 |  |  |
| 0x10 | nearPlane | RwReal | 4 |  |  |
| 0x14 | farPlane | RwReal | 4 |  |  |
| 0x18 | fogPlane | RwReal | 4 |  |  |
| 0x1c | projection | RwUInt32 | 4 |  |  |
