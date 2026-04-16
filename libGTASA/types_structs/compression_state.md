# Struct `compression_state`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pngwutil.c` |
| **Size** | 1048 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`png_const_bytep`](../types_typedefs/png_const_bytep.md) |
| `struct_field` | [`png_alloc_size_t`](../types_typedefs/png_alloc_size_t.md) |
| `struct_field` | [`png_uint_32`](../types_typedefs/png_uint_32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`png_text_compress`](../types_funcdefs/png_text_compress.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | input | png_const_bytep | 8 |  |  |
| 0x8 | input_len | png_alloc_size_t | 8 |  |  |
| 0x10 | output_len | png_uint_32 | 4 |  |  |
| 0x14 | output | png_byte[1024] | 1024 |  |  |
