# Struct `internal_state.conflict2`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/deflate.h` |
| **Size** | 5920 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`z_streamp`](../types_typedefs/z_streamp.md) |
| `struct_field` | [`Bytef`](../types_typedefs/Bytef.md) |
| `struct_field` | [`ulg`](../types_typedefs/ulg.md) |
| `struct_field` | [`Byte`](../types_typedefs/Byte.md) |
| `struct_field` | [`uInt`](../types_typedefs/uInt.md) |
| `struct_field` | [`Posf`](../types_typedefs/Posf.md) |
| `struct_field` | [`IPos`](../types_typedefs/IPos.md) |
| `struct_field` | [`tree_desc_s.conflict`](tree_desc_s.conflict.md) |
| `struct_field` | [`uchf`](../types_typedefs/uchf.md) |
| `struct_field` | [`ushf`](../types_typedefs/ushf.md) |
| `struct_field` | [`ush`](../types_typedefs/ush.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`deflate_state`](../types_typedefs/deflate_state.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | strm | z_streamp | 8 |  |  |
| 0x8 | status | int | 4 |  |  |
| 0x10 | pending_buf | Bytef * | 8 |  |  |
| 0x18 | pending_buf_size | ulg | 8 |  |  |
| 0x20 | pending_out | Bytef * | 8 |  |  |
| 0x28 | pending | int | 4 |  |  |
| 0x2c | noheader | int | 4 |  |  |
| 0x30 | data_type | Byte | 1 |  |  |
| 0x31 | method | Byte | 1 |  |  |
| 0x34 | last_flush | int | 4 |  |  |
| 0x38 | w_size | uInt | 4 |  |  |
| 0x3c | w_bits | uInt | 4 |  |  |
| 0x40 | w_mask | uInt | 4 |  |  |
| 0x48 | window | Bytef * | 8 |  |  |
| 0x50 | window_size | ulg | 8 |  |  |
| 0x58 | prev | Posf * | 8 |  |  |
| 0x60 | head | Posf * | 8 |  |  |
| 0x68 | ins_h | uInt | 4 |  |  |
| 0x6c | hash_size | uInt | 4 |  |  |
| 0x70 | hash_bits | uInt | 4 |  |  |
| 0x74 | hash_mask | uInt | 4 |  |  |
| 0x78 | hash_shift | uInt | 4 |  |  |
| 0x80 | block_start | long | 8 |  |  |
| 0x88 | match_length | uInt | 4 |  |  |
| 0x8c | prev_match | IPos | 4 |  |  |
| 0x90 | match_available | int | 4 |  |  |
| 0x94 | strstart | uInt | 4 |  |  |
| 0x98 | match_start | uInt | 4 |  |  |
| 0x9c | lookahead | uInt | 4 |  |  |
| 0xa0 | prev_length | uInt | 4 |  |  |
| 0xa4 | max_chain_length | uInt | 4 |  |  |
| 0xa8 | max_lazy_match | uInt | 4 |  |  |
| 0xac | level | int | 4 |  |  |
| 0xb0 | strategy | int | 4 |  |  |
| 0xb4 | good_match | uInt | 4 |  |  |
| 0xb8 | nice_match | int | 4 |  |  |
| 0xbc | dyn_ltree | ct_data_s[573] | 2292 |  |  |
| 0x9b0 | dyn_dtree | ct_data_s[61] | 244 |  |  |
| 0xaa4 | bl_tree | ct_data_s[39] | 156 |  |  |
| 0xb40 | l_desc | tree_desc_s.conflict | 24 |  |  |
| 0xb58 | d_desc | tree_desc_s.conflict | 24 |  |  |
| 0xb70 | bl_desc | tree_desc_s.conflict | 24 |  |  |
| 0xb88 | bl_count | ush[16] | 32 |  |  |
| 0xba8 | heap | int[573] | 2292 |  |  |
| 0x149c | heap_len | int | 4 |  |  |
| 0x14a0 | heap_max | int | 4 |  |  |
| 0x14a4 | depth | uch[573] | 573 |  |  |
| 0x16e8 | l_buf | uchf * | 8 |  |  |
| 0x16f0 | lit_bufsize | uInt | 4 |  |  |
| 0x16f4 | last_lit | uInt | 4 |  |  |
| 0x16f8 | d_buf | ushf * | 8 |  |  |
| 0x1700 | opt_len | ulg | 8 |  |  |
| 0x1708 | static_len | ulg | 8 |  |  |
| 0x1710 | matches | uInt | 4 |  |  |
| 0x1714 | last_eob_len | int | 4 |  |  |
| 0x1718 | bi_buf | ush | 2 |  |  |
| 0x171c | bi_valid | int | 4 |  |  |
