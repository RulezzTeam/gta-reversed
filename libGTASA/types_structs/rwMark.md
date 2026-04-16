# Struct `__rwMark`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babinary.cpp` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`_rwMark`](../types_typedefs/rwMark.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | RwUInt32 | 4 |  |  |
| 0x4 | length | RwUInt32 | 4 |  |  |
| 0x8 | libraryID | RwUInt32 | 4 |  |  |
