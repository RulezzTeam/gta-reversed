# Struct `CEntryExitAttr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2DEffect.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`anon_union_48_9_3a14e0a3_for_attr`](../types_unions/anon_union_48_9_3a14e0a3_for_attr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | prot | float | 4 |  |  |
| 0x4 | wx | float | 4 |  |  |
| 0x8 | wy | float | 4 |  |  |
| 0xc | spawnx | float | 4 |  |  |
| 0x10 | spawny | float | 4 |  |  |
| 0x14 | spawnz | float | 4 |  |  |
| 0x18 | spawnrot | float | 4 |  |  |
| 0x1c | areacode | int16 | 2 |  |  |
| 0x1e | flags | uint8 | 1 |  |  |
| 0x1f | extracol | uint8 | 1 |  |  |
| 0x20 | cTitle | char[8] | 8 |  |  |
| 0x28 | openTime | uint8 | 1 |  |  |
| 0x29 | shutTime | uint8 | 1 |  |  |
| 0x2a | extraFlags | uint8 | 1 |  |  |
