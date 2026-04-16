# Struct `anon_struct_16_2_3fe7ed51_for_code`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/infcodes.c/inflate_codes_state/anon_union_16_3_b23dd82f_for_sub` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`inflate_huft`](../types_typedefs/inflate_huft.md) |
| `struct_field` | [`uInt`](../types_typedefs/uInt.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`anon_union_16_3_b23dd82f_for_sub`](../types_unions/anon_union_16_3_b23dd82f_for_sub.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | tree | inflate_huft * | 8 |  |  |
| 0x8 | need | uInt | 4 |  |  |
