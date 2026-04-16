# Struct `GotoPt_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Interior.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`RwV3d`](RwV3d.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tileX | int8 | 1 |  |  |
| 0x1 | tileY | int8 | 1 |  |  |
| 0x2 | link1 | int8 | 1 |  |  |
| 0x3 | link2 | int8 | 1 |  |  |
| 0x4 | pos | RwV3d | 12 |  |  |
