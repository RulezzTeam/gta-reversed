# Struct `png_struct_def`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/pngstruct.h` |
| **Size** | 1312 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jmp_buf`](../types_typedefs/jmp_buf_2.md) |
| `struct_field` | [`png_longjmp_ptr`](../types_typedefs/png_longjmp_ptr.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |
| `struct_field` | [`png_error_ptr`](../types_typedefs/png_error_ptr.md) |
| `struct_field` | [`png_voidp`](../types_typedefs/png_voidp.md) |
| `struct_field` | [`png_rw_ptr`](../types_typedefs/png_rw_ptr.md) |
| `struct_field` | [`png_user_transform_ptr`](../types_typedefs/png_user_transform_ptr.md) |
| `struct_field` | [`png_byte`](../types_typedefs/png_byte.md) |
| `struct_field` | [`png_uint_32`](../types_typedefs/png_uint_32.md) |
| `struct_field` | [`z_stream`](../types_typedefs/z_stream.md) |
| `struct_field` | [`png_compression_bufferp`](../types_typedefs/png_compression_bufferp.md) |
| `struct_field` | [`uInt`](../types_typedefs/uInt.md) |
| `struct_field` | [`png_size_t`](../types_typedefs/png_size_t.md) |
| `struct_field` | [`png_bytep`](../types_typedefs/png_bytep.md) |
| `struct_field` | [`png_colorp`](../types_typedefs/png_colorp.md) |
| `struct_field` | [`png_uint_16`](../types_typedefs/png_uint_16.md) |
| `struct_field` | [`png_fixed_point`](../types_typedefs/png_fixed_point.md) |
| `struct_field` | [`png_color_16`](../types_typedefs/png_color_16.md) |
| `struct_field` | [`png_flush_ptr`](../types_typedefs/png_flush_ptr.md) |
| `struct_field` | [`png_uint_16pp`](../types_typedefs/png_uint_16pp.md) |
| `struct_field` | [`png_color_8`](../types_typedefs/png_color_8.md) |
| `struct_field` | [`png_read_status_ptr`](../types_typedefs/png_read_status_ptr.md) |
| `struct_field` | [`png_write_status_ptr`](../types_typedefs/png_write_status_ptr.md) |
| `struct_field` | [`png_progressive_info_ptr`](../types_typedefs/png_progressive_info_ptr.md) |
| `struct_field` | [`png_progressive_row_ptr`](../types_typedefs/png_progressive_row_ptr.md) |
| `struct_field` | [`png_progressive_end_ptr`](../types_typedefs/png_progressive_end_ptr.md) |
| `struct_field` | [`png_user_chunk_ptr`](../types_typedefs/png_user_chunk_ptr.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`png_malloc_ptr`](../types_typedefs/png_malloc_ptr.md) |
| `struct_field` | [`png_free_ptr`](../types_typedefs/png_free_ptr.md) |
| `struct_field` | [`png_alloc_size_t`](../types_typedefs/png_alloc_size_t.md) |
| `struct_field` | [`png_unknown_chunk`](../types_typedefs/png_unknown_chunk.md) |
| `struct_field` | [`png_colorspace`](png_colorspace.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`png_struct`](../types_typedefs/png_struct.md) |
| `typedef_base` | [`png_struct.conflict`](../types_typedefs/png_struct.conflict.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | jmp_buf_local | jmp_buf | 256 |  |  |
| 0x100 | longjmp_fn | png_longjmp_ptr | 8 |  |  |
| 0x108 | jmp_buf_ptr | jmp_buf * | 8 |  |  |
| 0x110 | jmp_buf_size | size_t | 8 |  |  |
| 0x118 | error_fn | png_error_ptr | 8 |  |  |
| 0x120 | warning_fn | png_error_ptr | 8 |  |  |
| 0x128 | error_ptr | png_voidp | 8 |  |  |
| 0x130 | write_data_fn | png_rw_ptr | 8 |  |  |
| 0x138 | read_data_fn | png_rw_ptr | 8 |  |  |
| 0x140 | io_ptr | png_voidp | 8 |  |  |
| 0x148 | read_user_transform_fn | png_user_transform_ptr | 8 |  |  |
| 0x150 | write_user_transform_fn | png_user_transform_ptr | 8 |  |  |
| 0x158 | user_transform_ptr | png_voidp | 8 |  |  |
| 0x160 | user_transform_depth | png_byte | 1 |  |  |
| 0x161 | user_transform_channels | png_byte | 1 |  |  |
| 0x164 | mode | png_uint_32 | 4 |  |  |
| 0x168 | flags | png_uint_32 | 4 |  |  |
| 0x16c | transformations | png_uint_32 | 4 |  |  |
| 0x170 | zowner | png_uint_32 | 4 |  |  |
| 0x178 | zstream | z_stream | 112 |  |  |
| 0x1e8 | zbuffer_list | png_compression_bufferp | 8 |  |  |
| 0x1f0 | zbuffer_size | uInt | 4 |  |  |
| 0x1f4 | zlib_level | int | 4 |  |  |
| 0x1f8 | zlib_method | int | 4 |  |  |
| 0x1fc | zlib_window_bits | int | 4 |  |  |
| 0x200 | zlib_mem_level | int | 4 |  |  |
| 0x204 | zlib_strategy | int | 4 |  |  |
| 0x208 | zlib_text_level | int | 4 |  |  |
| 0x20c | zlib_text_method | int | 4 |  |  |
| 0x210 | zlib_text_window_bits | int | 4 |  |  |
| 0x214 | zlib_text_mem_level | int | 4 |  |  |
| 0x218 | zlib_text_strategy | int | 4 |  |  |
| 0x21c | zlib_set_level | int | 4 |  |  |
| 0x220 | zlib_set_method | int | 4 |  |  |
| 0x224 | zlib_set_window_bits | int | 4 |  |  |
| 0x228 | zlib_set_mem_level | int | 4 |  |  |
| 0x22c | zlib_set_strategy | int | 4 |  |  |
| 0x230 | width | png_uint_32 | 4 |  |  |
| 0x234 | height | png_uint_32 | 4 |  |  |
| 0x238 | num_rows | png_uint_32 | 4 |  |  |
| 0x23c | usr_width | png_uint_32 | 4 |  |  |
| 0x240 | rowbytes | png_size_t | 8 |  |  |
| 0x248 | iwidth | png_uint_32 | 4 |  |  |
| 0x24c | row_number | png_uint_32 | 4 |  |  |
| 0x250 | chunk_name | png_uint_32 | 4 |  |  |
| 0x258 | prev_row | png_bytep | 8 |  |  |
| 0x260 | row_buf | png_bytep | 8 |  |  |
| 0x268 | try_row | png_bytep | 8 |  |  |
| 0x270 | tst_row | png_bytep | 8 |  |  |
| 0x278 | info_rowbytes | png_size_t | 8 |  |  |
| 0x280 | idat_size | png_uint_32 | 4 |  |  |
| 0x284 | crc | png_uint_32 | 4 |  |  |
| 0x288 | palette | png_colorp | 8 |  |  |
| 0x290 | num_palette | png_uint_16 | 2 |  |  |
| 0x294 | num_palette_max | int | 4 |  |  |
| 0x298 | num_trans | png_uint_16 | 2 |  |  |
| 0x29a | compression | png_byte | 1 |  |  |
| 0x29b | filter | png_byte | 1 |  |  |
| 0x29c | interlaced | png_byte | 1 |  |  |
| 0x29d | pass | png_byte | 1 |  |  |
| 0x29e | do_filter | png_byte | 1 |  |  |
| 0x29f | color_type | png_byte | 1 |  |  |
| 0x2a0 | bit_depth | png_byte | 1 |  |  |
| 0x2a1 | usr_bit_depth | png_byte | 1 |  |  |
| 0x2a2 | pixel_depth | png_byte | 1 |  |  |
| 0x2a3 | channels | png_byte | 1 |  |  |
| 0x2a4 | usr_channels | png_byte | 1 |  |  |
| 0x2a5 | sig_bytes | png_byte | 1 |  |  |
| 0x2a6 | maximum_pixel_depth | png_byte | 1 |  |  |
| 0x2a7 | transformed_pixel_depth | png_byte | 1 |  |  |
| 0x2a8 | filler | png_uint_16 | 2 |  |  |
| 0x2aa | background_gamma_type | png_byte | 1 |  |  |
| 0x2ac | background_gamma | png_fixed_point | 4 |  |  |
| 0x2b0 | background | png_color_16 | 10 |  |  |
| 0x2ba | background_1 | png_color_16 | 10 |  |  |
| 0x2c8 | output_flush_fn | png_flush_ptr | 8 |  |  |
| 0x2d0 | flush_dist | png_uint_32 | 4 |  |  |
| 0x2d4 | flush_rows | png_uint_32 | 4 |  |  |
| 0x2d8 | gamma_shift | int | 4 |  |  |
| 0x2dc | screen_gamma | png_fixed_point | 4 |  |  |
| 0x2e0 | gamma_table | png_bytep | 8 |  |  |
| 0x2e8 | gamma_16_table | png_uint_16pp | 8 |  |  |
| 0x2f0 | gamma_from_1 | png_bytep | 8 |  |  |
| 0x2f8 | gamma_to_1 | png_bytep | 8 |  |  |
| 0x300 | gamma_16_from_1 | png_uint_16pp | 8 |  |  |
| 0x308 | gamma_16_to_1 | png_uint_16pp | 8 |  |  |
| 0x310 | sig_bit | png_color_8 | 5 |  |  |
| 0x315 | shift | png_color_8 | 5 |  |  |
| 0x320 | trans_alpha | png_bytep | 8 |  |  |
| 0x328 | trans_color | png_color_16 | 10 |  |  |
| 0x338 | read_row_fn | png_read_status_ptr | 8 |  |  |
| 0x340 | write_row_fn | png_write_status_ptr | 8 |  |  |
| 0x348 | info_fn | png_progressive_info_ptr | 8 |  |  |
| 0x350 | row_fn | png_progressive_row_ptr | 8 |  |  |
| 0x358 | end_fn | png_progressive_end_ptr | 8 |  |  |
| 0x360 | save_buffer_ptr | png_bytep | 8 |  |  |
| 0x368 | save_buffer | png_bytep | 8 |  |  |
| 0x370 | current_buffer_ptr | png_bytep | 8 |  |  |
| 0x378 | current_buffer | png_bytep | 8 |  |  |
| 0x380 | push_length | png_uint_32 | 4 |  |  |
| 0x384 | skip_length | png_uint_32 | 4 |  |  |
| 0x388 | save_buffer_size | png_size_t | 8 |  |  |
| 0x390 | save_buffer_max | png_size_t | 8 |  |  |
| 0x398 | buffer_size | png_size_t | 8 |  |  |
| 0x3a0 | current_buffer_size | png_size_t | 8 |  |  |
| 0x3a8 | process_mode | int | 4 |  |  |
| 0x3ac | cur_palette | int | 4 |  |  |
| 0x3b0 | palette_lookup | png_bytep | 8 |  |  |
| 0x3b8 | quantize_index | png_bytep | 8 |  |  |
| 0x3c0 | options | png_uint_32 | 4 |  |  |
| 0x3c4 | time_buffer | char[29] | 29 |  |  |
| 0x3e4 | free_me | png_uint_32 | 4 |  |  |
| 0x3e8 | user_chunk_ptr | png_voidp | 8 |  |  |
| 0x3f0 | read_user_chunk_fn | png_user_chunk_ptr | 8 |  |  |
| 0x3f8 | unknown_default | int | 4 |  |  |
| 0x3fc | num_chunk_list | uint | 4 |  |  |
| 0x400 | chunk_list | png_bytep | 8 |  |  |
| 0x408 | rgb_to_gray_status | png_byte | 1 |  |  |
| 0x409 | rgb_to_gray_coefficients_set | png_byte | 1 |  |  |
| 0x40a | rgb_to_gray_red_coeff | png_uint_16 | 2 |  |  |
| 0x40c | rgb_to_gray_green_coeff | png_uint_16 | 2 |  |  |
| 0x410 | mng_features_permitted | png_uint_32 | 4 |  |  |
| 0x414 | filter_type | png_byte | 1 |  |  |
| 0x418 | mem_ptr | png_voidp | 8 |  |  |
| 0x420 | malloc_fn | png_malloc_ptr | 8 |  |  |
| 0x428 | free_fn | png_free_ptr | 8 |  |  |
| 0x430 | big_row_buf | png_bytep | 8 |  |  |
| 0x438 | quantize_sort | png_bytep | 8 |  |  |
| 0x440 | index_to_palette | png_bytep | 8 |  |  |
| 0x448 | palette_to_index | png_bytep | 8 |  |  |
| 0x450 | compression_type | png_byte | 1 |  |  |
| 0x454 | user_width_max | png_uint_32 | 4 |  |  |
| 0x458 | user_height_max | png_uint_32 | 4 |  |  |
| 0x45c | user_chunk_cache_max | png_uint_32 | 4 |  |  |
| 0x460 | user_chunk_malloc_max | png_alloc_size_t | 8 |  |  |
| 0x468 | unknown_chunk | png_unknown_chunk | 32 |  |  |
| 0x488 | old_big_row_buf_size | png_size_t | 8 |  |  |
| 0x490 | read_buffer | png_bytep | 8 |  |  |
| 0x498 | read_buffer_size | png_alloc_size_t | 8 |  |  |
| 0x4a0 | IDAT_read_size | uInt | 4 |  |  |
| 0x4a4 | io_state | png_uint_32 | 4 |  |  |
| 0x4a8 | big_prev_row | png_bytep | 8 |  |  |
| 0x4b0 | read_filter | _func_void_png_row_infop_png_bytep_png_const_bytep *[4] | 32 |  |  |
| 0x4d0 | colorspace | png_colorspace | 76 |  |  |
