# Struct `inflate_codes_state.conflict`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/infcodes.c` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`inflate_codes_mode`](../types_enums/inflate_codes_mode.md) |
| `struct_field` | [`uInt`](../types_typedefs/uInt.md) |
| `struct_field` | [`anon_union_16_3_b23dd82f_for_sub`](../types_unions/anon_union_16_3_b23dd82f_for_sub.md) |
| `struct_field` | [`Byte`](../types_typedefs/Byte.md) |
| `struct_field` | [`inflate_huft`](../types_typedefs/inflate_huft.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`inflate_codes_statef.conflict`](../types_typedefs/inflate_codes_statef.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | mode | inflate_codes_mode | 4 |  |  |
| 0x4 | len | uInt | 4 |  |  |
| 0x8 | sub | anon_union_16_3_b23dd82f_for_sub | 16 |  |  |
| 0x18 | lbits | Byte | 1 |  |  |
| 0x19 | dbits | Byte | 1 |  |  |
| 0x20 | ltree | inflate_huft * | 8 |  |  |
| 0x28 | dtree | inflate_huft * | 8 |  |  |
