# Struct `RpClumpStreamWriteStatus`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baclump.cpp` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwStream`](RwStream.md) |
| `struct_field` | [`rwFrameList`](rwFrameList.md) |
| `struct_field` | [`rpGeometryList`](rpGeometryList.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | stream | RwStream * | 8 |  |  |
| 0x8 | fl | rwFrameList | 16 |  |  |
| 0x18 | gl | rpGeometryList | 16 |  |  |
| 0x28 | success | RwBool | 4 |  |  |
