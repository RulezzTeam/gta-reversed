# Struct `inflate_blocks_state`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/infutil.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`inflate_block_mode`](../types_enums/inflate_block_mode.md) |
| `struct_field` | [`anon_union_32_3_5adfa79c_for_sub`](../types_unions/anon_union_32_3_5adfa79c_for_sub.md) |
| `struct_field` | [`uInt`](../types_typedefs/uInt.md) |
| `struct_field` | [`uLong`](../types_typedefs/uLong.md) |
| `struct_field` | [`inflate_huft`](../types_typedefs/inflate_huft.md) |
| `struct_field` | [`Bytef`](../types_typedefs/Bytef.md) |
| `struct_field` | [`check_func`](../types_typedefs/check_func.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`inflate_blocks_statef`](../types_typedefs/inflate_blocks_statef.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | mode | inflate_block_mode | 4 |  |  |
| 0x8 | sub | anon_union_32_3_5adfa79c_for_sub | 32 |  |  |
| 0x28 | last | uInt | 4 |  |  |
| 0x2c | bitk | uInt | 4 |  |  |
| 0x30 | bitb | uLong | 8 |  |  |
| 0x38 | hufts | inflate_huft * | 8 |  |  |
| 0x40 | window | Bytef * | 8 |  |  |
| 0x48 | end | Bytef * | 8 |  |  |
| 0x50 | read | Bytef * | 8 |  |  |
| 0x58 | write | Bytef * | 8 |  |  |
| 0x60 | checkfn | check_func | 8 |  |  |
| 0x68 | check | uLong | 8 |  |  |
