# Struct `RpVertexNormal`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/basector.h` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt8`](../types_typedefs/RwInt8.md) |
| `struct_field` | [`RwUInt8`](../types_typedefs/RwUInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | x | RwInt8 | 1 |  |  |
| 0x1 | y | RwInt8 | 1 |  |  |
| 0x2 | z | RwInt8 | 1 |  |  |
| 0x3 | pad | RwUInt8 | 1 |  |  |
