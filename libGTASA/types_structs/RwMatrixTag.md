# Struct `RwMatrixTag`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/bamatrix.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | right | RwV3d | 12 |  |  |
| 0xc | flags | RwUInt32 | 4 |  |  |
| 0x10 | up | RwV3d | 12 |  |  |
| 0x1c | pad1 | RwUInt32 | 4 |  |  |
| 0x20 | at | RwV3d | 12 |  |  |
| 0x2c | pad2 | RwUInt32 | 4 |  |  |
| 0x30 | pos | RwV3d | 12 |  |  |
| 0x3c | pad3 | RwUInt32 | 4 |  |  |
