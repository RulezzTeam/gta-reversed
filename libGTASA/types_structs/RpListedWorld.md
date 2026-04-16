# Struct `RpListedWorld`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baworld.cpp` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | world | RpWorld * | 8 |  |  |
| 0x8 | memorySize | RwUInt32 | 4 |  |  |
| 0x10 | nextEl | RwLLLink | 16 |  |  |
