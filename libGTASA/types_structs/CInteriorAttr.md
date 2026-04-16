# Struct `CInteriorAttr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2DEffect.h` |
| **Size** | 36 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`Interior_c`](Interior_c.md) |
| `union_field` | [`anon_union_48_9_3a14e0a3_for_attr`](../types_unions/anon_union_48_9_3a14e0a3_for_attr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_type | uint8 | 1 |  |  |
| 0x1 | m_group | int8 | 1 |  |  |
| 0x2 | m_width | uint8 | 1 |  |  |
| 0x3 | m_depth | uint8 | 1 |  |  |
| 0x4 | m_height | uint8 | 1 |  |  |
| 0x5 | m_door | int8 | 1 |  |  |
| 0x6 | m_lDoorStart | int8 | 1 |  |  |
| 0x7 | m_lDoorEnd | int8 | 1 |  |  |
| 0x8 | m_rDoorStart | int8 | 1 |  |  |
| 0x9 | m_rDoorEnd | int8 | 1 |  |  |
| 0xa | m_tDoorStart | int8 | 1 |  |  |
| 0xb | m_tDoorEnd | int8 | 1 |  |  |
| 0xc | m_lWindowStart | int8 | 1 |  |  |
| 0xd | m_lWindowEnd | int8 | 1 |  |  |
| 0xe | m_rWindowStart | int8 | 1 |  |  |
| 0xf | m_rWindowEnd | int8 | 1 |  |  |
| 0x10 | m_tWindowStart | int8 | 1 |  |  |
| 0x11 | m_tWindowEnd | int8 | 1 |  |  |
| 0x12 | m_noGoLeft | int8[3] | 3 |  |  |
| 0x15 | m_noGoBottom | int8[3] | 3 |  |  |
| 0x18 | m_noGoWidth | int8[3] | 3 |  |  |
| 0x1b | m_noGoDepth | int8[3] | 3 |  |  |
| 0x1e | m_seed | uint8 | 1 |  |  |
| 0x1f | m_status | uint8 | 1 |  |  |
| 0x20 | m_rot | float | 4 |  |  |
