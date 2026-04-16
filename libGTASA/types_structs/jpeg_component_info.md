# Struct `jpeg_component_info`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |
| `struct_field` | [`JQUANT_TBL`](JQUANT_TBL.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`jpeg_compress_struct`](jpeg_compress_struct.md) |
| `struct_field` | [`jpeg_decompress_struct`](jpeg_decompress_struct.md) |
| `param_type` | [`_func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JBLOCKROW_JDIMENSION_JDIMENSION_JDIMENSION`](../types_funcdefs/func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JBLOCKROW_JDIMENSION_JDIMENSION_JDIM.md) |
| `param_type` | [`_func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JSAMPARRAY`](../types_funcdefs/func_void_j_compress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JSAMPARRAY.md) |
| `param_type` | [`_func_void_j_decompress_ptr_jpeg_component_info_ptr_JCOEFPTR_JSAMPARRAY_JDIMENSION`](../types_funcdefs/func_void_j_decompress_ptr_jpeg_component_info_ptr_JCOEFPTR_JSAMPARRAY_JDIMENSION.md) |
| `param_type` | [`_func_void_j_decompress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JSAMPARRAY_ptr`](../types_funcdefs/func_void_j_decompress_ptr_jpeg_component_info_ptr_JSAMPARRAY_JSAMPARRAY_ptr.md) |
| `param_type` | [`forward_DCT_float`](../types_funcdefs/forward_DCT_float.md) |
| `param_type` | [`fullsize_downsample`](../types_funcdefs/fullsize_downsample.md) |
| `param_type` | [`fullsize_upsample`](../types_funcdefs/fullsize_upsample.md) |
| `param_type` | [`h2v1_downsample`](../types_funcdefs/h2v1_downsample.md) |
| `param_type` | [`h2v1_fancy_upsample`](../types_funcdefs/h2v1_fancy_upsample.md) |
| `param_type` | [`h2v1_upsample`](../types_funcdefs/h2v1_upsample.md) |
| `param_type` | [`h2v2_downsample`](../types_funcdefs/h2v2_downsample.md) |
| `param_type` | [`h2v2_fancy_upsample`](../types_funcdefs/h2v2_fancy_upsample.md) |
| `param_type` | [`h2v2_upsample`](../types_funcdefs/h2v2_upsample.md) |
| `param_type` | [`int_downsample`](../types_funcdefs/int_downsample.md) |
| `param_type` | [`int_upsample`](../types_funcdefs/int_upsample.md) |
| `param_type` | [`jpeg_idct_float`](../types_funcdefs/jpeg_idct_float.md) |
| `param_type` | [`noop_upsample`](../types_funcdefs/noop_upsample.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | component_id | int | 4 |  |  |
| 0x4 | component_index | int | 4 |  |  |
| 0x8 | h_samp_factor | int | 4 |  |  |
| 0xc | v_samp_factor | int | 4 |  |  |
| 0x10 | quant_tbl_no | int | 4 |  |  |
| 0x14 | dc_tbl_no | int | 4 |  |  |
| 0x18 | ac_tbl_no | int | 4 |  |  |
| 0x1c | width_in_blocks | JDIMENSION | 4 |  |  |
| 0x20 | height_in_blocks | JDIMENSION | 4 |  |  |
| 0x24 | DCT_scaled_size | int | 4 |  |  |
| 0x28 | downsampled_width | JDIMENSION | 4 |  |  |
| 0x2c | downsampled_height | JDIMENSION | 4 |  |  |
| 0x30 | component_needed | boolean | 1 |  |  |
| 0x34 | MCU_width | int | 4 |  |  |
| 0x38 | MCU_height | int | 4 |  |  |
| 0x3c | MCU_blocks | int | 4 |  |  |
| 0x40 | MCU_sample_width | int | 4 |  |  |
| 0x44 | last_col_width | int | 4 |  |  |
| 0x48 | last_row_height | int | 4 |  |  |
| 0x50 | quant_table | JQUANT_TBL * | 8 |  |  |
| 0x58 | dct_table | void * | 8 |  |  |
