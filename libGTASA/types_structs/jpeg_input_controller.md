# Struct `jpeg_input_controller`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGINT.H` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int_j_decompress_ptr`](../types_funcdefs/func_int_j_decompress_ptr.md) |
| `struct_field` | [`_func_void_j_decompress_ptr`](../types_funcdefs/func_void_j_decompress_ptr.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |
| `struct_field` | [`my_input_controller`](my_input_controller.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | consume_input | _func_int_j_decompress_ptr * | 8 |  |  |
| 0x8 | reset_input_controller | _func_void_j_decompress_ptr * | 8 |  |  |
| 0x10 | start_input_pass | _func_void_j_decompress_ptr * | 8 |  |  |
| 0x18 | finish_input_pass | _func_void_j_decompress_ptr * | 8 |  |  |
| 0x20 | has_multiple_scans | boolean | 1 |  |  |
| 0x21 | eoi_reached | boolean | 1 |  |  |
