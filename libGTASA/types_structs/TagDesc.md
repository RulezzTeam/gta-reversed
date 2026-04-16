# Struct `TagDesc`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/tag.h/CTagManager` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`FindTagDesc`](../types_funcdefs/FindTagDesc.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pEntity | CEntity * | 8 |  |  |
| 0x8 | m_alpha | uint8 | 1 |  |  |
