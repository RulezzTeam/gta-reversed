# Struct `tagStackEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2resort.cpp` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`StackEntry`](../types_typedefs/StackEntry.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | l | RwUInt8 * | 8 |  |  |
| 0x8 | r | RwUInt8 * | 8 |  |  |
| 0x10 | bit | RwUInt32 | 4 |  |  |
