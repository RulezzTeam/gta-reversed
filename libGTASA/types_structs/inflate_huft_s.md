# Struct `inflate_huft_s`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/inftrees.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`anon_union_4_2_13236a10_for_word`](../types_unions/anon_union_4_2_13236a10_for_word.md) |
| `struct_field` | [`uInt`](../types_typedefs/uInt.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`inflate_huft`](../types_typedefs/inflate_huft.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | word | anon_union_4_2_13236a10_for_word | 4 |  |  |
| 0x4 | base | uInt | 4 |  |  |
