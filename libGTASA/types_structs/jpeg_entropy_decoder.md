# Struct `jpeg_entropy_decoder`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGINT.H` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_void_j_decompress_ptr`](../types_funcdefs/func_void_j_decompress_ptr.md) |
| `struct_field` | [`_func_boolean_j_decompress_ptr_JBLOCKROW_ptr`](../types_funcdefs/func_boolean_j_decompress_ptr_JBLOCKROW_ptr.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`huff_entropy_decoder`](huff_entropy_decoder.md) |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | start_pass | _func_void_j_decompress_ptr * | 8 |  |  |
| 0x8 | decode_mcu | _func_boolean_j_decompress_ptr_JBLOCKROW_ptr * | 8 |  |  |
| 0x10 | insufficient_data | boolean | 1 |  |  |
