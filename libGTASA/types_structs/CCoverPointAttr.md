# Struct `CCoverPointAttr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2DEffect.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`anon_union_48_9_3a14e0a3_for_attr`](../types_unions/anon_union_48_9_3a14e0a3_for_attr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | DirOfCoverX | float | 4 |  |  |
| 0x4 | DirOfCoverY | float | 4 |  |  |
| 0x8 | Usage | Int8 | 1 |  |  |
