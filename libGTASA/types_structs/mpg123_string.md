# Struct `mpg123_string`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/mpg123.h.in` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_id3v2`](mpg123_id3v2.md) |
| `struct_field` | [`mpg123_text`](mpg123_text.md) |
| `param_type` | [`_func_void_mpg123_string_ptr_uchar_ptr_size_t_int`](../types_funcdefs/func_void_mpg123_string_ptr_uchar_ptr_size_t_int.md) |
| `param_type` | [`convert_latin1`](../types_funcdefs/convert_latin1.md) |
| `param_type` | [`convert_utf16bom`](../types_funcdefs/convert_utf16bom.md) |
| `param_type` | [`convert_utf8`](../types_funcdefs/convert_utf8.md) |
| `param_type` | [`INT123_id3_to_utf8`](../types_funcdefs/INT123_id3_to_utf8.md) |
| `param_type` | [`mpg123_add_string`](../types_funcdefs/mpg123_add_string.md) |
| `param_type` | [`mpg123_add_substring`](../types_funcdefs/mpg123_add_substring.md) |
| `param_type` | [`mpg123_copy_string`](../types_funcdefs/mpg123_copy_string.md) |
| `param_type` | [`mpg123_free_string`](../types_funcdefs/mpg123_free_string.md) |
| `param_type` | [`mpg123_grow_string`](../types_funcdefs/mpg123_grow_string.md) |
| `param_type` | [`mpg123_init_string`](../types_funcdefs/mpg123_init_string.md) |
| `param_type` | [`mpg123_resize_string`](../types_funcdefs/mpg123_resize_string.md) |
| `param_type` | [`mpg123_set_string`](../types_funcdefs/mpg123_set_string.md) |
| `param_type` | [`mpg123_set_substring`](../types_funcdefs/mpg123_set_substring.md) |
| `param_type` | [`mpg123_store_utf8`](../types_funcdefs/mpg123_store_utf8.md) |
| `param_type` | [`mpg123_strlen`](../types_funcdefs/mpg123_strlen.md) |
| `param_type` | [`store_id3_text`](../types_funcdefs/store_id3_text.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | p | char * | 8 |  |  |
| 0x8 | size | size_t | 8 |  |  |
| 0x10 | fill | size_t | 8 |  |  |
