# Struct `jpeg_decompress_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 600 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_error_mgr`](jpeg_error_mgr.md) |
| `struct_field` | [`jpeg_memory_mgr`](jpeg_memory_mgr.md) |
| `struct_field` | [`jpeg_progress_mgr`](jpeg_progress_mgr.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |
| `struct_field` | [`jpeg_source_mgr`](jpeg_source_mgr.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |
| `struct_field` | [`J_COLOR_SPACE`](../types_enums/J_COLOR_SPACE.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`J_DCT_METHOD`](../types_enums/J_DCT_METHOD.md) |
| `struct_field` | [`J_DITHER_MODE`](../types_enums/J_DITHER_MODE.md) |
| `struct_field` | [`JSAMPARRAY`](../types_typedefs/JSAMPARRAY.md) |
| `struct_field` | [`jpeg_component_info`](jpeg_component_info.md) |
| `struct_field` | [`UINT8`](../types_typedefs/UINT8.md) |
| `struct_field` | [`UINT16`](../types_typedefs/UINT16.md) |
| `struct_field` | [`jpeg_saved_marker_ptr`](../types_typedefs/jpeg_saved_marker_ptr.md) |
| `struct_field` | [`JSAMPLE`](../types_typedefs/JSAMPLE.md) |
| `struct_field` | [`jpeg_decomp_master`](jpeg_decomp_master.md) |
| `struct_field` | [`jpeg_d_main_controller`](jpeg_d_main_controller.md) |
| `struct_field` | [`jpeg_d_coef_controller`](jpeg_d_coef_controller.md) |
| `struct_field` | [`jpeg_d_post_controller`](jpeg_d_post_controller.md) |
| `struct_field` | [`jpeg_input_controller`](jpeg_input_controller.md) |
| `struct_field` | [`jpeg_marker_reader`](jpeg_marker_reader.md) |
| `struct_field` | [`jpeg_entropy_decoder`](jpeg_entropy_decoder.md) |
| `struct_field` | [`jpeg_inverse_dct`](jpeg_inverse_dct.md) |
| `struct_field` | [`jpeg_upsampler`](jpeg_upsampler.md) |
| `struct_field` | [`jpeg_color_deconverter`](jpeg_color_deconverter.md) |
| `struct_field` | [`jpeg_color_quantizer`](jpeg_color_quantizer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`j_decompress_ptr`](../types_typedefs/j_decompress_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | err | jpeg_error_mgr * | 8 |  |  |
| 0x8 | mem | jpeg_memory_mgr * | 8 |  |  |
| 0x10 | progress | jpeg_progress_mgr * | 8 |  |  |
| 0x18 | client_data | void * | 8 |  |  |
| 0x20 | is_decompressor | boolean | 1 |  |  |
| 0x24 | global_state | int | 4 |  |  |
| 0x28 | src | jpeg_source_mgr * | 8 |  |  |
| 0x30 | image_width | JDIMENSION | 4 |  |  |
| 0x34 | image_height | JDIMENSION | 4 |  |  |
| 0x38 | num_components | int | 4 |  |  |
| 0x3c | jpeg_color_space | J_COLOR_SPACE | 4 |  |  |
| 0x40 | out_color_space | J_COLOR_SPACE | 4 |  |  |
| 0x44 | scale_num | uint | 4 |  |  |
| 0x48 | scale_denom | uint | 4 |  |  |
| 0x50 | output_gamma | double | 8 |  |  |
| 0x58 | buffered_image | boolean | 1 |  |  |
| 0x59 | raw_data_out | boolean | 1 |  |  |
| 0x5c | dct_method | J_DCT_METHOD | 4 |  |  |
| 0x60 | do_fancy_upsampling | boolean | 1 |  |  |
| 0x61 | do_block_smoothing | boolean | 1 |  |  |
| 0x62 | quantize_colors | boolean | 1 |  |  |
| 0x64 | dither_mode | J_DITHER_MODE | 4 |  |  |
| 0x68 | two_pass_quantize | boolean | 1 |  |  |
| 0x6c | desired_number_of_colors | int | 4 |  |  |
| 0x70 | enable_1pass_quant | boolean | 1 |  |  |
| 0x71 | enable_external_quant | boolean | 1 |  |  |
| 0x72 | enable_2pass_quant | boolean | 1 |  |  |
| 0x74 | output_width | JDIMENSION | 4 |  |  |
| 0x78 | output_height | JDIMENSION | 4 |  |  |
| 0x7c | out_color_components | int | 4 |  |  |
| 0x80 | output_components | int | 4 |  |  |
| 0x84 | rec_outbuf_height | int | 4 |  |  |
| 0x88 | actual_number_of_colors | int | 4 |  |  |
| 0x90 | colormap | JSAMPARRAY | 8 |  |  |
| 0x98 | output_scanline | JDIMENSION | 4 |  |  |
| 0x9c | input_scan_number | int | 4 |  |  |
| 0xa0 | input_iMCU_row | JDIMENSION | 4 |  |  |
| 0xa4 | output_scan_number | int | 4 |  |  |
| 0xa8 | output_iMCU_row | JDIMENSION | 4 |  |  |
| 0xb0 | coef_bits | int[64] * | 8 |  |  |
| 0xb8 | quant_tbl_ptrs | JQUANT_TBL *[4] | 32 |  |  |
| 0xd8 | dc_huff_tbl_ptrs | JHUFF_TBL *[4] | 32 |  |  |
| 0xf8 | ac_huff_tbl_ptrs | JHUFF_TBL *[4] | 32 |  |  |
| 0x118 | data_precision | int | 4 |  |  |
| 0x120 | comp_info | jpeg_component_info * | 8 |  |  |
| 0x128 | progressive_mode | boolean | 1 |  |  |
| 0x129 | arith_code | boolean | 1 |  |  |
| 0x12a | arith_dc_L | UINT8[16] | 16 |  |  |
| 0x13a | arith_dc_U | UINT8[16] | 16 |  |  |
| 0x14a | arith_ac_K | UINT8[16] | 16 |  |  |
| 0x15c | restart_interval | uint | 4 |  |  |
| 0x160 | saw_JFIF_marker | boolean | 1 |  |  |
| 0x161 | JFIF_major_version | UINT8 | 1 |  |  |
| 0x162 | JFIF_minor_version | UINT8 | 1 |  |  |
| 0x163 | density_unit | UINT8 | 1 |  |  |
| 0x164 | X_density | UINT16 | 2 |  |  |
| 0x166 | Y_density | UINT16 | 2 |  |  |
| 0x168 | saw_Adobe_marker | boolean | 1 |  |  |
| 0x169 | Adobe_transform | UINT8 | 1 |  |  |
| 0x16a | CCIR601_sampling | boolean | 1 |  |  |
| 0x170 | marker_list | jpeg_saved_marker_ptr | 8 |  |  |
| 0x178 | max_h_samp_factor | int | 4 |  |  |
| 0x17c | max_v_samp_factor | int | 4 |  |  |
| 0x180 | min_DCT_scaled_size | int | 4 |  |  |
| 0x184 | total_iMCU_rows | JDIMENSION | 4 |  |  |
| 0x188 | sample_range_limit | JSAMPLE * | 8 |  |  |
| 0x190 | comps_in_scan | int | 4 |  |  |
| 0x198 | cur_comp_info | jpeg_component_info *[4] | 32 |  |  |
| 0x1b8 | MCUs_per_row | JDIMENSION | 4 |  |  |
| 0x1bc | MCU_rows_in_scan | JDIMENSION | 4 |  |  |
| 0x1c0 | blocks_in_MCU | int | 4 |  |  |
| 0x1c4 | MCU_membership | int[10] | 40 |  |  |
| 0x1ec | Ss | int | 4 |  |  |
| 0x1f0 | Se | int | 4 |  |  |
| 0x1f4 | Ah | int | 4 |  |  |
| 0x1f8 | Al | int | 4 |  |  |
| 0x1fc | unread_marker | int | 4 |  |  |
| 0x200 | master | jpeg_decomp_master * | 8 |  |  |
| 0x208 | main | jpeg_d_main_controller * | 8 |  |  |
| 0x210 | coef | jpeg_d_coef_controller * | 8 |  |  |
| 0x218 | post | jpeg_d_post_controller * | 8 |  |  |
| 0x220 | inputctl | jpeg_input_controller * | 8 |  |  |
| 0x228 | marker | jpeg_marker_reader * | 8 |  |  |
| 0x230 | entropy | jpeg_entropy_decoder * | 8 |  |  |
| 0x238 | idct | jpeg_inverse_dct * | 8 |  |  |
| 0x240 | upsample | jpeg_upsampler * | 8 |  |  |
| 0x248 | cconvert | jpeg_color_deconverter * | 8 |  |  |
| 0x250 | cquantize | jpeg_color_quantizer * | 8 |  |  |
