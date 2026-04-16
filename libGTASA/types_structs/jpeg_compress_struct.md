# Struct `jpeg_compress_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JPEGLIB.H` |
| **Size** | 504 bytes |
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
| `struct_field` | [`jpeg_destination_mgr`](jpeg_destination_mgr.md) |
| `struct_field` | [`JDIMENSION`](../types_typedefs/JDIMENSION.md) |
| `struct_field` | [`J_COLOR_SPACE`](../types_enums/J_COLOR_SPACE.md) |
| `struct_field` | [`jpeg_component_info`](jpeg_component_info.md) |
| `struct_field` | [`jpeg_scan_info`](jpeg_scan_info.md) |
| `struct_field` | [`J_DCT_METHOD`](../types_enums/J_DCT_METHOD.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`UINT8`](../types_typedefs/UINT8.md) |
| `struct_field` | [`UINT16`](../types_typedefs/UINT16.md) |
| `struct_field` | [`jpeg_comp_master`](jpeg_comp_master.md) |
| `struct_field` | [`jpeg_c_main_controller`](jpeg_c_main_controller.md) |
| `struct_field` | [`jpeg_c_prep_controller`](jpeg_c_prep_controller.md) |
| `struct_field` | [`jpeg_c_coef_controller`](jpeg_c_coef_controller.md) |
| `struct_field` | [`jpeg_marker_writer`](jpeg_marker_writer.md) |
| `struct_field` | [`jpeg_color_converter`](jpeg_color_converter.md) |
| `struct_field` | [`jpeg_downsampler`](jpeg_downsampler.md) |
| `struct_field` | [`jpeg_forward_dct`](jpeg_forward_dct.md) |
| `struct_field` | [`jpeg_entropy_encoder`](jpeg_entropy_encoder.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`j_compress_ptr`](../types_typedefs/j_compress_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | err | jpeg_error_mgr * | 8 |  |  |
| 0x8 | mem | jpeg_memory_mgr * | 8 |  |  |
| 0x10 | progress | jpeg_progress_mgr * | 8 |  |  |
| 0x18 | client_data | void * | 8 |  |  |
| 0x20 | is_decompressor | boolean | 1 |  |  |
| 0x24 | global_state | int | 4 |  |  |
| 0x28 | dest | jpeg_destination_mgr * | 8 |  |  |
| 0x30 | image_width | JDIMENSION | 4 |  |  |
| 0x34 | image_height | JDIMENSION | 4 |  |  |
| 0x38 | input_components | int | 4 |  |  |
| 0x3c | in_color_space | J_COLOR_SPACE | 4 |  |  |
| 0x40 | input_gamma | double | 8 |  |  |
| 0x48 | data_precision | int | 4 |  |  |
| 0x4c | num_components | int | 4 |  |  |
| 0x50 | jpeg_color_space | J_COLOR_SPACE | 4 |  |  |
| 0x58 | comp_info | jpeg_component_info * | 8 |  |  |
| 0x60 | quant_tbl_ptrs | JQUANT_TBL *[4] | 32 |  |  |
| 0x80 | dc_huff_tbl_ptrs | JHUFF_TBL *[4] | 32 |  |  |
| 0xa0 | ac_huff_tbl_ptrs | JHUFF_TBL *[4] | 32 |  |  |
| 0xc0 | arith_dc_L | UINT8[16] | 16 |  |  |
| 0xd0 | arith_dc_U | UINT8[16] | 16 |  |  |
| 0xe0 | arith_ac_K | UINT8[16] | 16 |  |  |
| 0xf0 | num_scans | int | 4 |  |  |
| 0xf8 | scan_info | jpeg_scan_info * | 8 |  |  |
| 0x100 | raw_data_in | boolean | 1 |  |  |
| 0x101 | arith_code | boolean | 1 |  |  |
| 0x102 | optimize_coding | boolean | 1 |  |  |
| 0x103 | CCIR601_sampling | boolean | 1 |  |  |
| 0x104 | smoothing_factor | int | 4 |  |  |
| 0x108 | dct_method | J_DCT_METHOD | 4 |  |  |
| 0x10c | restart_interval | uint | 4 |  |  |
| 0x110 | restart_in_rows | int | 4 |  |  |
| 0x114 | write_JFIF_header | boolean | 1 |  |  |
| 0x115 | JFIF_major_version | UINT8 | 1 |  |  |
| 0x116 | JFIF_minor_version | UINT8 | 1 |  |  |
| 0x117 | density_unit | UINT8 | 1 |  |  |
| 0x118 | X_density | UINT16 | 2 |  |  |
| 0x11a | Y_density | UINT16 | 2 |  |  |
| 0x11c | write_Adobe_marker | boolean | 1 |  |  |
| 0x120 | next_scanline | JDIMENSION | 4 |  |  |
| 0x124 | progressive_mode | boolean | 1 |  |  |
| 0x128 | max_h_samp_factor | int | 4 |  |  |
| 0x12c | max_v_samp_factor | int | 4 |  |  |
| 0x130 | total_iMCU_rows | JDIMENSION | 4 |  |  |
| 0x134 | comps_in_scan | int | 4 |  |  |
| 0x138 | cur_comp_info | jpeg_component_info *[4] | 32 |  |  |
| 0x158 | MCUs_per_row | JDIMENSION | 4 |  |  |
| 0x15c | MCU_rows_in_scan | JDIMENSION | 4 |  |  |
| 0x160 | blocks_in_MCU | int | 4 |  |  |
| 0x164 | MCU_membership | int[10] | 40 |  |  |
| 0x18c | Ss | int | 4 |  |  |
| 0x190 | Se | int | 4 |  |  |
| 0x194 | Ah | int | 4 |  |  |
| 0x198 | Al | int | 4 |  |  |
| 0x1a0 | master | jpeg_comp_master * | 8 |  |  |
| 0x1a8 | main | jpeg_c_main_controller * | 8 |  |  |
| 0x1b0 | prep | jpeg_c_prep_controller * | 8 |  |  |
| 0x1b8 | coef | jpeg_c_coef_controller * | 8 |  |  |
| 0x1c0 | marker | jpeg_marker_writer * | 8 |  |  |
| 0x1c8 | cconvert | jpeg_color_converter * | 8 |  |  |
| 0x1d0 | downsample | jpeg_downsampler * | 8 |  |  |
| 0x1d8 | fdct | jpeg_forward_dct * | 8 |  |  |
| 0x1e0 | entropy | jpeg_entropy_encoder * | 8 |  |  |
| 0x1e8 | script_space | jpeg_scan_info * | 8 |  |  |
| 0x1f0 | script_space_size | int | 4 |  |  |
