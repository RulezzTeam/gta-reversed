# Struct `SortVert`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bapipew.cpp` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwInt16`](../types_typedefs/RwInt16.md) |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | faceIndex | RwInt32 | 4 |  |  |
| 0x4 | matIndex | RwInt16 | 2 |  |  |
| 0x6 | origIndex | RwUInt16 | 2 |  |  |
