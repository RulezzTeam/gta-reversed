# Struct `jpeg_entropy_encoder`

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
| `struct_field` | [`_func_void_j_compress_ptr_boolean`](../types_funcdefs/func_void_j_compress_ptr_boolean.md) |
| `struct_field` | [`_func_boolean_j_compress_ptr_JBLOCKROW_ptr`](../types_funcdefs/func_boolean_j_compress_ptr_JBLOCKROW_ptr.md) |
| `struct_field` | [`_func_void_j_compress_ptr`](../types_funcdefs/func_void_j_compress_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`huff_entropy_encoder`](huff_entropy_encoder.md) |
| `struct_field` | [`jpeg_compress_struct`](jpeg_compress_struct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | start_pass | _func_void_j_compress_ptr_boolean * | 8 |  |  |
| 0x8 | encode_mcu | _func_boolean_j_compress_ptr_JBLOCKROW_ptr * | 8 |  |  |
| 0x10 | finish_pass | _func_void_j_compress_ptr * | 8 |  |  |
