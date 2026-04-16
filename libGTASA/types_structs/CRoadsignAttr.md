# Struct `CRoadsignAttr`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2DEffect.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`anon_union_2_2_2f7cbac0_for_CRoadsignAttr_5`](../types_unions/anon_union_2_2_2f7cbac0_for_CRoadsignAttr_5.md) |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`anon_union_48_9_3a14e0a3_for_attr`](../types_unions/anon_union_48_9_3a14e0a3_for_attr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | width | float | 4 |  |  |
| 0x4 | height | float | 4 |  |  |
| 0x8 | rotX | float | 4 |  |  |
| 0xc | rotY | float | 4 |  |  |
| 0x10 | rotZ | float | 4 |  |  |
| 0x14 | field_5 | anon_union_2_2_2f7cbac0_for_CRoadsignAttr_5 | 2 |  |  |
| 0x18 | textTabPtr | char * | 8 |  |  |
| 0x20 | m_rsAtomic | RpAtomic * | 8 |  |  |
