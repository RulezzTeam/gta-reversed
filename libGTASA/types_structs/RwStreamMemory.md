# Struct `RwStreamMemory`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bastream.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`RwStreamUnion`](../types_unions/RwStreamUnion.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | position | RwUInt32 | 4 |  |  |
| 0x4 | nSize | RwUInt32 | 4 |  |  |
| 0x8 | memBlock | RwUInt8 * | 8 |  |  |
