# Struct `anon_struct_52_13_c852c97c`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/IplStore.h` |
| **Size** | 52 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`IplDef`](../types_typedefs/IplDef.md) |
| `typedef_base` | [`ReturnType`](ReturnType.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bb | CRect | 16 |  |  |
| 0x10 | name | char[18] | 18 |  |  |
| 0x22 | firstBuilding | int16 | 2 |  |  |
| 0x24 | lastBuilding | int16 | 2 |  |  |
| 0x26 | firstDummy | int16 | 2 |  |  |
| 0x28 | lastDummy | int16 | 2 |  |  |
| 0x2a | staticIplIndex | int16 | 2 |  |  |
| 0x2c | interior | bool | 1 |  |  |
| 0x2d | loaded | bool | 1 |  |  |
| 0x2e | required | bool | 1 |  |  |
| 0x2f | ignore | bool | 1 |  |  |
| 0x30 | ignoreWhenDeleted | bool | 1 |  |  |
| 0x31 | largeIpl | bool | 1 |  |  |
