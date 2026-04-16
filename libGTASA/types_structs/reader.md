# Struct `reader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/reader.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int_mpg123_handle_ptr`](../types_funcdefs/func_int_mpg123_handle_ptr.md) |
| `struct_field` | [`_func_void_mpg123_handle_ptr`](../types_funcdefs/func_void_mpg123_handle_ptr.md) |
| `struct_field` | [`_func_ssize_t_mpg123_handle_ptr_uchar_ptr_ssize_t`](../types_funcdefs/func_ssize_t_mpg123_handle_ptr_uchar_ptr_ssize_t.md) |
| `struct_field` | [`_func_int_mpg123_handle_ptr_ulong_ptr`](../types_funcdefs/func_int_mpg123_handle_ptr_ulong_ptr.md) |
| `struct_field` | [`_func_off_t_mpg123_handle_ptr_off_t`](../types_funcdefs/func_off_t_mpg123_handle_ptr_off_t.md) |
| `struct_field` | [`_func_int_mpg123_handle_ptr_uchar_ptr_int`](../types_funcdefs/func_int_mpg123_handle_ptr_uchar_ptr_int.md) |
| `struct_field` | [`_func_int_mpg123_handle_ptr_off_t`](../types_funcdefs/func_int_mpg123_handle_ptr_off_t.md) |
| `struct_field` | [`_func_off_t_mpg123_handle_ptr`](../types_funcdefs/func_off_t_mpg123_handle_ptr.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_handle_struct`](mpg123_handle_struct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | init | _func_int_mpg123_handle_ptr * | 8 |  |  |
| 0x8 | close | _func_void_mpg123_handle_ptr * | 8 |  |  |
| 0x10 | fullread | _func_ssize_t_mpg123_handle_ptr_uchar_ptr_ssize_t * | 8 |  |  |
| 0x18 | head_read | _func_int_mpg123_handle_ptr_ulong_ptr * | 8 |  |  |
| 0x20 | head_shift | _func_int_mpg123_handle_ptr_ulong_ptr * | 8 |  |  |
| 0x28 | skip_bytes | _func_off_t_mpg123_handle_ptr_off_t * | 8 |  |  |
| 0x30 | read_frame_body | _func_int_mpg123_handle_ptr_uchar_ptr_int * | 8 |  |  |
| 0x38 | back_bytes | _func_int_mpg123_handle_ptr_off_t * | 8 |  |  |
| 0x40 | seek_frame | _func_int_mpg123_handle_ptr_off_t * | 8 |  |  |
| 0x48 | tell | _func_off_t_mpg123_handle_ptr * | 8 |  |  |
| 0x50 | rewind | _func_void_mpg123_handle_ptr * | 8 |  |  |
| 0x58 | forget | _func_void_mpg123_handle_ptr * | 8 |  |  |
