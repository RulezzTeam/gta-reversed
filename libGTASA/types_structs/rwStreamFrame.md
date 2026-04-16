# Struct `_rwStreamFrame`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babinfrm.cpp` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`rwStreamFrame`](../types_typedefs/rwStreamFrame.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | right | RwV3d | 12 |  |  |
| 0xc | up | RwV3d | 12 |  |  |
| 0x18 | at | RwV3d | 12 |  |  |
| 0x24 | pos | RwV3d | 12 |  |  |
| 0x30 | parentIndex | RwInt32 | 4 |  |  |
| 0x34 | data | RwUInt32 | 4 |  |  |
