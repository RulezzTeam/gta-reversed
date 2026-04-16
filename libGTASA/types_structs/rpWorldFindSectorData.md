# Struct `rpWorldFindSectorData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baworld.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | sector | RpWorldSector * | 8 |  |  |
| 0x8 | foundSector | RwBool | 4 |  |  |
