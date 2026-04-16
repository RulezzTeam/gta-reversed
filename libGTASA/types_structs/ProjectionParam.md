# Struct `ProjectionParam`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Shadows.cpp` |
| **Size** | 152 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | at | RwV3d | 12 |  |  |
| 0xc | invShdMatrix | RwMatrix | 64 |  |  |
| 0x4c | shadowValue | RwUInt8 | 1 |  |  |
| 0x50 | fade | RwBool | 4 |  |  |
| 0x54 | numIm3DBatch | RwUInt32 | 4 |  |  |
| 0x58 | AtomicLTM | RwMatrix | 64 |  |  |
