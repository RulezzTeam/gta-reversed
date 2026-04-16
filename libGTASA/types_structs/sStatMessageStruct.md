# Struct `sStatMessageStruct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Stats.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | stat_num | uint16 | 2 |  |  |
| 0x2 | processed | bool8 | 1 |  |  |
| 0x3 | condition | uint8 | 1 |  |  |
| 0x4 | value | float | 4 |  |  |
| 0x8 | TextLabel | char[8] | 8 |  |  |
