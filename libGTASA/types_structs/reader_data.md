# Struct `reader_data`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/reader.h` |
| **Size** | 168 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`off_t`](../types_typedefs/off_t_2.md) |
| `struct_field` | [`_func_ssize_t_mpg123_handle_ptr_void_ptr_size_t`](../types_funcdefs/func_ssize_t_mpg123_handle_ptr_void_ptr_size_t.md) |
| `struct_field` | [`_func_ssize_t_int_void_ptr_size_t`](../types_funcdefs/func_ssize_t_int_void_ptr_size_t.md) |
| `struct_field` | [`_func_off_t_int_off_t_int`](../types_funcdefs/func_off_t_int_off_t_int.md) |
| `struct_field` | [`_func_ssize_t_void_ptr_void_ptr_size_t`](../types_funcdefs/func_ssize_t_void_ptr_void_ptr_size_t.md) |
| `struct_field` | [`_func_off_t_void_ptr_off_t_int`](../types_funcdefs/func_off_t_void_ptr_off_t_int.md) |
| `struct_field` | [`_func_void_void_ptr`](../types_funcdefs/func_void_void_ptr.md) |
| `struct_field` | [`_func_ssize_t_mpg123_handle_ptr_uchar_ptr_ssize_t`](../types_funcdefs/func_ssize_t_mpg123_handle_ptr_uchar_ptr_ssize_t.md) |
| `struct_field` | [`bufferchain`](bufferchain.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_handle_struct`](mpg123_handle_struct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | filelen | off_t | 8 |  |  |
| 0x8 | filepos | off_t | 8 |  |  |
| 0x10 | filept | int | 4 |  |  |
| 0x18 | iohandle | void * | 8 |  |  |
| 0x20 | flags | int | 4 |  |  |
| 0x28 | timeout_sec | long | 8 |  |  |
| 0x30 | fdread | _func_ssize_t_mpg123_handle_ptr_void_ptr_size_t * | 8 |  |  |
| 0x38 | r_read | _func_ssize_t_int_void_ptr_size_t * | 8 |  |  |
| 0x40 | r_lseek | _func_off_t_int_off_t_int * | 8 |  |  |
| 0x48 | r_read_handle | _func_ssize_t_void_ptr_void_ptr_size_t * | 8 |  |  |
| 0x50 | r_lseek_handle | _func_off_t_void_ptr_off_t_int * | 8 |  |  |
| 0x58 | cleanup_handle | _func_void_void_ptr * | 8 |  |  |
| 0x60 | read | _func_ssize_t_int_void_ptr_size_t * | 8 |  |  |
| 0x68 | lseek | _func_off_t_int_off_t_int * | 8 |  |  |
| 0x70 | fullread | _func_ssize_t_mpg123_handle_ptr_uchar_ptr_ssize_t * | 8 |  |  |
| 0x78 | buffer | bufferchain | 48 |  |  |
