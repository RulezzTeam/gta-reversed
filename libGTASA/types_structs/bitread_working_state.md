# Struct `bitread_working_state`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDHUFF.H` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`JOCTET`](../types_typedefs/JOCTET.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |
| `struct_field` | [`bit_buf_type`](../types_typedefs/bit_buf_type.md) |
| `struct_field` | [`j_decompress_ptr`](../types_typedefs/j_decompress_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`jpeg_fill_bit_buffer`](../types_funcdefs/jpeg_fill_bit_buffer.md) |
| `param_type` | [`jpeg_huff_decode`](../types_funcdefs/jpeg_huff_decode.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | next_input_byte | JOCTET * | 8 |  |  |
| 0x8 | bytes_in_buffer | size_t | 8 |  |  |
| 0x10 | get_buffer | bit_buf_type | 4 |  |  |
| 0x14 | bits_left | int | 4 |  |  |
| 0x18 | cinfo | j_decompress_ptr | 8 |  |  |
