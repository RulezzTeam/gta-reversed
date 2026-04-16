# Struct `jpeg_inverse_dct`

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
| `struct_field` | [`_func_void_j_decompress_ptr`](../types_funcdefs/func_void_j_decompress_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |
| `struct_field` | [`my_idct_controller`](my_idct_controller.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | start_pass | _func_void_j_decompress_ptr * | 8 |  |  |
| 0x8 | inverse_DCT | inverse_DCT_method_ptr[4] | 32 |  |  |
