# Struct `RpHAnimNodeInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/rphanim.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwFrame`](RwFrame.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpHAnimHierarchy`](RpHAnimHierarchy.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nodeID | RwInt32 | 4 |  |  |
| 0x4 | nodeIndex | RwInt32 | 4 |  |  |
| 0x8 | flags | RwInt32 | 4 |  |  |
| 0x10 | pFrame | RwFrame * | 8 |  |  |
