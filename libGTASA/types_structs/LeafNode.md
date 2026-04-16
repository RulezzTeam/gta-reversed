# Struct `LeafNode`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/palquant.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |
| `struct_field` | [`RwRGBAReal`](RwRGBAReal.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`addvolume`](../types_funcdefs/addvolume.md) |
| `param_type` | [`nMaximize`](../types_funcdefs/nMaximize.md) |
| `union_field` | [`OctNode`](../types_unions/OctNode.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | weight | RwReal | 4 |  |  |
| 0x4 | ac | RwRGBAReal | 16 |  |  |
| 0x14 | m2 | RwReal | 4 |  |  |
| 0x18 | palIndex | RwUInt8 | 1 |  |  |
