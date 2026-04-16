# Struct `ItemPrice`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/shopping.h/CShopping` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`anon_union_8_4_c75b58d5_for_ItemPrice_2`](../types_unions/anon_union_8_4_c75b58d5_for_ItemPrice_2.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | key | uint32 | 4 |  |  |
| 0x4 | price | uint32 | 4 |  |  |
| 0x8 | field_2 | anon_union_8_4_c75b58d5_for_ItemPrice_2 | 8 |  |  |
| 0x10 | nameTag | char[8] | 8 |  |  |
