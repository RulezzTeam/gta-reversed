# Struct `CPedQueueAttr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2DEffect.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwV3d`](RwV3d.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`anon_union_48_9_3a14e0a3_for_attr`](../types_unions/anon_union_48_9_3a14e0a3_for_attr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_queueDir | RwV3d | 12 |  |  |
| 0xc | m_useDir | RwV3d | 12 |  |  |
| 0x18 | m_forwardDir | RwV3d | 12 |  |  |
| 0x24 | m_type | uint8 | 1 |  |  |
| 0x25 | m_interest | uint8 | 1 |  |  |
| 0x26 | m_lookAt | uint8 | 1 |  |  |
| 0x27 | m_flags | uint8 | 1 |  |  |
| 0x28 | m_scriptName | char[8] | 8 |  |  |
